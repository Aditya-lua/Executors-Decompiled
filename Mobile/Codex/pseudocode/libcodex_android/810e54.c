// function: FUN_00810e54
// address: 0x810e54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00810e54(long param_1,uint *param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  byte *pbVar7;
  
  if (param_4 == (byte *)0x0) {
    return (byte *)0xffffffffffffffb8;
  }
  pbVar2 = param_3 + (long)param_4;
  pbVar7 = param_3 + 1;
  bVar5 = *param_3;
  uVar4 = (uint)bVar5;
  if ((char)bVar5 < '\0') {
    if (uVar4 == 0xff) {
      if ((long)param_4 < 3) {
        return (byte *)0xffffffffffffffb8;
      }
      uVar4 = *(ushort *)(param_3 + 1) + 0x7f00;
      pbVar7 = param_3 + 3;
      *param_2 = uVar4;
      pbVar1 = param_3 + 4;
      goto joined_r0x00811058;
    }
    if ((long)param_4 < 2) {
      return (byte *)0xffffffffffffffb8;
    }
    pbVar7 = param_3 + 2;
    uVar4 = CONCAT11(bVar5,param_3[1]) - 0x8000;
    *param_2 = uVar4;
  }
  else {
    *param_2 = uVar4;
  }
  if (uVar4 == 0) {
    if (pbVar7 != pbVar2) {
      param_4 = (byte *)0xffffffffffffffec;
    }
    return param_4;
  }
  pbVar1 = pbVar7 + 1;
joined_r0x00811058:
  if (pbVar2 < pbVar1) {
    return (byte *)0xffffffffffffffb8;
  }
  bVar5 = *pbVar7;
  if ((bVar5 & 3) == 0) {
    lVar3 = param_1 + 0x6abc;
    uVar6 = FUN_0081107c(param_1 + 0x20,param_1,bVar5 >> 6,0x23,9,pbVar1,(long)pbVar2 - (long)pbVar1
                         ,&DAT_00177330,&DAT_001773c0,&DAT_001773e4,
                         *(undefined4 *)(param_1 + 0x7534),*(undefined4 *)(param_1 + 0x75fc),uVar4,
                         lVar3);
    if (uVar6 < 0xffffffffffffff89) {
      pbVar1 = pbVar1 + uVar6;
      uVar6 = FUN_0081107c(param_1 + 0x1028,param_1 + 0x10,bVar5 >> 4 & 3,0x1f,8,pbVar1,
                           (long)pbVar2 - (long)pbVar1,&DAT_001775ec,&DAT_0017766c,&DAT_0017768c,
                           *(undefined4 *)(param_1 + 0x7534),*(undefined4 *)(param_1 + 0x75fc),uVar4
                           ,lVar3);
      if (uVar6 < 0xffffffffffffff89) {
        pbVar1 = pbVar1 + uVar6;
        uVar6 = FUN_0081107c(param_1 + 0x1830,param_1 + 8,bVar5 >> 2 & 3,0x34,9,pbVar1,
                             (long)pbVar2 - (long)pbVar1,&DAT_00177794,&DAT_00177868,&DAT_001778a0,
                             *(undefined4 *)(param_1 + 0x7534),*(undefined4 *)(param_1 + 0x75fc),
                             uVar4,lVar3);
        if (uVar6 < 0xffffffffffffff89) {
          return pbVar1 + (uVar6 - (long)param_3);
        }
      }
    }
  }
  return (byte *)0xffffffffffffffec;
}

