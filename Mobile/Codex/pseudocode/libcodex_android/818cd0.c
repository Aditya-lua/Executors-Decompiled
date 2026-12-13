// function: FUN_00818cd0
// address: 0x818cd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00818cd0(byte *param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  long extraout_x1;
  long extraout_x1_00;
  size_t sVar5;
  char *pcVar6;
  byte *local_c0;
  ulong uStack_b8;
  short *local_b0;
  size_t local_a8;
  undefined8 local_a0;
  byte *local_90;
  ulong uStack_88;
  short *local_80;
  size_t local_78;
  byte local_70;
  undefined7 uStack_6f;
  byte *local_68;
  ulong uStack_60;
  char *local_58;
  size_t local_50;
  byte local_48;
  
  uStack_60 = *(ulong *)(param_2 + 8);
  local_68 = *(byte **)(param_2 + 0x10);
  local_58 = (void *)0x0;
  local_50 = 0;
  if ((*param_2 & 1) == 0) {
    local_68 = param_2 + 1;
    uStack_60 = (ulong)(*param_2 >> 1);
  }
  local_48 = 1;
  FUN_008197ec(&local_68);
  uStack_88 = *(ulong *)(param_3 + 8);
  local_90 = *(byte **)(param_3 + 0x10);
  local_80 = (void *)0x0;
  local_78 = 0;
  local_70 = 1;
  if ((*param_3 & 1) == 0) {
    local_90 = param_3 + 1;
    uStack_88 = (ulong)(*param_3 >> 1);
  }
  FUN_008197ec(&local_90);
  if ((local_48 == 2) && (local_70 == 2)) {
    if ((local_50 != local_78) || (iVar3 = memcmp(local_58,local_80,local_50), iVar3 != 0))
    goto LAB_00819094;
LAB_00818db8:
    FUN_008197ec(&local_68);
  }
  else {
    if ((local_48 != local_70) && (((local_48 & 0xfe) == 2 || ((local_70 & 0xfe) == 2))))
    goto LAB_00819094;
    if ((local_48 & 0xfe) == 2) goto LAB_00818db8;
  }
  if ((local_70 & 0xfe) == 2) {
    FUN_008197ec(&local_90);
  }
  if ((local_48 == local_70) || (((local_48 & 0xfe) != 2 && ((local_70 & 0xfe) != 2)))) {
    bVar2 = (*param_2 & 1) != 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    local_68 = param_2 + 1;
    if (bVar2) {
      local_68 = *(byte **)(param_2 + 0x10);
    }
    local_48 = 1;
    uStack_60 = (ulong)(*param_2 >> 1);
    if (bVar2) {
      uStack_60 = *(ulong *)(param_2 + 8);
    }
    FUN_008197ec(&local_68);
    local_80 = (short *)0x0;
    local_78 = 0;
    local_70 = 1;
    uStack_88 = (ulong)(*param_3 >> 1);
    local_90 = param_3 + 1;
    if ((*param_3 & 1) != 0) {
      uStack_88 = *(ulong *)(param_3 + 8);
      local_90 = *(byte **)(param_3 + 0x10);
    }
    FUN_008197ec(&local_90);
    while ((local_48 != 1 && (local_48 != 6))) {
      if ((local_70 == 1) || ((local_70 == 6 || (local_48 != local_70)))) goto LAB_00818f98;
      if (local_48 < 4) {
        if (local_48 == 2) goto LAB_00818edc;
        sVar5 = 1;
        pcVar6 = "\\";
        if (*local_58 != '\\') {
          pcVar6 = "/";
        }
LAB_00818ef0:
        psVar4 = (short *)&DAT_0014e3a3;
        if ((char)*local_80 != '\\') {
          psVar4 = (short *)&DAT_0014d92a;
        }
        bVar2 = sVar5 != 1;
        sVar5 = 1;
        if (bVar2) goto LAB_00818f98;
      }
      else {
        if (local_48 == 4) {
LAB_00818edc:
          pcVar6 = local_58;
          sVar5 = local_50;
          if (local_48 < 4) goto LAB_00818ee8;
LAB_00818f20:
          if (local_48 != 4) {
            psVar4 = (short *)&DAT_0014dbe6;
            if (sVar5 == 0) goto LAB_00818f48;
            goto LAB_00818f98;
          }
        }
        else {
          sVar5 = 0;
          pcVar6 = "";
          if (3 < local_48) goto LAB_00818f20;
LAB_00818ee8:
          if (local_48 != 2) goto LAB_00818ef0;
        }
        psVar4 = local_80;
        if (sVar5 != local_78) goto LAB_00818f98;
      }
LAB_00818f48:
      iVar3 = memcmp(pcVar6,psVar4,sVar5);
      if (iVar3 != 0) goto LAB_00818f98;
      FUN_008197ec(&local_68);
      FUN_008197ec(&local_90);
    }
    if ((local_70 == 6) || (local_70 == 1)) {
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
                    /* try { // try from 00818f80 to 00818f93 has its CatchHandler @ 008191cc */
      FUN_001f3814(param_1,&DAT_0014e194,&DAT_0014e195);
      return;
    }
LAB_00818f98:
    iVar3 = 0;
    local_a0 = CONCAT71(uStack_6f,local_70);
    uStack_b8 = uStack_88;
    local_c0 = local_90;
    local_a8 = local_78;
    local_b0 = local_80;
    do {
      if ((byte)local_a0 < 4) {
        if ((byte)local_a0 == 2) goto LAB_00818ffc;
        if ((byte)local_a0 != 3) goto LAB_00819040;
        psVar4 = (short *)&DAT_0014e3a3;
        if ((char)*local_b0 != '\\') {
          psVar4 = (short *)&DAT_0014d92a;
        }
LAB_0081902c:
        if ((char)*psVar4 != '.') {
LAB_00819038:
          iVar3 = iVar3 + 1;
        }
      }
      else if ((byte)local_a0 == 4) {
LAB_00818ffc:
        if (local_a8 != 0) {
          psVar4 = local_b0;
          if (local_a8 == 1) goto LAB_0081902c;
          if ((local_a8 != 2) || (*local_b0 != 0x2e2e)) goto LAB_00819038;
          iVar3 = iVar3 + -1;
        }
      }
      else if ((byte)local_a0 != 5) goto LAB_00819040;
      FUN_008197ec(&local_c0);
    } while( true );
  }
LAB_00819094:
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
LAB_00819040:
  if (-1 < iVar3) {
    if ((iVar3 == 0) &&
       ((uVar1 = 1 << (ulong)(local_48 & 0x1f), (uVar1 & 0x62) != 0 ||
        (((uVar1 & 0x14) != 0 && (local_50 == 0)))))) {
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
                    /* try { // try from 00819198 to 008191ab has its CatchHandler @ 008191c8 */
      FUN_001f3814(param_1,&DAT_0014e194,&DAT_0014e195);
      return;
    }
    iVar3 = iVar3 + 1;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    while (iVar3 = iVar3 + -1, iVar3 != 0) {
      FUN_0081857c(param_1);
      if (extraout_x1 != 0) {
        FUN_0081c344(param_1,0x2f);
      }
                    /* try { // try from 00819060 to 0081908f has its CatchHandler @ 008191d0 */
      FUN_001f3814(param_1,&DAT_001515b9,&DAT_001515bb);
    }
    do {
      if (local_48 < 4) {
        if (local_48 == 2) goto LAB_00819110;
        if (local_48 != 3) {
          return;
        }
        pcVar6 = "\\";
        if (*local_58 != '\\') {
          pcVar6 = "/";
        }
        sVar5 = 1;
LAB_00819118:
        if (*pcVar6 != '/') goto LAB_00819134;
        if ((*param_1 & 1) == 0) {
          param_1[0] = 0;
          param_1[1] = 0;
        }
        else {
          **(undefined1 **)(param_1 + 0x10) = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          param_1[10] = 0;
          param_1[0xb] = 0;
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
        }
      }
      else {
        if (local_48 == 4) {
LAB_00819110:
          pcVar6 = local_58;
          sVar5 = local_50;
          if (local_50 != 0) goto LAB_00819118;
        }
        else {
          if (local_48 != 5) {
            return;
          }
          sVar5 = 0;
          pcVar6 = "";
        }
LAB_00819134:
        FUN_0081857c(param_1);
        if (extraout_x1_00 != 0) {
                    /* try { // try from 00819140 to 0081916b has its CatchHandler @ 008191d4 */
          FUN_0081c344(param_1,0x2f);
        }
      }
      FUN_001f3814(param_1,pcVar6,pcVar6 + sVar5);
      FUN_008197ec(&local_68);
    } while( true );
  }
  goto LAB_00819094;
}

