// function: FUN_00501080
// address: 0x501080
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char FUN_00501080(float *param_1,ulong param_2,int param_3,ulong *param_4,ulong param_5,
                 ulong param_6,undefined4 param_7)

{
  undefined4 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  char local_f4 [4];
  undefined8 local_f0;
  undefined8 uStack_e8;
  float local_e0 [4];
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  long local_b0;
  
  lVar5 = DAT_008833b0;
  lVar4 = tpidr_el0;
  local_b0 = *(long *)(lVar4 + 0x28);
  lVar12 = *(long *)(DAT_008833b0 + 0x14c0);
  if ((*(byte *)(lVar12 + 0xd1) & 1) == 0) {
    cVar8 = '\0';
    fVar17 = param_1[2] - *param_1;
    if ((fVar17 <= 0.0) || (fVar22 = param_1[3] - param_1[1], fVar22 <= 0.0)) goto LAB_005010d8;
    fVar29 = 1.0;
    if ((param_3 == 1) && (fVar22 < fVar17)) {
      fVar26 = fVar17 + fVar17;
      if (fVar26 <= 1.0) {
        fVar26 = 1.0;
      }
      fVar29 = 1.0;
      if (fVar22 / fVar26 <= 1.0) {
        fVar29 = fVar22 / fVar26;
      }
      if (fVar29 <= 0.0) goto LAB_005010d4;
    }
    if (fVar22 <= fVar17) {
      fVar17 = fVar22;
    }
    fVar22 = *(float *)(DAT_008833b0 + 0xd14);
    if (fVar17 * 0.5 <= *(float *)(DAT_008833b0 + 0xd14)) {
      fVar22 = fVar17 * 0.5;
    }
    local_e0[0] = (float)*(undefined8 *)param_1;
    local_e0[1] = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
    local_e0[2] = (float)*(undefined8 *)(param_1 + 2);
    local_e0[3] = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
    fVar18 = (float)(int)fVar22;
    fVar22 = local_e0[0] + fVar18;
    fVar30 = local_e0[1] + fVar18;
    fVar17 = local_e0[2] - fVar18;
    fVar18 = local_e0[3] - fVar18;
    fVar19 = fVar17 - fVar22;
    local_e0[1] = fVar30;
    local_e0[0] = fVar22;
    fVar23 = fVar18 - fVar30;
    local_e0[3] = fVar18;
    local_e0[2] = fVar17;
    fVar26 = fVar19;
    if (param_3 != 0) {
      fVar26 = fVar23;
    }
    if (1.0 <= fVar26) {
      uVar3 = param_6 - param_5;
      fVar27 = (float)(long)param_5;
      if (uVar3 == 0 || (long)param_6 < (long)param_5) {
        param_6 = param_5;
      }
      local_c0 = CONCAT44(fVar23,fVar19);
      fVar28 = *(float *)((long)&local_c0 + (long)param_3 * 4);
      if ((long)param_6 < 2) {
        param_6 = 1;
      }
      uVar13 = (ulong)param_3;
      uStack_e8 = *(undefined8 *)(param_1 + 2);
      local_f0 = *(undefined8 *)param_1;
      local_c0 = *(undefined8 *)(*(long *)(lVar12 + 0x3c0) + 0x28);
      uVar25 = *(undefined8 *)(*(long *)(lVar12 + 0x3c0) + 0x30);
      local_b8 = CONCAT44((float)((ulong)local_c0 >> 0x20) + (float)((ulong)uVar25 >> 0x20),
                          (float)local_c0 + (float)uVar25);
      if (*(float *)(DAT_008833b0 + 0xd18) <= fVar28) {
        fVar28 = *(float *)(DAT_008833b0 + 0xd18);
      }
      local_d0 = *(ulong *)(*(long *)(lVar12 + 0x20) + 8);
      uVar25 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x10);
      uVar9 = uVar13 ^ 1;
      fVar14 = (fVar27 / (float)param_6) * fVar26;
      fVar15 = fVar26;
      if (fVar14 <= fVar26) {
        fVar15 = fVar14;
      }
      if (fVar28 <= fVar14) {
        fVar28 = fVar15;
      }
      uStack_c8 = CONCAT44((float)(local_d0 >> 0x20) + (float)((ulong)uVar25 >> 0x20),
                           (float)local_d0 + (float)uVar25);
      fVar14 = *(float *)((long)&local_c0 + uVar9 * 4);
      fVar15 = *(float *)(DAT_008833b0 + 0xca8);
      if (((fVar14 == local_e0[uVar9 + 4]) && (fVar14 < local_e0[uVar9 - 4])) &&
         (local_e0[uVar9 - 4] - fVar15 <= fVar14)) {
        local_e0[uVar9 - 4] = fVar14;
      }
      fVar14 = *(float *)((long)&local_b8 + uVar9 * 4);
      fVar28 = (float)(int)fVar28;
      if (fVar14 == *(float *)((long)&uStack_c8 + uVar9 * 4)) {
        fVar20 = *(float *)(((ulong)&local_f0 | 8) + uVar9 * 4);
        if ((fVar20 < fVar14) && (fVar14 <= fVar15 + fVar20)) {
          *(float *)(((ulong)&local_f0 | 8) + uVar9 * 4) = fVar14;
        }
      }
      local_d0 = local_d0 & 0xffffffffffffff00;
      local_f4[0] = '\0';
      FUN_004b507c(param_1,param_2,0,2);
      FUN_004ff2c0(&local_f0,param_2 & 0xffffffff,local_f4,&local_d0,0x40000);
      if ((long)uVar3 < 2) {
        uVar3 = 1;
      }
      fVar20 = (float)uVar3;
      cVar8 = (char)local_d0;
      fVar14 = (float)(long)*param_4 / fVar20;
      fVar15 = 1.0;
      if (fVar14 <= 1.0) {
        fVar15 = fVar14;
      }
      fVar16 = 0.0;
      if (0.0 <= fVar14) {
        fVar16 = fVar15;
      }
      fVar15 = ((fVar26 - fVar28) * fVar16) / fVar26;
      if (((1.0 <= fVar29) && ((char)local_d0 != '\0')) && (fVar14 = fVar28 / fVar26, fVar14 < 1.0))
      {
        fVar24 = (*(float *)(lVar5 + uVar13 * 4 + 0x110) - local_e0[uVar13]) / fVar26;
        fVar16 = 1.0;
        if (fVar24 <= 1.0) {
          fVar16 = fVar24;
        }
        fVar21 = 0.0;
        if (0.0 <= fVar24) {
          fVar21 = fVar16;
        }
        uVar11 = (uint)(fVar14 + fVar15 < fVar21);
        if (fVar21 < fVar15) {
          uVar11 = 0xffffffff;
        }
        if ((*(byte *)(lVar5 + 0x1540) & 1) == 0) {
          uVar10 = (uint)*(ushort *)(lVar5 + 0x2662);
        }
        else {
          uVar10 = (uint)*(byte *)(lVar5 + 0x84);
          if ((*(byte *)(lVar5 + 0x84) != 0) && (uVar10 = 0, *(char *)(lVar5 + 0x12d) == '\0')) {
            uVar10 = uVar11;
          }
          *(short *)(lVar5 + 0x2662) = (short)uVar10;
          fVar16 = 0.0;
          if (uVar11 == 0) {
            fVar16 = 0.0;
            if ((*(byte *)(lVar5 + 0x12d) & 1) == 0) {
              fVar16 = (fVar21 - fVar15) + fVar14 * -0.5;
            }
          }
          *(float *)(lVar5 + 0x2664) = fVar16;
        }
        if ((uVar10 & 0xffff) == 0) {
          fVar15 = ((fVar21 - *(float *)(lVar5 + 0x2664)) + fVar14 * -0.5) / (1.0 - fVar14);
          fVar27 = 1.0;
          if (fVar15 <= 1.0) {
            fVar27 = fVar15;
          }
          fVar14 = 0.0;
          if (0.0 <= fVar15) {
            fVar14 = fVar27;
          }
          uVar13 = (ulong)(fVar14 * fVar20);
          *param_4 = uVar13;
        }
        else {
          uVar13 = FUN_004abbbc(0,1,0);
          if ((uVar13 & 1) == 0) {
            uVar13 = *param_4;
          }
          else {
            uVar13 = *param_4;
            if (uVar11 == (int)*(short *)(lVar5 + 0x2662)) {
              if (*(short *)(lVar5 + 0x2662) < 1) {
                fVar27 = -fVar27;
              }
              uVar9 = uVar13 + (long)fVar27;
              uVar2 = uVar9;
              if ((long)uVar3 <= (long)uVar9) {
                uVar2 = uVar3;
              }
              uVar13 = 0;
              if (-1 < (long)uVar9) {
                uVar13 = uVar2;
              }
              *param_4 = uVar13;
            }
          }
        }
        fVar20 = (float)(long)uVar13 / fVar20;
        fVar27 = 1.0;
        if (fVar20 <= 1.0) {
          fVar27 = fVar20;
        }
        fVar15 = 0.0;
        if (0.0 <= fVar20) {
          fVar15 = fVar27;
        }
        fVar15 = ((fVar26 - fVar28) * fVar15) / fVar26;
      }
      uVar6 = FUN_0049cea8(0x3f800000,0xe);
      uVar7 = 0xf;
      if (local_f4[0] != '\0') {
        uVar7 = 0x10;
      }
      uVar1 = 0x11;
      if (cVar8 == '\0') {
        uVar1 = uVar7;
      }
      uVar7 = FUN_0049cea8(fVar29,uVar1);
      FUN_004d14b0(*(undefined4 *)(lVar12 + 0x60),*(undefined8 *)(lVar12 + 0x2c8),param_1,
                   param_1 + 2,uVar6,param_7);
      fVar19 = fVar22 + fVar15 * fVar19;
      fVar26 = fVar30 + fVar15 * fVar23;
      fVar29 = fVar26 + fVar28;
      if (param_3 == 0) {
        fVar29 = fVar18;
        fVar17 = fVar19 + fVar28;
        fVar26 = fVar30;
        fVar22 = fVar19;
      }
      local_c0 = CONCAT44(fVar26,fVar22);
      local_b8 = CONCAT44(fVar29,fVar17);
      FUN_004d14b0(*(undefined4 *)(lVar5 + 0xd10),*(undefined8 *)(lVar12 + 0x2c8),&local_c0,
                   &local_b8,uVar7,0);
      goto LAB_005010d8;
    }
  }
LAB_005010d4:
  cVar8 = '\0';
LAB_005010d8:
  if (*(long *)(lVar4 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar8;
}

