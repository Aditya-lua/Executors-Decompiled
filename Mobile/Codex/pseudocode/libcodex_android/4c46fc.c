// function: FUN_004c46fc
// address: 0x4c46fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_004c46fc(void)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  long lVar5;
  float fVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  float fVar16;
  undefined8 local_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar7 = DAT_008833b0;
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar11 = *(long *)(DAT_008833b0 + 0x14c0);
  lVar12 = *(long *)(DAT_008833b0 + 0x1fd0) + (long)*(int *)(DAT_008833b0 + 0x1fc8) * 0x3c;
  pcVar1 = (char *)(DAT_008833b0 + 0x1533);
  if (*(char *)(lVar11 + 0x159) == '\x01') {
    FUN_004b7da4();
  }
  uStack_50 = *(ulong *)(lVar11 + 0x130);
  uVar14 = *(ulong *)(lVar7 + 0x1ebc);
  uStack_50 = uStack_50 ^
              (uStack_50 ^ uVar14) &
              ~CONCAT44(-(uint)((float)(uVar14 >> 0x20) <= (float)(uStack_50 >> 0x20)),
                        -(uint)((float)uVar14 <= (float)uStack_50));
  auVar15._0_8_ = *(ulong *)(lVar12 + -0x38);
  *(ulong *)(lVar11 + 0x118) = auVar15._0_8_;
  uStack_50 = uStack_50 ^
              (uStack_50 ^ auVar15._0_8_) &
              ~CONCAT44(-(uint)((float)(auVar15._0_8_ >> 0x20) <= (float)(uStack_50 >> 0x20)),
                        -(uint)((float)auVar15._0_8_ <= (float)uStack_50));
  *(undefined8 *)(lVar11 + 0x120) = *(undefined8 *)(lVar12 + -0x28);
  uVar14 = *(ulong *)(lVar12 + -0x30);
  fVar13 = (float)(uStack_50 >> 0x20);
  *(ulong *)(lVar11 + 0x130) =
       uVar14 ^ (uVar14 ^ uStack_50) &
                ~CONCAT44(-(uint)(fVar13 <= (float)(uVar14 >> 0x20)),
                          -(uint)((float)uStack_50 <= (float)uVar14));
  *(undefined4 *)(lVar11 + 0x15c) = *(undefined4 *)(lVar12 + -0x20);
  *(undefined4 *)(lVar11 + 0x164) = *(undefined4 *)(lVar12 + -0x1c);
  *(undefined8 *)(lVar11 + 0x140) = *(undefined8 *)(lVar12 + -0x18);
  cVar2 = *(char *)(lVar7 + 0x2818);
  fVar16 = *(float *)(lVar12 + -0x10);
  uVar3 = *(undefined1 *)(lVar12 + -5);
  *(float *)(lVar11 + 0x150) = fVar16;
  *(undefined1 *)(lVar11 + 0x158) = uVar3;
  if (cVar2 == '\x01') {
    *(undefined4 *)(lVar7 + 0x2850) = 0xff7fffff;
  }
  local_58 = auVar15._0_8_;
  if ((*(byte *)(lVar12 + -4) & 1) == 0) {
    *(int *)(lVar7 + 0x1fc8) = *(int *)(lVar7 + 0x1fc8) + -1;
    goto LAB_004c496c;
  }
  auVar15._8_8_ = auVar15._0_8_;
  auVar15 = NEON_ushl(auVar15,ZEXT816(0xffffffffffffffe0) << 0x40,8);
  fVar6 = *(float *)(lVar11 + 0x154);
  if (*(float *)(lVar11 + 0x154) < fVar16) {
    fVar6 = fVar16;
  }
  local_60 = CONCAT44(fVar13 - auVar15._8_4_,(float)uStack_50 - auVar15._0_4_);
  *(float *)(lVar11 + 0x150) = fVar6;
  FUN_004b4f5c(0xbf800000,&local_60);
  FUN_004b507c(&local_58,0,0,1);
  iVar10 = *(int *)(lVar7 + 0x1534);
  if (*(int *)(lVar12 + -0xc) == iVar10) {
    if (((*(byte *)(lVar12 + -7) & 1) == 0) && ((*(byte *)(lVar7 + 0x1575) & 1) != 0)) {
LAB_004c4854:
      iVar10 = *(int *)(lVar7 + 0x156c);
      uVar9 = 0x60;
LAB_004c4890:
      *(int *)(lVar7 + 0x1ea8) = iVar10;
LAB_004c4894:
      *(ulong *)(lVar7 + 0x1ebc) = uStack_50;
      *(ulong *)(lVar7 + 0x1eb4) = local_58;
      bVar4 = *(byte *)(lVar12 + -6);
    }
    else {
LAB_004c48dc:
      uVar9 = 0x20;
      *(ulong *)(lVar7 + 0x1ebc) = uStack_50;
      *(ulong *)(lVar7 + 0x1eb4) = local_58;
      bVar4 = *(byte *)(lVar12 + -6);
    }
  }
  else {
    bVar8 = *(int *)(lVar7 + 0x1538) == iVar10;
    if (*(char *)(lVar12 + -7) != '\0') {
      uVar9 = 0x20;
      if (iVar10 != 0 && bVar8) goto LAB_004c4890;
      goto LAB_004c4894;
    }
    if (iVar10 == 0 || !bVar8) {
      if (*(char *)(lVar7 + 0x1575) != '\0') goto LAB_004c4854;
      goto LAB_004c48dc;
    }
    *(int *)(lVar7 + 0x1ea8) = iVar10;
    uVar9 = 0x60;
    if (*(char *)(lVar7 + 0x1575) == '\0') {
      uVar9 = 0x20;
    }
    *(ulong *)(lVar7 + 0x1ebc) = uStack_50;
    *(ulong *)(lVar7 + 0x1eb4) = local_58;
    bVar4 = *(byte *)(lVar12 + -6);
  }
  if (((bVar4 & 1) == 0) && (*(int *)(lVar7 + 0x151c) != 0)) {
    *(uint *)(lVar7 + 0x1eb0) = *(uint *)(lVar7 + 0x1eb0) | 0x80;
  }
  if ((*pcVar1 == '\x01') && ((*(byte *)(lVar12 + -8) & 1) == 0)) {
    *(uint *)(lVar7 + 0x1eb0) = *(uint *)(lVar7 + 0x1eb0) | 4;
  }
  *(uint *)(lVar7 + 0x1eb0) = *(uint *)(lVar7 + 0x1eb0) | uVar9;
  *(int *)(lVar7 + 0x1fc8) = *(int *)(lVar7 + 0x1fc8) + -1;
  if (*(char *)(lVar7 + 0x1f70) == '\x01') {
    FUN_004d02f8(0,*(undefined8 *)(lVar11 + 0x2c8),&local_58,&uStack_50,0xffff00ff,0);
  }
LAB_004c496c:
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

