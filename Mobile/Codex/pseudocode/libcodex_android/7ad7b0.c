// function: FUN_007ad7b0
// address: 0x7ad7b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007aebd8) */

void FUN_007ad7b0(undefined1 *param_1,long param_2,void *param_3,ulong param_4,byte *param_5,
                 undefined8 param_6)

{
  size_t sVar1;
  void *__src;
  undefined1 *__src_00;
  ulong uVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  size_t __n;
  ulong *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulong *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  undefined8 uVar32;
  uint uVar33;
  void *pvVar34;
  undefined1 *puVar35;
  undefined1 auVar36 [16];
  ulong local_100;
  ulong local_f8;
  void *local_f0;
  undefined8 local_e8;
  ulong local_e0;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  undefined8 local_a0;
  ulong uStack_98;
  void *local_90;
  uint local_80;
  byte local_7c;
  byte local_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  iVar14 = *(int *)(param_2 + 0x188);
  *param_1 = 0;
  puVar16 = (ulong *)(param_1 + 8);
  *puVar16 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar13 = 0xaf - iVar14;
  cVar4 = *(char *)(param_2 + 0x160);
  if (0xae < iVar14 + 0x1cU) {
    uVar13 = 0x14;
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  puVar35 = param_1;
  if ((cVar4 == '\x01') && (uVar13 <= *(uint *)(param_2 + 0x18c))) {
    *param_1 = 1;
    if (0xfffffffffffffff7 < param_4) goto LAB_007aee94;
    uVar32 = *(undefined8 *)(param_2 + 0x58);
    if (param_4 < 0x17) {
      pvVar34 = (void *)((ulong)&local_b8 | 1);
      local_b8 = CONCAT71(local_b8._1_7_,(char)((int)param_4 << 1));
      if (param_4 != 0) goto LAB_007aeb24;
    }
    else {
      uVar27 = 0x19;
      if ((param_4 | 7) != 0x17) {
        uVar27 = (param_4 | 7) + 1;
      }
                    /* try { // try from 007aeb08 to 007aeb0f has its CatchHandler @ 007af034 */
      pvVar34 = (void *)FUN_00860984(uVar27);
      local_b8 = uVar27 | 1;
      local_b0 = param_4;
      local_a8 = pvVar34;
LAB_007aeb24:
      memmove(pvVar34,param_3,param_4);
    }
    *(undefined1 *)((long)pvVar34 + param_4) = 0;
                    /* try { // try from 007aeb38 to 007aeb47 has its CatchHandler @ 007aefcc */
    FUN_005d451c(&local_a0,uVar32,&local_b8);
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    bVar5 = *(byte *)(param_2 + 0x148);
    sVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar1 = *(size_t *)(param_2 + 0x150);
    }
    uVar27 = sVar1 + 1;
    if (uVar27 < 0xfffffffffffffff8) {
      if (uVar27 < 0x17) {
        uStack_c8 = 0;
        pvVar34 = (void *)((ulong)&local_d0 | 1);
        local_c0 = (void *)0x0;
        local_d0 = (ulong)(byte)((int)uVar27 << 1);
        if (sVar1 != 0) goto LAB_007aec0c;
      }
      else {
        uVar29 = 0x19;
        if ((uVar27 | 7) != 0x17) {
          uVar29 = (uVar27 | 7) + 1;
        }
                    /* try { // try from 007aebf4 to 007aebfb has its CatchHandler @ 007af008 */
        pvVar34 = (void *)FUN_00860984(uVar29);
        local_d0 = uVar29 | 1;
        uStack_c8 = uVar27;
        local_c0 = pvVar34;
LAB_007aec0c:
        __src = (void *)(param_2 + 0x149);
        if ((bVar5 & 1) != 0) {
          __src = *(void **)(param_2 + 0x158);
        }
        memmove(pvVar34,__src,sVar1);
      }
      *(undefined2 *)((long)pvVar34 + sVar1) = 0x2e;
      if ((local_a0 & 1) == 0) {
        uVar27 = local_a0 >> 1 & 0x7f;
        pvVar34 = (void *)((long)&local_a0 + 1);
      }
      else {
        uVar27 = uStack_98;
        pvVar34 = local_90;
      }
                    /* try { // try from 007aec4c to 007aec53 has its CatchHandler @ 007aef8c */
      puVar12 = (ulong *)FUN_0081c200(&local_d0,pvVar34,uVar27);
      uVar27 = puVar12[1];
      puVar35 = (undefined1 *)puVar12[2];
      uVar25 = *puVar12;
      puVar12[1] = 0;
      puVar12[2] = 0;
      uVar29 = *puVar16;
      *puVar12 = 0;
      if ((uVar29 & 1) == 0) {
        *(ulong *)(param_1 + 8) = uVar25;
        *(ulong *)(param_1 + 0x10) = uVar27;
        *(undefined1 **)(param_1 + 0x18) = puVar35;
        if ((local_d0 & 1) != 0) goto LAB_007aece0;
LAB_007aec80:
        uVar29 = uVar25 >> 1 & 0x7f;
        if ((uVar25 & 1) != 0) {
          uVar29 = uVar27;
        }
        uVar27 = uVar29 + 3;
        if (0xfffffffffffffff7 < uVar27) goto LAB_007aed08;
LAB_007aec98:
        if (0x16 < uVar27) goto LAB_007aed20;
        local_e0 = 0;
        pvVar34 = (void *)((ulong)&local_e8 | 1);
        local_d8 = (void *)0x0;
        local_e8 = (ulong)(byte)((int)uVar27 << 1);
        if (uVar29 != 0) goto LAB_007aed48;
      }
      else {
        free(*(void **)(param_1 + 0x18));
        *(ulong *)(param_1 + 8) = uVar25;
        *(ulong *)(param_1 + 0x10) = uVar27;
        *(undefined1 **)(param_1 + 0x18) = puVar35;
        if ((local_d0 & 1) == 0) goto LAB_007aec80;
LAB_007aece0:
        free(local_c0);
        uVar29 = uVar25 >> 1 & 0x7f;
        if ((uVar25 & 1) != 0) {
          uVar29 = uVar27;
        }
        uVar27 = uVar29 + 3;
        if (uVar27 < 0xfffffffffffffff8) goto LAB_007aec98;
LAB_007aed08:
        if (*(long *)(lVar10 + 0x28) != local_70) goto LAB_007af07c;
                    /* try { // try from 007aed18 to 007aed37 has its CatchHandler @ 007af004 */
        FUN_001f3b50(&local_e8);
LAB_007aed20:
        uVar2 = 0x19;
        if ((uVar27 | 7) != 0x17) {
          uVar2 = (uVar27 | 7) + 1;
        }
        pvVar34 = (void *)FUN_00860984(uVar2);
        local_e8 = uVar2 | 1;
        local_e0 = uVar27;
        local_d8 = pvVar34;
LAB_007aed48:
        __src_00 = param_1 + 9;
        if ((uVar25 & 1) != 0) {
          __src_00 = puVar35;
        }
        memmove(pvVar34,__src_00,uVar29);
      }
      *(undefined4 *)((long)pvVar34 + uVar29) = 0x203d20;
      uVar27 = *(ulong *)(param_5 + 8);
      pbVar3 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar3 = param_5 + 1;
        uVar27 = (ulong)(*param_5 >> 1);
      }
                    /* try { // try from 007aed88 to 007aed8f has its CatchHandler @ 007aef08 */
      puVar16 = (ulong *)FUN_0081c200(&local_e8,pbVar3,uVar27);
      local_c0 = (void *)puVar16[2];
      uStack_c8 = puVar16[1];
      local_d0 = *puVar16;
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
                    /* try { // try from 007aeda8 to 007aedb3 has its CatchHandler @ 007aeee0 */
      FUN_005dafcc(param_6,&local_d0);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      pvVar34 = local_90;
      if ((local_e8 & 1) != 0) {
        free(local_d8);
        pvVar34 = local_90;
      }
      local_90 = pvVar34;
      if ((local_a0 & 1) != 0) {
LAB_007aee44:
        free(pvVar34);
      }
LAB_007aee4c:
      if (*(long *)(lVar10 + 0x28) == local_70) {
        return;
      }
      goto LAB_007af07c;
    }
  }
  else {
    if (param_4 < 0xfffffffffffffff8) {
      uVar32 = *(undefined8 *)(param_2 + 0x58);
      if (param_4 < 0x17) {
        pvVar34 = (void *)((ulong)&local_100 | 1);
        local_100 = CONCAT71(local_100._1_7_,(char)((int)param_4 << 1));
        if (param_4 != 0) goto LAB_007add20;
      }
      else {
        uVar27 = 0x19;
        if ((param_4 | 7) != 0x17) {
          uVar27 = (param_4 | 7) + 1;
        }
                    /* try { // try from 007add08 to 007add0f has its CatchHandler @ 007af03c */
        pvVar34 = (void *)FUN_00860984(uVar27);
        local_100 = uVar27 | 1;
        local_f8 = param_4;
        local_f0 = pvVar34;
LAB_007add20:
        memmove(pvVar34,param_3,param_4);
      }
      *(undefined1 *)((long)pvVar34 + param_4) = 0;
                    /* try { // try from 007add34 to 007add43 has its CatchHandler @ 007aefec */
      FUN_005d451c(&local_a0,uVar32,&local_100);
      uVar33 = 0x7b03ee4a;
      uVar28 = 0x93ad20e9;
      uVar13 = 0xf4dac623;
      if ((*puVar16 & 1) != 0) {
        free(*(void **)(param_1 + 0x18));
      }
      uVar26 = 0x1238e50e;
      uVar24 = 0xbbe22926;
      uVar23 = 0x4bee3988;
      uVar31 = 0xc25665ba;
      uVar30 = 0x754a8186;
      *(ulong *)(param_1 + 0x10) = uStack_98;
      *puVar16 = local_a0;
      *(void **)(param_1 + 0x18) = local_90;
      local_a0 = local_a0 & 0xffffffffffff0000;
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      *(int *)(param_2 + 0x18c) = *(int *)(param_2 + 0x18c) + 1;
      uVar15 = 0;
      uStack_7a = 0;
      uVar17 = 0x13;
      uVar18 = 0x6b206574;
      uVar19 = 0x91e97643;
      uVar22 = 0x79622d32;
      uVar20 = 0x73291d47;
      iVar14 = 10;
      uVar11 = 0x61707865;
      uVar21 = 0x3320646e;
      do {
        uVar15 = uVar15 ^ uVar11 + uVar24;
        uVar20 = uVar20 ^ uVar21 + uVar23;
        uVar19 = uVar19 ^ uVar22 + uVar26;
        uVar6 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar17 = uVar17 ^ uVar18 + uVar28;
        uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar31 = uVar6 + uVar31;
        iVar14 = iVar14 + -1;
        uVar33 = uVar7 + uVar33;
        uVar30 = uVar8 + uVar30;
        uVar15 = uVar31 ^ uVar24;
        uVar13 = uVar17 + uVar13;
        uVar20 = uVar33 ^ uVar23;
        uVar19 = uVar30 ^ uVar26;
        uVar9 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar15 = uVar13 ^ uVar28;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar11 = uVar9 + uVar11 + uVar24;
        uVar21 = uVar20 + uVar21 + uVar23;
        uVar22 = uVar19 + uVar22 + uVar26;
        uVar18 = uVar15 + uVar18 + uVar28;
        uVar6 = uVar11 ^ uVar6;
        uVar7 = uVar21 ^ uVar7;
        uVar8 = uVar22 ^ uVar8;
        uVar23 = uVar6 >> 0x18 | uVar6 << 8;
        uVar17 = uVar18 ^ uVar17;
        uVar26 = uVar7 >> 0x18 | uVar7 << 8;
        uVar24 = uVar8 >> 0x18 | uVar8 << 8;
        uVar28 = uVar17 >> 0x18 | uVar17 << 8;
        uVar31 = uVar23 + uVar31;
        uVar33 = uVar26 + uVar33;
        uVar30 = uVar24 + uVar30;
        uVar9 = uVar31 ^ uVar9;
        uVar13 = uVar28 + uVar13;
        uVar20 = uVar33 ^ uVar20;
        uVar19 = uVar30 ^ uVar19;
        uVar15 = uVar13 ^ uVar15;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
        uVar15 = uVar15 >> 0x19 | uVar15 << 7;
        uVar17 = uVar9 >> 0x19 | uVar9 << 7;
        uVar11 = uVar20 + uVar11;
        uVar21 = uVar19 + uVar21;
        uVar22 = uVar15 + uVar22;
        uVar18 = uVar18 + uVar17;
        uVar28 = uVar28 ^ uVar11;
        uVar26 = uVar22 ^ uVar26;
        uVar23 = uVar21 ^ uVar23;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar24 = uVar18 ^ uVar24;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar30 = uVar28 + uVar30;
        uVar31 = uVar26 + uVar31;
        uVar13 = uVar23 + uVar13;
        uVar20 = uVar30 ^ uVar20;
        uVar15 = uVar31 ^ uVar15;
        uVar33 = uVar24 + uVar33;
        uVar19 = uVar13 ^ uVar19;
        uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar17 = uVar33 ^ uVar17;
        uVar7 = uVar15 >> 0x14 | uVar15 << 0xc;
        uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar9 = uVar17 >> 0x14 | uVar17 << 0xc;
        puVar35 = (undefined1 *)(ulong)uVar9;
        uVar11 = uVar6 + uVar11;
        uVar22 = uVar7 + uVar22;
        uVar21 = uVar8 + uVar21;
        uVar18 = uVar9 + uVar18;
        uVar28 = uVar11 ^ uVar28;
        uVar26 = uVar22 ^ uVar26;
        uVar23 = uVar21 ^ uVar23;
        uVar17 = uVar28 >> 0x18 | uVar28 << 8;
        uVar24 = uVar18 ^ uVar24;
        uVar20 = uVar26 >> 0x18 | uVar26 << 8;
        uVar15 = uVar23 >> 0x18 | uVar23 << 8;
        uVar19 = uVar24 >> 0x18 | uVar24 << 8;
        uVar30 = uVar17 + uVar30;
        uVar31 = uVar20 + uVar31;
        uVar13 = uVar15 + uVar13;
        uVar6 = uVar30 ^ uVar6;
        uVar7 = uVar31 ^ uVar7;
        uVar33 = uVar19 + uVar33;
        uVar8 = uVar13 ^ uVar8;
        uVar23 = uVar6 >> 0x19 | uVar6 << 7;
        uVar26 = uVar8 >> 0x19 | uVar8 << 7;
        uVar28 = uVar7 >> 0x19 | uVar7 << 7;
        uVar24 = (uVar33 ^ uVar9) >> 0x19 | (uVar33 ^ uVar9) << 7;
      } while (iVar14 != 0);
      iVar14 = uVar11 + 0x61707865;
      auVar36[4] = (char)iVar14;
      auVar36._0_4_ = iVar14;
      auVar36[5] = (char)((uint)iVar14 >> 8);
      auVar36[6] = (char)((uint)iVar14 >> 0x10);
      auVar36[7] = (char)((uint)iVar14 >> 0x18);
      auVar36._8_4_ = iVar14;
      auVar36._12_4_ = iVar14;
      auVar36 = NEON_ushl(auVar36,ZEXT816(0xffffffe8fffffff0),4);
      local_7c = (byte)(uVar21 + 0x646e) ^ 0x24;
      local_7b = (byte)(uVar21 + 0x646e >> 8) ^ 5;
      local_80 = CONCAT13(auVar36[4],CONCAT12(auVar36[0],(short)iVar14)) ^ 0x6f412592;
      __n = strlen((char *)&local_80);
      bVar5 = param_1[8];
      sVar1 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar1 = *(size_t *)(param_1 + 0x10);
      }
      uVar27 = sVar1 + __n;
      if (uVar27 < 0xfffffffffffffff8) {
        if (uVar27 < 0x17) {
          local_e0 = 0;
          local_d8 = (void *)0x0;
          local_e8 = (ulong)(byte)((int)uVar27 << 1);
          pvVar34 = (void *)((long)&local_e8 + 1);
        }
        else {
          uVar29 = 0x19;
          if ((uVar27 | 7) != 0x17) {
            uVar29 = (uVar27 | 7) + 1;
          }
                    /* try { // try from 007aebb8 to 007aebbf has its CatchHandler @ 007af030 */
          pvVar34 = (void *)FUN_00860984(uVar29);
          local_e8 = uVar29 | 1;
          local_e0 = uVar27;
          local_d8 = pvVar34;
        }
        if (__n != 0) {
          memcpy(pvVar34,&local_80,__n);
        }
        if (sVar1 != 0) {
          puVar35 = param_1 + 9;
          if ((bVar5 & 1) != 0) {
            puVar35 = *(undefined1 **)(param_1 + 0x18);
          }
          memmove((void *)((long)pvVar34 + __n),puVar35,sVar1);
        }
        *(undefined1 *)((long)((long)pvVar34 + __n) + sVar1) = 0;
                    /* try { // try from 007aea64 to 007aea77 has its CatchHandler @ 007aefb4 */
        puVar16 = (ulong *)FUN_0081c200(&local_e8,&DAT_00151c98,3);
        local_c0 = (void *)puVar16[2];
        uStack_c8 = puVar16[1];
        local_d0 = *puVar16;
        puVar16[1] = 0;
        puVar16[2] = 0;
        *puVar16 = 0;
        uVar27 = *(ulong *)(param_5 + 8);
        pbVar3 = *(byte **)(param_5 + 0x10);
        if ((*param_5 & 1) == 0) {
          pbVar3 = param_5 + 1;
          uVar27 = (ulong)(*param_5 >> 1);
        }
                    /* try { // try from 007aeaac to 007aeab3 has its CatchHandler @ 007aef64 */
        puVar16 = (ulong *)FUN_0081c200(&local_d0,pbVar3,uVar27);
        local_90 = (void *)puVar16[2];
        uStack_98 = puVar16[1];
        local_a0 = *puVar16;
        puVar16[1] = 0;
        puVar16[2] = 0;
        *puVar16 = 0;
                    /* try { // try from 007aeacc to 007aead7 has its CatchHandler @ 007aef28 */
        FUN_005dafcc(param_6,&local_a0);
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
        pvVar34 = local_d8;
        if ((local_d0 & 1) != 0) {
          free(local_c0);
          pvVar34 = local_d8;
        }
        local_d8 = pvVar34;
        if ((local_e8 & 1) != 0) goto LAB_007aee44;
        goto LAB_007aee4c;
      }
    }
    else {
      if (*(long *)(lVar10 + 0x28) != local_70) goto LAB_007af07c;
                    /* try { // try from 007aee8c to 007aee93 has its CatchHandler @ 007af03c */
      FUN_001f3b50(&local_100);
LAB_007aee94:
      if (*(long *)(lVar10 + 0x28) != local_70) goto LAB_007af07c;
                    /* try { // try from 007aeea8 to 007aeeaf has its CatchHandler @ 007af034 */
      FUN_001f3b50(&local_b8);
    }
    if (*(long *)(lVar10 + 0x28) != local_70) goto LAB_007af07c;
                    /* try { // try from 007aeec0 to 007aeec7 has its CatchHandler @ 007af030 */
    FUN_001f3b50(&local_e8);
  }
  if (*(long *)(lVar10 + 0x28) == local_70) {
                    /* try { // try from 007aeed8 to 007aeedf has its CatchHandler @ 007af008 */
    uVar32 = FUN_001f3b50(&local_d0);
                    /* catch() { ... } // from try @ 007aeda8 with catch @ 007aeee0 */
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((*puVar16 & 1) != 0) {
      free(*(void **)(puVar35 + 0x18));
    }
    if (*(long *)(lVar10 + 0x28) == local_70) {
      FUN_0085cbfc(uVar32);
    }
  }
LAB_007af07c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

