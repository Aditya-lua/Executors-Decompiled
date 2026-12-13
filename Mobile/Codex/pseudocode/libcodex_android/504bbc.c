// function: FUN_00504bbc
// address: 0x504bbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00504bbc(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4,
                 undefined8 param_5,float *param_6,uint param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 local_80;
  undefined4 local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  float fStack_5c;
  ulong local_58 [2];
  long local_48;
  
  lVar3 = DAT_008833b0;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_004abd64(param_5,0);
  if ((uVar5 & 1) == 0) {
    uVar4 = 0;
    *(undefined4 *)(lVar3 + 0x1ef8) = 0;
    goto LAB_00504df4;
  }
  uVar4 = *(uint *)(lVar3 + 0x1ef8);
  fVar8 = param_6[2] - *param_6;
  if ((uVar4 >> 4 & 1) == 0) {
    uVar1 = param_7 | 4;
    if ((param_7 & 0x1e) != 0) {
      uVar1 = param_7;
    }
    if ((uVar1 >> 2 & 1) == 0) {
      if ((uVar1 >> 1 & 1) != 0) {
        uVar7 = 4;
        goto joined_r0x00504c80;
      }
      uVar7 = 0x14;
      if ((uVar1 & 8) == 0) {
        uVar7 = 0xffffffff;
      }
      if ((uVar4 >> 1 & 1) != 0) goto LAB_00504ca4;
LAB_00504c84:
      fVar11 = 3.4028235e+38;
      local_58[0] = (ulong)(uint)fVar8;
LAB_00504cc0:
      if ((int)uVar7 < 1) {
        fVar8 = 3.4028235e+38;
      }
      else {
        fVar11 = 2.0;
        param_3 = *(float *)(DAT_008833b0 + 0xca0);
        fVar8 = ((*(float *)(DAT_008833b0 + 0x11d8) + *(float *)(DAT_008833b0 + 0xce8)) *
                 (float)uVar7 - *(float *)(DAT_008833b0 + 0xce8)) + param_3 * 2.0;
      }
      local_70 = CONCAT44(fVar8,0x7f7fffff);
    }
    else {
      uVar7 = 8;
joined_r0x00504c80:
      if ((uVar4 >> 1 & 1) == 0) goto LAB_00504c84;
LAB_00504ca4:
      local_58[0] = 0;
      local_70 = 0x7f7fffff7f7fffff;
      fVar11 = *(float *)(lVar3 + 0x1f18);
      if (fVar11 <= 0.0) {
        local_58[0] = (ulong)(uint)fVar8;
      }
      if (*(float *)(lVar3 + 0x1f1c) <= 0.0) goto LAB_00504cc0;
    }
    FUN_004bf0d8(local_58,&local_70,0,0);
    param_7 = uVar1;
  }
  else {
    fVar11 = *(float *)(lVar3 + 0x1f3c);
    fVar9 = fVar11;
    if (fVar11 < fVar8) {
      fVar9 = fVar8;
    }
    *(float *)(lVar3 + 0x1f3c) = fVar9;
  }
  FUN_0049b710(local_58,0x10,"##Combo_%02d",*(undefined4 *)(lVar3 + 0x25f8));
  lVar6 = FUN_004b5898(local_58);
  if ((lVar6 != 0) && (*(char *)(lVar6 + 0xcd) == '\x01')) {
    local_60 = FUN_004b5974();
    uVar10 = 3;
    if ((param_7 & 1) != 0) {
      uVar10 = 0;
    }
    *(undefined4 *)(lVar6 + 0xe4) = uVar10;
    fStack_5c = fVar11;
    uVar10 = FUN_004c8f44(lVar6);
    local_70 = CONCAT44(fVar11,uVar10);
    fVar8 = param_6[3];
    local_80 = CONCAT44(fVar8,*param_6);
    local_68 = param_3;
    uStack_64 = param_4;
    local_78 = FUN_004c89a0(&local_80,&local_60,(undefined4 *)(lVar6 + 0xe4),&local_70,param_6,1);
    local_80 = 0;
    fStack_74 = fVar8;
    FUN_004bf0a0(&local_78,0,&local_80);
  }
  FUN_004a0094(*(undefined4 *)(lVar3 + 0xcd4),2);
  uVar4 = FUN_004acd50(local_58,0,0x4000147);
  FUN_004a10ac(1);
  if ((uVar4 & 1) == 0) {
    FUN_004c7880();
  }
  else {
    *(int *)(lVar3 + 0x25f8) = *(int *)(lVar3 + 0x25f8) + 1;
  }
LAB_00504df4:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}

