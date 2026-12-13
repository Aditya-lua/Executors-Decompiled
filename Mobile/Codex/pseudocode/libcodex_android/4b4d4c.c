// function: FUN_004b4d4c
// address: 0x4b4d4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b4d4c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar6 = DAT_008833b0;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar8 = *(long *)(DAT_008833b0 + 0x14c0);
  uVar2 = *(undefined4 *)(DAT_008833b0 + 0x1428);
  *(undefined4 *)(DAT_008833b0 + 0x1428) = *(undefined4 *)(lVar8 + 0x10);
  uVar10 = *(undefined8 *)(lVar8 + 0x30);
  local_60 = uVar10;
  FUN_004b33fc();
  lVar9 = DAT_008833b0;
  if (*(short *)(lVar8 + 0xda) != 1) {
    fVar14 = *(float *)(lVar8 + 0x28);
    fVar15 = *(float *)(lVar8 + 0x2c);
    fVar12 = *(float *)(lVar8 + 0x30);
    fVar13 = *(float *)(lVar8 + 0x34);
    puVar1 = (undefined4 *)(DAT_008833b0 + 0x1e68);
    uVar3 = *(undefined4 *)(lVar8 + 0x1e4);
    *(undefined4 *)(DAT_008833b0 + 0x1ea8) = *(undefined4 *)(lVar8 + 0x90);
    fVar12 = fVar14 + fVar12;
    fVar13 = fVar15 + fVar13;
    *(undefined4 *)(lVar9 + 0x1eac) = *puVar1;
    *(undefined4 *)(lVar9 + 0x1eb0) = uVar3;
    *(float *)(lVar9 + 0x1ec4) = fVar14;
    *(float *)(lVar9 + 0x1ec8) = fVar15;
    *(float *)(lVar9 + 0x1ecc) = fVar12;
    *(float *)(lVar9 + 0x1ed0) = fVar13;
    *(float *)(lVar9 + 0x1eb4) = fVar14;
    *(float *)(lVar9 + 0x1eb8) = fVar15;
    *(float *)(lVar9 + 0x1ebc) = fVar12;
    *(float *)(lVar9 + 0x1ec0) = fVar13;
    goto LAB_004b4f20;
  }
  auVar11._8_8_ = uVar10;
  auVar11._0_8_ = uVar10;
  lVar9 = *(long *)(lVar6 + 0x14c0);
  auVar11 = NEON_ushl(auVar11,ZEXT816(0xffffffffffffffe0) << 0x40,8);
  uVar10 = *(undefined8 *)(lVar9 + 0x118);
  fVar14 = (float)uVar10 + auVar11._0_4_;
  fVar15 = (float)((ulong)uVar10 >> 0x20) + auVar11._8_4_;
  uStack_68 = CONCAT44(fVar15,fVar14);
  local_70 = uVar10;
  FUN_004b4f5c(&local_60);
  uVar7 = *(uint *)(lVar8 + 0x18);
  if (*(short *)(lVar8 + 0x174) == 0) {
    if ((*(char *)(lVar8 + 0x17a) == '\x01') && ((uVar7 >> 8 & 1) == 0)) goto LAB_004b4e64;
    FUN_004b507c(&local_70,*(undefined4 *)(lVar8 + 0x90),0,2);
    if ((uVar7 >> 8 & 1) != 0) goto LAB_004b4ef4;
  }
  else if ((uVar7 >> 8 & 1) == 0) {
LAB_004b4e64:
    FUN_004b507c(&local_70,*(undefined4 *)(lVar8 + 0x90),0,0);
    FUN_004a31cc(&local_70,*(undefined4 *)(lVar8 + 0x90),0);
    if ((*(short *)(lVar8 + 0x174) == 0) && (lVar8 == *(long *)(lVar6 + 0x2020))) {
      auVar5._8_8_ = uVar10;
      auVar5._0_8_ = uVar10;
      auVar11 = NEON_ushl(auVar5,ZEXT816(0xffffffffffffffe0) << 0x40,8);
      local_80 = CONCAT44(auVar11._8_4_ + -2.0,auVar11._0_4_ + -2.0);
      uStack_78 = CONCAT44(fVar15 + 2.0,fVar14 + 2.0);
      FUN_004a31cc(&local_80,*(undefined4 *)(lVar6 + 0x201c),2);
    }
  }
  else {
    FUN_004b507c(&local_70,*(undefined4 *)(lVar8 + 0x90),0,2);
LAB_004b4ef4:
    *(ushort *)(lVar9 + 0x176) = *(ushort *)(lVar9 + 0x176) | *(ushort *)(lVar8 + 0x176);
  }
  uVar7 = *(uint *)(lVar6 + 0x1eb0);
  if (*(long *)(lVar6 + 0x14c8) == lVar8) {
    uVar7 = uVar7 | 0x80;
    *(uint *)(lVar6 + 0x1eb0) = uVar7;
  }
  *(uint *)(lVar8 + 0x1e4) = uVar7;
LAB_004b4f20:
  *(undefined4 *)(lVar6 + 0x1428) = uVar2;
  *(undefined4 *)(lVar6 + 0x2850) = 0xff7fffff;
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

