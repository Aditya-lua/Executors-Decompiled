// function: FUN_004d5e94
// address: 0x4d5e94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d5e94(long param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  undefined4 *puVar13;
  void *__dest;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  ushort uVar26;
  float fVar27;
  float fVar29;
  undefined8 uVar28;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  void *local_b0;
  
  lVar11 = tpidr_el0;
  lVar14 = *(long *)(lVar11 + 0x28);
  lVar21 = *(long *)(param_1 + 0x2b0);
  puVar22 = *(undefined4 **)(param_1 + 0x38);
  *(undefined1 *)(lVar21 + 0xb8) = 1;
  puVar13 = (undefined4 *)FUN_004d5cd8();
  lVar16 = DAT_008833b0;
  *(undefined1 *)((long)puVar13 + 0x5e) = *(undefined1 *)((long)puVar22 + 0x5e);
  if ((lVar16 != 0) && ((*(byte *)(lVar16 + 0x28a5) & 1) != 0)) {
    FUN_0049b298("[font] Texture #%03d: resize+repack %dx%d => Texture #%03d: %dx%d\n",*puVar22,
                 puVar22[9],puVar22[10],*puVar13,puVar13[9],puVar13[10]);
  }
  FUN_004d6394(param_1);
  uVar7 = *(uint *)(lVar21 + 0x70);
  if ((int)uVar7 < 1) {
    local_b0 = (void *)0x0;
  }
  else {
    uVar12 = uVar7;
    if (uVar7 < 9) {
      uVar12 = 8;
    }
                    /* try { // try from 004d5f5c to 004d5f5f has its CatchHandler @ 004d6354 */
    local_b0 = (void *)FUN_0049b3c4((ulong)uVar12 << 2);
    if (local_b0 == (void *)0x0) {
      local_b0 = (void *)0x0;
    }
    else if (*(void **)(lVar21 + 0x78) != (void *)0x0) {
      memcpy(local_b0,*(void **)(lVar21 + 0x78),(ulong)uVar7 << 2);
    }
  }
  uVar4 = *(undefined4 *)(lVar21 + 0x60);
  uVar5 = *(undefined4 *)(lVar21 + 100);
  lVar16 = *(long *)(lVar21 + 0x68);
  *(undefined8 *)(lVar21 + 0x60) = 0;
  *(undefined8 *)(lVar21 + 0x68) = 0;
  if (*(int *)(lVar21 + 0x70) != 0) {
    puVar24 = *(uint **)(lVar21 + 0x78);
    puVar3 = puVar24 + *(int *)(lVar21 + 0x70);
    do {
      if ((*puVar24 >> 0x1e & 1) != 0) {
        puVar1 = (ushort *)(lVar16 + ((long)((ulong)*puVar24 << 0x2c) >> 0x2c) * 8);
        if (puVar1[2] != 0 || puVar1[3] != 0) {
                    /* try { // try from 004d6010 to 004d601f has its CatchHandler @ 004d6360 */
          uVar12 = FUN_004d42bc(param_1,puVar1[2],puVar1[3],puVar24);
          if (uVar12 == 0xffffffff) {
            if ((DAT_008833b0 != 0) && ((*(byte *)(DAT_008833b0 + 0x28a5) & 1) != 0)) {
                    /* try { // try from 004d6234 to 004d623f has its CatchHandler @ 004d6344 */
              FUN_0049b298("[font] Texture #%03d: resize failed. Will grow.\n",*puVar13);
            }
            *(undefined1 *)((long)puVar13 + 0x5f) = 1;
            lVar17 = *(long *)(lVar21 + 0x68);
            *(undefined4 *)(lVar21 + 0x60) = uVar4;
            *(undefined4 *)(lVar21 + 100) = uVar5;
            *(long *)(lVar21 + 0x68) = lVar16;
            if (*(long *)(lVar21 + 0x78) != 0) {
              *(undefined8 *)(lVar21 + 0x70) = 0;
                    /* try { // try from 004d627c to 004d62bb has its CatchHandler @ 004d6348 */
              FUN_0049b670();
              *(undefined8 *)(lVar21 + 0x78) = 0;
            }
            iVar10 = *(int *)(lVar21 + 0x74);
            if (iVar10 < (int)uVar7) {
              if (iVar10 == 0) {
                uVar12 = 8;
              }
              else {
                uVar12 = iVar10 + iVar10 / 2;
              }
              if ((int)uVar12 <= (int)uVar7) {
                uVar12 = uVar7;
              }
              __dest = (void *)FUN_0049b3c4(-(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 |
                                            (ulong)uVar12 << 2);
              if (*(void **)(lVar21 + 0x78) != (void *)0x0) {
                memcpy(__dest,*(void **)(lVar21 + 0x78),(long)*(int *)(lVar21 + 0x70) << 2);
                    /* try { // try from 004d62dc to 004d62df has its CatchHandler @ 004d6348 */
                FUN_0049b670(*(undefined8 *)(lVar21 + 0x78));
              }
              *(void **)(lVar21 + 0x78) = __dest;
              *(uint *)(lVar21 + 0x70) = uVar7;
              *(uint *)(lVar21 + 0x74) = uVar12;
              if ((__dest != (void *)0x0) && (local_b0 != (void *)0x0)) {
                memcpy(__dest,local_b0,(long)(int)uVar7 << 2);
              }
            }
            else {
              *(uint *)(lVar21 + 0x70) = uVar7;
            }
            uVar28 = *(undefined8 *)(puVar22 + 9);
            uVar30 = NEON_fmov(0x3f800000,4);
            *(undefined4 **)(param_1 + 0x38) = puVar22;
            uVar6 = *(undefined8 *)(param_1 + 0x28);
            *(undefined4 **)(param_1 + 0x28) = puVar22;
            uVar28 = NEON_scvtf(uVar28,4);
            *(ulong *)(param_1 + 0x54) =
                 CONCAT44((float)((ulong)uVar30 >> 0x20) / (float)((ulong)uVar28 >> 0x20),
                          (float)uVar30 / (float)uVar28);
                    /* try { // try from 004d6324 to 004d633f has its CatchHandler @ 004d6348 */
            FUN_004d5a8c(param_1,uVar6,*(undefined8 *)(param_1 + 0x30),puVar22,
                         *(undefined8 *)(param_1 + 0x30));
            FUN_004d651c(param_1,param_2,param_3);
            goto LAB_004d61c8;
          }
          puVar2 = (ushort *)
                   (*(long *)(*(long *)(param_1 + 0x2b0) + 0x68) +
                   ((long)((ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x2b0) + 0x78) +
                                           (ulong)(uVar12 & 0x7ffff) * 4) << 0x2c) >> 0x2c) * 8);
          uVar12 = (uint)puVar2[3];
          if (puVar2[3] != 0) {
            uVar26 = *puVar1;
            uVar25 = (uint)puVar1[1];
            uVar8 = *puVar2;
            uVar23 = (uint)puVar2[1];
            uVar9 = puVar2[2];
            do {
              memcpy((void *)(*(long *)(puVar13 + 0xc) +
                             ((ulong)uVar8 + (long)(int)puVar13[9] * (long)(int)uVar23) *
                             (long)(int)puVar13[0xb]),
                     (void *)(*(long *)(puVar22 + 0xc) +
                             ((ulong)uVar26 + (long)(int)puVar22[9] * (long)(int)uVar25) *
                             (long)(int)puVar22[0xb]),
                     (long)(int)puVar13[0xb] * (long)(int)(uint)uVar9);
              uVar12 = uVar12 - 1;
              uVar25 = uVar25 + 1;
              uVar23 = uVar23 + 1;
            } while (uVar12 != 0);
          }
        }
      }
      puVar24 = puVar24 + 1;
    } while (puVar24 != puVar3);
  }
  uVar7 = *(uint *)(lVar21 + 0xc0);
  *(undefined4 *)(lVar21 + 0x9c) = 0;
  *(undefined4 *)(lVar21 + 0xa0) = 0;
  if (0 < (int)uVar7) {
    lVar17 = *(long *)(lVar21 + 0xd0);
    uVar12 = 0;
    do {
      lVar19 = *(long *)(lVar17 + (ulong)(uVar12 >> 5) * 8) + (ulong)(uVar12 & 0x1f) * 0x68;
      iVar10 = *(int *)(lVar19 + 0x30);
      if (iVar10 != 0) {
        lVar20 = (long)iVar10 * 0x2c;
        puVar24 = (uint *)(*(long *)(lVar19 + 0x38) + 0x28);
        do {
          if (*puVar24 != 0xffffffff) {
            puVar3 = (uint *)(*(long *)(*(long *)(param_1 + 0x2b0) + 0x68) +
                             ((long)((ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x2b0) + 0x78) +
                                                     ((ulong)*puVar24 & 0x7ffff) * 4) << 0x2c) >>
                             0x2c) * 8);
            uVar25 = *puVar3;
            uVar23 = puVar3[1];
            uVar26 = (ushort)(uVar25 >> 0x10);
            auVar31._6_2_ = 0;
            auVar31._0_6_ = CONCAT24(uVar26,uVar25) & 0xffff0000ffff;
            auVar31._8_4_ = (uVar23 & 0xffff) + (uVar25 & 0xffff);
            auVar31._12_4_ = (uVar23 >> 0x10) + (uint)uVar26;
            auVar31 = NEON_ucvtf(auVar31,4);
            fVar27 = (float)*(undefined8 *)(param_1 + 0x54);
            fVar29 = (float)((ulong)*(undefined8 *)(param_1 + 0x54) >> 0x20);
            *(ulong *)(puVar24 + -2) = CONCAT44(fVar29 * auVar31._12_4_,fVar27 * auVar31._8_4_);
            *(ulong *)(puVar24 + -4) = CONCAT44(fVar29 * auVar31._4_4_,fVar27 * auVar31._0_4_);
          }
          lVar20 = lVar20 + -0x2c;
          puVar24 = puVar24 + 0xb;
        } while (lVar20 != 0);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar7);
  }
                    /* try { // try from 004d616c to 004d617b has its CatchHandler @ 004d635c */
  FUN_004e1924(param_1);
  FUN_004f03b0(param_1);
  iVar10 = *(int *)(param_1 + 0x2a0);
  *(undefined1 *)(lVar21 + 0xb8) = 0;
  if (iVar10 != 0) {
    plVar15 = *(long **)(param_1 + 0x2a8);
    lVar21 = (long)iVar10 << 3;
    do {
      puVar18 = (undefined8 *)*plVar15;
      if (puVar18[2] == param_1) {
        *puVar18 = *(undefined8 *)(param_1 + 0x5c);
        puVar18[1] = param_1 + 0x88;
      }
      lVar21 = lVar21 + -8;
      plVar15 = plVar15 + 1;
    } while (lVar21 != 0);
  }
  lVar17 = lVar16;
LAB_004d61c8:
  if (local_b0 != (void *)0x0) {
                    /* try { // try from 004d61cc to 004d61d3 has its CatchHandler @ 004d6350 */
    FUN_0049b670(local_b0);
  }
  if (lVar17 != 0) {
                    /* try { // try from 004d61d8 to 004d61df has its CatchHandler @ 004d634c */
    FUN_0049b670(lVar17);
  }
  if (*(long *)(lVar11 + 0x28) != lVar14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

