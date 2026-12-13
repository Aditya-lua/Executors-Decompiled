// function: FUN_00531a40
// address: 0x531a40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00531a40(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint6 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *__ptr;
  size_t sVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined8 uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  void *pvVar39;
  uint uVar40;
  ulong uVar41;
  ulong *puVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 auVar47 [16];
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_158;
  size_t local_150;
  void *local_148;
  ulong local_140;
  size_t local_138;
  void *pvStack_130;
  byte local_128 [8];
  ulong local_120;
  uint7 uStack_118;
  byte bStack_111;
  byte bStack_110;
  byte bStack_10f;
  undefined1 uStack_10e;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  uint6 uStack_e8;
  ushort uStack_e2;
  uint uStack_e0;
  byte bStack_dc;
  undefined1 uStack_db;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  uint uStack_b8;
  uint local_b4;
  uint uStack_b0;
  uint uStack_ac;
  byte bStack_a8;
  byte bStack_a7;
  byte bStack_a6;
  undefined1 uStack_a5;
  ulong local_a0;
  uint uStack_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  byte local_88;
  byte local_87;
  byte local_86;
  undefined1 uStack_85;
  long local_78;
  
  lVar10 = tpidr_el0;
  local_78 = *(long *)(lVar10 + 0x28);
  uVar36 = 0xbbe22926;
  uVar40 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar22 = 0x93ad20e9;
  uVar37 = 0xc25665ba;
  uVar38 = 0x754a8186;
  uVar17 = 0x7b03ee4a;
  uVar35 = 0xf4dac623;
  __ptr = (undefined8 *)FUN_00860984(8);
  *__ptr = 0;
  do {
    uVar24 = *(undefined8 *)(param_1 + 0x28);
    uVar26 = 0;
    uVar28 = 0x26;
    uVar31 = 0x5a32352c;
    uVar32 = 0x421f10ae;
    uStack_85 = 0;
    iVar23 = 10;
    uVar13 = 0x61707865;
    uVar21 = 0x3320646e;
    uVar16 = 0x79622d32;
    uVar33 = 0x6b206574;
    local_128[0] = 0;
    uVar30 = uVar36;
    uVar34 = uVar37;
    uVar29 = uVar40;
    uVar18 = uVar17;
    uVar25 = uVar20;
    uVar12 = uVar38;
    uVar19 = uVar22;
    uVar15 = uVar35;
    do {
      uVar26 = uVar26 ^ uVar13 + uVar30;
      uVar32 = uVar32 ^ uVar21 + uVar29;
      uVar31 = uVar31 ^ uVar16 + uVar25;
      uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar28 ^ uVar33 + uVar19;
      uVar7 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar8 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar34 = uVar6 + uVar34;
      iVar23 = iVar23 + -1;
      uVar18 = uVar7 + uVar18;
      uVar12 = uVar8 + uVar12;
      uVar26 = uVar34 ^ uVar30;
      uVar32 = uVar18 ^ uVar29;
      uVar15 = uVar28 + uVar15;
      uVar31 = uVar12 ^ uVar25;
      uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar26 = uVar15 ^ uVar19;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar13 = uVar9 + uVar13 + uVar30;
      uVar21 = uVar32 + uVar21 + uVar29;
      uVar16 = uVar31 + uVar16 + uVar25;
      uVar33 = uVar26 + uVar33 + uVar19;
      uVar6 = uVar13 ^ uVar6;
      uVar7 = uVar21 ^ uVar7;
      uVar8 = uVar16 ^ uVar8;
      uVar29 = uVar6 >> 0x18 | uVar6 << 8;
      uVar28 = uVar33 ^ uVar28;
      uVar25 = uVar7 >> 0x18 | uVar7 << 8;
      uVar19 = uVar8 >> 0x18 | uVar8 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar34 = uVar29 + uVar34;
      uVar18 = uVar25 + uVar18;
      uVar12 = uVar19 + uVar12;
      uVar9 = uVar34 ^ uVar9;
      uVar32 = uVar18 ^ uVar32;
      uVar15 = uVar28 + uVar15;
      uVar31 = uVar12 ^ uVar31;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar26 = uVar15 ^ uVar26;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar30 = uVar9 >> 0x19 | uVar9 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar13 = uVar32 + uVar13;
      uVar21 = uVar31 + uVar21;
      uVar16 = uVar26 + uVar16;
      uVar33 = uVar33 + uVar30;
      uVar28 = uVar28 ^ uVar13;
      uVar29 = uVar21 ^ uVar29;
      uVar25 = uVar16 ^ uVar25;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar19 = uVar33 ^ uVar19;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar12 = uVar28 + uVar12;
      uVar15 = uVar29 + uVar15;
      uVar34 = uVar25 + uVar34;
      uVar32 = uVar12 ^ uVar32;
      uVar18 = uVar19 + uVar18;
      uVar31 = uVar15 ^ uVar31;
      uVar26 = uVar34 ^ uVar26;
      uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar30 = uVar18 ^ uVar30;
      uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar13 = uVar6 + uVar13;
      uVar21 = uVar7 + uVar21;
      uVar16 = uVar8 + uVar16;
      uVar33 = uVar30 + uVar33;
      uVar28 = uVar13 ^ uVar28;
      uVar29 = uVar21 ^ uVar29;
      uVar25 = uVar16 ^ uVar25;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar19 = uVar33 ^ uVar19;
      uVar26 = uVar29 >> 0x18 | uVar29 << 8;
      uVar32 = uVar25 >> 0x18 | uVar25 << 8;
      uVar31 = uVar19 >> 0x18 | uVar19 << 8;
      uVar12 = uVar28 + uVar12;
      uVar15 = uVar26 + uVar15;
      uVar34 = uVar32 + uVar34;
      uVar6 = uVar12 ^ uVar6;
      uVar18 = uVar31 + uVar18;
      uVar7 = uVar15 ^ uVar7;
      uVar8 = uVar34 ^ uVar8;
      uVar30 = uVar18 ^ uVar30;
      uVar29 = uVar6 >> 0x19 | uVar6 << 7;
      uVar25 = uVar7 >> 0x19 | uVar7 << 7;
      uVar19 = uVar8 >> 0x19 | uVar8 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    } while (iVar23 != 0);
    iVar23 = uVar33 + 0x6b206574;
    iVar1 = uVar21 + 0x3320646e;
    iVar2 = uVar29 + 0x4bee3988;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar13 + 0x61707865)))) ^
               0x456e284c15b777b3;
    iVar1 = uVar25 + 0x1238e50e;
    local_88 = (byte)iVar1 ^ 0x7a;
    local_87 = (byte)((uint)iVar1 >> 8) ^ 0xa1;
    local_86 = (byte)((uint)iVar1 >> 0x10) ^ 0xb7;
    local_90 = uVar30 + 0xbbe22926 ^ 0x62f2a34b;
    uStack_8c = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar30 + 0xbbe22926)))) >>
                      0x20) ^ 0xffaabf3f;
    uStack_98 = uVar16 + 0x79622d32 ^ 0x177aef8e;
    uStack_94 = (uint)(CONCAT17((char)((uint)iVar23 >> 0x18),
                                CONCAT16((char)((uint)iVar23 >> 0x10),
                                         CONCAT15((char)((uint)iVar23 >> 8),
                                                  CONCAT14((char)iVar23,uVar16 + 0x79622d32)))) >>
                      0x20) ^ 0xa8fa5420;
                    /* try { // try from 00532728 to 00532743 has its CatchHandler @ 005331b8 */
    uVar13 = FUN_00530984(param_1,param_1 + 0x18,local_128,&local_a0,0xffffffff,0xffffffff);
    uVar34 = 0x79622d32;
    uVar18 = 0x6b206574;
    uVar15 = 0x3320646e;
    uVar12 = 0x61707865;
    if (((uVar13 & 1) == 0) || (local_128[0] == 0)) goto LAB_005330f8;
    if (0x20 < local_128[0]) {
      uVar13 = 0;
      uVar33 = 0x27;
      uVar16 = 0x35819f88;
      uStack_a5 = 0;
      uVar21 = 0x63cbc5f9;
      iVar23 = 10;
      do {
        uVar13 = uVar13 ^ uVar12 + uVar36;
        uVar21 = uVar21 ^ uVar15 + uVar40;
        uVar16 = uVar16 ^ uVar34 + uVar20;
        uVar26 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar33 = uVar33 ^ uVar18 + uVar22;
        uVar32 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar31 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar37 = uVar26 + uVar37;
        iVar23 = iVar23 + -1;
        uVar17 = uVar32 + uVar17;
        uVar38 = uVar31 + uVar38;
        uVar13 = uVar37 ^ uVar36;
        uVar35 = uVar33 + uVar35;
        uVar21 = uVar17 ^ uVar40;
        uVar16 = uVar38 ^ uVar20;
        uVar28 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar13 = uVar35 ^ uVar22;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar12 = uVar28 + uVar12 + uVar36;
        uVar15 = uVar21 + uVar15 + uVar40;
        uVar34 = uVar16 + uVar34 + uVar20;
        uVar18 = uVar13 + uVar18 + uVar22;
        uVar26 = uVar12 ^ uVar26;
        uVar32 = uVar15 ^ uVar32;
        uVar31 = uVar34 ^ uVar31;
        uVar22 = uVar26 >> 0x18 | uVar26 << 8;
        uVar33 = uVar18 ^ uVar33;
        uVar20 = uVar32 >> 0x18 | uVar32 << 8;
        uVar36 = uVar31 >> 0x18 | uVar31 << 8;
        uVar40 = uVar33 >> 0x18 | uVar33 << 8;
        uVar37 = uVar22 + uVar37;
        uVar17 = uVar20 + uVar17;
        uVar38 = uVar36 + uVar38;
        uVar28 = uVar37 ^ uVar28;
        uVar35 = uVar40 + uVar35;
        uVar21 = uVar17 ^ uVar21;
        uVar16 = uVar38 ^ uVar16;
        uVar13 = uVar35 ^ uVar13;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
        uVar33 = uVar28 >> 0x19 | uVar28 << 7;
        uVar12 = uVar21 + uVar12;
        uVar15 = uVar16 + uVar15;
        uVar34 = uVar13 + uVar34;
        uVar18 = uVar18 + uVar33;
        uVar40 = uVar40 ^ uVar12;
        uVar22 = uVar15 ^ uVar22;
        uVar20 = uVar34 ^ uVar20;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar36 = uVar18 ^ uVar36;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar38 = uVar40 + uVar38;
        uVar35 = uVar22 + uVar35;
        uVar37 = uVar20 + uVar37;
        uVar21 = uVar38 ^ uVar21;
        uVar16 = uVar35 ^ uVar16;
        uVar13 = uVar37 ^ uVar13;
        uVar17 = uVar36 + uVar17;
        uVar26 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar33 = uVar17 ^ uVar33;
        uVar32 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar31 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar28 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar12 = uVar26 + uVar12;
        uVar15 = uVar32 + uVar15;
        uVar34 = uVar31 + uVar34;
        uVar18 = uVar28 + uVar18;
        uVar40 = uVar12 ^ uVar40;
        uVar22 = uVar15 ^ uVar22;
        uVar20 = uVar34 ^ uVar20;
        uVar33 = uVar40 >> 0x18 | uVar40 << 8;
        uVar36 = uVar18 ^ uVar36;
        uVar13 = uVar22 >> 0x18 | uVar22 << 8;
        uVar21 = uVar20 >> 0x18 | uVar20 << 8;
        uVar16 = uVar36 >> 0x18 | uVar36 << 8;
        uVar38 = uVar33 + uVar38;
        uVar35 = uVar13 + uVar35;
        uVar37 = uVar21 + uVar37;
        uVar26 = uVar38 ^ uVar26;
        uVar17 = uVar16 + uVar17;
        uVar32 = uVar35 ^ uVar32;
        uVar31 = uVar37 ^ uVar31;
        uVar40 = uVar26 >> 0x19 | uVar26 << 7;
        uVar28 = uVar17 ^ uVar28;
        uVar20 = uVar32 >> 0x19 | uVar32 << 7;
        uVar22 = uVar31 >> 0x19 | uVar31 << 7;
        uVar36 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar23 != 0);
      iVar23 = uVar15 + 0x3320646e;
      iVar1 = uVar40 + 0x4bee3988;
      iVar2 = uVar17 + 0x7b03ee4a;
      iVar4 = uVar22 + 0x93ad20e9;
      iVar5 = uVar18 + 0x6b206574;
      iVar3 = uVar38 + 0x754a8186;
      uStack_b0 = uVar37 + 0xc25665ba ^ 0xeb27e6ca;
      uStack_ac = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar37 + 0xc25665ba)))) >>
                        0x20) ^ 0x7824cd2a;
      bStack_a8 = (byte)iVar3 ^ 0xb5;
      bStack_a7 = (byte)((uint)iVar3 >> 8) ^ 0xfe;
      local_d0 = CONCAT17((char)((uint)iVar23 >> 0x18),
                          CONCAT16((char)((uint)iVar23 >> 0x10),
                                   CONCAT15((char)((uint)iVar23 >> 8),
                                            CONCAT14((char)iVar23,uVar12 + 0x61707865)))) ^
                 0xb1d51a996de3683a;
      uStack_c8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                           CONCAT16((char)((uint)iVar5 >> 0x10),
                                    CONCAT15((char)((uint)iVar5 >> 8),
                                             CONCAT14((char)iVar5,uVar34 + 0x79622d32)))) ^
                  0xf7916de76cdf2e33;
      bStack_a6 = (byte)((uint)iVar3 >> 0x10) ^ 0x84;
      uStack_b8 = uVar20 + 0x1238e50e ^ 0x753f3c9b;
      local_b4 = (uint)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),
                                          CONCAT15((char)((uint)iVar4 >> 8),
                                                   CONCAT14((char)iVar4,uVar20 + 0x1238e50e)))) >>
                       0x20) ^ 0xd4ebc425;
      uStack_c0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar36 + 0xbbe22926)))) ^
                  0xca1ce6faf1b63a20;
      sVar14 = strlen((char *)&local_d0);
      if (0xfffffffffffffff7 < sVar14) {
        puVar42 = &local_140;
LAB_0053314c:
        if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* try { // try from 00533160 to 00533163 has its CatchHandler @ 00533194 */
          uVar24 = FUN_001f3b50(puVar42);
                    /* catch() { ... } // from try @ 005330c0 with catch @ 00533164 */
          if ((local_158 & 1) != 0) {
            free(local_148);
          }
          free(__ptr);
          if (*(long *)(lVar10 + 0x28) == local_78) {
            FUN_0085cbfc(uVar24);
          }
        }
        goto LAB_005331e4;
      }
      if (sVar14 < 0x17) {
        pvVar39 = (void *)((ulong)&local_140 | 1);
        local_140 = CONCAT71(local_140._1_7_,(char)((int)sVar14 << 1));
        if (sVar14 != 0) goto LAB_00533044;
      }
      else {
        uVar27 = 0x19;
        if ((sVar14 | 7) != 0x17) {
          uVar27 = (sVar14 | 7) + 1;
        }
                    /* try { // try from 00533028 to 0053302f has its CatchHandler @ 00533194 */
        pvVar39 = (void *)FUN_00860984(uVar27);
        local_140 = uVar27 | 1;
        local_138 = sVar14;
        pvStack_130 = pvVar39;
LAB_00533044:
        memcpy(pvVar39,&local_d0,sVar14);
      }
      *(undefined1 *)((long)pvVar39 + sVar14) = 0;
                    /* try { // try from 00533058 to 0053306f has its CatchHandler @ 0053317c */
      FUN_0053085c(param_1,&local_140,uVar24,0xffffffff,0xffffffff);
      if ((local_140 & 1) == 0) goto LAB_005330f4;
      puVar42 = &local_140;
LAB_005330e4:
      pvVar39 = (void *)puVar42[2];
      goto LAB_005330ec;
    }
    uVar41 = (ulong)local_128[0] - 1;
    uVar27 = 1L << (uVar41 & 0x3f);
    if ((__ptr[uVar41 >> 6] & uVar27) != 0) {
      uVar13 = 0;
      uVar16 = 0x457d542c;
      uVar21 = 0x166aee6d;
      uStack_db = 0;
      uVar33 = 0x28;
      iVar23 = 10;
      do {
        uVar13 = uVar13 ^ uVar12 + uVar36;
        uVar21 = uVar21 ^ uVar15 + uVar40;
        uVar16 = uVar16 ^ uVar34 + uVar20;
        uVar26 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar33 = uVar33 ^ uVar18 + uVar22;
        uVar32 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar31 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar37 = uVar26 + uVar37;
        iVar23 = iVar23 + -1;
        uVar17 = uVar32 + uVar17;
        uVar38 = uVar31 + uVar38;
        uVar13 = uVar37 ^ uVar36;
        uVar35 = uVar33 + uVar35;
        uVar21 = uVar17 ^ uVar40;
        uVar16 = uVar38 ^ uVar20;
        uVar28 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar13 = uVar35 ^ uVar22;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar12 = uVar28 + uVar12 + uVar36;
        uVar15 = uVar21 + uVar15 + uVar40;
        uVar34 = uVar16 + uVar34 + uVar20;
        uVar18 = uVar13 + uVar18 + uVar22;
        uVar26 = uVar12 ^ uVar26;
        uVar32 = uVar15 ^ uVar32;
        uVar31 = uVar34 ^ uVar31;
        uVar22 = uVar26 >> 0x18 | uVar26 << 8;
        uVar33 = uVar18 ^ uVar33;
        uVar20 = uVar32 >> 0x18 | uVar32 << 8;
        uVar36 = uVar31 >> 0x18 | uVar31 << 8;
        uVar40 = uVar33 >> 0x18 | uVar33 << 8;
        uVar37 = uVar22 + uVar37;
        uVar17 = uVar20 + uVar17;
        uVar38 = uVar36 + uVar38;
        uVar28 = uVar37 ^ uVar28;
        uVar35 = uVar40 + uVar35;
        uVar21 = uVar17 ^ uVar21;
        uVar16 = uVar38 ^ uVar16;
        uVar13 = uVar35 ^ uVar13;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
        uVar33 = uVar28 >> 0x19 | uVar28 << 7;
        uVar12 = uVar21 + uVar12;
        uVar15 = uVar16 + uVar15;
        uVar34 = uVar13 + uVar34;
        uVar18 = uVar18 + uVar33;
        uVar40 = uVar40 ^ uVar12;
        uVar22 = uVar15 ^ uVar22;
        uVar20 = uVar34 ^ uVar20;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar36 = uVar18 ^ uVar36;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar38 = uVar40 + uVar38;
        uVar35 = uVar22 + uVar35;
        uVar37 = uVar20 + uVar37;
        uVar21 = uVar38 ^ uVar21;
        uVar16 = uVar35 ^ uVar16;
        uVar13 = uVar37 ^ uVar13;
        uVar17 = uVar36 + uVar17;
        uVar26 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar33 = uVar17 ^ uVar33;
        uVar32 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar31 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar28 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar12 = uVar26 + uVar12;
        uVar15 = uVar32 + uVar15;
        uVar34 = uVar31 + uVar34;
        uVar18 = uVar28 + uVar18;
        uVar40 = uVar12 ^ uVar40;
        uVar22 = uVar15 ^ uVar22;
        uVar20 = uVar34 ^ uVar20;
        uVar33 = uVar40 >> 0x18 | uVar40 << 8;
        uVar36 = uVar18 ^ uVar36;
        uVar13 = uVar22 >> 0x18 | uVar22 << 8;
        uVar21 = uVar20 >> 0x18 | uVar20 << 8;
        uVar16 = uVar36 >> 0x18 | uVar36 << 8;
        uVar38 = uVar33 + uVar38;
        uVar35 = uVar13 + uVar35;
        uVar37 = uVar21 + uVar37;
        uVar26 = uVar38 ^ uVar26;
        uVar17 = uVar16 + uVar17;
        uVar32 = uVar35 ^ uVar32;
        uVar31 = uVar37 ^ uVar31;
        uVar40 = uVar26 >> 0x19 | uVar26 << 7;
        uVar28 = uVar17 ^ uVar28;
        uVar20 = uVar32 >> 0x19 | uVar32 << 7;
        uVar22 = uVar31 >> 0x19 | uVar31 << 7;
        uVar36 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar23 != 0);
      iVar23 = uVar15 + 0x3320646e;
      iVar1 = uVar37 + 0xc25665ba;
      uVar43 = (undefined1)iVar1;
      uVar44 = (undefined1)((uint)iVar1 >> 8);
      uVar45 = (undefined1)((uint)iVar1 >> 0x10);
      uVar46 = (undefined1)((uint)iVar1 >> 0x18);
      iVar2 = uVar40 + 0x4bee3988;
      auVar47[4] = uVar43;
      auVar47._0_4_ = iVar1;
      auVar47[5] = uVar44;
      auVar47[6] = uVar45;
      auVar47[7] = uVar46;
      auVar47[8] = uVar43;
      auVar47[9] = uVar44;
      auVar47[10] = uVar45;
      auVar47[0xb] = uVar46;
      auVar47[0xc] = uVar43;
      auVar47[0xd] = uVar44;
      auVar47[0xe] = uVar45;
      auVar47[0xf] = uVar46;
      auVar47 = NEON_ushl(auVar47,ZEXT816(0xffffffe8fffffff0),4);
      iVar4 = uVar18 + 0x6b206574;
      iVar5 = uVar22 + 0x93ad20e9;
      local_100 = CONCAT17((char)((uint)iVar23 >> 0x18),
                           CONCAT16((char)((uint)iVar23 >> 0x10),
                                    CONCAT15((char)((uint)iVar23 >> 8),
                                             CONCAT14((char)iVar23,uVar12 + 0x61707865)))) ^
                  0xba3a0955e79a4ce5;
      uStack_f8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                           CONCAT16((char)((uint)iVar4 >> 0x10),
                                    CONCAT15((char)((uint)iVar4 >> 8),
                                             CONCAT14((char)iVar4,uVar34 + 0x79622d32)))) ^
                  0x141eced32e69ef81;
      local_f0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                   CONCAT15((char)((uint)iVar2 >> 8),
                                            CONCAT14((char)iVar2,uVar36 + 0xbbe22926)))) ^
                 0xc195916b7eaa9d7f;
      uVar11 = CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar20 + 0x1238e50e));
      uStack_e8 = uVar11 ^ 0xf4291f2aeb79;
      uStack_e2 = (ushort)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                    CONCAT16((char)((uint)iVar5 >> 0x10),uVar11)) >> 0x30) ^ 0x70d5;
      bStack_dc = (char)uVar17 + 0x4aU ^ 0x9d;
      uStack_e0 = CONCAT13(auVar47[4],CONCAT12(auVar47[0],(short)iVar1)) ^ 0x7951d292;
      sVar14 = strlen((char *)&local_100);
      if (0xfffffffffffffff7 < sVar14) {
        puVar42 = &local_158;
        goto LAB_0053314c;
      }
      if (sVar14 < 0x17) {
        pvVar39 = (void *)((ulong)&local_158 | 1);
        local_158 = CONCAT71(local_158._1_7_,(char)((int)sVar14 << 1));
        if (sVar14 != 0) goto LAB_005330ac;
      }
      else {
        uVar27 = 0x19;
        if ((sVar14 | 7) != 0x17) {
          uVar27 = (sVar14 | 7) + 1;
        }
                    /* try { // try from 00533090 to 00533097 has its CatchHandler @ 00533194 */
        pvVar39 = (void *)FUN_00860984(uVar27);
        local_158 = uVar27 | 1;
        local_150 = sVar14;
        local_148 = pvVar39;
LAB_005330ac:
        memcpy(pvVar39,&local_100,sVar14);
      }
      *(undefined1 *)((long)pvVar39 + sVar14) = 0;
                    /* try { // try from 005330c0 to 005330d7 has its CatchHandler @ 00533164 */
      FUN_0053085c(param_1,&local_158,uVar24,0xffffffff,0xffffffff);
      if ((local_158 & 1) != 0) {
        puVar42 = &local_158;
        goto LAB_005330e4;
      }
      goto LAB_005330f4;
    }
    __ptr[uVar41 >> 6] = __ptr[uVar41 >> 6] | uVar27;
    uStack_10e = 0;
    uVar26 = 0;
    uVar28 = 0x29;
    uVar31 = 0xe4072775;
    uVar32 = 0x170c24a4;
    iVar23 = 10;
    uVar13 = 0x61707865;
    uVar21 = 0x3320646e;
    uVar16 = 0x79622d32;
    uVar33 = 0x6b206574;
    local_170 = 0;
    uStack_168 = 0;
    local_160 = (void *)0x0;
    uVar25 = uVar20;
    uVar18 = uVar17;
    uVar12 = uVar38;
    uVar19 = uVar22;
    uVar30 = uVar36;
    uVar34 = uVar37;
    uVar29 = uVar40;
    uVar15 = uVar35;
    do {
      uVar26 = uVar26 ^ uVar13 + uVar30;
      uVar32 = uVar32 ^ uVar21 + uVar29;
      uVar31 = uVar31 ^ uVar16 + uVar25;
      uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar28 ^ uVar33 + uVar19;
      uVar7 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar8 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar34 = uVar6 + uVar34;
      iVar23 = iVar23 + -1;
      uVar18 = uVar7 + uVar18;
      uVar12 = uVar8 + uVar12;
      uVar26 = uVar34 ^ uVar30;
      uVar15 = uVar28 + uVar15;
      uVar32 = uVar18 ^ uVar29;
      uVar31 = uVar12 ^ uVar25;
      uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar26 = uVar15 ^ uVar19;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar13 = uVar9 + uVar13 + uVar30;
      uVar21 = uVar32 + uVar21 + uVar29;
      uVar16 = uVar31 + uVar16 + uVar25;
      uVar33 = uVar26 + uVar33 + uVar19;
      uVar6 = uVar13 ^ uVar6;
      uVar7 = uVar21 ^ uVar7;
      uVar8 = uVar16 ^ uVar8;
      uVar29 = uVar6 >> 0x18 | uVar6 << 8;
      uVar28 = uVar33 ^ uVar28;
      uVar25 = uVar7 >> 0x18 | uVar7 << 8;
      uVar19 = uVar8 >> 0x18 | uVar8 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar34 = uVar29 + uVar34;
      uVar18 = uVar25 + uVar18;
      uVar12 = uVar19 + uVar12;
      uVar9 = uVar34 ^ uVar9;
      uVar15 = uVar28 + uVar15;
      uVar32 = uVar18 ^ uVar32;
      uVar31 = uVar12 ^ uVar31;
      uVar26 = uVar15 ^ uVar26;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar30 = uVar9 >> 0x19 | uVar9 << 7;
      uVar13 = uVar32 + uVar13;
      uVar21 = uVar31 + uVar21;
      uVar16 = uVar26 + uVar16;
      uVar33 = uVar33 + uVar30;
      uVar28 = uVar28 ^ uVar13;
      uVar29 = uVar21 ^ uVar29;
      uVar25 = uVar16 ^ uVar25;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar19 = uVar33 ^ uVar19;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar12 = uVar28 + uVar12;
      uVar15 = uVar29 + uVar15;
      uVar34 = uVar25 + uVar34;
      uVar32 = uVar12 ^ uVar32;
      uVar31 = uVar15 ^ uVar31;
      uVar26 = uVar34 ^ uVar26;
      uVar18 = uVar19 + uVar18;
      uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar30 = uVar18 ^ uVar30;
      uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar13 = uVar6 + uVar13;
      uVar21 = uVar7 + uVar21;
      uVar16 = uVar8 + uVar16;
      uVar33 = uVar30 + uVar33;
      uVar28 = uVar13 ^ uVar28;
      uVar29 = uVar21 ^ uVar29;
      uVar25 = uVar16 ^ uVar25;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar19 = uVar33 ^ uVar19;
      uVar26 = uVar29 >> 0x18 | uVar29 << 8;
      uVar32 = uVar25 >> 0x18 | uVar25 << 8;
      uVar31 = uVar19 >> 0x18 | uVar19 << 8;
      uVar12 = uVar28 + uVar12;
      uVar15 = uVar26 + uVar15;
      uVar34 = uVar32 + uVar34;
      uVar6 = uVar12 ^ uVar6;
      uVar18 = uVar31 + uVar18;
      uVar7 = uVar15 ^ uVar7;
      uVar8 = uVar34 ^ uVar8;
      uVar29 = uVar6 >> 0x19 | uVar6 << 7;
      uVar30 = uVar18 ^ uVar30;
      uVar25 = uVar7 >> 0x19 | uVar7 << 7;
      uVar19 = uVar8 >> 0x19 | uVar8 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    } while (iVar23 != 0);
    iVar23 = uVar21 + 0x3320646e;
    iVar1 = uVar33 + 0x6b206574;
    bStack_110 = (byte)(uVar30 + 0xbbe22926) ^ 0xfa;
    local_120 = CONCAT17((char)((uint)iVar23 >> 0x18),
                         CONCAT16((char)((uint)iVar23 >> 0x10),
                                  CONCAT15((char)((uint)iVar23 >> 8),
                                           CONCAT14((char)iVar23,uVar13 + 0x61707865)))) ^
                0xc5aa48fcddc93f30;
    bStack_111 = (byte)((uint)iVar1 >> 0x18) ^ 0x74;
    bStack_10f = (byte)(uVar30 + 0xbbe22926 >> 8) ^ 0xd8;
    uStack_118 = CONCAT16((char)((uint)iVar1 >> 0x10),
                          CONCAT15((char)((uint)iVar1 >> 8),
                                   CONCAT14((char)iVar1,uVar16 + 0x79622d32))) ^ 0x7e0d020f223a8d;
                    /* try { // try from 00532a14 to 00532a33 has its CatchHandler @ 00533198 */
    uVar27 = FUN_00540e54(param_1,param_1 + 0x18,&local_170,0,&local_120,0xffffffff);
    if ((uVar27 & 1) == 0) {
      if ((local_170 & 1) != 0) {
        pvVar39 = local_160;
LAB_005330ec:
        free(pvVar39);
      }
LAB_005330f4:
      uVar13 = 0;
LAB_005330f8:
      free(__ptr);
      if (*(long *)(lVar10 + 0x28) == local_78) {
        return uVar13 & 1;
      }
LAB_005331e4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    puVar42 = (ulong *)(param_1 + 0x58 + (long)(int)uVar41 * 0x18);
    if ((*puVar42 & 1) != 0) {
      free((void *)puVar42[2]);
    }
    puVar42[1] = uStack_168;
    *puVar42 = local_170;
    puVar42[2] = (ulong)local_160;
  } while( true );
}

