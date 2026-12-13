// function: FUN_007ad6a4
// address: 0x7ad6a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007aebd8) */

void FUN_007ad6a4(long param_1,undefined8 *param_2,void *param_3,ulong param_4,byte *param_5,
                 undefined8 param_6)

{
  void *__src;
  ulong uVar1;
  int *piVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  long lVar12;
  size_t __n;
  ulong *puVar13;
  int iVar14;
  int *piVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  ulong *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  size_t sVar28;
  uint uVar29;
  ulong uVar30;
  ulong uVar31;
  uint uVar32;
  long lVar33;
  uint uVar34;
  uint uVar35;
  undefined8 uVar36;
  uint uVar37;
  void *pvVar38;
  undefined1 *puVar39;
  undefined1 auVar40 [16];
  ulong uStack_150;
  ulong uStack_148;
  void *pvStack_140;
  undefined8 uStack_138;
  ulong uStack_130;
  void *pvStack_128;
  ulong uStack_120;
  ulong uStack_118;
  void *pvStack_110;
  ulong uStack_108;
  ulong uStack_100;
  void *pvStack_f8;
  undefined8 uStack_f0;
  ulong uStack_e8;
  void *pvStack_e0;
  uint uStack_d0;
  byte bStack_cc;
  byte bStack_cb;
  undefined1 uStack_ca;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  iVar14 = (int)param_3;
  if (*(int *)(param_1 + (long)iVar14 * 4) != 0) {
    return;
  }
  pvVar38 = (void *)*param_2;
  piVar2 = (int *)param_2[1];
  piVar15 = (int *)param_2[2];
  sVar28 = (long)piVar2 - (long)pvVar38;
  lVar33 = (long)sVar28 >> 2;
  *(int *)(param_1 + (long)iVar14 * 4) = (int)lVar33 + 1;
  if (piVar2 < piVar15) {
    piVar15 = piVar2 + 1;
    *piVar2 = iVar14;
LAB_007ad788:
    param_2[1] = piVar15;
    return;
  }
  uVar31 = lVar33 + 1;
  if (uVar31 >> 0x3e == 0) {
    uVar30 = (long)piVar15 - (long)pvVar38;
    uVar16 = (long)uVar30 >> 1;
    if (uVar16 <= uVar31) {
      uVar16 = uVar31;
    }
    if (0x7ffffffffffffffb < uVar30) {
      uVar16 = 0x3fffffffffffffff;
    }
    if (uVar16 >> 0x3e == 0) {
      lVar12 = FUN_00860984(uVar16 * 4);
      piVar2 = (int *)(lVar12 + sVar28);
      piVar15 = piVar2 + 1;
      *piVar2 = iVar14;
      memcpy(piVar2 + -lVar33,pvVar38,sVar28);
      *param_2 = piVar2 + -lVar33;
      param_2[1] = piVar15;
      param_2[2] = lVar12 + uVar16 * 4;
      if (pvVar38 != (void *)0x0) {
        free(pvVar38);
      }
      goto LAB_007ad788;
    }
  }
  else {
    FUN_00466110(param_2);
  }
  auVar40 = FUN_00266a44();
  lVar12 = auVar40._8_8_;
  auVar40._0_8_ = auVar40._0_8_;
  pcStack_a8 = FUN_007ad7b0;
  lVar33 = tpidr_el0;
  lStack_c0 = *(long *)(lVar33 + 0x28);
  iVar14 = *(int *)(lVar12 + 0x188);
  *auVar40._0_8_ = 0;
  puVar19 = (ulong *)(auVar40._0_8_ + 8);
  *puVar19 = 0;
  *(undefined8 *)(auVar40._0_8_ + 0x10) = 0;
  uVar17 = 0xaf - iVar14;
  cVar4 = *(char *)(lVar12 + 0x160);
  if (0xae < iVar14 + 0x1cU) {
    uVar17 = 0x14;
  }
  *(undefined8 *)(auVar40._0_8_ + 0x18) = 0;
  puVar39 = auVar40._0_8_;
  if ((cVar4 == '\x01') && (uVar17 <= *(uint *)(lVar12 + 0x18c))) {
    *auVar40._0_8_ = 1;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (0xfffffffffffffff7 < param_4) goto LAB_007aee94;
    uVar36 = *(undefined8 *)(lVar12 + 0x58);
    if (param_4 < 0x17) {
      pvVar38 = (void *)((ulong)&uStack_108 | 1);
      uStack_108 = CONCAT71(uStack_108._1_7_,(char)((int)param_4 << 1));
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      puVar10 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (param_4 != 0) goto LAB_007aeb24;
    }
    else {
      uVar31 = 0x19;
      if ((param_4 | 7) != 0x17) {
        uVar31 = (param_4 | 7) + 1;
      }
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      pvVar38 = (void *)FUN_00860984(uVar31);
      uStack_108 = uVar31 | 1;
      uStack_100 = param_4;
      pvStack_f8 = pvVar38;
LAB_007aeb24:
      memmove(pvVar38,param_3,param_4);
      puVar10 = puStack_b0;
    }
    puStack_b0 = puVar10;
    *(undefined1 *)((long)pvVar38 + param_4) = 0;
    FUN_005d451c(&uStack_f0,uVar36,&uStack_108);
    if ((uStack_108 & 1) != 0) {
      free(pvStack_f8);
    }
    bVar5 = *(byte *)(lVar12 + 0x148);
    sVar28 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar28 = *(size_t *)(lVar12 + 0x150);
    }
    uVar31 = sVar28 + 1;
    if (uVar31 < 0xfffffffffffffff8) {
      if (uVar31 < 0x17) {
        uStack_118 = 0;
        pvVar38 = (void *)((ulong)&uStack_120 | 1);
        pvStack_110 = (void *)0x0;
        uStack_120 = (ulong)(byte)((int)uVar31 << 1);
        if (sVar28 != 0) goto LAB_007aec0c;
      }
      else {
        uVar16 = 0x19;
        if ((uVar31 | 7) != 0x17) {
          uVar16 = (uVar31 | 7) + 1;
        }
        pvVar38 = (void *)FUN_00860984(uVar16);
        uStack_120 = uVar16 | 1;
        uStack_118 = uVar31;
        pvStack_110 = pvVar38;
LAB_007aec0c:
        __src = (void *)(lVar12 + 0x149);
        if ((bVar5 & 1) != 0) {
          __src = *(void **)(lVar12 + 0x158);
        }
        memmove(pvVar38,__src,sVar28);
      }
      *(undefined2 *)((long)pvVar38 + sVar28) = 0x2e;
      if ((uStack_f0 & 1) == 0) {
        uVar31 = uStack_f0 >> 1 & 0x7f;
        pvVar38 = (void *)((long)&uStack_f0 + 1);
      }
      else {
        uVar31 = uStack_e8;
        pvVar38 = pvStack_e0;
      }
      puVar13 = (ulong *)FUN_0081c200(&uStack_120,pvVar38,uVar31);
      uVar31 = puVar13[1];
      puVar39 = (undefined1 *)puVar13[2];
      uVar30 = *puVar13;
      puVar13[1] = 0;
      puVar13[2] = 0;
      uVar16 = *puVar19;
      *puVar13 = 0;
      if ((uVar16 & 1) == 0) {
        *(ulong *)(auVar40._0_8_ + 8) = uVar30;
        *(ulong *)(auVar40._0_8_ + 0x10) = uVar31;
        *(undefined1 **)(auVar40._0_8_ + 0x18) = puVar39;
        if ((uStack_120 & 1) != 0) goto LAB_007aece0;
LAB_007aec80:
        uVar16 = uVar30 >> 1 & 0x7f;
        if ((uVar30 & 1) != 0) {
          uVar16 = uVar31;
        }
        uVar31 = uVar16 + 3;
        if (0xfffffffffffffff7 < uVar31) goto LAB_007aed08;
LAB_007aec98:
        if (0x16 < uVar31) goto LAB_007aed20;
        uStack_130 = 0;
        pvVar38 = (void *)((ulong)&uStack_138 | 1);
        pvStack_128 = (void *)0x0;
        uStack_138 = (ulong)(byte)((int)uVar31 << 1);
        if (uVar16 != 0) goto LAB_007aed48;
      }
      else {
        free(*(void **)(auVar40._0_8_ + 0x18));
        *(ulong *)(auVar40._0_8_ + 8) = uVar30;
        *(ulong *)(auVar40._0_8_ + 0x10) = uVar31;
        *(undefined1 **)(auVar40._0_8_ + 0x18) = puVar39;
        if ((uStack_120 & 1) == 0) goto LAB_007aec80;
LAB_007aece0:
        free(pvStack_110);
        uVar16 = uVar30 >> 1 & 0x7f;
        if ((uVar30 & 1) != 0) {
          uVar16 = uVar31;
        }
        uVar31 = uVar16 + 3;
        if (uVar31 < 0xfffffffffffffff8) goto LAB_007aec98;
LAB_007aed08:
        if (*(long *)(lVar33 + 0x28) != lStack_c0) goto LAB_007af07c;
        FUN_001f3b50(&uStack_138);
LAB_007aed20:
        uVar1 = 0x19;
        if ((uVar31 | 7) != 0x17) {
          uVar1 = (uVar31 | 7) + 1;
        }
        pvVar38 = (void *)FUN_00860984(uVar1);
        uStack_138 = uVar1 | 1;
        uStack_130 = uVar31;
        pvStack_128 = pvVar38;
LAB_007aed48:
        auVar40._0_8_ = auVar40._0_8_ + 9;
        if ((uVar30 & 1) != 0) {
          auVar40._0_8_ = puVar39;
        }
        memmove(pvVar38,auVar40._0_8_,uVar16);
      }
      *(undefined4 *)((long)pvVar38 + uVar16) = 0x203d20;
      uVar31 = *(ulong *)(param_5 + 8);
      pbVar3 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar3 = param_5 + 1;
        uVar31 = (ulong)(*param_5 >> 1);
      }
      puVar19 = (ulong *)FUN_0081c200(&uStack_138,pbVar3,uVar31);
      pvStack_110 = (void *)puVar19[2];
      uStack_118 = puVar19[1];
      uStack_120 = *puVar19;
      puVar19[1] = 0;
      puVar19[2] = 0;
      *puVar19 = 0;
      FUN_005dafcc(param_6,&uStack_120);
      if ((uStack_120 & 1) != 0) {
        free(pvStack_110);
      }
      pvVar38 = pvStack_e0;
      if ((uStack_138 & 1) != 0) {
        free(pvStack_128);
        pvVar38 = pvStack_e0;
      }
      pvStack_e0 = pvVar38;
      if ((uStack_f0 & 1) != 0) {
LAB_007aee44:
        free(pvVar38);
      }
LAB_007aee4c:
      if (*(long *)(lVar33 + 0x28) == lStack_c0) {
        return;
      }
      goto LAB_007af07c;
    }
  }
  else {
    if (param_4 < 0xfffffffffffffff8) {
      uVar36 = *(undefined8 *)(lVar12 + 0x58);
      if (param_4 < 0x17) {
        pvVar38 = (void *)((ulong)&uStack_150 | 1);
        uStack_150 = CONCAT71(uStack_150._1_7_,(char)((int)param_4 << 1));
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        puVar39 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (param_4 != 0) goto LAB_007add20;
      }
      else {
        uVar31 = 0x19;
        if ((param_4 | 7) != 0x17) {
          uVar31 = (param_4 | 7) + 1;
        }
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        pvVar38 = (void *)FUN_00860984(uVar31);
        uStack_150 = uVar31 | 1;
        uStack_148 = param_4;
        pvStack_140 = pvVar38;
LAB_007add20:
        memmove(pvVar38,param_3,param_4);
        puVar39 = puStack_b0;
      }
      puStack_b0 = puVar39;
      *(undefined1 *)((long)pvVar38 + param_4) = 0;
      FUN_005d451c(&uStack_f0,uVar36,&uStack_150);
      uVar37 = 0x7b03ee4a;
      uVar32 = 0x93ad20e9;
      uVar17 = 0xf4dac623;
      if ((*puVar19 & 1) != 0) {
        free(*(void **)(auVar40._0_8_ + 0x18));
      }
      uVar29 = 0x1238e50e;
      uVar27 = 0xbbe22926;
      uVar26 = 0x4bee3988;
      uVar35 = 0xc25665ba;
      uVar34 = 0x754a8186;
      *(ulong *)(auVar40._0_8_ + 0x10) = uStack_e8;
      *puVar19 = uStack_f0;
      *(void **)(auVar40._0_8_ + 0x18) = pvStack_e0;
      uStack_f0 = uStack_f0 & 0xffffffffffff0000;
      if ((uStack_150 & 1) != 0) {
        free(pvStack_140);
      }
      *(int *)(lVar12 + 0x18c) = *(int *)(lVar12 + 0x18c) + 1;
      uVar18 = 0;
      uStack_ca = 0;
      uVar20 = 0x13;
      uVar21 = 0x6b206574;
      uVar22 = 0x91e97643;
      uVar25 = 0x79622d32;
      uVar23 = 0x73291d47;
      iVar14 = 10;
      uVar11 = 0x61707865;
      uVar24 = 0x3320646e;
      do {
        uVar18 = uVar18 ^ uVar11 + uVar27;
        uVar23 = uVar23 ^ uVar24 + uVar26;
        uVar22 = uVar22 ^ uVar25 + uVar29;
        uVar6 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar20 = uVar20 ^ uVar21 + uVar32;
        uVar7 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar8 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar35 = uVar6 + uVar35;
        iVar14 = iVar14 + -1;
        uVar37 = uVar7 + uVar37;
        uVar34 = uVar8 + uVar34;
        uVar18 = uVar35 ^ uVar27;
        uVar17 = uVar20 + uVar17;
        uVar23 = uVar37 ^ uVar26;
        uVar22 = uVar34 ^ uVar29;
        uVar9 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar18 = uVar17 ^ uVar32;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar11 = uVar9 + uVar11 + uVar27;
        uVar24 = uVar23 + uVar24 + uVar26;
        uVar25 = uVar22 + uVar25 + uVar29;
        uVar21 = uVar18 + uVar21 + uVar32;
        uVar6 = uVar11 ^ uVar6;
        uVar7 = uVar24 ^ uVar7;
        uVar8 = uVar25 ^ uVar8;
        uVar26 = uVar6 >> 0x18 | uVar6 << 8;
        uVar20 = uVar21 ^ uVar20;
        uVar29 = uVar7 >> 0x18 | uVar7 << 8;
        uVar27 = uVar8 >> 0x18 | uVar8 << 8;
        uVar32 = uVar20 >> 0x18 | uVar20 << 8;
        uVar35 = uVar26 + uVar35;
        uVar37 = uVar29 + uVar37;
        uVar34 = uVar27 + uVar34;
        uVar9 = uVar35 ^ uVar9;
        uVar17 = uVar32 + uVar17;
        uVar23 = uVar37 ^ uVar23;
        uVar22 = uVar34 ^ uVar22;
        uVar18 = uVar17 ^ uVar18;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar20 = uVar9 >> 0x19 | uVar9 << 7;
        uVar11 = uVar23 + uVar11;
        uVar24 = uVar22 + uVar24;
        uVar25 = uVar18 + uVar25;
        uVar21 = uVar21 + uVar20;
        uVar32 = uVar32 ^ uVar11;
        uVar29 = uVar25 ^ uVar29;
        uVar26 = uVar24 ^ uVar26;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar27 = uVar21 ^ uVar27;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar34 = uVar32 + uVar34;
        uVar35 = uVar29 + uVar35;
        uVar17 = uVar26 + uVar17;
        uVar23 = uVar34 ^ uVar23;
        uVar18 = uVar35 ^ uVar18;
        uVar37 = uVar27 + uVar37;
        uVar22 = uVar17 ^ uVar22;
        uVar6 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar20 = uVar37 ^ uVar20;
        uVar7 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar8 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
        puVar39 = (undefined1 *)(ulong)uVar9;
        uVar11 = uVar6 + uVar11;
        uVar25 = uVar7 + uVar25;
        uVar24 = uVar8 + uVar24;
        uVar21 = uVar9 + uVar21;
        uVar32 = uVar11 ^ uVar32;
        uVar29 = uVar25 ^ uVar29;
        uVar26 = uVar24 ^ uVar26;
        uVar20 = uVar32 >> 0x18 | uVar32 << 8;
        uVar27 = uVar21 ^ uVar27;
        uVar23 = uVar29 >> 0x18 | uVar29 << 8;
        uVar18 = uVar26 >> 0x18 | uVar26 << 8;
        uVar22 = uVar27 >> 0x18 | uVar27 << 8;
        uVar34 = uVar20 + uVar34;
        uVar35 = uVar23 + uVar35;
        uVar17 = uVar18 + uVar17;
        uVar6 = uVar34 ^ uVar6;
        uVar7 = uVar35 ^ uVar7;
        uVar37 = uVar22 + uVar37;
        uVar8 = uVar17 ^ uVar8;
        uVar26 = uVar6 >> 0x19 | uVar6 << 7;
        uVar29 = uVar8 >> 0x19 | uVar8 << 7;
        uVar32 = uVar7 >> 0x19 | uVar7 << 7;
        uVar27 = (uVar37 ^ uVar9) >> 0x19 | (uVar37 ^ uVar9) << 7;
      } while (iVar14 != 0);
      iVar14 = uVar11 + 0x61707865;
      auVar40[4] = (char)iVar14;
      auVar40._0_4_ = iVar14;
      auVar40[5] = (char)((uint)iVar14 >> 8);
      auVar40[6] = (char)((uint)iVar14 >> 0x10);
      auVar40[7] = (char)((uint)iVar14 >> 0x18);
      auVar40._8_4_ = iVar14;
      auVar40._12_4_ = iVar14;
      auVar40 = NEON_ushl(auVar40,ZEXT816(0xffffffe8fffffff0),4);
      bStack_cc = (byte)(uVar24 + 0x646e) ^ 0x24;
      bStack_cb = (byte)(uVar24 + 0x646e >> 8) ^ 5;
      uStack_d0 = CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar14)) ^ 0x6f412592;
      __n = strlen((char *)&uStack_d0);
      bVar5 = auVar40._0_8_[8];
      sVar28 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar28 = *(size_t *)(auVar40._0_8_ + 0x10);
      }
      uVar31 = sVar28 + __n;
      if (uVar31 < 0xfffffffffffffff8) {
        if (uVar31 < 0x17) {
          uStack_130 = 0;
          pvStack_128 = (void *)0x0;
          uStack_138 = (ulong)(byte)((int)uVar31 << 1);
          pvVar38 = (void *)((long)&uStack_138 + 1);
        }
        else {
          uVar16 = 0x19;
          if ((uVar31 | 7) != 0x17) {
            uVar16 = (uVar31 | 7) + 1;
          }
          pvVar38 = (void *)FUN_00860984(uVar16);
          uStack_138 = uVar16 | 1;
          uStack_130 = uVar31;
          pvStack_128 = pvVar38;
        }
        if (__n != 0) {
          memcpy(pvVar38,&uStack_d0,__n);
        }
        if (sVar28 != 0) {
          puVar39 = auVar40._0_8_ + 9;
          if ((bVar5 & 1) != 0) {
            puVar39 = *(undefined1 **)(auVar40._0_8_ + 0x18);
          }
          memmove((void *)((long)pvVar38 + __n),puVar39,sVar28);
        }
        *(undefined1 *)((long)((long)pvVar38 + __n) + sVar28) = 0;
        puVar19 = (ulong *)FUN_0081c200(&uStack_138,&DAT_00151c98,3);
        pvStack_110 = (void *)puVar19[2];
        uStack_118 = puVar19[1];
        uStack_120 = *puVar19;
        puVar19[1] = 0;
        puVar19[2] = 0;
        *puVar19 = 0;
        uVar31 = *(ulong *)(param_5 + 8);
        pbVar3 = *(byte **)(param_5 + 0x10);
        if ((*param_5 & 1) == 0) {
          pbVar3 = param_5 + 1;
          uVar31 = (ulong)(*param_5 >> 1);
        }
        puVar19 = (ulong *)FUN_0081c200(&uStack_120,pbVar3,uVar31);
        pvStack_e0 = (void *)puVar19[2];
        uStack_e8 = puVar19[1];
        uStack_f0 = *puVar19;
        puVar19[1] = 0;
        puVar19[2] = 0;
        *puVar19 = 0;
        FUN_005dafcc(param_6,&uStack_f0);
        if ((uStack_f0 & 1) != 0) {
          free(pvStack_e0);
        }
        pvVar38 = pvStack_128;
        if ((uStack_120 & 1) != 0) {
          free(pvStack_110);
          pvVar38 = pvStack_128;
        }
        pvStack_128 = pvVar38;
        if ((uStack_138 & 1) != 0) goto LAB_007aee44;
        goto LAB_007aee4c;
      }
    }
    else {
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (*(long *)(lVar33 + 0x28) != lStack_c0) goto LAB_007af07c;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      FUN_001f3b50(&uStack_150);
LAB_007aee94:
      if (*(long *)(lVar33 + 0x28) != lStack_c0) goto LAB_007af07c;
      FUN_001f3b50(&uStack_108);
    }
    if (*(long *)(lVar33 + 0x28) != lStack_c0) goto LAB_007af07c;
    FUN_001f3b50(&uStack_138);
  }
  if (*(long *)(lVar33 + 0x28) == lStack_c0) {
    uVar36 = FUN_001f3b50(&uStack_120);
    if ((uStack_120 & 1) != 0) {
      free(pvStack_110);
    }
    if ((uStack_138 & 1) != 0) {
      free(pvStack_128);
    }
    if ((uStack_f0 & 1) != 0) {
      free(pvStack_e0);
    }
    if ((*puVar19 & 1) != 0) {
      free(*(void **)(puVar39 + 0x18));
    }
    if (*(long *)(lVar33 + 0x28) == lStack_c0) {
      FUN_0085cbfc(uVar36);
    }
  }
LAB_007af07c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

