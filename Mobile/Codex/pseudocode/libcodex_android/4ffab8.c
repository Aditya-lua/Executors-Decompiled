// function: FUN_004ffab8
// address: 0x4ffab8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004ffab8(float param_1,float param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  char local_78 [4];
  char local_74 [4];
  undefined8 local_70;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar2 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar7 + 0xce) = 1;
  local_60 = param_1;
  fStack_5c = param_2;
  if ((*(byte *)(lVar7 + 0xd1) & 1) == 0) {
    uVar3 = FUN_004a5710(lVar7,param_3,0);
    local_70 = *(ulong *)(lVar7 + 0x118);
    local_68 = CONCAT44(param_2 + (float)(local_70 >> 0x20),param_1 + (float)local_70);
    fVar8 = (float)FUN_004c6d28();
    uVar9 = 0xbf800000;
    if (fVar8 <= param_2) {
      uVar9 = *(undefined4 *)(lVar2 + 0xcd8);
    }
    FUN_004b4f5c(uVar9,&local_60);
    uVar6 = FUN_004b507c(&local_70,uVar3,0,0);
    uVar4 = 0;
    if ((uVar6 & 1) != 0) {
      uVar4 = FUN_004ff2c0(&local_70,uVar3,local_74,local_78,param_5);
      uVar9 = 0x17;
      if (local_78[0] != '\0') {
        uVar9 = 0x18;
      }
      if (local_74[0] == '\0') {
        uVar9 = 0x16;
      }
      uVar9 = FUN_0049cea8(0x3f800000,uVar9);
      uVar5 = FUN_0049cea8(0x3f800000,0);
      FUN_004a31cc(0xbf800000,&local_70,uVar3,0);
      FUN_004a2e74(local_70 & 0xffffffff,local_70._4_4_,(undefined4)local_68,local_68._4_4_,
                   *(undefined4 *)(lVar2 + 0xcdc),uVar9,1);
      fVar8 = (local_60 - *(float *)(lVar2 + 0x11d8)) * 0.5;
      fVar10 = (fStack_5c - *(float *)(lVar2 + 0x11d8)) * 0.5;
      iVar11 = -(uint)(fVar8 <= 0.0);
      iVar12 = -(uint)(fVar10 <= 0.0);
      fVar8 = (float)CONCAT13((byte)((uint)fVar8 >> 0x18) & ~(byte)((uint)iVar11 >> 0x18),
                              CONCAT12((byte)((uint)fVar8 >> 0x10) & ~(byte)((uint)iVar11 >> 0x10),
                                       CONCAT11((byte)((uint)fVar8 >> 8) &
                                                ~(byte)((uint)iVar11 >> 8),
                                                SUB41(fVar8,0) & ~(byte)iVar11)));
      fVar10 = (float)(local_70 >> 0x20) +
               (float)(CONCAT17((byte)((uint)fVar10 >> 0x18) & ~(byte)((uint)iVar12 >> 0x18),
                                CONCAT16((byte)((uint)fVar10 >> 0x10) &
                                         ~(byte)((uint)iVar12 >> 0x10),
                                         CONCAT15((byte)((uint)fVar10 >> 8) &
                                                  ~(byte)((uint)iVar12 >> 8),
                                                  CONCAT14(SUB41(fVar10,0) & ~(byte)iVar12,fVar8))))
                      >> 0x20);
      FUN_004e13e8(CONCAT44(fVar10,(float)local_70 + fVar8),fVar10,0x3f800000,
                   *(undefined8 *)(lVar7 + 0x2c8),uVar5,param_4);
    }
  }
  else {
    uVar4 = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}

