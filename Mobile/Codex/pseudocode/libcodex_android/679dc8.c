// function: FUN_00679dc8
// address: 0x679dc8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00679dc8(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  
  if (((*(char *)*param_1 == '\x01') && (*(long *)param_1[1] != 0)) &&
     (*(uint *)(*(long *)param_1[1] + 0x14) < *param_2)) {
    return 0;
  }
  uVar1 = param_2[2];
  if ((uVar1 == 0x15) || (uVar1 == 0x57)) {
    uVar6 = param_2[3];
    if (uVar6 >> 0x18 != 0) {
      if (uVar1 != 0x3f) goto LAB_00679e84;
      goto LAB_00679e48;
    }
LAB_00679e60:
    bVar2 = (uVar6 >> 8 & 0xff) <= (uint)*(byte *)param_1[3];
    if ((uVar1 & 0xfffffffe) != 0x38) goto LAB_00679eac;
LAB_00679e94:
    if ((uint)*(byte *)param_1[3] < (param_2[3] >> 8 & 0xff)) goto LAB_00679eac;
    bVar3 = (uint)*(byte *)param_1[3] <= (param_2[3] >> 8 & 0xff) + 2;
  }
  else {
    if (uVar1 == 0x3f) {
      uVar6 = param_2[3];
LAB_00679e48:
      if ((uVar6 & 0xff0000) != 0) {
        bVar3 = false;
        bVar2 = false;
        bVar4 = false;
        goto LAB_00679f10;
      }
      goto LAB_00679e60;
    }
LAB_00679e84:
    bVar2 = false;
    if ((uVar1 & 0xfffffffe) == 0x38) goto LAB_00679e94;
LAB_00679eac:
    bVar3 = false;
  }
  bVar4 = false;
  if ((uVar1 - 0x3a < 0x13) && (bVar4 = false, (1 << (ulong)(uVar1 - 0x3a & 0x1f) & 0x4000bU) != 0))
  {
    bVar4 = *(byte *)((long)param_2 + 0xd) <= *(byte *)param_1[3];
  }
LAB_00679f10:
  bVar5 = FUN_005fbab8(param_1[2],param_2,*(undefined1 *)param_1[3]);
  return bVar5 & 1 | bVar2 | bVar3 | bVar4;
}

