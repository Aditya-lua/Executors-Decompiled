// function: FUN_007da9fc
// address: 0x7da9fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007da9fc(undefined8 *param_1,long *param_2,ulong param_3,ulong param_4)

{
  void *__src;
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  long lVar8;
  uint uVar9;
  int *piVar10;
  long lVar11;
  size_t sVar12;
  void *pvVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  int iVar22;
  ulong uVar23;
  ulong *puVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  char *pcVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  void *pvVar37;
  uint *puVar38;
  undefined1 auVar39 [16];
  byte local_118 [16];
  void *local_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  size_t sStack_b8;
  void *local_b0;
  byte local_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined5 uStack_9d;
  undefined8 uStack_98;
  void *local_90;
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  lVar1 = *(long *)(param_2[2] + 0x80);
  if ((((param_3 & 0xffffffff) <
        (ulong)((*(long *)(param_2[2] + 0x88) - lVar1 >> 4) * -0x71c71c71c71c71c7)) &&
      (param_4 < *(ulong *)(param_2[3] + 0x50))) &&
     (piVar10 = (int *)(lVar1 + (param_3 & 0xffffffff) * 0x90), *piVar10 == 5)) {
    puVar38 = *(uint **)(piVar10 + 0x10);
    puVar2 = *(uint **)(piVar10 + 0x12);
    if (puVar38 != puVar2) {
      uStack_9e = 0;
      local_a0 = 2;
      uStack_9f = 0x7b;
      pvVar37 = (void *)((ulong)&local_e0 | 1);
      bVar21 = true;
      do {
        if (-1 < (int)puVar38[1]) {
          lVar11 = *param_2;
          lVar1 = param_2[4];
          pcVar28 = *(char **)(*(long *)(lVar11 + 8) + 0x80);
          if (((pcVar28 == (char *)0x0) ||
              (sVar7 = *(short *)(lVar11 + 0xda) + -1, *(short *)(lVar11 + 0xda) = sVar7, sVar7 != 0
              )) || (*(undefined2 *)(lVar11 + 0xda) = 0x100, *pcVar28 != '\x01')) {
            if ((*(byte *)(lVar11 + 0xd8) & 1) == 0) {
              uVar29 = *(ulong *)(*(long *)(lVar11 + 8) + 0x60);
              uVar26 = *(ulong *)(lVar11 + 0xd0);
              uVar23 = 0;
              if (uVar26 <= uVar29) {
                uVar23 = uVar29 - uVar26;
              }
              if (0xf < uVar23) {
                *(ulong *)(lVar11 + 0xd0) = uVar26 + 0x10;
                if (!bVar21) {
                    /* try { // try from 007db924 to 007db937 has its CatchHandler @ 007dbf90 */
                  FUN_0081c200(&local_a0,&DAT_0014cf5b,2);
                }
                lVar1 = *(long *)(param_2[2] + 0x80);
                if (((ulong)*puVar38 <
                     (ulong)((*(long *)(param_2[2] + 0x88) - lVar1 >> 4) * -0x71c71c71c71c71c7)) &&
                   (piVar10 = (int *)(lVar1 + (ulong)*puVar38 * 0x90), *piVar10 == 3)) {
                  uVar23 = (ulong)(uint)piVar10[0xe];
                  lVar1 = *(long *)(param_2[1] + 8);
                  if ((ulong)((*(long *)(param_2[1] + 0x10) - lVar1 >> 3) * -0x5555555555555555) <=
                      uVar23) goto LAB_007db9b8;
                  puVar24 = (ulong *)(lVar1 + uVar23 * 0x18);
                  if ((*puVar24 & 1) == 0) {
                    local_b0 = (void *)puVar24[2];
                    sStack_b8 = puVar24[1];
                    local_c0 = *puVar24;
                  }
                  else {
                    /* try { // try from 007dbeb8 to 007dbebf has its CatchHandler @ 007dbf74 */
                    FUN_0024a7cc(&local_c0,puVar24[2],puVar24[1]);
                  }
                }
                else {
LAB_007db9b8:
                  local_c0 = 0;
                  sStack_b8 = 0;
                  local_b0 = (void *)0x0;
                }
                sVar12 = local_c0 >> 1 & 0x7f;
                if ((local_c0 & 1) != 0) {
                  sVar12 = sStack_b8;
                }
                if (sVar12 == 0) {
LAB_007dba34:
                    /* try { // try from 007dba38 to 007dba4b has its CatchHandler @ 007dc020 */
                  FUN_007d5498(local_118,param_2,*puVar38,param_4 + 1);
                    /* try { // try from 007dba4c to 007dba63 has its CatchHandler @ 007dc008 */
                  puVar24 = (ulong *)FUN_0081bf60(local_118,0,&DAT_0014f685,1);
                  local_f0 = (void *)puVar24[2];
                  uStack_f8 = puVar24[1];
                  local_100 = *puVar24;
                  puVar24[1] = 0;
                  puVar24[2] = 0;
                  *puVar24 = 0;
                  uVar25 = 0;
                  uVar27 = 0x39;
                  uVar30 = 0x6b206574;
                  uVar31 = 0xbfa5cf6a;
                  uVar33 = 0x79622d32;
                  uVar32 = 0xc5113034;
                  uVar16 = 0x3320646e;
                  iVar22 = 10;
                  uVar20 = 0x61707865;
                  local_7c = 0;
                  uVar35 = 0xbbe22926;
                  uVar36 = 0x4bee3988;
                  uVar18 = 0x7b03ee4a;
                  uVar17 = 0x1238e50e;
                  uVar15 = 0xf4dac623;
                  uVar9 = 0x754a8186;
                  uVar34 = 0xc25665ba;
                  uVar19 = 0x93ad20e9;
                  do {
                    uVar25 = uVar25 ^ uVar20 + uVar35;
                    uVar32 = uVar32 ^ uVar16 + uVar36;
                    uVar31 = uVar31 ^ uVar33 + uVar17;
                    uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
                    uVar27 = uVar27 ^ uVar30 + uVar19;
                    uVar4 = uVar32 >> 0x10 | uVar32 << 0x10;
                    uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
                    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                    uVar34 = uVar3 + uVar34;
                    iVar22 = iVar22 + -1;
                    uVar18 = uVar4 + uVar18;
                    uVar9 = uVar5 + uVar9;
                    uVar25 = uVar34 ^ uVar35;
                    uVar32 = uVar18 ^ uVar36;
                    uVar31 = uVar9 ^ uVar17;
                    uVar15 = uVar27 + uVar15;
                    uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
                    uVar25 = uVar15 ^ uVar19;
                    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
                    uVar20 = uVar6 + uVar20 + uVar35;
                    uVar33 = uVar31 + uVar33 + uVar17;
                    uVar16 = uVar32 + uVar16 + uVar36;
                    uVar30 = uVar25 + uVar30 + uVar19;
                    uVar3 = uVar20 ^ uVar3;
                    uVar5 = uVar33 ^ uVar5;
                    uVar4 = uVar16 ^ uVar4;
                    uVar17 = uVar3 >> 0x18 | uVar3 << 8;
                    uVar27 = uVar30 ^ uVar27;
                    uVar19 = uVar5 >> 0x18 | uVar5 << 8;
                    uVar36 = uVar4 >> 0x18 | uVar4 << 8;
                    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                    uVar34 = uVar17 + uVar34;
                    uVar9 = uVar19 + uVar9;
                    uVar18 = uVar36 + uVar18;
                    uVar6 = uVar34 ^ uVar6;
                    uVar31 = uVar9 ^ uVar31;
                    uVar15 = uVar27 + uVar15;
                    uVar32 = uVar18 ^ uVar32;
                    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                    uVar25 = uVar15 ^ uVar25;
                    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
                    uVar35 = uVar6 >> 0x19 | uVar6 << 7;
                    uVar20 = uVar32 + uVar20;
                    uVar16 = uVar31 + uVar16;
                    uVar33 = uVar25 + uVar33;
                    uVar30 = uVar30 + uVar35;
                    uVar27 = uVar27 ^ uVar20;
                    uVar36 = uVar33 ^ uVar36;
                    uVar17 = uVar16 ^ uVar17;
                    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                    uVar19 = uVar30 ^ uVar19;
                    uVar3 = uVar36 >> 0x10 | uVar36 << 0x10;
                    uVar36 = uVar17 >> 0x10 | uVar17 << 0x10;
                    uVar17 = uVar19 >> 0x10 | uVar19 << 0x10;
                    uVar9 = uVar27 + uVar9;
                    uVar34 = uVar3 + uVar34;
                    uVar15 = uVar36 + uVar15;
                    uVar32 = uVar9 ^ uVar32;
                    uVar25 = uVar34 ^ uVar25;
                    uVar18 = uVar17 + uVar18;
                    uVar31 = uVar15 ^ uVar31;
                    uVar19 = uVar32 >> 0x14 | uVar32 << 0xc;
                    uVar35 = uVar18 ^ uVar35;
                    uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
                    uVar4 = uVar25 >> 0x14 | uVar25 << 0xc;
                    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                    uVar20 = uVar19 + uVar20;
                    uVar16 = uVar5 + uVar16;
                    uVar33 = uVar4 + uVar33;
                    uVar30 = uVar35 + uVar30;
                    uVar27 = uVar20 ^ uVar27;
                    uVar36 = uVar16 ^ uVar36;
                    uVar3 = uVar33 ^ uVar3;
                    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
                    uVar17 = uVar30 ^ uVar17;
                    uVar25 = uVar36 >> 0x18 | uVar36 << 8;
                    uVar32 = uVar3 >> 0x18 | uVar3 << 8;
                    uVar31 = uVar17 >> 0x18 | uVar17 << 8;
                    uVar9 = uVar27 + uVar9;
                    uVar15 = uVar25 + uVar15;
                    uVar34 = uVar32 + uVar34;
                    uVar19 = uVar9 ^ uVar19;
                    uVar18 = uVar31 + uVar18;
                    uVar5 = uVar15 ^ uVar5;
                    uVar4 = uVar34 ^ uVar4;
                    uVar36 = uVar19 >> 0x19 | uVar19 << 7;
                    uVar35 = uVar18 ^ uVar35;
                    uVar17 = uVar5 >> 0x19 | uVar5 << 7;
                    uVar19 = uVar4 >> 0x19 | uVar4 << 7;
                    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                  } while (iVar22 != 0);
                  iVar22 = uVar20 + 0x61707865;
                  auVar39[4] = (char)iVar22;
                  auVar39._0_4_ = iVar22;
                  auVar39[5] = (char)((uint)iVar22 >> 8);
                  auVar39[6] = (char)((uint)iVar22 >> 0x10);
                  auVar39[7] = (char)((uint)iVar22 >> 0x18);
                  auVar39._8_4_ = iVar22;
                  auVar39._12_4_ = iVar22;
                  auVar39 = NEON_ushl(auVar39,ZEXT816(0xffffffe8fffffff0),4);
                  local_80 = CONCAT13(auVar39[4],CONCAT12(auVar39[0],(short)iVar22)) ^ 0xa5623a4c;
                  sVar12 = strlen((char *)&local_80);
                    /* try { // try from 007dbcb0 to 007dbcbb has its CatchHandler @ 007dbfe0 */
                  puVar24 = (ulong *)FUN_0081c200(&local_100,&local_80,sVar12);
                  local_d0 = (void *)puVar24[2];
                  uStack_d8 = puVar24[1];
                  local_e0 = *puVar24;
                  puVar24[1] = 0;
                  puVar24[2] = 0;
                  *puVar24 = 0;
                  uVar23 = local_e0 >> 1 & 0x7f;
                  pvVar13 = pvVar37;
                  if ((local_e0 & 1) != 0) {
                    uVar23 = uStack_d8;
                    pvVar13 = local_d0;
                  }
                    /* try { // try from 007dbcec to 007dbcf3 has its CatchHandler @ 007dbfa4 */
                  FUN_0081c200(&local_a0,pvVar13,uVar23);
                  if ((local_e0 & 1) != 0) {
                    free(local_d0);
                  }
                  pvVar13 = local_108;
                  if ((local_100 & 1) != 0) {
                    free(local_f0);
                    pvVar13 = local_108;
                  }
                  local_108 = pvVar13;
                  if ((local_118[0] & 1) != 0) {
LAB_007dbddc:
                    free(pvVar13);
                  }
                }
                else {
                  pvVar13 = (void *)((ulong)&local_c0 | 1);
                  if ((local_c0 & 1) != 0) {
                    pvVar13 = local_b0;
                  }
                    /* try { // try from 007db9e8 to 007db9eb has its CatchHandler @ 007dbfa0 */
                  uVar26 = FUN_0079d4c0(pvVar13);
                  uVar23 = local_c0;
                  if ((uVar26 & 1) == 0) goto LAB_007dba34;
                  sVar12 = local_c0 >> 1 & 0x7f;
                  if ((local_c0 & 1) != 0) {
                    sVar12 = sStack_b8;
                  }
                  uVar26 = sVar12 + 3;
                  if (0xfffffffffffffff7 < uVar26) {
                    if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 007dbf3c to 007dbf43 has its CatchHandler @ 007dbf88 */
                      FUN_001f3b50(&local_e0);
                      goto LAB_007dbf44;
                    }
                    goto LAB_007dc0b0;
                  }
                  if (uVar26 < 0x17) {
                    uStack_d8 = 0;
                    local_d0 = (void *)0x0;
                    local_e0 = (ulong)(byte)((int)uVar26 << 1);
                    pvVar13 = pvVar37;
                    if (sVar12 != 0) goto LAB_007dbd84;
                  }
                  else {
                    uVar29 = 0x19;
                    if ((uVar26 | 7) != 0x17) {
                      uVar29 = (uVar26 | 7) + 1;
                    }
                    /* try { // try from 007dbd6c to 007dbd73 has its CatchHandler @ 007dbf78 */
                    pvVar13 = (void *)FUN_00860984(uVar29);
                    local_e0 = uVar29 | 1;
                    uStack_d8 = uVar26;
                    local_d0 = pvVar13;
LAB_007dbd84:
                    __src = (void *)((ulong)&local_c0 | 1);
                    if ((uVar23 & 1) != 0) {
                      __src = local_b0;
                    }
                    memmove(pvVar13,__src,sVar12);
                  }
                  *(undefined4 *)((long)pvVar13 + sVar12) = 0x203d20;
                  uVar23 = local_e0 >> 1 & 0x7f;
                  pvVar13 = pvVar37;
                  if ((local_e0 & 1) != 0) {
                    uVar23 = uStack_d8;
                    pvVar13 = local_d0;
                  }
                    /* try { // try from 007dbdc4 to 007dbdcb has its CatchHandler @ 007dbf8c */
                  FUN_0081c200(&local_a0,pvVar13,uVar23);
                  if ((local_e0 & 1) != 0) {
                    pvVar13 = local_d0;
                    goto LAB_007dbddc;
                  }
                }
                uVar23 = (ulong)puVar38[1];
                lVar1 = *(long *)(param_2[2] + 0x80);
                if ((uVar23 < (ulong)((*(long *)(param_2[2] + 0x88) - lVar1 >> 4) *
                                     -0x71c71c71c71c71c7)) && (*(int *)(lVar1 + uVar23 * 0x90) == 5)
                   ) {
                    /* try { // try from 007dbe18 to 007dbe2b has its CatchHandler @ 007dbf80 */
                  FUN_007da9fc(&local_e0,param_2,uVar23,param_4 + 1);
                  uVar23 = local_e0 >> 1 & 0x7f;
                  pvVar13 = pvVar37;
                  if ((local_e0 & 1) != 0) {
                    uVar23 = uStack_d8;
                    pvVar13 = local_d0;
                  }
                    /* try { // try from 007dbe44 to 007dbe4b has its CatchHandler @ 007dbf7c */
                  FUN_0081c200(&local_a0,pvVar13,uVar23);
                }
                else {
                    /* try { // try from 007dbe50 to 007dbe5f has its CatchHandler @ 007dc044 */
                  FUN_007d5498(&local_e0,param_2,uVar23,0);
                  uVar23 = local_e0 >> 1 & 0x7f;
                  pvVar13 = pvVar37;
                  if ((local_e0 & 1) != 0) {
                    uVar23 = uStack_d8;
                    pvVar13 = local_d0;
                  }
                    /* try { // try from 007dbe78 to 007dbe7f has its CatchHandler @ 007dc024 */
                  FUN_0081c200(&local_a0,pvVar13,uVar23);
                }
                if ((local_e0 & 1) != 0) {
                  free(local_d0);
                }
                if ((local_c0 & 1) != 0) {
                  free(local_b0);
                }
                bVar21 = false;
                goto LAB_007db8a4;
              }
                    /* try { // try from 007dbef0 to 007dbef3 has its CatchHandler @ 007dbf84 */
              FUN_005e8014(lVar11,(int)lVar1);
            }
            *(undefined1 *)param_1 = 4;
            *(undefined2 *)((long)param_1 + 1) = 0x7d7b;
            *(undefined1 *)((long)param_1 + 3) = 0;
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
            goto LAB_007db86c;
          }
LAB_007dbf44:
          uVar14 = FUN_0085b1e0(1);
          if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 007dbf60 to 007dbf6f has its CatchHandler @ 007dbf84 */
            uVar14 = FUN_0085b3c8(uVar14,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 007dbec4 with catch @ 007dbf70 */
                    /* catch() { ... } // from try @ 007db924 with catch @ 007dbf90 */
            if ((local_a0 & 1) == 0) goto LAB_007dc058;
            while (free(local_90), *(long *)(lVar8 + 0x28) == local_70) {
              while( true ) {
                FUN_0085cbfc(uVar14);
                free(local_b0);
                if ((local_a0 & 1) != 0) break;
LAB_007dc058:
                if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_007dc0b0;
              }
            }
          }
          goto LAB_007dc0b0;
        }
LAB_007db8a4:
        puVar38 = puVar38 + 2;
      } while (puVar38 != puVar2);
                    /* try { // try from 007dbec4 to 007dbed7 has its CatchHandler @ 007dbf70 */
      FUN_0081c200(&local_a0,&DAT_0014b180,1);
      param_1[1] = uStack_98;
      *param_1 = CONCAT53(uStack_9d,CONCAT12(uStack_9e,CONCAT11(uStack_9f,local_a0)));
      param_1[2] = local_90;
      goto LAB_007db86c;
    }
  }
  *(undefined1 *)param_1 = 4;
  *(undefined2 *)((long)param_1 + 1) = 0x7d7b;
  *(undefined1 *)((long)param_1 + 3) = 0;
LAB_007db86c:
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_007dc0b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

