// function: FUN_005c3154
// address: 0x5c3154
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005c3154(long *param_1,long *param_2,uint param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long unaff_x19;
  byte *pbVar11;
  undefined8 *unaff_x23;
  undefined8 *unaff_x24;
  long lVar12;
  ulong local_98;
  undefined **local_90;
  long *local_88;
  ulong uStack_80;
  undefined ***local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar10 = *param_2;
  lVar7 = *(long *)(lVar10 + 0x328);
  lVar9 = *(long *)(lVar10 + 800);
  *param_1 = (long)param_2;
  param_1[1] = lVar10;
  uVar8 = (ulong)param_3;
  if (uVar8 < (ulong)((lVar7 - lVar9 >> 3) * -0x5075075075075075)) {
    lVar7 = param_2[1];
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
    lVar12 = param_4[1];
    lVar10 = *param_4;
    *(uint *)(param_1 + 4) = param_3;
    param_1[6] = lVar12;
    param_1[5] = lVar10;
    lVar10 = param_4[2];
    param_1[2] = lVar9 + uVar8 * 0x118;
    param_1[3] = lVar7;
    param_1[7] = lVar10;
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    lVar9 = param_5[1];
    lVar7 = *param_5;
    param_1[10] = param_5[2];
    param_1[9] = lVar9;
    param_1[8] = lVar7;
    param_5[1] = 0;
    param_5[2] = 0;
    *param_5 = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    lVar7 = param_5[3];
    param_1[0xc] = param_5[4];
    param_1[0xb] = lVar7;
    param_1[0xd] = param_5[5];
    param_5[3] = 0;
    param_5[4] = 0;
    param_5[5] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    lVar7 = param_5[6];
    param_1[0xf] = param_5[7];
    param_1[0xe] = lVar7;
    param_1[0x10] = param_5[8];
    param_5[6] = 0;
    param_5[7] = 0;
    param_5[8] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x34] = 0;
    param_1[0x33] = 0;
    param_1[0x36] = 0;
    param_1[0x35] = 0;
    param_1[0x38] = 0;
    param_1[0x37] = 0;
    param_1[0x3a] = 0;
    param_1[0x39] = 0;
    param_1[0x3c] = 0;
    param_1[0x3b] = 0;
    param_1[0x3e] = 0;
    param_1[0x3d] = 0;
    param_1[0x42] = 0;
    param_1[0x41] = 0;
    param_1[0x44] = 0;
    param_1[0x43] = 0;
    param_1[0x54] = 0;
    param_1[0x53] = 0;
    param_1[0x56] = 0;
    param_1[0x55] = 0;
    param_1[0x5e] = 0;
    param_1[0x5d] = 0;
    param_1[0x60] = 0;
    param_1[0x5f] = 0;
    param_1[0x68] = 0;
    param_1[0x67] = 0;
    param_1[0x6a] = 0;
    param_1[0x69] = 0;
    param_1[0x72] = 0;
    param_1[0x71] = 0;
    param_1[0x74] = 0;
    param_1[0x73] = 0;
    param_1[0x7c] = 0;
    param_1[0x7b] = 0;
    param_1[0x7e] = 0;
    param_1[0x7d] = 0;
    param_1[0x11] = 1;
    param_1[0x82] = 0;
    param_1[0x81] = 0;
    param_1[0x84] = 0;
    param_1[0x83] = 0;
    *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x2d) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x32) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x45) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x52) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x57) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x61) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x66) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x6b) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x75) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7a) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7f) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x85) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x8a) = 0x3f800000;
    param_1[0x8c] = 0;
    param_1[0x8b] = 0;
    param_1[0x8e] = 0;
    param_1[0x8d] = 0;
    *(undefined4 *)(param_1 + 0x8f) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xaa) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
    *(undefined8 *)((long)param_1 + 0x594) = 0;
    local_70 = &local_90;
    param_1[0xbc] = 0;
    param_1[0xbb] = 0;
    param_1[0xbe] = 0;
    param_1[0xbd] = 0;
    param_1[0xc0] = 0;
    param_1[0xbf] = 0;
    param_1[0xc2] = 0;
    param_1[0xc1] = 0;
    param_1[0xba] = 0;
    param_1[0xb9] = 0;
    local_90 = &PTR_LAB_0086fa80;
    param_1[0x4c] = (long)(param_1 + 0x48);
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    uVar1 = (ulong)(*(byte *)(param_1 + 8) >> 1);
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      uVar1 = param_1[9];
    }
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x2a] = 0;
    param_1[0x29] = 0;
    param_1[0x2c] = 0;
    param_1[0x2b] = 0;
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    param_1[0x31] = 0;
    param_1[0x30] = 0;
    param_1[0x4f] = 0;
    param_1[0x4e] = 0;
    param_1[0x51] = 0;
    param_1[0x50] = 0;
    param_1[0x59] = 0;
    param_1[0x58] = 0;
    param_1[0x5b] = 0;
    param_1[0x5a] = 0;
    param_1[99] = 0;
    param_1[0x62] = 0;
    param_1[0x65] = 0;
    param_1[100] = 0;
    param_1[0x6d] = 0;
    param_1[0x6c] = 0;
    param_1[0x6f] = 0;
    param_1[0x6e] = 0;
    param_1[0x77] = 0;
    param_1[0x76] = 0;
    param_1[0x79] = 0;
    param_1[0x78] = 0;
    param_1[0x87] = 0;
    param_1[0x86] = 0;
    param_1[0x89] = 0;
    param_1[0x88] = 0;
    param_1[0x91] = 0;
    param_1[0x90] = 0;
    param_1[0x93] = 0;
    param_1[0x92] = 0;
    param_1[0xa9] = 0;
    param_1[0xa8] = 0;
    param_1[0xa7] = 0;
    param_1[0xa6] = 0;
    *(undefined8 *)((long)param_1 + 0x4c9) = 0;
    *(undefined8 *)((long)param_1 + 0x4c1) = 0;
    param_1[0x96] = 0;
    param_1[0x95] = 0;
    param_1[0x98] = 0;
    param_1[0x97] = 0;
    param_1[0xaf] = 0;
    param_1[0xae] = 0;
    param_1[0xad] = 0;
    param_1[0xac] = 0;
    param_1[0xb7] = 0;
    param_1[0xb6] = 0;
    param_1[0xb5] = 0;
    param_1[0xb4] = 0;
    param_1[0x48] = (long)&PTR_LAB_0086fa80;
    param_1[0x3f] = 0;
    param_1[0x46] = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0xa0) = 0;
    *(undefined2 *)(param_1 + 0xa1) = 0;
    *(undefined1 *)((long)param_1 + 0x50a) = 0;
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa5) = 0;
    *(undefined2 *)(param_1 + 0xab) = 0;
    param_1[0xb1] = 0;
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined2 *)((long)param_1 + 0x59c) = 0;
    param_1[0x4a] = uVar8;
    param_1[0x49] = (long)param_2;
    local_88 = param_2;
    uStack_80 = uVar8;
                    /* try { // try from 005c3404 to 005c342f has its CatchHandler @ 005c3528 */
    if (((uVar1 != 0) &&
        (uVar8 = FUN_00521fd4(param_1[0x49],uVar1,(int)param_1[0x4a]), (uVar8 & 1) != 0)) &&
       ((param_1[0x46] == 0 || (lVar7 = FUN_003f5668(param_1[0x46],param_1 + 8), lVar7 == 0)))) {
      FUN_0033ef58(param_1 + 0x3c,param_1 + 8,param_1 + 8);
    }
    pbVar2 = (byte *)param_1[0xf];
    for (pbVar11 = (byte *)param_1[0xe]; pbVar11 != pbVar2; pbVar11 = pbVar11 + 0x18) {
      uVar8 = (ulong)(*pbVar11 >> 1);
      if ((*pbVar11 & 1) != 0) {
        uVar8 = *(ulong *)(pbVar11 + 8);
      }
      if (((uVar8 != 0) &&
          ((plVar4 = (long *)param_1[0x4c], plVar4 == (long *)0x0 ||
           (local_98 = uVar8, uVar8 = (**(code **)(*plVar4 + 0x30))(plVar4,&local_98),
           (uVar8 & 1) != 0)))) &&
         ((param_1[0x46] == 0 || (lVar7 = FUN_003f5668(param_1[0x46],pbVar11), lVar7 == 0)))) {
                    /* try { // try from 005c3438 to 005c349b has its CatchHandler @ 005c352c */
        FUN_0033ef58(param_1 + 0x3c,pbVar11,pbVar11);
      }
    }
                    /* try { // try from 005c34a4 to 005c34c3 has its CatchHandler @ 005c3528 */
    FUN_005c3718(param_1);
    FUN_005c446c(param_1);
    FUN_005c7be0(param_1);
    FUN_006c8994(param_1);
    uVar8 = (ulong)(*(byte *)(param_1 + 8) >> 1);
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      uVar8 = param_1[9];
    }
    if (uVar8 != 0) {
      *(undefined1 *)((long)param_1 + 0x59c) = 1;
    }
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_58) {
    uVar5 = FUN_005e3998(lVar10 + 800);
                    /* catch() { ... } // from try @ 005c3404 with catch @ 005c3528
                       catch() { ... } // from try @ 005c34a4 with catch @ 005c3528 */
                    /* catch() { ... } // from try @ 005c3438 with catch @ 005c352c */
    FUN_005ca458(unaff_x23 + 0xaa);
    FUN_005ca4dc(unaff_x23 + 0xa7);
    FUN_00521f7c(unaff_x23 + 0xa2);
    FUN_005ca564(unaff_x23 + 0x9a);
    FUN_005ca5d4(unaff_x23 + 0x94);
    FUN_00244694(unaff_x23 + 0x90);
    FUN_005ca62c(unaff_x23 + 0x88);
    FUN_005ca6ac(unaff_x23 + 0x86);
    pvVar6 = (void *)*unaff_x24;
    if (pvVar6 != (void *)0x0) {
      *(void **)(unaff_x19 + 0x4b0) = pvVar6;
      free(pvVar6);
    }
    FUN_005ca6fc(unaff_x23 + 0x7e);
    FUN_005ca6fc(unaff_x23 + 0x79);
    FUN_005ca6fc(unaff_x23 + 0x74);
    FUN_005ca6fc(unaff_x23 + 0x6f);
    FUN_00318630(unaff_x23 + 0x69);
    FUN_005ca754(unaff_x23 + 100);
    FUN_005ca7ac(unaff_x23 + 0x5f);
    FUN_005ca804(unaff_x23 + 0x5a);
    FUN_005ca7ac(unaff_x23 + 0x55);
    FUN_005ca754(unaff_x23 + 0x50);
    FUN_005ca754(unaff_x23 + 0x4b);
    FUN_005ca6fc(unaff_x23 + 0x46);
    FUN_005269c8(unaff_x23 + 0x41);
    FUN_005ca804(unaff_x23 + 0x3c);
    FUN_005265a4(unaff_x23 + 0x2a);
    FUN_002aa7cc(unaff_x23 + 0x27);
    FUN_002aa7cc(unaff_x23 + 0x24);
    FUN_005ca888(unaff_x23 + 0x21);
    FUN_005ca6fc(unaff_x23 + 0x1c);
    FUN_005ca7ac(unaff_x23 + 0x17);
    FUN_005ca93c(unaff_x23 + 0x12);
    pvVar6 = *(void **)(unaff_x19 + 0x108);
    if (pvVar6 != (void *)0x0) goto LAB_005c3698;
    pvVar6 = *(void **)(unaff_x19 + 0xf0);
    if (pvVar6 != (void *)0x0) goto LAB_005c36b0;
LAB_005c3640:
    pvVar6 = *(void **)(unaff_x19 + 0xd8);
    if (pvVar6 != (void *)0x0) goto LAB_005c36c8;
LAB_005c3648:
    pvVar6 = *(void **)(unaff_x19 + 0xc0);
    if (pvVar6 != (void *)0x0) goto LAB_005c36e0;
LAB_005c3650:
    pvVar6 = *(void **)(unaff_x19 + 0xa8);
    if (pvVar6 != (void *)0x0) goto LAB_005c36f8;
    do {
      pvVar6 = (void *)*unaff_x23;
      while( true ) {
        if (pvVar6 != (void *)0x0) {
          *(void **)(unaff_x19 + 0x98) = pvVar6;
          free(pvVar6);
        }
        FUN_00525af0(unaff_x19 + 0x40);
        FUN_002aa7cc();
        if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_005c3714;
        pvVar6 = (void *)FUN_0085cbfc(uVar5);
LAB_005c3698:
        *(void **)(unaff_x19 + 0x110) = pvVar6;
        free(pvVar6);
        pvVar6 = *(void **)(unaff_x19 + 0xf0);
        if (pvVar6 == (void *)0x0) goto LAB_005c3640;
LAB_005c36b0:
        *(void **)(unaff_x19 + 0xf8) = pvVar6;
        free(pvVar6);
        pvVar6 = *(void **)(unaff_x19 + 0xd8);
        if (pvVar6 == (void *)0x0) goto LAB_005c3648;
LAB_005c36c8:
        *(void **)(unaff_x19 + 0xe0) = pvVar6;
        free(pvVar6);
        pvVar6 = *(void **)(unaff_x19 + 0xc0);
        if (pvVar6 == (void *)0x0) goto LAB_005c3650;
LAB_005c36e0:
        *(void **)(unaff_x19 + 200) = pvVar6;
        free(pvVar6);
        pvVar6 = *(void **)(unaff_x19 + 0xa8);
        if (pvVar6 == (void *)0x0) break;
LAB_005c36f8:
        *(void **)(unaff_x19 + 0xb0) = pvVar6;
        free(pvVar6);
        pvVar6 = (void *)*unaff_x23;
      }
    } while( true );
  }
LAB_005c3714:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

