// function: FUN_00505f0c
// address: 0x505f0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00505f0c(undefined1 param_1 [16],undefined4 param_2,undefined8 param_3,byte param_4,uint param_5
            ,float *param_6)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  float fVar10;
  bool bVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  byte bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 local_e0;
  undefined8 uStack_d8;
  byte local_d0 [4];
  char local_cc [4];
  byte local_c8 [4];
  uint local_c4;
  float local_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  float local_9c;
  undefined4 uStack_98;
  byte local_94 [4];
  long local_90;
  
  lVar9 = DAT_008833b0;
  lVar5 = tpidr_el0;
  local_90 = *(long *)(lVar5 + 0x28);
  lVar16 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar16 + 0xce) = 1;
  local_94[0] = param_4;
  if ((*(byte *)(lVar16 + 0xd1) & 1) != 0) {
LAB_00505f64:
    uVar17 = 0;
    goto LAB_00505f68;
  }
  iVar12 = FUN_004a5710(lVar16,param_3,0);
  uVar13 = FUN_004a2184(param_3,0);
  fVar19 = (float)FUN_004a29a4(0xbf800000,param_3,uVar13,0);
  local_a8 = *(ulong *)param_6;
  local_a8 = local_a8 ^
             (local_a8 ^ CONCAT44(param_2,fVar19)) &
             CONCAT44(-(uint)((float)(local_a8 >> 0x20) == 0.0),-(uint)((float)local_a8 == 0.0));
  fVar22 = *(float *)(lVar16 + 0x150) + (float)((ulong)*(undefined8 *)(lVar16 + 0x118) >> 0x20);
  local_b0._0_4_ = (float)*(undefined8 *)(lVar16 + 0x118);
  fVar10 = (float)local_b0;
  local_b0 = CONCAT44(fVar22,(float)local_b0);
  local_9c = fVar19;
  uStack_98 = param_2;
  FUN_004b4f5c(0,&local_a8);
  pfVar2 = (float *)&local_b0;
  if ((param_5 & 2) != 0) {
    pfVar2 = (float *)(lVar16 + 600);
  }
  local_c0 = *pfVar2;
  if (((param_5 >> 0x18 & 1) == 0) && (*param_6 != 0.0)) {
    fVar19 = (float)local_a8;
  }
  else {
    pfVar2 = (float *)(lVar16 + 0x250);
    if ((param_5 & 2) != 0) {
      pfVar2 = (float *)(lVar16 + 0x260);
    }
    if (fVar19 < *pfVar2 - local_c0) {
      fVar19 = *pfVar2 - local_c0;
    }
    local_a8 = CONCAT44(local_a8._4_4_,fVar19);
  }
  fVar19 = local_c0 + fVar19;
  uStack_b8 = CONCAT44(fVar22 + local_a8._4_4_,fVar19);
  fStack_bc = fVar22;
  if ((param_5 >> 0x1a & 1) == 0) {
    fVar20 = 0.0;
    if ((param_5 >> 1 & 1) == 0) {
      fVar20 = *(float *)(lVar9 + 0xce4);
    }
    uVar17 = NEON_scvtf(CONCAT44((int)(*(float *)(lVar9 + 0xce8) * 0.5),(int)(fVar20 * 0.5)),4);
    fVar21 = (float)((ulong)uVar17 >> 0x20);
    local_c0 = local_c0 - (float)uVar17;
    fStack_bc = fVar22 - fVar21;
    uStack_b8 = CONCAT44(fVar22 + local_a8._4_4_ + (*(float *)(lVar9 + 0xce8) - fVar21),
                         fVar19 + (fVar20 - (float)uVar17));
  }
  iVar3 = (param_5 & 8) << 3;
  if ((param_5 >> 1 & 1) == 0) {
    uVar14 = FUN_004b507c(&local_c0,iVar12,0,iVar3);
    bVar11 = (*(byte *)(lVar9 + 0x1eae) & 0x40) == 0;
    if ((uVar14 & 1) != 0) goto LAB_005061d4;
LAB_00506128:
    if ((((bVar11) || (*(char *)(lVar9 + 0x2400) != '\x01')) ||
        (*(float *)(lVar9 + 0x2410) <= fStack_bc)) ||
       ((uStack_b8._4_4_ <= *(float *)(lVar9 + 0x2408) || (*(float *)(lVar9 + 0x240c) <= local_c0)))
       ) goto LAB_00505f64;
    bVar11 = false;
    uVar17 = 0;
    bVar7 = false;
    if ((float)uStack_b8 <= *(float *)(lVar9 + 0x2404)) goto LAB_00505f68;
  }
  else {
    uVar23 = *(undefined4 *)(lVar16 + 0x268);
    uVar24 = *(undefined4 *)(lVar16 + 0x270);
    *(undefined4 *)(lVar16 + 0x268) = *(undefined4 *)(lVar16 + 600);
    *(undefined4 *)(lVar16 + 0x270) = *(undefined4 *)(lVar16 + 0x260);
    uVar14 = FUN_004b507c(&local_c0,iVar12,0,iVar3);
    *(undefined4 *)(lVar16 + 0x268) = uVar23;
    *(undefined4 *)(lVar16 + 0x270) = uVar24;
    bVar11 = (*(byte *)(lVar9 + 0x1eae) & 0x40) == 0;
    if ((uVar14 & 1) == 0) goto LAB_00506128;
LAB_005061d4:
    bVar7 = true;
  }
  uVar4 = *(uint *)(lVar9 + 0x1e68) >> 6 & 1;
  if ((param_5 & 8) == 0) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    FUN_004bce3c(1);
  }
  if ((param_5 >> 1 & 1) != 0) {
    if (*(long *)(lVar9 + 0x2318) == 0) {
      if (*(long *)(lVar16 + 0x1c8) != 0) {
        FUN_004fe910();
      }
    }
    else {
      FUN_004fe100();
    }
    *(uint *)(lVar9 + 0x1eb0) = *(uint *)(lVar9 + 0x1eb0) | 0x200;
    uVar17 = *(undefined8 *)(lVar16 + 0x268);
    *(undefined8 *)(lVar9 + 0x1eec) = *(undefined8 *)(lVar16 + 0x270);
    *(undefined8 *)(lVar9 + 0x1ee4) = uVar17;
  }
  local_c4 = param_5 >> 3 & 0x20000 | param_5 >> 7 & 0x100000 |
             param_5 >> 0x12 & 0x10 | param_5 >> 0x10 & 0x80;
  if ((param_5 & 4) != 0) {
    local_c4 = local_c4 | 0x120;
  }
  if (((param_5 >> 4 & 1) != 0) || ((*(byte *)(lVar9 + 0x1ead) >> 6 & 1) != 0)) {
    local_c4 = local_c4 | 0x1000;
  }
  bVar18 = param_4 & 1;
  if (bVar11) {
    uVar14 = FUN_004ff2c0(&local_c0,iVar12,local_c8,local_cc);
    if (((((param_5 >> 6 & 1) != 0) && (*(int *)(lVar9 + 0x21ec) != 0)) &&
        (*(int *)(lVar9 + 0x21ec) == iVar12)) &&
       ((*(int *)(lVar9 + 0x21f0) == *(int *)(lVar9 + 0x1e64) &&
        ((*(byte *)(lVar9 + 0x21f5) >> 4 & 1) == 0)))) {
      bVar6 = true;
      bVar8 = false;
      local_94[0] = 1;
      goto LAB_0050636c;
    }
    if ((uVar14 & 1) != 0) goto LAB_00506340;
LAB_00506354:
    uVar17 = 0;
    bVar8 = false;
    if (((param_5 >> 0x19 & 1) != 0) && (bVar6 = false, (local_c8[0] & 1) != 0)) goto LAB_0050636c;
  }
  else {
    FUN_005015c8(iVar12,local_94,&local_c4);
    local_d0[0] = FUN_004ff2c0(&local_c0,iVar12,local_c8,local_cc,local_c4);
    local_d0[0] = local_d0[0] & 1;
    FUN_005016fc(iVar12,local_94,local_d0,0);
    if ((local_d0[0] & 1) == 0) goto LAB_00506354;
LAB_00506340:
    bVar6 = true;
    bVar8 = true;
LAB_0050636c:
    if (((*(byte *)(lVar9 + 0x2019) & 1) == 0) &&
       ((*(long *)(lVar9 + 0x2020) == lVar16 &&
        (*(int *)(lVar9 + 0x202c) == *(int *)(lVar16 + 0x170))))) {
      fVar19 = (float)*(undefined8 *)(lVar16 + 0x128);
      fVar20 = (float)((ulong)*(undefined8 *)(lVar16 + 0x128) >> 0x20);
      local_e0 = CONCAT44(fStack_bc - fVar20,local_c0 - fVar19);
      uStack_d8 = CONCAT44((float)(uStack_b8 >> 0x20) - fVar20,(float)uStack_b8 - fVar19);
      FUN_004c9118(iVar12,*(int *)(lVar9 + 0x202c),*(undefined4 *)(lVar9 + 0x1e64),&local_e0);
      if (*(char *)(lVar9 + 0x76) == '\x01') {
        *(undefined1 *)(lVar9 + 0x2018) = 0;
      }
    }
    if (bVar6) {
      FUN_004a70a8(iVar12);
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
  }
  if (local_94[0] != bVar18) {
    *(uint *)(lVar9 + 0x1eb0) = *(uint *)(lVar9 + 0x1eb0) | 8;
  }
  if ((*(int *)(lVar9 + 0x1534) == iVar12) && (*(char *)(lVar9 + 0x1540) == '\x01')) {
    *(byte *)(lVar9 + 0x1541) = bVar18;
    if (!bVar11 && ((param_4 ^ 0xff) & 1) == 0) {
      bVar18 = *(byte *)(*(long *)(lVar9 + 0x2458) + 0x57);
    }
    *(byte *)(lVar9 + 0x1542) = bVar18;
  }
  if (bVar7) {
    uVar1 = (param_5 & 0x20) >> 5;
    if (((local_c8[0] & 1) != 0 || uVar1 != 0) || (local_94[0] != 0)) {
      uVar23 = 0x1a;
      if (local_cc[0] != '\0') {
        uVar23 = 0x1b;
      }
      if ((local_c8[0] & 1) == 0 && uVar1 == 0) {
        uVar23 = 0x19;
      }
      uVar15 = FUN_0049cea8(0x3f800000,uVar23);
      FUN_004a2e74(local_c0,fStack_bc,uStack_b8 & 0xffffffff,uStack_b8._4_4_,
                   *(undefined4 *)(lVar9 + 0xd68),uVar15,0);
    }
    if (*(int *)(lVar9 + 0x201c) == iVar12) {
      uVar23 = 2;
      if (!bVar11) {
        uVar23 = 6;
      }
      FUN_004a31cc(*(undefined4 *)(lVar9 + 0xd68),&local_c0,iVar12,uVar23);
    }
  }
  if ((param_5 >> 1 & 1) != 0) {
    if (*(long *)(lVar9 + 0x2318) == 0) {
      if (*(long *)(lVar16 + 0x1c8) != 0) {
        FUN_004fe97c();
      }
    }
    else {
      FUN_004fe168();
    }
  }
  if (bVar7) {
    fVar19 = (float)local_a8 + fVar10;
    if (*(float *)(lVar16 + 0x250) <= (float)local_a8 + fVar10) {
      fVar19 = *(float *)(lVar16 + 0x250);
    }
    local_e0 = CONCAT44(fVar22 + local_a8._4_4_,fVar19);
    FUN_004a2a7c(&local_b0,&local_e0,param_3,uVar13,&local_9c,lVar9 + 0xd88,&local_c0);
  }
  if ((((bVar8) && ((param_5 & 1) == 0)) && ((*(uint *)(lVar16 + 0x14) >> 0x1a & 1) != 0)) &&
     ((*(byte *)(lVar9 + 0x1eac) >> 4 & 1) != 0)) {
    FUN_004c76f0();
  }
  if (uVar4 == 0) {
    FUN_004bcefc();
  }
LAB_00505f68:
  if (*(long *)(lVar5 + 0x28) != local_90) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar17;
}

