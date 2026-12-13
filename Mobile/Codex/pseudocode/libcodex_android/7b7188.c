// function: FUN_007b7188
// address: 0x7b7188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007b7188(long *param_1,int param_2,undefined8 param_3)

{
  void *pvVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 *puVar9;
  uint uVar10;
  ulong *puVar11;
  size_t sVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  void *pvVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 auVar35 [16];
  byte local_d0;
  undefined1 auStack_cf [7];
  ulong local_c8;
  undefined1 *local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  size_t sStack_98;
  void *local_90;
  uint local_80;
  ushort local_7c;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if (param_2 == -1) {
LAB_007b76a8:
    uVar29 = 0;
    lVar23 = *(long *)param_1[3];
    uVar22 = ((long *)param_1[3])[1] - lVar23 >> 2;
    do {
      uVar17 = 0;
      uVar16 = 0x17;
      uVar18 = 0x6b206574;
      uVar24 = 0x2b47b627;
      uVar27 = 0x79622d32;
      uVar25 = 0xe98a7e59;
      uVar19 = 0x3320646e;
      iVar15 = 10;
      uVar10 = 0x61707865;
      uVar32 = 0xbbe22926;
      uVar28 = 0xc25665ba;
      uVar30 = 0x4bee3988;
      uVar31 = 0x754a8186;
      uVar34 = 0x7b03ee4a;
      uVar21 = 0x93ad20e9;
      uVar33 = 0xf4dac623;
      uVar14 = 0x1238e50e;
      do {
        uVar17 = uVar17 ^ uVar10 + uVar32;
        uVar25 = uVar25 ^ uVar19 + uVar30;
        uVar24 = uVar24 ^ uVar27 + uVar14;
        uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar16 = uVar16 ^ uVar18 + uVar21;
        uVar5 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar6 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar28 = uVar4 + uVar28;
        iVar15 = iVar15 + -1;
        uVar34 = uVar5 + uVar34;
        uVar31 = uVar6 + uVar31;
        uVar17 = uVar28 ^ uVar32;
        uVar25 = uVar34 ^ uVar30;
        uVar33 = uVar16 + uVar33;
        uVar24 = uVar31 ^ uVar14;
        uVar7 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar17 = uVar33 ^ uVar21;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar10 = uVar7 + uVar10 + uVar32;
        uVar19 = uVar25 + uVar19 + uVar30;
        uVar27 = uVar24 + uVar27 + uVar14;
        uVar18 = uVar17 + uVar18 + uVar21;
        uVar4 = uVar10 ^ uVar4;
        uVar5 = uVar19 ^ uVar5;
        uVar6 = uVar27 ^ uVar6;
        uVar30 = uVar4 >> 0x18 | uVar4 << 8;
        uVar16 = uVar18 ^ uVar16;
        uVar14 = uVar5 >> 0x18 | uVar5 << 8;
        uVar21 = uVar6 >> 0x18 | uVar6 << 8;
        uVar16 = uVar16 >> 0x18 | uVar16 << 8;
        uVar28 = uVar30 + uVar28;
        uVar34 = uVar14 + uVar34;
        uVar31 = uVar21 + uVar31;
        uVar7 = uVar28 ^ uVar7;
        uVar25 = uVar34 ^ uVar25;
        uVar33 = uVar16 + uVar33;
        uVar24 = uVar31 ^ uVar24;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        uVar17 = uVar33 ^ uVar17;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar32 = uVar7 >> 0x19 | uVar7 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar10 = uVar25 + uVar10;
        uVar19 = uVar24 + uVar19;
        uVar27 = uVar17 + uVar27;
        uVar18 = uVar18 + uVar32;
        uVar16 = uVar16 ^ uVar10;
        uVar30 = uVar19 ^ uVar30;
        uVar14 = uVar27 ^ uVar14;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar21 = uVar18 ^ uVar21;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar31 = uVar16 + uVar31;
        uVar33 = uVar30 + uVar33;
        uVar28 = uVar14 + uVar28;
        uVar25 = uVar31 ^ uVar25;
        uVar34 = uVar21 + uVar34;
        uVar24 = uVar33 ^ uVar24;
        uVar17 = uVar28 ^ uVar17;
        uVar4 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar32 = uVar34 ^ uVar32;
        uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar10 = uVar4 + uVar10;
        uVar19 = uVar5 + uVar19;
        uVar27 = uVar6 + uVar27;
        uVar18 = uVar32 + uVar18;
        uVar16 = uVar10 ^ uVar16;
        uVar30 = uVar19 ^ uVar30;
        uVar14 = uVar27 ^ uVar14;
        uVar16 = uVar16 >> 0x18 | uVar16 << 8;
        uVar21 = uVar18 ^ uVar21;
        uVar17 = uVar30 >> 0x18 | uVar30 << 8;
        uVar25 = uVar14 >> 0x18 | uVar14 << 8;
        uVar24 = uVar21 >> 0x18 | uVar21 << 8;
        uVar31 = uVar16 + uVar31;
        uVar33 = uVar17 + uVar33;
        uVar28 = uVar25 + uVar28;
        uVar4 = uVar31 ^ uVar4;
        uVar34 = uVar24 + uVar34;
        uVar5 = uVar33 ^ uVar5;
        uVar6 = uVar28 ^ uVar6;
        uVar30 = uVar4 >> 0x19 | uVar4 << 7;
        uVar32 = uVar34 ^ uVar32;
        uVar14 = uVar5 >> 0x19 | uVar5 << 7;
        uVar21 = uVar6 >> 0x19 | uVar6 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      } while (iVar15 != 0);
      iVar15 = uVar10 + 0x61707865;
      auVar35[4] = (char)iVar15;
      auVar35._0_4_ = iVar15;
      auVar35[5] = (char)((uint)iVar15 >> 8);
      auVar35[6] = (char)((uint)iVar15 >> 0x10);
      auVar35[7] = (char)((uint)iVar15 >> 0x18);
      auVar35._8_4_ = iVar15;
      auVar35._12_4_ = iVar15;
      auVar35 = NEON_ushl(auVar35,ZEXT816(0xffffffe8fffffff0),4);
      local_7c = (ushort)(byte)((char)uVar19 + 0x6eU ^ 0x95);
      local_80 = CONCAT13(auVar35[4],CONCAT12(auVar35[0],(short)iVar15)) ^ 0xa8c9460a;
      if (uVar29 == uVar22) {
        sVar12 = strlen((char *)&local_80);
        if (0xfffffffffffffff7 < sVar12) goto LAB_007b8618;
        if (sVar12 < 0x17) {
          pvVar26 = (void *)((ulong)&local_a0 | 1);
          local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar12 << 1));
          if (sVar12 != 0) goto LAB_007b8328;
        }
        else {
          uVar29 = 0x19;
          if ((sVar12 | 7) != 0x17) {
            uVar29 = (sVar12 | 7) + 1;
          }
          pvVar26 = (void *)FUN_00860984(uVar29);
          local_a0 = uVar29 | 1;
          sStack_98 = sVar12;
          local_90 = pvVar26;
LAB_007b8328:
          memcpy(pvVar26,&local_80,sVar12);
        }
        *(undefined1 *)((long)pvVar26 + sVar12) = 0;
                    /* try { // try from 007b833c to 007b8347 has its CatchHandler @ 007b86f4 */
        FUN_005dafcc(param_3,&local_a0);
        goto LAB_007b8598;
      }
      if (*(int *)(lVar23 + uVar29 * 4) == param_2) goto LAB_007b8258;
      uVar29 = uVar29 + 1;
    } while( true );
  }
  puVar20 = (undefined8 *)*param_1;
  uVar29 = (ulong)param_2;
  if (((*(ulong *)(*(long *)*puVar20 + (uVar29 >> 6) * 8) >> (uVar29 & 0x3f) & 1) == 0) ||
     ((*(char *)puVar20[1] == '\x01' && (param_2 == *(int *)puVar20[2])))) goto LAB_007b76a8;
  lVar23 = param_1[1];
  bVar3 = *(byte *)(lVar23 + 8);
  sVar12 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar12 = *(size_t *)(lVar23 + 0x10);
  }
  uVar22 = sVar12 + 3;
  if (0xfffffffffffffff7 < uVar22) goto LAB_007b8634;
  if (uVar22 < 0x17) {
    local_b0 = 0;
    pvVar26 = (void *)((ulong)&local_b8 | 1);
    local_a8 = (void *)0x0;
    local_b8 = (ulong)(byte)((int)uVar22 << 1);
    if (sVar12 != 0) goto LAB_007b8374;
  }
  else {
    uVar2 = 0x19;
    if ((uVar22 | 7) != 0x17) {
      uVar2 = (uVar22 | 7) + 1;
    }
    pvVar26 = (void *)FUN_00860984(uVar2);
    local_b8 = uVar2 | 1;
    local_b0 = uVar22;
    local_a8 = pvVar26;
LAB_007b8374:
    pvVar1 = (void *)(lVar23 + 9);
    if ((bVar3 & 1) != 0) {
      pvVar1 = *(void **)(lVar23 + 0x18);
    }
    memmove(pvVar26,pvVar1,sVar12);
  }
  *(undefined4 *)((long)pvVar26 + sVar12) = 0x203d20;
                    /* try { // try from 007b83a8 to 007b83b3 has its CatchHandler @ 007b86d8 */
  FUN_0081cfb0(&local_d0,*(undefined4 *)(*(long *)param_1[2] + uVar29 * 4));
  if ((local_d0 & 1) == 0) {
    local_c8 = (ulong)(local_d0 >> 1);
    puVar9 = auStack_cf;
  }
  else {
    puVar9 = local_c0;
  }
                    /* try { // try from 007b83cc to 007b83d3 has its CatchHandler @ 007b86b0 */
  puVar11 = (ulong *)FUN_0081c200(&local_b8,puVar9,local_c8);
  local_90 = (void *)puVar11[2];
  sStack_98 = puVar11[1];
  local_a0 = *puVar11;
  puVar11[1] = 0;
  puVar11[2] = 0;
  *puVar11 = 0;
                    /* try { // try from 007b83ec to 007b83f7 has its CatchHandler @ 007b8674 */
  FUN_005dafcc(param_3,&local_a0);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  pvVar26 = local_a8;
  if ((local_d0 & 1) != 0) {
    free(local_c0);
    pvVar26 = local_a8;
  }
  local_a8 = pvVar26;
  if ((local_b8 & 1) != 0) {
LAB_007b85a8:
    free(pvVar26);
  }
LAB_007b85b0:
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
  goto LAB_007b872c;
LAB_007b8258:
  if (uVar22 < 2) {
LAB_007b851c:
    sVar12 = strlen((char *)&local_80);
    if (sVar12 < 0xfffffffffffffff8) {
      if (sVar12 < 0x17) {
        pvVar26 = (void *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar12 << 1));
        if (sVar12 != 0) goto LAB_007b8578;
      }
      else {
        uVar29 = 0x19;
        if ((sVar12 | 7) != 0x17) {
          uVar29 = (sVar12 | 7) + 1;
        }
        pvVar26 = (void *)FUN_00860984(uVar29);
        local_a0 = uVar29 | 1;
        sStack_98 = sVar12;
        local_90 = pvVar26;
LAB_007b8578:
        memcpy(pvVar26,&local_80,sVar12);
      }
      *(undefined1 *)((long)pvVar26 + sVar12) = 0;
                    /* try { // try from 007b858c to 007b8597 has its CatchHandler @ 007b86f0 */
      FUN_005dafcc(param_3,&local_a0);
LAB_007b8598:
      if ((local_a0 & 1) != 0) {
        pvVar26 = local_90;
        goto LAB_007b85a8;
      }
      goto LAB_007b85b0;
    }
LAB_007b8618:
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007b872c;
    FUN_001f3b50(&local_a0);
  }
  else {
    lVar23 = param_1[4];
    bVar3 = *(byte *)(lVar23 + 8);
    sVar12 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar12 = *(size_t *)(lVar23 + 0x10);
    }
    uVar22 = sVar12 + 3;
    if (uVar22 < 0xfffffffffffffff8) {
      if (uVar22 < 0x17) {
        local_b0 = 0;
        pvVar26 = (void *)((ulong)&local_b8 | 1);
        local_a8 = (void *)0x0;
        local_b8 = (ulong)(byte)((int)uVar22 << 1);
        if (sVar12 != 0) goto LAB_007b8478;
      }
      else {
        uVar2 = 0x19;
        if ((uVar22 | 7) != 0x17) {
          uVar2 = (uVar22 | 7) + 1;
        }
        pvVar26 = (void *)FUN_00860984(uVar2);
        local_b8 = uVar2 | 1;
        local_b0 = uVar22;
        local_a8 = pvVar26;
LAB_007b8478:
        pvVar1 = (void *)(lVar23 + 9);
        if ((bVar3 & 1) != 0) {
          pvVar1 = *(void **)(lVar23 + 0x18);
        }
        memmove(pvVar26,pvVar1,sVar12);
      }
      *(undefined4 *)((long)pvVar26 + sVar12) = 0x203d20;
                    /* try { // try from 007b84a0 to 007b84af has its CatchHandler @ 007b8664 */
      FUN_0081d3b8(&local_d0,uVar29 + 1);
      if ((local_d0 & 1) == 0) {
        local_c8 = (ulong)(local_d0 >> 1);
        puVar9 = auStack_cf;
      }
      else {
        puVar9 = local_c0;
      }
                    /* try { // try from 007b84c8 to 007b84cf has its CatchHandler @ 007b8654 */
      puVar11 = (ulong *)FUN_0081c200(&local_b8,puVar9,local_c8);
      local_90 = (void *)puVar11[2];
      sStack_98 = puVar11[1];
      local_a0 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
                    /* try { // try from 007b84e8 to 007b84f3 has its CatchHandler @ 007b8650 */
      FUN_005dafcc(param_3,&local_a0);
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_b8 & 1) != 0) {
        free(local_a8);
      }
      goto LAB_007b851c;
    }
  }
LAB_007b8634:
  if (*(long *)(lVar8 + 0x28) == local_70) {
    uVar13 = FUN_001f3b50(&local_b8);
                    /* catch() { ... } // from try @ 007b84e8 with catch @ 007b8650 */
                    /* catch() { ... } // from try @ 007b83ec with catch @ 007b8674 */
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if (*(long *)(lVar8 + 0x28) == local_70) {
      FUN_0085cbfc(uVar13);
    }
  }
LAB_007b872c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

