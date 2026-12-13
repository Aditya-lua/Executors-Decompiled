// function: FUN_004aabf4
// address: 0x4aabf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004aabf4(long param_1,uint param_2)

{
  byte *pbVar1;
  void *__dest;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  uint uVar35;
  uint uVar36;
  long lVar37;
  undefined1 auVar38 [16];
  uint uStack_70;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar9 = DAT_008833b0;
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uVar22 = 0xbbe22926;
  uVar20 = 0;
  uVar25 = 0x4bee3988;
  uVar26 = 0x1238e50e;
  uVar29 = 0x93ad20e9;
  uVar30 = 0xc25665ba;
  uVar11 = 0x7b03ee4a;
  uVar32 = 0x754a8186;
  uVar12 = 0xf4dac623;
  uStack_6a = 0;
  uVar13 = 0x88;
  uVar14 = 0x6b206574;
  uVar15 = 0xdafd59eb;
  uVar35 = 0x79622d32;
  uVar16 = 0xfe5024f8;
  iVar31 = 10;
  uVar36 = 0x61707865;
  uVar33 = 0x3320646e;
  do {
    uVar20 = uVar20 ^ uVar36 + uVar22;
    uVar16 = uVar16 ^ uVar33 + uVar25;
    uVar15 = uVar15 ^ uVar35 + uVar26;
    uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar13 = uVar13 ^ uVar14 + uVar29;
    uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar30 = uVar3 + uVar30;
    iVar31 = iVar31 + -1;
    uVar11 = uVar4 + uVar11;
    uVar32 = uVar5 + uVar32;
    uVar20 = uVar30 ^ uVar22;
    uVar16 = uVar11 ^ uVar25;
    uVar15 = uVar32 ^ uVar26;
    uVar12 = uVar13 + uVar12;
    uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar20 = uVar12 ^ uVar29;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar36 = uVar6 + uVar36 + uVar22;
    uVar33 = uVar16 + uVar33 + uVar25;
    uVar35 = uVar15 + uVar35 + uVar26;
    uVar14 = uVar20 + uVar14 + uVar29;
    uVar3 = uVar36 ^ uVar3;
    uVar4 = uVar33 ^ uVar4;
    uVar5 = uVar35 ^ uVar5;
    uVar25 = uVar3 >> 0x18 | uVar3 << 8;
    uVar13 = uVar14 ^ uVar13;
    uVar26 = uVar4 >> 0x18 | uVar4 << 8;
    uVar29 = uVar5 >> 0x18 | uVar5 << 8;
    uVar13 = uVar13 >> 0x18 | uVar13 << 8;
    uVar30 = uVar25 + uVar30;
    uVar11 = uVar26 + uVar11;
    uVar32 = uVar29 + uVar32;
    uVar6 = uVar30 ^ uVar6;
    uVar16 = uVar11 ^ uVar16;
    uVar15 = uVar32 ^ uVar15;
    uVar12 = uVar13 + uVar12;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar20 = uVar12 ^ uVar20;
    uVar22 = uVar6 >> 0x19 | uVar6 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar36 = uVar16 + uVar36;
    uVar33 = uVar15 + uVar33;
    uVar35 = uVar20 + uVar35;
    uVar14 = uVar14 + uVar22;
    uVar13 = uVar13 ^ uVar36;
    uVar25 = uVar33 ^ uVar25;
    uVar26 = uVar35 ^ uVar26;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar29 = uVar14 ^ uVar29;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar32 = uVar13 + uVar32;
    uVar12 = uVar25 + uVar12;
    uVar30 = uVar26 + uVar30;
    uVar16 = uVar32 ^ uVar16;
    uVar11 = uVar29 + uVar11;
    uVar15 = uVar12 ^ uVar15;
    uVar20 = uVar30 ^ uVar20;
    uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar22 = uVar11 ^ uVar22;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar36 = uVar3 + uVar36;
    uVar33 = uVar4 + uVar33;
    uVar35 = uVar5 + uVar35;
    uVar14 = uVar22 + uVar14;
    uVar13 = uVar36 ^ uVar13;
    uVar25 = uVar33 ^ uVar25;
    uVar26 = uVar35 ^ uVar26;
    uVar13 = uVar13 >> 0x18 | uVar13 << 8;
    uVar29 = uVar14 ^ uVar29;
    uVar20 = uVar25 >> 0x18 | uVar25 << 8;
    uVar16 = uVar26 >> 0x18 | uVar26 << 8;
    uVar15 = uVar29 >> 0x18 | uVar29 << 8;
    uVar32 = uVar13 + uVar32;
    uVar12 = uVar20 + uVar12;
    uVar30 = uVar16 + uVar30;
    uVar3 = uVar32 ^ uVar3;
    uVar11 = uVar15 + uVar11;
    uVar4 = uVar12 ^ uVar4;
    uVar5 = uVar30 ^ uVar5;
    uVar25 = uVar3 >> 0x19 | uVar3 << 7;
    uVar22 = uVar11 ^ uVar22;
    uVar26 = uVar4 >> 0x19 | uVar4 << 7;
    uVar29 = uVar5 >> 0x19 | uVar5 << 7;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
  } while (iVar31 != 0);
  iVar31 = uVar36 + 0x61707865;
  auVar38[4] = (char)iVar31;
  auVar38._0_4_ = iVar31;
  auVar38[5] = (char)((uint)iVar31 >> 8);
  auVar38[6] = (char)((uint)iVar31 >> 0x10);
  auVar38[7] = (char)((uint)iVar31 >> 0x18);
  auVar38._8_4_ = iVar31;
  auVar38._12_4_ = iVar31;
  auVar38 = NEON_ushl(auVar38,ZEXT816(0xffffffe8fffffff0),4);
  bStack_6c = (byte)(uVar33 + 0x646e) ^ 0x53;
  bStack_6b = (byte)(uVar33 + 0x646e >> 8) ^ 0xdf;
  uStack_70 = CONCAT13(auVar38[4],CONCAT12(auVar38[0],(short)iVar31)) ^ 0x2fc53090;
  if ((((param_2 >> 1 & 1) != 0) && (*(long *)(DAT_008833b0 + 0x2020) != param_1)) &&
     (0 < (int)*(uint *)(DAT_008833b0 + 0x1fd8))) {
    lVar17 = *(long *)(DAT_008833b0 + 0x1fe0);
    lVar37 = (ulong)*(uint *)(DAT_008833b0 + 0x1fd8) * 0x38;
    if (param_1 == 0) {
      plVar18 = (long *)(lVar17 + 8);
      do {
        lVar34 = *plVar18;
        if (((lVar34 != 0) && ((*(byte *)(lVar34 + 0x17) >> 3 & 1) != 0)) &&
           (((*(byte *)(lVar34 + 0xcc) & 1) != 0 || ((*(byte *)(lVar34 + 0xcd) & 1) != 0))))
        goto LAB_004ab82c;
        lVar37 = lVar37 + -0x38;
        plVar18 = plVar18 + 7;
      } while (lVar37 != 0);
    }
    else {
      lVar37 = lVar17 + lVar37;
      do {
        lVar34 = *(long *)(lVar17 + 8);
        if (((lVar34 != 0) && ((*(byte *)(lVar34 + 0x17) >> 3 & 1) != 0)) &&
           ((((*(byte *)(lVar34 + 0xcc) & 1) != 0 || (*(char *)(lVar34 + 0xcd) == '\x01')) &&
            (*(long *)(param_1 + 0x3c0) != lVar34)))) {
          lVar23 = param_1;
          while (lVar23 != lVar34) {
            lVar23 = *(long *)(lVar23 + 0x3b8);
            if (lVar23 == 0) goto LAB_004ab82c;
          }
        }
        lVar17 = lVar17 + 0x38;
      } while (lVar17 != lVar37);
    }
  }
  pbVar1 = (byte *)(DAT_008833b0 + 0x1544);
  if (((param_1 == 0) || ((param_2 & 1) == 0)) ||
     ((lVar17 = *(long *)(param_1 + 1000), lVar17 == 0 || ((*(byte *)(lVar17 + 0xcd) & 1) == 0)))) {
    lVar17 = param_1;
  }
  if (*(long *)(DAT_008833b0 + 0x2020) != lVar17) {
    FUN_004bf430(lVar17);
    if (lVar17 == 0) {
      uVar8 = 0;
      *(undefined4 *)(lVar9 + 0x201c) = 0;
    }
    else {
      if (*(char *)(lVar9 + 0x2019) == '\x01') {
        *(undefined1 *)(lVar9 + 0x201a) = 1;
      }
      uVar8 = *(undefined4 *)(lVar17 + 0x428);
      *(undefined4 *)(lVar9 + 0x201c) = *(undefined4 *)(lVar17 + 0x3f0);
    }
    *(undefined4 *)(lVar9 + 0x202c) = 0;
    FUN_004bf260(uVar8);
    *(undefined1 *)(lVar9 + 0x201b) = 0;
    *(undefined8 *)(lVar9 + 0x2078) = 0xffffffffffffffff;
    FUN_004abe04(lVar17,0);
  }
  if (lVar17 == 0) {
    lVar37 = 0;
    iVar31 = *(int *)(lVar9 + 0x1534);
  }
  else {
    lVar37 = *(long *)(lVar17 + 0x3c0);
    iVar31 = *(int *)(lVar9 + 0x1534);
  }
  if ((((iVar31 != 0) && (*(long *)(lVar9 + 0x1560) != 0)) &&
      (*(long *)(*(long *)(lVar9 + 0x1560) + 0x3c0) != lVar37)) && ((*pbVar1 & 1) == 0)) {
    FUN_004a5e50(0,0);
  }
  lVar9 = DAT_008833b0;
  if (lVar17 != 0) {
    lVar34 = *(long *)(DAT_008833b0 + 0x1478);
    if (*(long *)(lVar34 + (long)*(int *)(DAT_008833b0 + 0x1470) * 8 + -8) != lVar37) {
      lVar21 = (long)*(int *)(DAT_008833b0 + 0x1470) + -1;
      lVar23 = lVar21;
      if ((int)*(short *)(lVar37 + 0xe2) < (int)lVar21) {
        lVar27 = (long)(int)*(short *)(lVar37 + 0xe2);
        lVar23 = (long)(int)lVar21;
        lVar28 = lVar23 - lVar27;
        plVar18 = (long *)(lVar34 + lVar27 * 8);
        do {
          lVar27 = plVar18[1];
          lVar28 = lVar28 + -1;
          sVar2 = *(short *)(lVar27 + 0xe2);
          *plVar18 = lVar27;
          *(short *)(lVar27 + 0xe2) = sVar2 + -1;
          plVar18 = plVar18 + 1;
        } while (lVar28 != 0);
      }
      *(long *)(lVar34 + lVar23 * 8) = lVar37;
      *(short *)(lVar37 + 0xe2) = (short)lVar21;
    }
    if (((*(uint *)(lVar37 + 0x14) | *(uint *)(lVar17 + 0x14)) >> 0xd & 1) == 0) {
      lVar17 = *(long *)(lVar9 + 0x1468);
      iVar31 = *(int *)(lVar9 + 0x1460);
      lVar34 = *(long *)(lVar17 + (long)iVar31 * 8 + -8);
      if (((lVar34 != lVar37) && (1 < iVar31)) && (*(long *)(lVar34 + 0x3c0) != lVar37)) {
        uVar24 = (ulong)(iVar31 - 1);
        uVar19 = 1;
        do {
          uVar32 = (int)uVar24 - 1;
          uVar24 = (ulong)uVar32;
          if (*(long *)(lVar17 + uVar24 * 8) == lVar37) {
            __dest = (void *)(lVar17 + uVar24 * 8);
            memmove(__dest,(void *)((long)__dest + 8),
                    -(uVar19 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3);
            *(long *)(*(long *)(lVar9 + 0x1468) + (long)*(int *)(lVar9 + 0x1460) * 8 + -8) = lVar37;
            break;
          }
          uVar19 = (ulong)((int)uVar19 + 1);
        } while (0 < (int)uVar32);
      }
    }
  }
LAB_004abad4:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_004ab82c:
  if ((*(byte *)(DAT_008833b0 + 0x28a4) >> 2 & 1) != 0) {
    if (param_1 == 0) {
      puVar10 = &uStack_70;
    }
    else {
      puVar10 = *(uint **)(param_1 + 8);
    }
    FUN_0049b298("[focus] FocusWindow(\"%s\", UnlessBelowModal): prevented by \"%s\".\n",puVar10,
                 *(undefined8 *)(lVar34 + 8));
  }
  if (((param_1 != 0) && (param_1 == *(long *)(param_1 + 0x3c0))) &&
     ((*(byte *)(param_1 + 0x15) >> 5 & 1) == 0)) {
    FUN_004c8fa8(param_1,lVar34);
  }
  uVar32 = *(uint *)(DAT_008833b0 + 0x1fd8);
  if (0 < (int)uVar32) {
    uVar19 = (ulong)uVar32 + 1;
    plVar18 = (long *)(*(long *)(DAT_008833b0 + 0x1fe0) + (ulong)uVar32 * 0x38 + -0x30);
    do {
      lVar9 = *plVar18;
      if ((lVar9 != 0) && ((*(byte *)(lVar9 + 0x17) >> 3 & 1) != 0)) goto LAB_004abacc;
      uVar19 = uVar19 - 1;
      plVar18 = plVar18 + -7;
    } while (1 < uVar19);
  }
  lVar9 = 0;
LAB_004abacc:
  FUN_004abe04(lVar9,0);
  goto LAB_004abad4;
}

