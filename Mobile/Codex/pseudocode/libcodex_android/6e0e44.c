// function: FUN_006e0e44
// address: 0x6e0e44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_006e0e44(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  void *__dest;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  void *pvVar19;
  void *extraout_x8;
  undefined8 uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  size_t sVar32;
  undefined4 *puVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  byte bStack_100;
  byte bStack_ff;
  byte bStack_fe;
  byte bStack_fd;
  byte bStack_fc;
  byte bStack_fb;
  undefined1 uStack_fa;
  long lStack_f8;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  uVar20 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar20;
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    uVar34 = param_2[3];
    uVar20 = param_2[2];
    param_1[4] = param_2[4];
    param_1[3] = uVar34;
    param_1[2] = uVar20;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    pvVar19 = (void *)param_2[5];
    sVar32 = param_2[6] - (long)pvVar19;
    puVar10 = param_1;
  }
  else {
    param_3 = (undefined1 *)param_2[3];
    puVar10 = (undefined8 *)FUN_0024a7cc(param_1 + 2,param_2[4]);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    pvVar19 = (void *)param_2[5];
    sVar32 = param_2[6] - (long)pvVar19;
  }
  if (sVar32 != 0) {
    if ((long)sVar32 < 0) {
                    /* try { // try from 006e0f10 to 006e0f17 has its CatchHandler @ 006e0f18 */
      uVar20 = FUN_006de4ec(param_1 + 5);
                    /* catch() { ... } // from try @ 006e0ed0 with catch @ 006e0f18
                       catch() { ... } // from try @ 006e0f10 with catch @ 006e0f18 */
      pvVar19 = (void *)param_1[5];
      if (pvVar19 != (void *)0x0) goto LAB_006e0f34;
      bVar4 = *(byte *)(param_1 + 2);
      while ((bVar4 & 1) == 0) {
        FUN_0085cbfc(uVar20);
        pvVar19 = extraout_x8;
LAB_006e0f34:
        param_1[6] = pvVar19;
        free(pvVar19);
        bVar4 = *(byte *)(param_1 + 2);
      }
      free((void *)param_1[4]);
      auVar35 = FUN_0085cbfc(uVar20);
      puVar10 = auVar35._0_8_;
      pcStack_88 = FUN_006e0f68;
      puVar2 = (undefined4 *)puVar10[1];
      if (puVar2 < (undefined4 *)puVar10[2]) {
        uVar3 = *param_3;
        puVar33 = puVar2 + 2;
        *puVar2 = *auVar35._8_8_;
        *(undefined1 *)(puVar2 + 1) = uVar3;
LAB_006e1044:
        puVar10[1] = puVar33;
        return (undefined8 *)(puVar33 + -2);
      }
      pvVar19 = (void *)*puVar10;
      sVar32 = (long)puVar2 - (long)pvVar19;
      uVar1 = ((long)sVar32 >> 3) + 1;
      if (uVar1 >> 0x3d == 0) {
        uVar31 = (long)puVar10[2] - (long)pvVar19;
        uVar21 = (long)uVar31 >> 2;
        if (uVar21 <= uVar1) {
          uVar21 = uVar1;
        }
        if (0x7ffffffffffffff7 < uVar31) {
          uVar21 = 0x1fffffffffffffff;
        }
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x40);
        if (uVar21 >> 0x3d == 0) {
          puStack_90 = (undefined1 *)((long)register0x00000008 + -0x40);
          lVar11 = FUN_00860984(uVar21 * 8);
          puVar2 = (undefined4 *)(lVar11 + sVar32);
          uVar3 = *param_3;
          *puVar2 = *auVar35._8_8_;
          puVar33 = puVar2 + 2;
          *(undefined1 *)(puVar2 + 1) = uVar3;
          memcpy(puVar2 + ((long)sVar32 >> 3) * -2,pvVar19,sVar32);
          *puVar10 = puVar2 + ((long)sVar32 >> 3) * -2;
          puVar10[1] = puVar33;
          puVar10[2] = lVar11 + uVar21 * 8;
          if (pvVar19 != (void *)0x0) {
            free(pvVar19);
          }
          goto LAB_006e1044;
        }
      }
      else {
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x40);
        FUN_006e1070(puVar10);
      }
      FUN_00266a44();
      pcStack_e8 = FUN_006e1070;
      lVar11 = tpidr_el0;
      lStack_f8 = *(long *)(lVar11 + 0x28);
      uVar23 = 0xbbe22926;
      uVar24 = 0x4bee3988;
      uVar25 = 0x1238e50e;
      uVar26 = 0x93ad20e9;
      uVar27 = 0xc25665ba;
      uVar9 = 0x754a8186;
      uVar12 = 0x7b03ee4a;
      uVar22 = 0;
      uVar13 = 0xf4dac623;
      uStack_fa = 0;
      uVar14 = 0x15;
      uVar15 = 0x6b206574;
      uVar16 = 0x9cc85334;
      uVar29 = 0x79622d32;
      uVar17 = 0x15b1a5bf;
      iVar28 = 10;
      uVar30 = 0x61707865;
      uVar18 = 0x3320646e;
      do {
        uVar22 = uVar22 ^ uVar30 + uVar23;
        uVar17 = uVar17 ^ uVar18 + uVar24;
        uVar16 = uVar16 ^ uVar29 + uVar25;
        uVar5 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar14 = uVar14 ^ uVar15 + uVar26;
        uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar7 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar27 = uVar5 + uVar27;
        iVar28 = iVar28 + -1;
        uVar12 = uVar6 + uVar12;
        uVar9 = uVar7 + uVar9;
        uVar22 = uVar27 ^ uVar23;
        uVar17 = uVar12 ^ uVar24;
        uVar16 = uVar9 ^ uVar25;
        uVar13 = uVar14 + uVar13;
        uVar8 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar22 = uVar13 ^ uVar26;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar30 = uVar8 + uVar30 + uVar23;
        uVar18 = uVar17 + uVar18 + uVar24;
        uVar29 = uVar16 + uVar29 + uVar25;
        uVar15 = uVar22 + uVar15 + uVar26;
        uVar5 = uVar30 ^ uVar5;
        uVar6 = uVar18 ^ uVar6;
        uVar7 = uVar29 ^ uVar7;
        uVar24 = uVar5 >> 0x18 | uVar5 << 8;
        uVar14 = uVar15 ^ uVar14;
        uVar25 = uVar6 >> 0x18 | uVar6 << 8;
        uVar26 = uVar7 >> 0x18 | uVar7 << 8;
        uVar14 = uVar14 >> 0x18 | uVar14 << 8;
        uVar27 = uVar24 + uVar27;
        uVar12 = uVar25 + uVar12;
        uVar9 = uVar26 + uVar9;
        uVar8 = uVar27 ^ uVar8;
        uVar17 = uVar12 ^ uVar17;
        uVar16 = uVar9 ^ uVar16;
        uVar13 = uVar14 + uVar13;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar22 = uVar13 ^ uVar22;
        uVar23 = uVar8 >> 0x19 | uVar8 << 7;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar30 = uVar17 + uVar30;
        uVar18 = uVar16 + uVar18;
        uVar29 = uVar22 + uVar29;
        uVar15 = uVar15 + uVar23;
        uVar14 = uVar14 ^ uVar30;
        uVar24 = uVar18 ^ uVar24;
        uVar25 = uVar29 ^ uVar25;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar26 = uVar15 ^ uVar26;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar9 = uVar14 + uVar9;
        uVar13 = uVar24 + uVar13;
        uVar27 = uVar25 + uVar27;
        uVar17 = uVar9 ^ uVar17;
        uVar12 = uVar26 + uVar12;
        uVar16 = uVar13 ^ uVar16;
        uVar22 = uVar27 ^ uVar22;
        uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar23 = uVar12 ^ uVar23;
        uVar6 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar7 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar30 = uVar5 + uVar30;
        uVar18 = uVar6 + uVar18;
        uVar29 = uVar7 + uVar29;
        uVar15 = uVar23 + uVar15;
        uVar14 = uVar30 ^ uVar14;
        uVar24 = uVar18 ^ uVar24;
        uVar25 = uVar29 ^ uVar25;
        uVar14 = uVar14 >> 0x18 | uVar14 << 8;
        uVar26 = uVar15 ^ uVar26;
        uVar22 = uVar24 >> 0x18 | uVar24 << 8;
        uVar17 = uVar25 >> 0x18 | uVar25 << 8;
        uVar16 = uVar26 >> 0x18 | uVar26 << 8;
        uVar9 = uVar14 + uVar9;
        uVar13 = uVar22 + uVar13;
        uVar27 = uVar17 + uVar27;
        uVar5 = uVar9 ^ uVar5;
        uVar12 = uVar16 + uVar12;
        uVar6 = uVar13 ^ uVar6;
        uVar7 = uVar27 ^ uVar7;
        uVar24 = uVar5 >> 0x19 | uVar5 << 7;
        uVar23 = uVar12 ^ uVar23;
        uVar25 = uVar6 >> 0x19 | uVar6 << 7;
        uVar26 = uVar7 >> 0x19 | uVar7 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      } while (iVar28 != 0);
      iVar28 = uVar30 + 0x61707865;
      bStack_ff = (byte)((uint)iVar28 >> 8) ^ 0x73;
      bStack_100 = (byte)iVar28 ^ 0x28;
      bStack_fe = (byte)((uint)iVar28 >> 0x10) ^ 0x5f;
      bStack_fd = (byte)((uint)iVar28 >> 0x18) ^ 0xc;
      bStack_fc = (byte)(uVar18 + 0x646e) ^ 0xa0;
      bStack_fb = (byte)(uVar18 + 0x646e >> 8) ^ 0x55;
      puStack_f0 = (undefined1 *)&puStack_90;
      if (*(long *)(lVar11 + 0x28) == lStack_f8) {
        puStack_f0 = (undefined1 *)&puStack_90;
        FUN_001f47d0(&bStack_100);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* try { // try from 006e0ed0 to 006e0ed7 has its CatchHandler @ 006e0f18 */
    __dest = (void *)FUN_00860984(sVar32);
    param_1[5] = __dest;
    param_1[6] = __dest;
    param_1[7] = (long)__dest + sVar32;
    puVar10 = memcpy(__dest,pvVar19,sVar32);
    param_1[6] = (long)__dest + sVar32;
  }
  param_1[8] = param_2[8];
  return puVar10;
}

