// function: FUN_00679fc8
// address: 0x679fc8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00679fc8(byte *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param_3 + 8);
  if ((uVar1 == 0x15) || (uVar1 == 0x57)) {
    uVar6 = *(uint *)(param_3 + 0xc);
    if (uVar6 >> 0x18 != 0) {
      if (uVar1 != 0x3f) goto LAB_0067a04c;
      goto LAB_0067a014;
    }
LAB_0067a02c:
    bVar2 = (uVar6 >> 8 & 0xff) <= (uint)*param_1;
    if ((uVar1 & 0xfffffffe) != 0x38) goto LAB_0067a070;
LAB_0067a05c:
    if ((uint)*param_1 < (*(uint *)(param_3 + 0xc) >> 8 & 0xff)) goto LAB_0067a070;
    bVar3 = (uint)*param_1 <= (*(uint *)(param_3 + 0xc) >> 8 & 0xff) + 2;
  }
  else {
    if (uVar1 == 0x3f) {
      uVar6 = *(uint *)(param_3 + 0xc);
LAB_0067a014:
      if ((uVar6 & 0xff0000) != 0) {
        bVar3 = false;
        bVar2 = false;
        bVar4 = false;
        goto LAB_0067a0d0;
      }
      goto LAB_0067a02c;
    }
LAB_0067a04c:
    bVar2 = false;
    if ((uVar1 & 0xfffffffe) == 0x38) goto LAB_0067a05c;
LAB_0067a070:
    bVar3 = false;
  }
  bVar4 = false;
  if ((uVar1 - 0x3a < 0x13) && (bVar4 = false, (1 << (ulong)(uVar1 - 0x3a & 0x1f) & 0x4000bU) != 0))
  {
    bVar4 = *(byte *)(param_3 + 0xd) <= *param_1;
  }
LAB_0067a0d0:
  bVar5 = FUN_005fbab8(param_2,param_3,*param_1);
  return bVar5 & 1 | bVar2 | bVar3 | bVar4;
}

