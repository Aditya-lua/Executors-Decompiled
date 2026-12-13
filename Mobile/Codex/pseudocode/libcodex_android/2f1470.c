// function: FUN_002f1470
// address: 0x2f1470
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002f1470(long param_1,byte *param_2,byte *param_3,long param_4,undefined4 param_5,
                   undefined4 param_6)

{
  int iVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  if (param_2 == param_3) {
    return param_2;
  }
  if (*param_2 == 0x2a) {
    FUN_002f09e8(param_1,0,param_4,param_5,param_6);
    return param_2 + 1;
  }
  if (param_2 + 1 == param_3) {
    return param_2;
  }
  if (*param_2 != 0x5c) {
    return param_2;
  }
  if (param_2[1] != 0x7b) {
    return param_2;
  }
  if ((param_2 + 2 != param_3) && (uVar8 = param_2[2] - 0x30, uVar8 < 10)) {
    param_2 = param_2 + 3;
    if (param_2 != param_3) {
      do {
        bVar2 = *param_2;
        if (9 < bVar2 - 0x30) goto LAB_002f1568;
        if (0xccccccb < (int)uVar8) goto LAB_002f17d8;
        param_2 = param_2 + 1;
        uVar8 = ((uint)bVar2 + uVar8 * 10) - 0x30;
      } while (param_2 != param_3);
      param_2 = param_3;
    }
LAB_002f1568:
    if (param_2 == param_3) goto LAB_002f17dc;
    pbVar6 = param_2 + 1;
    if (*param_2 != 0x2c) {
      if (((pbVar6 != param_3) && (*param_2 == 0x5c)) && (param_2[1] == 0x7d)) {
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        lVar10 = *(long *)(param_1 + 0x38);
        uVar7 = *(undefined8 *)(lVar10 + 8);
        *puVar3 = &DAT_00867768;
        puVar3[1] = uVar7;
        *(undefined8 *)(lVar10 + 8) = 0;
                    /* try { // try from 002f1640 to 002f1647 has its CatchHandler @ 002f181c */
        puVar4 = (undefined8 *)FUN_00860984(0x38);
        iVar1 = *(int *)(param_1 + 0x20);
        puVar4[1] = *(undefined8 *)(param_4 + 8);
        puVar4[2] = puVar3;
        puVar4[3] = (long)(int)uVar8;
        puVar4[4] = (long)(int)uVar8;
        *puVar4 = &PTR_LAB_00867c00;
        *(int *)(puVar4 + 5) = iVar1;
        *(undefined4 *)((long)puVar4 + 0x2c) = param_5;
        *(undefined4 *)(puVar4 + 6) = param_6;
        *(undefined1 *)((long)puVar4 + 0x34) = 1;
        *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 002f1684 to 002f168b has its CatchHandler @ 002f1808 */
        puVar5 = (undefined8 *)FUN_00860984(0x10);
        *(undefined8 **)(param_1 + 0x38) = puVar3;
        puVar5[1] = puVar4;
        *(undefined8 **)(lVar10 + 8) = puVar5;
        *puVar5 = &PTR_LAB_00867c90;
        *(undefined8 **)(param_4 + 8) = puVar4;
        *(int *)(param_1 + 0x20) = iVar1 + 1;
        return param_2 + 2;
      }
      goto LAB_002f17dc;
    }
    if ((pbVar6 == param_3) || (uVar9 = *pbVar6 - 0x30, 9 < uVar9)) {
      uVar9 = 0xffffffff;
    }
    else {
      pbVar6 = param_2 + 2;
      if (pbVar6 != param_3) {
        do {
          bVar2 = *pbVar6;
          if (9 < bVar2 - 0x30) goto LAB_002f16c0;
          if (0xccccccb < (int)uVar9) goto LAB_002f17d8;
          pbVar6 = pbVar6 + 1;
          uVar9 = ((uint)bVar2 + uVar9 * 10) - 0x30;
        } while (pbVar6 != param_3);
        pbVar6 = param_3;
      }
    }
LAB_002f16c0:
    if (((pbVar6 == param_3) || (pbVar6 + 1 == param_3)) ||
       ((*pbVar6 != 0x5c || (pbVar6[1] != 0x7d)))) goto LAB_002f17dc;
    if (uVar9 == 0xffffffff) {
      FUN_002f09e8(param_1,(long)(int)uVar8,param_4,param_5,param_6);
      return pbVar6 + 2;
    }
    if ((int)uVar8 <= (int)uVar9) {
      puVar3 = (undefined8 *)FUN_00860984(0x10);
      lVar10 = *(long *)(param_1 + 0x38);
      uVar7 = *(undefined8 *)(lVar10 + 8);
      *puVar3 = &DAT_00867768;
      puVar3[1] = uVar7;
      *(undefined8 *)(lVar10 + 8) = 0;
                    /* try { // try from 002f173c to 002f1743 has its CatchHandler @ 002f17f4 */
      puVar4 = (undefined8 *)FUN_00860984(0x38);
      iVar1 = *(int *)(param_1 + 0x20);
      puVar4[1] = *(undefined8 *)(param_4 + 8);
      puVar4[2] = puVar3;
      *(int *)(puVar4 + 5) = iVar1;
      *(undefined4 *)((long)puVar4 + 0x2c) = param_5;
      puVar4[3] = (long)(int)uVar8;
      puVar4[4] = (long)(int)uVar9;
      *puVar4 = &PTR_LAB_00867c00;
      *(undefined4 *)(puVar4 + 6) = param_6;
      *(undefined1 *)((long)puVar4 + 0x34) = 1;
      *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 002f1784 to 002f178b has its CatchHandler @ 002f17e0 */
      puVar5 = (undefined8 *)FUN_00860984(0x10);
      *(undefined8 **)(param_1 + 0x38) = puVar3;
      puVar5[1] = puVar4;
      *(undefined8 **)(lVar10 + 8) = puVar5;
      *puVar5 = &PTR_LAB_00867c90;
      *(undefined8 **)(param_4 + 8) = puVar4;
      *(int *)(param_1 + 0x20) = iVar1 + 1;
      return pbVar6 + 2;
    }
  }
LAB_002f17d8:
  FUN_002f0c04();
LAB_002f17dc:
  uVar7 = FUN_002f0c50();
                    /* catch() { ... } // from try @ 002f1784 with catch @ 002f17e0 */
  FUN_002f0c9c();
  uVar7 = FUN_0085cbfc(uVar7);
                    /* catch() { ... } // from try @ 002f173c with catch @ 002f17f4 */
  FUN_002e3f7c();
  uVar7 = FUN_0085cbfc(uVar7);
                    /* catch() { ... } // from try @ 002f1684 with catch @ 002f1808 */
  FUN_002f0c9c();
  uVar7 = FUN_0085cbfc(uVar7);
                    /* catch() { ... } // from try @ 002f1640 with catch @ 002f181c */
  FUN_002e3f7c();
  puVar3 = (undefined8 *)FUN_0085cbfc(uVar7);
  *puVar3 = &DAT_008677e0;
  if ((long *)puVar3[1] == (long *)0x0) {
    return (byte *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x002f1854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar6 = (byte *)(**(code **)(*(long *)puVar3[1] + 8))();
  return pbVar6;
}

