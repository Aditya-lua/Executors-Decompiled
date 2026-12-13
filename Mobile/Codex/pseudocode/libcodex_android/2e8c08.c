// function: FUN_002e8c08
// address: 0x2e8c08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002e8c08(long param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  long lVar2;
  ushort uVar3;
  long lVar4;
  
  if (param_2 == param_3) {
    return param_2;
  }
  bVar1 = *param_2;
  if (bVar1 < 100) {
    if (bVar1 == 0x44) {
      lVar2 = FUN_00860984(0xa8);
                    /* try { // try from 002e8ce0 to 002e8cef has its CatchHandler @ 002e8e60 */
      FUN_002e9df0(lVar2,param_1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),1,
                   *(uint *)(param_1 + 0x18) & 1,*(uint *)(param_1 + 0x18) >> 3 & 1);
      goto LAB_002e8cf0;
    }
    if (bVar1 != 0x53) {
      if (bVar1 != 0x57) {
        return param_2;
      }
      lVar2 = FUN_00860984(0xa8);
                    /* try { // try from 002e8c68 to 002e8c77 has its CatchHandler @ 002e8e30 */
      FUN_002e9df0(lVar2,param_1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),1,
                   *(uint *)(param_1 + 0x18) & 1,*(uint *)(param_1 + 0x18) >> 3 & 1);
      goto LAB_002e8d34;
    }
    lVar2 = FUN_00860984(0xa8);
                    /* try { // try from 002e8d78 to 002e8d87 has its CatchHandler @ 002e8e00 */
    FUN_002e9df0(lVar2,param_1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),1,
                 *(uint *)(param_1 + 0x18) & 1,*(uint *)(param_1 + 0x18) >> 3 & 1);
LAB_002e8db8:
    lVar4 = *(long *)(param_1 + 0x38);
    uVar3 = *(ushort *)(lVar2 + 0xa0);
    *(long *)(param_1 + 0x38) = lVar2;
    *(long *)(lVar4 + 8) = lVar2;
    uVar3 = uVar3 | 1;
  }
  else {
    if (bVar1 == 0x77) {
      lVar2 = FUN_00860984(0xa8);
                    /* try { // try from 002e8d24 to 002e8d33 has its CatchHandler @ 002e8e48 */
      FUN_002e9df0(lVar2,param_1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),0,
                   *(uint *)(param_1 + 0x18) & 1,*(uint *)(param_1 + 0x18) >> 3 & 1);
LAB_002e8d34:
      lVar4 = *(long *)(param_1 + 0x38);
      uVar3 = *(ushort *)(lVar2 + 0xa0);
      *(long *)(param_1 + 0x38) = lVar2;
      *(long *)(lVar4 + 8) = lVar2;
      *(ushort *)(lVar2 + 0xa0) = uVar3 | 0x60;
      FUN_002e9c80(lVar2,0x5f);
      goto LAB_002e8dd0;
    }
    if (bVar1 == 0x73) {
      lVar2 = FUN_00860984(0xa8);
                    /* try { // try from 002e8da8 to 002e8db7 has its CatchHandler @ 002e8de8 */
      FUN_002e9df0(lVar2,param_1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),0,
                   *(uint *)(param_1 + 0x18) & 1,*(uint *)(param_1 + 0x18) >> 3 & 1);
      goto LAB_002e8db8;
    }
    if (bVar1 != 100) {
      return param_2;
    }
    lVar2 = FUN_00860984(0xa8);
                    /* try { // try from 002e8cb0 to 002e8cbf has its CatchHandler @ 002e8e18 */
    FUN_002e9df0(lVar2,param_1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),0,
                 *(uint *)(param_1 + 0x18) & 1,*(uint *)(param_1 + 0x18) >> 3 & 1);
LAB_002e8cf0:
    lVar4 = *(long *)(param_1 + 0x38);
    uVar3 = *(ushort *)(lVar2 + 0xa0);
    *(long *)(param_1 + 0x38) = lVar2;
    *(long *)(lVar4 + 8) = lVar2;
    uVar3 = uVar3 | 0x40;
  }
  *(ushort *)(lVar2 + 0xa0) = uVar3;
LAB_002e8dd0:
  return param_2 + 1;
}

