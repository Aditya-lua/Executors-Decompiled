// function: FUN_00643040
// address: 0x643040
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00643040(undefined8 *param_1,byte param_2,int *param_3)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  if ((ulong)param_2 <
      (ulong)((((long *)*param_1)[1] - *(long *)*param_1 >> 3) * 0x34f72c234f72c235)) {
    if ((*(byte *)param_1[1] & 1) != 0) {
LAB_00643090:
      if ((((int *)param_1[3])[2] != 6) || (param_3[0x32] == -1)) {
        iVar4 = *(int *)param_1[3];
        *(byte *)(param_3 + 0x33) = param_2;
        param_3[0x32] = iVar4;
      }
      FUN_005db5b4(*(long *)*param_1 + (ulong)param_2 * 0xe8,param_3);
      return 1;
    }
    bVar2 = **(byte **)(param_1[2] + 0x10);
    uVar5 = *(ulong *)(*(long *)(param_1[2] + 0x18) + 0x60);
    uVar7 = (uint)bVar2;
    if (bVar2 < 2) {
      uVar7 = 1;
    }
    if (0x3ffffff < uVar5) {
      uVar5 = 0x4000000;
    }
    uVar3 = 0;
    if (uVar7 != 0) {
      uVar3 = (uint)uVar5 / (uVar7 << 8);
    }
    uVar8 = (ulong)uVar3;
    uVar5 = (ulong)(*(byte *)(param_3 + 2) >> 1);
    if ((*(byte *)(param_3 + 2) & 1) != 0) {
      uVar5 = *(ulong *)(param_3 + 4);
    }
    if (uVar5 <= uVar8) {
      uVar1 = (ulong)(*(byte *)(param_3 + 0x16) >> 1);
      if ((*(byte *)(param_3 + 0x16) & 1) != 0) {
        uVar1 = *(ulong *)(param_3 + 0x18);
      }
      if (uVar1 <= uVar8 - uVar5) {
        iVar4 = *param_3;
        if (iVar4 == 0xc) {
          if (*(long *)(param_3 + 0x1e) == 0) goto LAB_00643090;
          uVar5 = FUN_00632230(param_3,uVar8);
          if (uVar8 < uVar5) {
            return 0;
          }
          iVar4 = *param_3;
        }
        if (((iVar4 == 0xd) && (lVar6 = *(long *)(param_3 + 0x22), lVar6 != 0)) &&
           (*(char *)(lVar6 + 0x38) == '\x01')) {
          uVar5 = (ulong)(*(byte *)(lVar6 + 0x20) >> 1);
          if ((*(byte *)(lVar6 + 0x20) & 1) != 0) {
            uVar5 = *(ulong *)(lVar6 + 0x28);
          }
          if (uVar8 < uVar5) {
            return 0;
          }
        }
        goto LAB_00643090;
      }
    }
  }
  return 0;
}

