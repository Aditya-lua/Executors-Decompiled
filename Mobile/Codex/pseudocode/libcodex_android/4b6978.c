// function: FUN_004b6978
// address: 0x4b6978
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b6978(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  undefined1 auVar12 [16];
  undefined1 auVar14 [16];
  ulong local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar4 = DAT_008833b0;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(char *)(DAT_008833b0 + 0x28da) == '\x01') {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf000,0x4b69bc);
    (*pcVar5)();
  }
  puVar1 = (undefined8 *)(DAT_008833b0 + 0x2010);
  *(undefined4 *)(DAT_008833b0 + 0x1e6c) = 0;
  uStack_68 = *(undefined8 *)(lVar4 + 0x1ed0);
  local_70 = *(undefined8 *)(lVar4 + 0x1ec8);
  uStack_60 = *(undefined8 *)(lVar4 + 0x1ed8);
  uStack_58 = *(undefined8 *)(lVar4 + 0x1ee0);
  uStack_48 = SUB168(*(undefined1 (*) [16])(lVar4 + 0x1ee8),8);
  local_50 = SUB168(*(undefined1 (*) [16])(lVar4 + 0x1ee8),0);
  auVar12 = *(undefined1 (*) [16])(lVar4 + 0x1ea8);
  uStack_88 = auVar12._8_4_;
  fStack_84 = auVar12._12_4_;
  local_90 = auVar12._0_8_;
  fStack_78 = (float)*(undefined8 *)(lVar4 + 0x1ec0);
  uStack_74 = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0x1ec0) >> 0x20);
  fStack_80 = (float)*(undefined8 *)(lVar4 + 0x1eb8);
  fStack_7c = (float)((ulong)*(undefined8 *)(lVar4 + 0x1eb8) >> 0x20);
  uVar6 = FUN_004a3464(*(undefined8 *)*puVar1);
  local_a8 = *(undefined8 *)(lVar4 + 0x110);
  auVar14._8_8_ = local_a8;
  auVar14._0_8_ = local_a8;
  fVar7 = fStack_84 + -3.0;
  fVar8 = fStack_80 + -3.0;
  fVar9 = fStack_7c + 3.0;
  fVar10 = fStack_78 + 3.0;
  auVar12 = NEON_ushl(auVar14,ZEXT816(0xffffffffffffffe0) << 0x40,8);
  fVar11 = auVar12._0_4_;
  fVar13 = auVar12._8_4_;
  auVar12._4_4_ = fVar8;
  auVar12._0_4_ = fVar7;
  auVar12._8_4_ = fVar9;
  auVar12._12_4_ = fVar10;
  auVar3._4_4_ = fVar8;
  auVar3._0_4_ = fVar7;
  auVar3._8_4_ = fVar9;
  auVar3._12_4_ = fVar10;
  auVar12 = NEON_ext(auVar12,auVar3,8,1);
  uStack_98 = CONCAT44(fVar10,fVar9);
  local_a0 = CONCAT44(fVar8,fVar7);
  local_b0 = CONCAT44(fVar13,fVar11) ^
             (CONCAT44(fVar13,fVar11) ^ auVar12._0_8_) &
             CONCAT44(-(uint)(auVar12._4_4_ < fVar13),-(uint)(auVar12._0_4_ < fVar11));
  local_b0 = local_b0 ^
             (local_b0 ^ CONCAT44(fVar8,fVar7)) &
             CONCAT44(-(uint)(fVar13 < fVar8),-(uint)(fVar11 < fVar7));
  FUN_004d02f8(0,uVar6,&local_a0,(ulong)&local_a0 | 8,0xff00ff00,0);
  FUN_004d0198(0x3f800000,uVar6,&local_a8,&local_b0,0xff00ff00);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

