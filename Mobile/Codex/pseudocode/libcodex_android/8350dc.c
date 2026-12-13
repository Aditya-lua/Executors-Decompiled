// function: FUN_008350dc
// address: 0x8350dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_008350dc(undefined8 param_1,undefined8 param_2,uint param_3,long param_4,undefined4 param_5,
            byte *param_6)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined8 ***__ptr;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 ***pppuVar11;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 **local_260 [50];
  int local_cc;
  ulong local_c8;
  ulong local_c0;
  void *local_b8;
  undefined8 *local_b0;
  ulong local_a8;
  void *local_a0;
  undefined8 ***local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  long local_70 [2];
  
  FUN_0081e5e0(local_70,param_4);
  local_b0 = &DAT_008848c8;
  if (DAT_008848c8 != -1) {
    local_260[0] = &local_b0;
    local_98 = local_260;
                    /* try { // try from 0083514c to 00835163 has its CatchHandler @ 0083545c */
    FUN_0081791c(&DAT_008848c8,&local_98,&LAB_0083c9f4);
  }
  if (((ulong)(*(long *)(local_70[0] + 0x18) - *(long *)(local_70[0] + 0x10) >> 3) <=
       (long)DAT_008848d0 - 1U) ||
     (plVar10 = *(long **)(*(long *)(local_70[0] + 0x10) + ((long)DAT_008848d0 - 1U) * 8),
     plVar10 == (long *)0x0)) {
                    /* try { // try from 008353e0 to 008353e3 has its CatchHandler @ 0083545c */
    uVar8 = FUN_0082012c();
                    /* catch() { ... } // from try @ 008352d8 with catch @ 008353e4 */
                    /* catch() { ... } // from try @ 008351f0 with catch @ 008353ec */
    if (((byte)local_c8 & 1) != 0) {
      free(local_b8);
    }
    if (((ulong)local_b0 & 1) != 0) {
      free(local_a0);
    }
    if (((ulong)local_98 & 1) != 0) {
      free(local_88);
    }
    FUN_00837554(local_70);
    FUN_0085cbfc(uVar8);
    return 0xffffffffffffffff;
  }
  bVar5 = *param_6;
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (uVar1 == 0) {
    bVar6 = false;
  }
  else {
    pbVar3 = param_6 + 4;
    if ((bVar5 & 1) != 0) {
      pbVar3 = *(byte **)(param_6 + 0x10);
    }
    iVar4 = *(int *)pbVar3;
                    /* try { // try from 008351b8 to 008351c3 has its CatchHandler @ 008353e8 */
    iVar7 = (**(code **)(*plVar10 + 0x58))(plVar10,0x2d);
    bVar6 = iVar4 == iVar7;
  }
  local_98 = (undefined8 ***)0x0;
  uStack_90 = 0;
  local_88 = (void *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = 0;
  local_a0 = (void *)0x0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = (void *)0x0;
                    /* try { // try from 008351f0 to 0083521f has its CatchHandler @ 008353ec */
  FUN_00834a30(param_3 & 1,bVar6,local_70,auStack_74,&uStack_78,&local_7c,&local_98,&local_b0,
               &local_c8,&local_cc);
  bVar5 = *param_6;
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (local_cc < (int)uVar1) {
    uVar9 = (ulong)((byte)local_c8 >> 1);
    if ((local_c8 & 1) != 0) {
      uVar9 = local_c0;
    }
    uVar2 = (ulong)((byte)local_b0 >> 1);
    if (((ulong)local_b0 & 1) != 0) {
      uVar2 = local_a8;
    }
    uVar9 = (uVar1 * 2 - (long)local_cc) + uVar9 + uVar2 + 1;
  }
  else {
    uVar9 = (ulong)((byte)local_c8 >> 1);
    if ((local_c8 & 1) != 0) {
      uVar9 = local_c0;
    }
    uVar2 = (ulong)((byte)local_b0 >> 1);
    if (((ulong)local_b0 & 1) != 0) {
      uVar2 = local_a8;
    }
    uVar9 = (long)local_cc + uVar9 + uVar2 + 2;
  }
  if (100 < uVar9) {
    __ptr = malloc(uVar9 << 2);
    pppuVar11 = __ptr;
    if (__ptr != (undefined8 ***)0x0) goto LAB_008352e4;
                    /* try { // try from 008352d8 to 008352db has its CatchHandler @ 008353e4 */
    FUN_0081a480();
  }
  __ptr = (undefined8 ***)0x0;
  pppuVar11 = local_260;
LAB_008352e4:
  pbVar3 = param_6 + 4;
  if ((bVar5 & 1) != 0) {
    pbVar3 = *(byte **)(param_6 + 0x10);
  }
                    /* try { // try from 00835304 to 0083535b has its CatchHandler @ 0083541c */
  FUN_00834c44(pppuVar11,&uStack_268,&local_270,*(undefined4 *)(param_4 + 8),pbVar3,
               pbVar3 + uVar1 * 4,plVar10,bVar6,auStack_74,uStack_78,local_7c,&local_98,&local_b0,
               &local_c8,local_cc);
  uVar8 = FUN_0082af98(param_2,pppuVar11,uStack_268,local_270,param_4,param_5);
  if (__ptr != (undefined8 ***)0x0) {
    free(__ptr);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (((ulong)local_98 & 1) != 0) {
    free(local_88);
  }
  FUN_00837554(local_70);
  return uVar8;
}

