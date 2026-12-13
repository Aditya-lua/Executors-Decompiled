// function: FUN_0030427c
// address: 0x30427c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030427c(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint *puVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint5 uVar15;
  uint6 uVar16;
  int iVar17;
  void *__dest;
  long lVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  void *pvVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  int local_100;
  undefined1 uStack_f9;
  int *local_f8;
  ulong local_f0;
  uint6 uStack_e8;
  ushort uStack_e2;
  uint6 local_e0;
  ushort uStack_da;
  uint local_d8;
  byte local_d4;
  undefined1 uStack_d3;
  ulong local_d0;
  uint7 uStack_c8;
  byte bStack_c1;
  uint7 local_c0;
  byte bStack_b9;
  uint local_b8;
  byte local_b4;
  byte local_b3;
  undefined1 uStack_b2;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  uint5 uStack_88;
  uint3 uStack_83;
  uint uStack_80;
  undefined1 uStack_7c;
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  iVar17 = *(int *)(param_2 + 0xac);
  uVar25 = (ulong)iVar17;
  pvVar27 = *(void **)(param_2 + 0x78);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar17 != 0) {
    if (iVar17 < 0) {
LAB_00305b78:
      if (*(long *)(lVar14 + 0x28) == local_70) {
                    /* try { // try from 00305b8c to 00305b93 has its CatchHandler @ 00305b94 */
        uVar19 = FUN_00306218(param_1);
                    /* catch() { ... } // from try @ 003046ec with catch @ 00305b94
                       catch() { ... } // from try @ 00305b8c with catch @ 00305b94 */
        pvVar27 = (void *)*param_1;
        if (pvVar27 != (void *)0x0) {
          param_1[1] = pvVar27;
          free(pvVar27);
        }
        if (*(long *)(lVar14 + 0x28) == local_70) {
          FUN_0085cbfc(uVar19);
        }
      }
      goto LAB_00305c18;
    }
                    /* try { // try from 003046ec to 0030471f has its CatchHandler @ 00305b94 */
    __dest = (void *)FUN_00860984();
    *param_1 = __dest;
    uVar39 = 0x4bee3988;
    uVar37 = 0x1238e50e;
    uVar32 = 0xbbe22926;
    uVar20 = 0x93ad20e9;
    uVar33 = 0xc25665ba;
    uVar34 = 0x7b03ee4a;
    pvVar7 = (void *)((long)__dest + uVar25 * 4);
    uVar35 = 0x754a8186;
    uVar36 = 0xf4dac623;
    param_1[2] = pvVar7;
    memcpy(__dest,pvVar27,uVar25 * 4);
    uVar38 = 0;
    param_1[1] = pvVar7;
    do {
      puVar8 = (uint *)((long)__dest + uVar38 * 4);
      uVar23 = *puVar8;
      bVar9 = (&DAT_00881431)[(ulong)uVar23 & 0xff];
      if (bVar9 == 1) {
        if (*(long *)(param_2 + 0x50) != 0) {
          bVar9 = (&DAT_00881431)[*(byte *)(*(long *)(param_2 + 0x50) + uVar38)];
          goto LAB_0030511c;
        }
LAB_00305288:
        uVar19 = FUN_0085b1e0(0x10);
        uVar24 = 0;
        uVar28 = 0x8a;
        uVar30 = 0x33c41dbf;
        uStack_7c = 0;
        uVar31 = 0xbeb8acd4;
        iVar17 = 10;
        uVar23 = 0x61707865;
        uVar21 = 0x3320646e;
        uVar22 = 0x79622d32;
        uVar26 = 0x6b206574;
        do {
          uVar24 = uVar24 ^ uVar23 + uVar32;
          uVar31 = uVar31 ^ uVar21 + uVar39;
          uVar30 = uVar30 ^ uVar22 + uVar37;
          uVar10 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar28 = uVar28 ^ uVar26 + uVar20;
          uVar11 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar12 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar33 = uVar10 + uVar33;
          iVar17 = iVar17 + -1;
          uVar34 = uVar11 + uVar34;
          uVar35 = uVar12 + uVar35;
          uVar24 = uVar33 ^ uVar32;
          uVar31 = uVar34 ^ uVar39;
          uVar36 = uVar28 + uVar36;
          uVar30 = uVar35 ^ uVar37;
          uVar13 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar24 = uVar36 ^ uVar20;
          uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar23 = uVar13 + uVar23 + uVar32;
          uVar21 = uVar31 + uVar21 + uVar39;
          uVar22 = uVar30 + uVar22 + uVar37;
          uVar26 = uVar24 + uVar26 + uVar20;
          uVar10 = uVar23 ^ uVar10;
          uVar11 = uVar21 ^ uVar11;
          uVar12 = uVar22 ^ uVar12;
          uVar39 = uVar10 >> 0x18 | uVar10 << 8;
          uVar28 = uVar26 ^ uVar28;
          uVar37 = uVar11 >> 0x18 | uVar11 << 8;
          uVar32 = uVar12 >> 0x18 | uVar12 << 8;
          uVar20 = uVar28 >> 0x18 | uVar28 << 8;
          uVar33 = uVar39 + uVar33;
          uVar34 = uVar37 + uVar34;
          uVar35 = uVar32 + uVar35;
          uVar13 = uVar33 ^ uVar13;
          uVar31 = uVar34 ^ uVar31;
          uVar36 = uVar20 + uVar36;
          uVar30 = uVar35 ^ uVar30;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar24 = uVar36 ^ uVar24;
          uVar30 = uVar30 >> 0x19 | uVar30 << 7;
          uVar28 = uVar13 >> 0x19 | uVar13 << 7;
          uVar24 = uVar24 >> 0x19 | uVar24 << 7;
          uVar23 = uVar31 + uVar23;
          uVar21 = uVar30 + uVar21;
          uVar22 = uVar24 + uVar22;
          uVar26 = uVar26 + uVar28;
          uVar20 = uVar20 ^ uVar23;
          uVar39 = uVar21 ^ uVar39;
          uVar37 = uVar22 ^ uVar37;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar32 = uVar26 ^ uVar32;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar35 = uVar20 + uVar35;
          uVar36 = uVar39 + uVar36;
          uVar33 = uVar37 + uVar33;
          uVar31 = uVar35 ^ uVar31;
          uVar34 = uVar32 + uVar34;
          uVar30 = uVar36 ^ uVar30;
          uVar24 = uVar33 ^ uVar24;
          uVar10 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar28 = uVar34 ^ uVar28;
          uVar11 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar12 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar13 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar23 = uVar10 + uVar23;
          uVar21 = uVar11 + uVar21;
          uVar22 = uVar12 + uVar22;
          uVar26 = uVar13 + uVar26;
          uVar20 = uVar23 ^ uVar20;
          uVar39 = uVar21 ^ uVar39;
          uVar37 = uVar22 ^ uVar37;
          uVar28 = uVar20 >> 0x18 | uVar20 << 8;
          uVar32 = uVar26 ^ uVar32;
          uVar24 = uVar39 >> 0x18 | uVar39 << 8;
          uVar31 = uVar37 >> 0x18 | uVar37 << 8;
          uVar30 = uVar32 >> 0x18 | uVar32 << 8;
          uVar35 = uVar28 + uVar35;
          uVar36 = uVar24 + uVar36;
          uVar33 = uVar31 + uVar33;
          uVar10 = uVar35 ^ uVar10;
          uVar34 = uVar30 + uVar34;
          uVar11 = uVar36 ^ uVar11;
          uVar12 = uVar33 ^ uVar12;
          uVar39 = uVar10 >> 0x19 | uVar10 << 7;
          uVar13 = uVar34 ^ uVar13;
          uVar37 = uVar11 >> 0x19 | uVar11 << 7;
          uVar20 = uVar12 >> 0x19 | uVar12 << 7;
          uVar32 = uVar13 >> 0x19 | uVar13 << 7;
        } while (iVar17 != 0);
        auVar40._4_4_ = uVar24;
        auVar40._0_4_ = uVar24;
        auVar40._8_4_ = uVar24;
        auVar40._12_4_ = uVar24;
        iVar17 = uVar21 + 0x3320646e;
        iVar4 = uVar39 + 0x4bee3988;
        iVar5 = uVar22 + 0x79622d32;
        auVar44[8] = 0xf0;
        auVar44._0_8_ = 0xfffffff800000000;
        auVar44[9] = 0xff;
        auVar44[10] = 0xff;
        auVar44[0xb] = 0xff;
        auVar44[0xc] = 0xe8;
        auVar44[0xd] = 0xff;
        auVar44[0xe] = 0xff;
        auVar44[0xf] = 0xff;
        auVar44 = NEON_ushl(auVar40,auVar44,4);
        iVar6 = uVar34 + 0x7b03ee4a;
        iVar1 = uVar36 + 0xf4dac623;
        iVar2 = uVar26 + 0x6b206574;
        iVar3 = uVar20 + 0x93ad20e9;
        uStack_80 = CONCAT13(auVar44[0xc],CONCAT12(auVar44[8],CONCAT11(auVar44[4],auVar44[0]))) ^
                    0x6da8d3e6;
        uVar15 = CONCAT14((char)iVar1,uVar35 + 0x754a8186);
        uStack_88 = uVar15 ^ 0xd0599f8b1d;
        uStack_83 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),
                                              CONCAT15((char)((uint)iVar1 >> 8),uVar15))) >> 0x28) ^
                    0x8a8f3;
        auVar43._0_8_ =
             CONCAT17((char)((uint)iVar17 >> 0x18),
                      CONCAT16((char)((uint)iVar17 >> 0x10),
                               CONCAT15((char)((uint)iVar17 >> 8),
                                        CONCAT14((char)iVar17,uVar23 + 0x61707865)))) ^
             0x3455d3efaed68d5f;
        auVar43[8] = (byte)iVar5 ^ 0x10;
        auVar43[9] = (byte)((uint)iVar5 >> 8) ^ 0xf4;
        auVar43[10] = (byte)((uint)iVar5 >> 0x10) ^ 0xae;
        auVar43[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 1;
        auVar43[0xc] = (byte)iVar2 ^ 0x9c;
        auVar43[0xd] = (byte)((uint)iVar2 >> 8) ^ 0x8f;
        auVar43[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0xc4;
        auVar43[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0xa3;
        uStack_a0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,uVar32 + 0xbbe22926)))) ^
                    0x75f976153fb60158;
        uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                             CONCAT16((char)((uint)iVar3 >> 0x10),
                                      CONCAT15((char)((uint)iVar3 >> 8),
                                               CONCAT14((char)iVar3,uVar37 + 0x1238e50e)))) ^
                    0xbb936f47e9f048e5;
        local_90 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar33 + 0xc25665ba)))) ^
                   0x1cd0dc934ac4826c;
        uStack_a8 = auVar43._8_8_;
                    /* try { // try from 00305564 to 0030556f has its CatchHandler @ 00305bd4 */
        local_b0 = auVar43._0_8_;
        FUN_0081bd18(uVar19,&local_b0);
        if (*(long *)(lVar14 + 0x28) != local_70) goto LAB_00305c18;
                    /* try { // try from 00305584 to 0030559b has its CatchHandler @ 00305bcc */
        FUN_0085b3c8(uVar19,&PTR_PTR_00873268,FUN_00841614);
        goto LAB_00305b78;
      }
LAB_0030511c:
      uVar21 = (uint)bVar9;
      uVar22 = (uint)bVar9;
      if ((0x5e < uVar22) ||
         (uVar22 - 0x3e < 0x1e && (1 << (ulong)(uVar22 - 0x3e & 0x1f) & 0x24000001U) != 0 ||
          bVar9 == 1)) goto LAB_00305288;
      iVar17 = FUN_00266610(bVar9);
      uVar38 = uVar38 + (long)iVar17;
      if (uVar25 < uVar38) {
        uVar19 = FUN_0085b1e0(0x10);
        uVar24 = 0;
        uVar28 = 0x8b;
        uVar30 = 0x786a71b9;
        uVar31 = 0x35eb5948;
        iVar17 = 10;
        uVar23 = 0x61707865;
        uVar21 = 0x3320646e;
        uVar22 = 0x79622d32;
        uVar26 = 0x6b206574;
        uStack_b2 = 0;
        do {
          uVar24 = uVar24 ^ uVar23 + uVar32;
          uVar31 = uVar31 ^ uVar21 + uVar39;
          uVar30 = uVar30 ^ uVar22 + uVar37;
          uVar10 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar28 = uVar28 ^ uVar26 + uVar20;
          uVar11 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar12 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar33 = uVar10 + uVar33;
          iVar17 = iVar17 + -1;
          uVar34 = uVar11 + uVar34;
          uVar35 = uVar12 + uVar35;
          uVar24 = uVar33 ^ uVar32;
          uVar31 = uVar34 ^ uVar39;
          uVar36 = uVar28 + uVar36;
          uVar30 = uVar35 ^ uVar37;
          uVar13 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar24 = uVar36 ^ uVar20;
          uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar23 = uVar13 + uVar23 + uVar32;
          uVar21 = uVar31 + uVar21 + uVar39;
          uVar22 = uVar30 + uVar22 + uVar37;
          uVar26 = uVar24 + uVar26 + uVar20;
          uVar10 = uVar23 ^ uVar10;
          uVar11 = uVar21 ^ uVar11;
          uVar12 = uVar22 ^ uVar12;
          uVar39 = uVar10 >> 0x18 | uVar10 << 8;
          uVar28 = uVar26 ^ uVar28;
          uVar37 = uVar11 >> 0x18 | uVar11 << 8;
          uVar32 = uVar12 >> 0x18 | uVar12 << 8;
          uVar20 = uVar28 >> 0x18 | uVar28 << 8;
          uVar33 = uVar39 + uVar33;
          uVar34 = uVar37 + uVar34;
          uVar35 = uVar32 + uVar35;
          uVar13 = uVar33 ^ uVar13;
          uVar31 = uVar34 ^ uVar31;
          uVar36 = uVar20 + uVar36;
          uVar30 = uVar35 ^ uVar30;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar24 = uVar36 ^ uVar24;
          uVar30 = uVar30 >> 0x19 | uVar30 << 7;
          uVar28 = uVar13 >> 0x19 | uVar13 << 7;
          uVar24 = uVar24 >> 0x19 | uVar24 << 7;
          uVar23 = uVar31 + uVar23;
          uVar21 = uVar30 + uVar21;
          uVar22 = uVar24 + uVar22;
          uVar26 = uVar26 + uVar28;
          uVar20 = uVar20 ^ uVar23;
          uVar39 = uVar21 ^ uVar39;
          uVar37 = uVar22 ^ uVar37;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar32 = uVar26 ^ uVar32;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar35 = uVar20 + uVar35;
          uVar36 = uVar39 + uVar36;
          uVar33 = uVar37 + uVar33;
          uVar31 = uVar35 ^ uVar31;
          uVar34 = uVar32 + uVar34;
          uVar30 = uVar36 ^ uVar30;
          uVar24 = uVar33 ^ uVar24;
          uVar10 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar28 = uVar34 ^ uVar28;
          uVar11 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar12 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar13 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar23 = uVar10 + uVar23;
          uVar21 = uVar11 + uVar21;
          uVar22 = uVar12 + uVar22;
          uVar26 = uVar13 + uVar26;
          uVar20 = uVar23 ^ uVar20;
          uVar39 = uVar21 ^ uVar39;
          uVar37 = uVar22 ^ uVar37;
          uVar28 = uVar20 >> 0x18 | uVar20 << 8;
          uVar32 = uVar26 ^ uVar32;
          uVar24 = uVar39 >> 0x18 | uVar39 << 8;
          uVar31 = uVar37 >> 0x18 | uVar37 << 8;
          uVar30 = uVar32 >> 0x18 | uVar32 << 8;
          uVar35 = uVar28 + uVar35;
          uVar36 = uVar24 + uVar36;
          uVar33 = uVar31 + uVar33;
          uVar10 = uVar35 ^ uVar10;
          uVar34 = uVar30 + uVar34;
          uVar11 = uVar36 ^ uVar11;
          uVar12 = uVar33 ^ uVar12;
          uVar39 = uVar10 >> 0x19 | uVar10 << 7;
          uVar13 = uVar34 ^ uVar13;
          uVar37 = uVar11 >> 0x19 | uVar11 << 7;
          uVar20 = uVar12 >> 0x19 | uVar12 << 7;
          uVar32 = uVar13 >> 0x19 | uVar13 << 7;
        } while (iVar17 != 0);
        iVar17 = uVar37 + 0x1238e50e;
        auVar41._4_4_ = iVar17;
        auVar41._0_4_ = iVar17;
        auVar41._8_4_ = iVar17;
        auVar41._12_4_ = iVar17;
        iVar4 = uVar21 + 0x3320646e;
        auVar44 = NEON_ushl(auVar41,ZEXT816(0xffffffe8fffffff0),4);
        iVar5 = uVar26 + 0x6b206574;
        iVar6 = uVar39 + 0x4bee3988;
        local_b4 = (byte)(uVar20 + 0x93ad20e9) ^ 0xfa;
        local_b8 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar17)) ^ 0xefc8225a;
        uStack_c8 = CONCAT16((char)((uint)iVar5 >> 0x10),
                             CONCAT15((char)((uint)iVar5 >> 8),
                                      CONCAT14((char)iVar5,uVar22 + 0x79622d32))) ^ 0xfb00e58d074fd4
        ;
        bStack_c1 = (byte)((uint)iVar5 >> 0x18) ^ 0x79;
        local_c0 = CONCAT16((char)((uint)iVar6 >> 0x10),
                            CONCAT15((char)((uint)iVar6 >> 8),
                                     CONCAT14((char)iVar6,uVar32 + 0xbbe22926))) ^ 0x9d159b300f13eb;
        bStack_b9 = (byte)((uint)iVar6 >> 0x18) ^ 0xbb;
        local_b3 = (byte)(uVar20 + 0x93ad20e9 >> 8) ^ 0x16;
        local_d0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                            CONCAT16((char)((uint)iVar4 >> 0x10),
                                     CONCAT15((char)((uint)iVar4 >> 8),
                                              CONCAT14((char)iVar4,uVar23 + 0x61707865)))) ^
                   0x3f33af9652ebc225;
                    /* try { // try from 00305858 to 00305863 has its CatchHandler @ 00305bc8 */
        FUN_0081bd18(uVar19,&local_d0);
        if (*(long *)(lVar14 + 0x28) != local_70) goto LAB_00305c18;
                    /* try { // try from 00305878 to 0030588f has its CatchHandler @ 00305bbc */
        FUN_0085b3c8(uVar19,&PTR_PTR_00873268,FUN_00841614);
        goto LAB_00305b78;
      }
      uVar26 = uVar23 & 0xffffff00;
      uVar29 = (ulong)(uVar26 | uVar22);
      if (uVar22 == 0xc) {
        local_100 = (int)uVar23 >> 0x10;
        if ((local_100 < 0) || (*(int *)(param_2 + 0xa8) <= local_100)) {
          uVar19 = FUN_0085b1e0(0x10);
          uVar24 = 0;
          uVar28 = 0x8c;
          uVar30 = 0xc1ff426;
          uVar31 = 0xb9bacfa3;
          iVar17 = 10;
          uVar23 = 0x61707865;
          uVar21 = 0x3320646e;
          uVar22 = 0x79622d32;
          uVar26 = 0x6b206574;
          uStack_d3 = 0;
          do {
            uVar24 = uVar24 ^ uVar23 + uVar32;
            uVar31 = uVar31 ^ uVar21 + uVar39;
            uVar30 = uVar30 ^ uVar22 + uVar37;
            uVar10 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar28 = uVar28 ^ uVar26 + uVar20;
            uVar11 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar12 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar33 = uVar10 + uVar33;
            iVar17 = iVar17 + -1;
            uVar34 = uVar11 + uVar34;
            uVar35 = uVar12 + uVar35;
            uVar24 = uVar33 ^ uVar32;
            uVar31 = uVar34 ^ uVar39;
            uVar36 = uVar28 + uVar36;
            uVar30 = uVar35 ^ uVar37;
            uVar13 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar24 = uVar36 ^ uVar20;
            uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
            uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar23 = uVar13 + uVar23 + uVar32;
            uVar21 = uVar31 + uVar21 + uVar39;
            uVar22 = uVar30 + uVar22 + uVar37;
            uVar26 = uVar24 + uVar26 + uVar20;
            uVar10 = uVar23 ^ uVar10;
            uVar11 = uVar21 ^ uVar11;
            uVar12 = uVar22 ^ uVar12;
            uVar39 = uVar10 >> 0x18 | uVar10 << 8;
            uVar28 = uVar26 ^ uVar28;
            uVar37 = uVar11 >> 0x18 | uVar11 << 8;
            uVar32 = uVar12 >> 0x18 | uVar12 << 8;
            uVar20 = uVar28 >> 0x18 | uVar28 << 8;
            uVar33 = uVar39 + uVar33;
            uVar34 = uVar37 + uVar34;
            uVar35 = uVar32 + uVar35;
            uVar13 = uVar33 ^ uVar13;
            uVar31 = uVar34 ^ uVar31;
            uVar36 = uVar20 + uVar36;
            uVar30 = uVar35 ^ uVar30;
            uVar31 = uVar31 >> 0x19 | uVar31 << 7;
            uVar24 = uVar36 ^ uVar24;
            uVar30 = uVar30 >> 0x19 | uVar30 << 7;
            uVar28 = uVar13 >> 0x19 | uVar13 << 7;
            uVar24 = uVar24 >> 0x19 | uVar24 << 7;
            uVar23 = uVar31 + uVar23;
            uVar21 = uVar30 + uVar21;
            uVar22 = uVar24 + uVar22;
            uVar26 = uVar26 + uVar28;
            uVar20 = uVar20 ^ uVar23;
            uVar39 = uVar21 ^ uVar39;
            uVar37 = uVar22 ^ uVar37;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar32 = uVar26 ^ uVar32;
            uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar35 = uVar20 + uVar35;
            uVar36 = uVar39 + uVar36;
            uVar33 = uVar37 + uVar33;
            uVar31 = uVar35 ^ uVar31;
            uVar34 = uVar32 + uVar34;
            uVar30 = uVar36 ^ uVar30;
            uVar24 = uVar33 ^ uVar24;
            uVar10 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar28 = uVar34 ^ uVar28;
            uVar11 = uVar30 >> 0x14 | uVar30 << 0xc;
            uVar12 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar13 = uVar28 >> 0x14 | uVar28 << 0xc;
            uVar23 = uVar10 + uVar23;
            uVar21 = uVar11 + uVar21;
            uVar22 = uVar12 + uVar22;
            uVar26 = uVar13 + uVar26;
            uVar20 = uVar23 ^ uVar20;
            uVar39 = uVar21 ^ uVar39;
            uVar37 = uVar22 ^ uVar37;
            uVar28 = uVar20 >> 0x18 | uVar20 << 8;
            uVar32 = uVar26 ^ uVar32;
            uVar24 = uVar39 >> 0x18 | uVar39 << 8;
            uVar31 = uVar37 >> 0x18 | uVar37 << 8;
            uVar30 = uVar32 >> 0x18 | uVar32 << 8;
            uVar35 = uVar28 + uVar35;
            uVar36 = uVar24 + uVar36;
            uVar33 = uVar31 + uVar33;
            uVar10 = uVar35 ^ uVar10;
            uVar34 = uVar30 + uVar34;
            uVar11 = uVar36 ^ uVar11;
            uVar12 = uVar33 ^ uVar12;
            uVar39 = uVar10 >> 0x19 | uVar10 << 7;
            uVar13 = uVar34 ^ uVar13;
            uVar37 = uVar11 >> 0x19 | uVar11 << 7;
            uVar20 = uVar12 >> 0x19 | uVar12 << 7;
            uVar32 = uVar13 >> 0x19 | uVar13 << 7;
          } while (iVar17 != 0);
          iVar17 = uVar37 + 0x1238e50e;
          auVar42._4_4_ = iVar17;
          auVar42._0_4_ = iVar17;
          auVar42._8_4_ = iVar17;
          auVar42._12_4_ = iVar17;
          iVar4 = uVar21 + 0x3320646e;
          auVar44 = NEON_ushl(auVar42,ZEXT816(0xffffffe8fffffff0),4);
          iVar5 = uVar26 + 0x6b206574;
          iVar6 = uVar39 + 0x4bee3988;
          local_d4 = (char)uVar20 - 0x17U ^ 0xd0;
          local_d8 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar17)) ^ 0x48fbbc9e;
          uVar16 = CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar22 + 0x79622d32));
          uStack_e8 = uVar16 ^ 0x60ac12b22eca;
          uStack_e2 = (ushort)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                        CONCAT16((char)((uint)iVar5 >> 0x10),uVar16)) >> 0x30) ^
                      0x76d;
          uVar16 = CONCAT15((char)((uint)iVar6 >> 8),CONCAT14((char)iVar6,uVar32 + 0xbbe22926));
          local_e0 = uVar16 ^ 0x9f3f94bb8df;
          uStack_da = (ushort)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                        CONCAT16((char)((uint)iVar6 >> 0x10),uVar16)) >> 0x30) ^
                      0x3eca;
          local_f0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                              CONCAT16((char)((uint)iVar4 >> 0x10),
                                       CONCAT15((char)((uint)iVar4 >> 8),
                                                CONCAT14((char)iVar4,uVar23 + 0x61707865)))) ^
                     0x6431e5e34ab88fd3;
                    /* try { // try from 00305b40 to 00305b4b has its CatchHandler @ 00305bc4 */
          FUN_0081bd18(uVar19,&local_f0);
          if (*(long *)(lVar14 + 0x28) != local_70) goto LAB_00305c18;
                    /* try { // try from 00305b60 to 00305b77 has its CatchHandler @ 00305bb4 */
          FUN_0085b3c8(uVar19,&PTR_PTR_00873268,FUN_00841614);
          goto LAB_00305b78;
        }
        local_f8 = &local_100;
        uVar23 = puVar8[1];
                    /* try { // try from 003051a8 to 003051c3 has its CatchHandler @ 00305bac */
        lVar18 = FUN_00306e08(param_3,&local_100,&DAT_0015a82d,&local_f8,&uStack_f9);
        *(uint *)(lVar18 + 0x14) = uVar23;
      }
      else {
        if (uVar22 - 0x53 < 3) {
          uVar23 = 0x10;
          if (bVar9 != 0x54) {
            uVar23 = 0x14;
          }
          uVar21 = 0xf;
          if (bVar9 != 0x53) {
            uVar21 = uVar23;
          }
          uVar29 = (ulong)(uVar21 | uVar26);
          puVar8[1] = (uint)(ushort)puVar8[1];
        }
        else if (uVar22 == 0x57) {
          uVar29 = (ulong)(uVar26 | 0x15);
          puVar8[1] = (uint)DAT_00881088;
          goto LAB_003050bc;
        }
        uVar21 = uVar21 - 7;
        if (uVar21 < 0x3f) {
          if ((1L << ((ulong)uVar21 & 0x3f) & 0x2303U) == 0) {
            if ((ulong)uVar21 == 0x3e) {
              uVar29 = 0x45;
            }
          }
          else {
            uVar29 = (ulong)((uint)uVar29 & 0xffffff);
          }
        }
      }
LAB_003050bc:
      *puVar8 = (uint)uVar29 & 0xffffff00 | (uint)(&DAT_00881088)[uVar29 & 0xff];
    } while (uVar38 < uVar25);
  }
  if (*(long *)(lVar14 + 0x28) == local_70) {
    return;
  }
LAB_00305c18:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

