// function: FUN_004ffec0
// address: 0x4ffec0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004ffec0(undefined4 param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  char local_70 [4];
  char local_6c [4];
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_68 = *param_2;
  lVar6 = *(long *)(DAT_008833b0 + 0x14c0);
  local_60 = CONCAT44(*(float *)(DAT_008833b0 + 0x11d8) + (float)(local_68 >> 0x20),
                      *(float *)(DAT_008833b0 + 0x11d8) + (float)local_68);
  uVar5 = FUN_004b507c(&local_68,param_1,0,0);
  uVar2 = FUN_004ff2c0(&local_68,param_1,local_6c,local_70,0);
  if ((uVar5 & 1) != 0) {
    uVar3 = 0x17;
    if (local_70[0] != '\0') {
      uVar3 = 0x18;
    }
    if (local_6c[0] == '\0') {
      uVar3 = 0x16;
    }
    uVar3 = FUN_0049cea8(0x3f800000,uVar3);
    uVar4 = FUN_0049cea8(0x3f800000,0);
    if (local_6c[0] != '\0' || local_70[0] != '\0') {
      FUN_004d14b0(0,*(undefined8 *)(lVar6 + 0x2c8),&local_68,&local_60,uVar3,0);
    }
    FUN_004a31cc(0xbf800000,&local_68,param_1,2);
    uVar3 = 3;
    if (*(char *)(lVar6 + 0xcf) != '\0') {
      uVar3 = 1;
    }
    FUN_004e13e8(local_68 & 0xffffffff,local_68._4_4_,0x3f800000,*(undefined8 *)(lVar6 + 0x2c8),
                 uVar4,uVar3);
    uVar5 = FUN_004b4b14();
    if (((uVar5 & 1) != 0) && (uVar5 = FUN_004c469c(0xbf800000,0), (uVar5 & 1) != 0)) {
      FUN_004aab44(lVar6);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}

