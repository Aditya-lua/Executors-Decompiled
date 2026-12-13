// function: FUN_0050b6b8
// address: 0x50b6b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0050b6b8(undefined1 param_1 [16],undefined4 param_2,undefined8 param_3,char *param_4,
                 char *param_5,uint param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  long lVar6;
  float fVar7;
  long lVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float local_b0;
  undefined4 local_ac;
  long local_a8;
  
  lVar8 = DAT_008833b0;
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  lVar18 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar18 + 0xce) = 1;
  if ((*(byte *)(lVar18 + 0xd1) & 1) != 0) {
    uVar9 = 0;
    goto LAB_0050bbdc;
  }
  fVar23 = *(float *)(lVar18 + 0x118);
  fVar20 = *(float *)(lVar18 + 0x11c);
  uVar11 = FUN_004a2184(param_3,0);
  fVar7 = (float)FUN_004a29a4(0,param_3,uVar11,0);
  if ((((*(int *)(DAT_008833b0 + 0x1fe8) < *(int *)(DAT_008833b0 + 0x1fd8)) &&
       (lVar13 = *(long *)(DAT_008833b0 + 0x14c0), (*(byte *)(lVar13 + 0x17) >> 4 & 1) == 0)) &&
      (lVar15 = *(long *)(DAT_008833b0 + 0x1fe0) + (long)*(int *)(DAT_008833b0 + 0x1fe8) * 0x38,
      *(int *)(lVar13 + 0x170) == *(int *)(lVar15 + 0x18))) &&
     (((lVar15 = *(long *)(lVar15 + 8), lVar15 != 0 && ((*(byte *)(lVar15 + 0x17) >> 4 & 1) != 0))
      && (uVar12 = FUN_004bdf48(lVar15,lVar13,1), (uVar12 & 1) != 0)))) {
    *(uint *)(lVar8 + 0x1e74) = *(uint *)(lVar8 + 0x1e74) | 0x2000;
  }
  FUN_004c15f4(param_3);
  if ((param_7 & 1) == 0) {
    FUN_004bce3c(1);
  }
  uVar24 = *(undefined4 *)(lVar8 + 0xd68);
  *(undefined4 *)(lVar8 + 0xd68) = *(undefined4 *)(lVar8 + 0xd64);
  if (*(int *)(lVar18 + 0x1d4) == 0) {
    fVar20 = *(float *)(lVar8 + 0xce4);
    uVar5 = *(ushort *)(lVar18 + 400);
    fVar19 = *(float *)(lVar18 + 0x11c);
    fVar22 = *(float *)(lVar18 + 0x150);
    fVar23 = *(float *)(lVar18 + 0x118) + (float)(int)(fVar20 * 0.5);
    *(float *)(lVar18 + 0x118) = fVar23;
    FUN_004a0094(SUB42(fVar20 + fVar20,0),0xe);
    local_ac = 0;
    local_b0 = fVar7;
    uVar9 = FUN_00505f0c(&DAT_0014dbe6,param_6 & 1,0x2800000,&local_b0);
    FUN_004a10ac(1);
    if ((*(byte *)(lVar8 + 0x1eb1) & 1) != 0) {
      FUN_004a21cc(SUB42(fVar23 + (float)uVar5,0),fVar19 + fVar22,param_3,uVar11,0);
    }
    *(float *)(lVar18 + 0x118) =
         *(float *)(lVar18 + 0x118) + (float)(int)(*(float *)(lVar8 + 0xce4) * -0.5);
    iVar14 = *(int *)(lVar8 + 0x1ea8);
    *(undefined4 *)(lVar8 + 0xd68) = uVar24;
    if (*(int *)(lVar8 + 0x1534) == iVar14) goto LAB_0050ba8c;
  }
  else {
    fVar22 = 0.0;
    fVar19 = 0.0;
    if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
      fVar19 = (float)FUN_004a29a4(0,param_4,0,0);
    }
    if ((param_5 != (char *)0x0) && (*param_5 != '\0')) {
      fVar22 = (float)FUN_004a29a4(0,param_5,0,0);
    }
    fVar21 = *(float *)(lVar8 + 0x11d8);
    uVar9 = (uint)*(ushort *)(lVar18 + 0x196);
    if ((uint)*(ushort *)(lVar18 + 0x196) <= (uint)(int)fVar19) {
      uVar9 = (int)fVar19;
    }
    uVar4 = (uint)*(ushort *)(lVar18 + 0x198);
    if ((uint)*(ushort *)(lVar18 + 0x198) <= (uint)(int)fVar7) {
      uVar4 = (int)fVar7;
    }
    *(short *)(lVar18 + 0x196) = (short)uVar9;
    uVar2 = (uint)*(ushort *)(lVar18 + 0x19a);
    if ((uint)*(ushort *)(lVar18 + 0x19a) <= (uint)(int)fVar22) {
      uVar2 = (int)fVar22;
    }
    *(short *)(lVar18 + 0x198) = (short)uVar4;
    *(short *)(lVar18 + 0x19a) = (short)uVar2;
    uVar1 = (int)(fVar21 * 1.2) & 0xffff;
    uVar3 = (uint)*(ushort *)(lVar18 + 0x19c);
    if (*(ushort *)(lVar18 + 0x19c) <= uVar1) {
      uVar3 = uVar1;
    }
    *(short *)(lVar18 + 0x19c) = (short)uVar3;
    uVar16 = (uint)*(ushort *)(lVar18 + 0x18c);
    uVar1 = uVar16;
    if (uVar4 == 0 || uVar9 == 0) {
      uVar1 = 0;
    }
    if (uVar2 == 0 || uVar4 == 0 && uVar9 == 0) {
      uVar16 = 0;
    }
    uVar17 = (uint)*(ushort *)(lVar18 + 0x18c);
    if (uVar3 == 0 || uVar2 == 0 && (uVar4 == 0 && uVar9 == 0)) {
      uVar17 = 0;
    }
    uVar9 = uVar4 + uVar9 + uVar2 + uVar1 + uVar16 + uVar3 + uVar17 & 0xffff;
    *(uint *)(lVar18 + 0x188) = uVar9;
    uVar4 = *(uint *)(lVar18 + 0x184);
    if (*(uint *)(lVar18 + 0x184) <= uVar9) {
      uVar4 = uVar9;
    }
    fVar7 = (float)FUN_004b4b98();
    fVar7 = fVar7 - (float)uVar4;
    fVar25 = *(float *)(lVar18 + 0x150);
    fVar21 = 0.0;
    if (0.0 < fVar7) {
      fVar21 = fVar7;
    }
    local_b0 = (float)uVar4;
    local_ac = param_2;
    uVar9 = FUN_00505f0c(&DAT_0014dbe6,0,0x3800000,&local_b0);
    if ((*(byte *)(lVar8 + 0x1eb1) & 1) == 0) {
      iVar14 = *(int *)(lVar8 + 0x1ea8);
      *(undefined4 *)(lVar8 + 0xd68) = uVar24;
      if (*(int *)(lVar8 + 0x1534) == iVar14) goto LAB_0050ba8c;
    }
    else {
      fVar20 = fVar20 + fVar25;
      fVar7 = (float)NEON_ucvtf((uint)*(ushort *)(lVar18 + 400));
      fVar25 = fVar20 + 0.0;
      FUN_004a21cc(SUB42(fVar23 + fVar7,0),fVar25,param_3,uVar11,0);
      if (0.0 < fVar19) {
        fVar7 = (float)NEON_ucvtf((uint)*(ushort *)(lVar18 + 0x18e));
        FUN_004a21cc(SUB42(fVar23 + fVar7,0),fVar25,param_4,0,1);
      }
      if (0.0 < fVar22) {
        FUN_0049cf24(0,lVar8 + 0xddc);
        FUN_004c953c(&DAT_00151d81,&DAT_0014fd04);
        fVar7 = (float)NEON_ucvtf((uint)*(ushort *)(lVar18 + 0x192));
        FUN_004a21cc(SUB42(fVar23 + fVar21 + fVar7,0),fVar25,param_5,0,0);
        FUN_0049d03c(1);
      }
      if ((param_6 & 1) == 0) {
        iVar14 = *(int *)(lVar8 + 0x1ea8);
        *(undefined4 *)(lVar8 + 0xd68) = uVar24;
        if (*(int *)(lVar8 + 0x1534) == iVar14) {
LAB_0050ba8c:
          if (((*(int *)(lVar8 + 0x151c) != iVar14) && (*(int *)(lVar8 + 0x1558) == 1)) &&
             (uVar12 = FUN_004c469c(0,0), (uVar12 & 1) != 0)) {
            FUN_004a7068();
            FUN_004b6130(0x290,0xffffffff,0);
          }
        }
      }
      else {
        fVar19 = *(float *)(lVar8 + 0x11d8);
        uVar11 = *(undefined8 *)(lVar18 + 0x2c8);
        fVar7 = (float)NEON_ucvtf((uint)*(ushort *)(lVar18 + 0x194));
        uVar10 = FUN_0049cea8(0,0);
        FUN_004e167c(SUB42(fVar23 + fVar21 + fVar7 + fVar19 * 0.4,0),fVar20 + fVar19 * 0.134 * 0.5,
                     *(float *)(lVar8 + 0x11d8) * 0.866,uVar11,uVar10);
        iVar14 = *(int *)(lVar8 + 0x1ea8);
        *(undefined4 *)(lVar8 + 0xd68) = uVar24;
        if (*(int *)(lVar8 + 0x1534) == iVar14) goto LAB_0050ba8c;
      }
    }
  }
  if ((param_7 & 1) == 0) {
    FUN_004bcefc();
  }
  FUN_004c1724();
LAB_0050bbdc:
  if (*(long *)(lVar6 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9 & 1;
}

