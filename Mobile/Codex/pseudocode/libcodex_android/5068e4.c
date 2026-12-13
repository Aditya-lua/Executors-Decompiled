// function: FUN_005068e4
// address: 0x5068e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005068e4(undefined1 (*param_1) [12],uint param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  short sVar18;
  float fVar19;
  ulong uVar20;
  short sVar21;
  short sVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar5 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(DAT_008833b0 + 0x2400) = 0;
  uVar13 = *(ulong *)(lVar5 + 0x110);
  lVar10 = *(long *)(lVar5 + 0x14c0);
  uVar20 = *(ulong *)*param_1;
  uVar14 = *(ulong *)(*param_1 + 8);
  fVar16 = (float)(uVar13 >> 0x20);
  iVar4 = -(uint)((float)(uVar14 >> 0x20) < fVar16);
  uVar14 = uVar13 ^ (uVar13 ^ uVar14) &
                    CONCAT26((short)((uint)iVar4 >> 0x10),
                             CONCAT24((short)iVar4,-(uint)((float)uVar14 < (float)uVar13)));
  uVar14 = uVar14 ^ (uVar14 ^ uVar20) &
                    CONCAT44(-(uint)(fVar16 < (float)(uVar20 >> 0x20)),
                             -(uint)((float)uVar13 < (float)uVar20));
  auVar15 = *(undefined1 (*) [16])(lVar5 + 0x2444);
  *(ulong *)(lVar5 + 0x23e4) =
       CONCAT44((float)(uVar14 >> 0x20) - (float)((ulong)*(undefined8 *)(lVar10 + 0x128) >> 0x20),
                (float)uVar14 - (float)*(undefined8 *)(lVar10 + 0x128));
  fVar16 = (float)((ulong)*(undefined8 *)(*param_1 + 8) >> 0x20);
  sVar18 = -(ushort)((float)((ulong)*(undefined8 *)*param_1 >> 0x20) <= auVar15._4_4_);
  sVar21 = -(ushort)(auVar15._8_4_ < (float)*(undefined8 *)(*param_1 + 8));
  sVar22 = -(ushort)(auVar15._12_4_ < fVar16);
  auVar2._12_4_ = fVar16;
  auVar2._0_12_ = *param_1;
  auVar3._4_2_ = sVar18;
  auVar3._0_4_ = (int)(short)-(ushort)((float)*(undefined8 *)*param_1 <= auVar15._0_4_);
  auVar3._6_2_ = sVar18 >> 0xf;
  auVar3._8_2_ = sVar21;
  auVar3._10_2_ = sVar21 >> 0xf;
  auVar3._12_2_ = sVar22;
  auVar3._14_2_ = sVar22 >> 0xf;
  auVar15 = auVar15 ^ (auVar15 ^ auVar2) & ~auVar3;
  uStack_88 = auVar15._8_8_;
  local_90 = auVar15._0_8_;
  lVar9 = FUN_004b5840(lVar10);
  uVar11 = *(undefined8 *)(lVar9 + 0x2c8);
  uVar8 = FUN_0049cea8(0x1d);
  FUN_004d14b0(ZEXT816(0),uVar11,&local_90,(ulong)&local_90 | 8,uVar8,0);
  uVar11 = *(undefined8 *)(lVar9 + 0x2c8);
  uVar8 = FUN_0049cea8(0x39);
  FUN_004d02f8(ZEXT816(0),0x3f800000,uVar11,&local_90,(ulong)&local_90 | 8,uVar8,0);
  lVar9 = DAT_008833b0;
  if ((param_2 & 0x900) == 0x800) {
    fVar19 = *(float *)(lVar5 + 0x11d8);
    fVar12 = *(float *)*param_1 + fVar19;
    fVar26 = *(float *)(*param_1 + 4) + fVar19;
    fVar16 = *(float *)(*param_1 + 8) - fVar19;
    fVar19 = *(float *)param_1[1] - fVar19;
    if ((((*(float *)(lVar5 + 0x110) < fVar12) || (*(float *)(lVar5 + 0x114) < fVar26)) ||
        (fVar16 <= *(float *)(lVar5 + 0x110))) || (fVar19 <= *(float *)(lVar5 + 0x114))) {
      fVar17 = *(float *)(DAT_008833b0 + 0x110);
      if ((fVar16 < fVar17) || (fVar16 = fVar12, fVar17 < fVar12)) {
        fVar17 = fVar17 - fVar16;
        if (((fVar17 != 0.0) && ((0.0 <= fVar17 || (0.0 <= *(float *)(lVar10 + 0x98))))) &&
           ((fVar16 = 0.0, fVar17 <= 0.0 ||
            (fVar16 = 1.0, *(float *)(lVar10 + 0x98) < *(float *)(lVar10 + 0xa0))))) {
          fVar24 = *(float *)(DAT_008833b0 + 0x11d8);
          fVar23 = (ABS(fVar17) - fVar24) / (fVar24 * 5.0 - fVar24);
          fVar12 = 1.0;
          if (fVar23 <= 1.0) {
            fVar12 = fVar23;
          }
          fVar25 = 1.0;
          if (0.0 <= fVar23) {
            fVar25 = fVar12 * 3.0 + 1.0;
          }
          fVar12 = -1.0;
          if (0.0 <= fVar17) {
            fVar12 = fVar16;
          }
          fVar16 = *(float *)(lVar5 + 0x23ec) +
                   *(float *)(DAT_008833b0 + 0x40) * fVar12 * fVar24 * 35.0 * fVar25;
          *(float *)(lVar5 + 0x23ec) = fVar16;
          bVar6 = false;
          bVar7 = false;
          if (fVar16 != (float)(int)fVar16) {
            bVar6 = false;
            bVar7 = true;
            if (!NAN(fVar16)) {
              bVar6 = fVar16 < 0.0;
              bVar7 = false;
            }
          }
          iVar4 = (int)fVar16 - (uint)(bVar6 != bVar7);
          if (iVar4 != 0) {
            FUN_004c6d78(lVar10);
            *(float *)(lVar5 + 0x23ec) = *(float *)(lVar5 + 0x23ec) - (float)iVar4;
          }
        }
      }
      fVar16 = *(float *)(lVar9 + 0x114);
      if ((fVar19 < fVar16) || (fVar19 = fVar26, fVar16 < fVar26)) {
        fVar16 = fVar16 - fVar19;
        if (((fVar16 != 0.0) && ((0.0 <= fVar16 || (0.0 <= *(float *)(lVar10 + 0x9c))))) &&
           ((fVar19 = 0.0, fVar16 <= 0.0 ||
            (fVar19 = 1.0, *(float *)(lVar10 + 0x9c) < *(float *)(lVar10 + 0xa4))))) {
          fVar17 = *(float *)(lVar9 + 0x11d8);
          fVar26 = (ABS(fVar16) - fVar17) / (fVar17 * 5.0 - fVar17);
          fVar12 = 1.0;
          if (fVar26 <= 1.0) {
            fVar12 = fVar26;
          }
          fVar23 = 1.0;
          if (0.0 <= fVar26) {
            fVar23 = fVar12 * 3.0 + 1.0;
          }
          fVar12 = -1.0;
          if (0.0 <= fVar16) {
            fVar12 = fVar19;
          }
          fVar16 = *(float *)(lVar5 + 0x23f0) +
                   *(float *)(lVar9 + 0x40) * fVar12 * fVar17 * 35.0 * fVar23;
          *(float *)(lVar5 + 0x23f0) = fVar16;
          bVar6 = false;
          bVar7 = false;
          if (fVar16 != (float)(int)fVar16) {
            bVar6 = false;
            bVar7 = true;
            if (!NAN(fVar16)) {
              bVar6 = fVar16 < 0.0;
              bVar7 = false;
            }
          }
          iVar4 = (int)fVar16 - (uint)(bVar6 != bVar7);
          if (iVar4 != 0) {
            FUN_004c6d88(lVar10);
            *(float *)(lVar5 + 0x23f0) = *(float *)(lVar5 + 0x23f0) - (float)iVar4;
          }
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

