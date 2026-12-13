// function: FUN_0054e27c
// address: 0x54e27c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0054e27c(undefined8 param_1,long param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint5 uVar18;
  char *__src;
  bool bVar19;
  uint uVar20;
  ulong uVar21;
  size_t sVar22;
  char *__dest;
  long lVar23;
  undefined4 *__dest_00;
  void *__dest_01;
  long lVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  int iVar36;
  undefined8 uVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined4 uVar43;
  ulong uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  undefined8 uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  void *pvVar55;
  ulong uVar56;
  char *pcVar57;
  undefined4 *puVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  long *local_2d8;
  ulong local_2b8;
  uint local_288;
  ulong local_260;
  size_t local_258;
  void *local_250;
  ulong local_248;
  size_t local_240;
  void *local_238;
  int local_22c;
  undefined4 *local_228;
  undefined4 *local_220;
  undefined4 *local_218;
  char *local_210;
  char *local_208;
  char *local_200;
  ulong local_1f8;
  size_t local_1f0;
  void *local_1e8;
  ulong local_1e0;
  size_t local_1d8;
  void *local_1d0;
  byte local_1c8 [8];
  ulong local_1c0;
  ulong uStack_1b8;
  ulong uStack_1b0;
  ulong uStack_1a8;
  uint local_1a0;
  ulong local_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong local_170;
  ulong uStack_168;
  undefined4 local_160;
  ulong local_150;
  ulong uStack_148;
  uint local_140;
  ulong local_130;
  ulong uStack_128;
  ushort local_120;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong local_f0;
  uint5 uStack_e8;
  uint3 uStack_e3;
  uint uStack_e0;
  undefined1 uStack_dc;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong local_b0;
  uint7 uStack_a8;
  byte bStack_a1;
  uint uStack_a0;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  ulong local_90;
  uint5 uStack_88;
  uint3 uStack_83;
  uint uStack_80;
  undefined1 uStack_7c;
  long local_78;
  
  lVar15 = tpidr_el0;
  local_78 = *(long *)(lVar15 + 0x28);
  uVar61 = 0xbbe22926;
  uVar53 = 0x4bee3988;
  uVar52 = 0x1238e50e;
  uVar49 = 0x93ad20e9;
  uVar60 = 0xc25665ba;
  uVar29 = 0x7b03ee4a;
  uVar32 = 0x754a8186;
  local_2d8 = (long *)0x754a8186;
  uVar54 = 0xf4dac623;
  uVar37 = *(undefined8 *)(param_2 + 0x10);
  uVar33 = 0;
  uVar59 = 0x61707865;
  uVar51 = 0x3320646e;
  uStack_7c = 0;
  uVar42 = 0x77;
  uVar46 = 0x7d413d2e;
  uVar48 = 0xaa5bc376;
  iVar36 = 10;
  uVar47 = 0x61707865;
  uVar41 = 0x3320646e;
  uVar40 = 0x79622d32;
  uVar38 = 0x6b206574;
  local_1c8[0] = 0;
  uVar31 = uVar29;
  uVar26 = uVar32;
  uVar27 = uVar54;
  uVar20 = uVar60;
  uVar45 = uVar61;
  uVar25 = uVar53;
  uVar28 = uVar52;
  uVar30 = uVar49;
  do {
    uVar33 = uVar33 ^ uVar47 + uVar45;
    uVar48 = uVar48 ^ uVar41 + uVar25;
    uVar46 = uVar46 ^ uVar40 + uVar28;
    uVar11 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar42 = uVar42 ^ uVar38 + uVar30;
    uVar12 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar13 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar20 = uVar11 + uVar20;
    iVar36 = iVar36 + -1;
    uVar31 = uVar12 + uVar31;
    uVar26 = uVar13 + uVar26;
    uVar33 = uVar20 ^ uVar45;
    uVar48 = uVar31 ^ uVar25;
    uVar46 = uVar26 ^ uVar28;
    uVar27 = uVar42 + uVar27;
    uVar14 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar33 = uVar27 ^ uVar30;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar47 = uVar14 + uVar47 + uVar45;
    uVar41 = uVar48 + uVar41 + uVar25;
    uVar40 = uVar46 + uVar40 + uVar28;
    uVar38 = uVar33 + uVar38 + uVar30;
    uVar11 = uVar47 ^ uVar11;
    uVar12 = uVar41 ^ uVar12;
    uVar13 = uVar40 ^ uVar13;
    uVar25 = uVar11 >> 0x18 | uVar11 << 8;
    uVar42 = uVar38 ^ uVar42;
    uVar28 = uVar12 >> 0x18 | uVar12 << 8;
    uVar30 = uVar13 >> 0x18 | uVar13 << 8;
    uVar42 = uVar42 >> 0x18 | uVar42 << 8;
    uVar20 = uVar25 + uVar20;
    uVar31 = uVar28 + uVar31;
    uVar26 = uVar30 + uVar26;
    uVar14 = uVar20 ^ uVar14;
    uVar48 = uVar31 ^ uVar48;
    uVar46 = uVar26 ^ uVar46;
    uVar27 = uVar42 + uVar27;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar33 = uVar27 ^ uVar33;
    uVar45 = uVar14 >> 0x19 | uVar14 << 7;
    uVar33 = uVar33 >> 0x19 | uVar33 << 7;
    uVar47 = uVar48 + uVar47;
    uVar41 = uVar46 + uVar41;
    uVar40 = uVar33 + uVar40;
    uVar38 = uVar38 + uVar45;
    uVar42 = uVar42 ^ uVar47;
    uVar25 = uVar41 ^ uVar25;
    uVar28 = uVar40 ^ uVar28;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar30 = uVar38 ^ uVar30;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar26 = uVar42 + uVar26;
    uVar27 = uVar25 + uVar27;
    uVar20 = uVar28 + uVar20;
    uVar48 = uVar26 ^ uVar48;
    uVar46 = uVar27 ^ uVar46;
    uVar31 = uVar30 + uVar31;
    uVar33 = uVar20 ^ uVar33;
    uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar45 = uVar31 ^ uVar45;
    uVar12 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar13 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar47 = uVar11 + uVar47;
    uVar41 = uVar12 + uVar41;
    uVar40 = uVar13 + uVar40;
    uVar38 = uVar45 + uVar38;
    uVar42 = uVar47 ^ uVar42;
    uVar25 = uVar41 ^ uVar25;
    uVar28 = uVar40 ^ uVar28;
    uVar42 = uVar42 >> 0x18 | uVar42 << 8;
    uVar30 = uVar38 ^ uVar30;
    uVar33 = uVar25 >> 0x18 | uVar25 << 8;
    uVar48 = uVar28 >> 0x18 | uVar28 << 8;
    uVar46 = uVar30 >> 0x18 | uVar30 << 8;
    uVar26 = uVar42 + uVar26;
    uVar27 = uVar33 + uVar27;
    uVar20 = uVar48 + uVar20;
    uVar11 = uVar26 ^ uVar11;
    uVar31 = uVar46 + uVar31;
    uVar12 = uVar27 ^ uVar12;
    uVar13 = uVar20 ^ uVar13;
    uVar25 = uVar11 >> 0x19 | uVar11 << 7;
    uVar45 = uVar31 ^ uVar45;
    uVar28 = uVar12 >> 0x19 | uVar12 << 7;
    uVar30 = uVar13 >> 0x19 | uVar13 << 7;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
  } while (iVar36 != 0);
  iVar36 = uVar45 + 0xbbe22926;
  auVar64._4_4_ = iVar36;
  auVar64._0_4_ = iVar36;
  auVar64._8_4_ = iVar36;
  auVar64._12_4_ = iVar36;
  iVar2 = uVar41 + 0x3320646e;
  auVar64 = NEON_ushl(auVar64,ZEXT816(0xffffffe8fffffff0),4);
  iVar3 = uVar38 + 0x6b206574;
  uStack_80 = CONCAT13(auVar64[4],CONCAT12(auVar64[0],(short)iVar36)) ^ 0x95422eda;
  local_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                      CONCAT16((char)((uint)iVar2 >> 0x10),
                               CONCAT15((char)((uint)iVar2 >> 8),
                                        CONCAT14((char)iVar2,uVar47 + 0x61707865)))) ^
             0xba7275d16008d3a3;
  uVar18 = CONCAT14((char)iVar3,uVar40 + 0x79622d32);
  uStack_88 = uVar18 ^ 0x58575e0bc1;
  uStack_83 = (uint3)(CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),uVar18))) >> 0x28) ^
              0x3c0c6f;
  uVar21 = FUN_00530984(param_1,param_2,local_1c8,&local_90,param_4,0xffffffff);
  if ((uVar21 & 1) == 0) {
LAB_0054f700:
    uVar37 = 0;
  }
  else {
    local_288 = 0xc25665ba;
    if (0x18 < (ulong)local_1c8[0]) {
      uVar20 = 0;
      uStack_9a = 0;
      uVar41 = 0x78;
      uVar47 = 0x9ea96ba4;
      iVar36 = 10;
      uVar31 = 0x6dbcd8b8;
      uVar27 = 0x6b206574;
      uVar26 = 0x79622d32;
      do {
        uVar20 = uVar20 ^ uVar59 + uVar61;
        uVar31 = uVar31 ^ uVar51 + uVar53;
        uVar47 = uVar47 ^ uVar26 + uVar52;
        uVar40 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar41 = uVar41 ^ uVar27 + uVar49;
        uVar38 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar60 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        local_288 = uVar40 + local_288;
        iVar36 = iVar36 + -1;
        uVar29 = uVar38 + uVar29;
        uVar32 = uVar60 + uVar32;
        uVar20 = local_288 ^ uVar61;
        uVar54 = uVar41 + uVar54;
        uVar31 = uVar29 ^ uVar53;
        uVar47 = uVar32 ^ uVar52;
        uVar33 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar20 = uVar54 ^ uVar49;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar59 = uVar33 + uVar59 + uVar61;
        uVar51 = uVar31 + uVar51 + uVar53;
        uVar26 = uVar47 + uVar26 + uVar52;
        uVar27 = uVar20 + uVar27 + uVar49;
        uVar40 = uVar59 ^ uVar40;
        uVar38 = uVar51 ^ uVar38;
        uVar60 = uVar26 ^ uVar60;
        uVar40 = uVar40 >> 0x18 | uVar40 << 8;
        uVar41 = uVar27 ^ uVar41;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar60 = uVar60 >> 0x18 | uVar60 << 8;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        local_288 = uVar40 + local_288;
        uVar29 = uVar38 + uVar29;
        uVar32 = uVar60 + uVar32;
        uVar33 = local_288 ^ uVar33;
        uVar54 = uVar41 + uVar54;
        uVar31 = uVar29 ^ uVar31;
        uVar47 = uVar32 ^ uVar47;
        uVar20 = uVar54 ^ uVar20;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar59 = uVar31 + uVar59;
        uVar51 = uVar47 + uVar51;
        uVar26 = uVar20 + uVar26;
        uVar27 = uVar27 + uVar33;
        uVar41 = uVar41 ^ uVar59;
        uVar40 = uVar51 ^ uVar40;
        uVar38 = uVar26 ^ uVar38;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar60 = uVar27 ^ uVar60;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar32 = uVar41 + uVar32;
        uVar54 = uVar40 + uVar54;
        local_288 = uVar38 + local_288;
        uVar31 = uVar32 ^ uVar31;
        uVar47 = uVar54 ^ uVar47;
        uVar20 = local_288 ^ uVar20;
        uVar29 = uVar60 + uVar29;
        uVar48 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar33 = uVar29 ^ uVar33;
        uVar46 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar42 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar59 = uVar48 + uVar59;
        uVar51 = uVar46 + uVar51;
        uVar26 = uVar42 + uVar26;
        uVar27 = uVar33 + uVar27;
        uVar41 = uVar59 ^ uVar41;
        uVar40 = uVar51 ^ uVar40;
        uVar38 = uVar26 ^ uVar38;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar60 = uVar27 ^ uVar60;
        uVar20 = uVar40 >> 0x18 | uVar40 << 8;
        uVar31 = uVar38 >> 0x18 | uVar38 << 8;
        uVar47 = uVar60 >> 0x18 | uVar60 << 8;
        uVar32 = uVar41 + uVar32;
        uVar54 = uVar20 + uVar54;
        local_288 = uVar31 + local_288;
        uVar48 = uVar32 ^ uVar48;
        uVar29 = uVar47 + uVar29;
        uVar46 = uVar54 ^ uVar46;
        uVar42 = local_288 ^ uVar42;
        uVar53 = uVar48 >> 0x19 | uVar48 << 7;
        uVar33 = uVar29 ^ uVar33;
        uVar52 = uVar46 >> 0x19 | uVar46 << 7;
        uVar49 = uVar42 >> 0x19 | uVar42 << 7;
        uVar61 = uVar33 >> 0x19 | uVar33 << 7;
      } while (iVar36 != 0);
      iVar36 = uVar51 + 0x3320646e;
      iVar2 = uVar53 + 0x4bee3988;
      auVar62._4_4_ = uVar20;
      auVar62._0_4_ = uVar20;
      auVar62._8_4_ = uVar20;
      auVar62._12_4_ = uVar20;
      auVar16[8] = 0xf0;
      auVar16._0_8_ = 0xfffffff800000000;
      auVar16[9] = 0xff;
      auVar16[10] = 0xff;
      auVar16[0xb] = 0xff;
      auVar16[0xc] = 0xe8;
      auVar16[0xd] = 0xff;
      auVar16[0xe] = 0xff;
      auVar16[0xf] = 0xff;
      auVar64 = NEON_ushl(auVar62,auVar16,4);
      iVar3 = uVar29 + 0x7b03ee4a;
      iVar4 = uVar54 + 0xf4dac623;
      iVar5 = uVar27 + 0x6b206574;
      iVar6 = uVar49 + 0x93ad20e9;
      local_b0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,local_288 + 0xc25665ba)))) ^
                 0xc6a23883001bc517;
      uStack_a8 = CONCAT16((char)((uint)iVar4 >> 0x10),
                           CONCAT15((char)((uint)iVar4 >> 8),
                                    CONCAT14((char)iVar4,uVar32 + 0x754a8186))) ^ 0xec36e6f2c381a;
      bStack_a1 = (byte)((uint)iVar4 >> 0x18) ^ 0x7a;
      bStack_9c = (byte)(uVar31 + 0xd8b8) ^ 0x8c;
      uStack_a0 = CONCAT13(auVar64[0xc],CONCAT12(auVar64[8],CONCAT11(auVar64[4],auVar64[0]))) ^
                  0xce2f248f;
      uStack_c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                    CONCAT15((char)((uint)iVar2 >> 8),
                                             CONCAT14((char)iVar2,uVar61 + 0xbbe22926)))) ^
                  0x410c70f5fd7eb86b;
      uStack_b8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                           CONCAT16((char)((uint)iVar6 >> 0x10),
                                    CONCAT15((char)((uint)iVar6 >> 8),
                                             CONCAT14((char)iVar6,uVar52 + 0x1238e50e)))) ^
                  0xd3b0b1f653833db3;
      bStack_9b = (byte)(uVar31 + 0xd8b8 >> 8) ^ 0xb6;
      uStack_c8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                           CONCAT16((char)((uint)iVar5 >> 0x10),
                                    CONCAT15((char)((uint)iVar5 >> 8),
                                             CONCAT14((char)iVar5,uVar26 + 0x79622d32)))) ^
                  0xcd8e241bad06a4fa;
      local_d0 = CONCAT17((char)((uint)iVar36 >> 0x18),
                          CONCAT16((char)((uint)iVar36 >> 0x10),
                                   CONCAT15((char)((uint)iVar36 >> 8),
                                            CONCAT14((char)iVar36,uVar59 + 0x61707865)))) ^
                 0x51b1b7e094ba8a15;
      sVar22 = strlen((char *)&local_d0);
      if (0xfffffffffffffff7 < sVar22) {
LAB_005507b0:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
        FUN_001f3b50(&local_1e0);
LAB_005507cc:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
        FUN_001f3b50(&local_1f8);
LAB_005507e8:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
                    /* try { // try from 005507fc to 0055081b has its CatchHandler @ 00550934 */
        FUN_00266a44();
LAB_00550800:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
        FUN_00466110(&local_228);
LAB_0055081c:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
                    /* try { // try from 00550830 to 0055084f has its CatchHandler @ 00550914 */
        FUN_00306218(local_2d8);
LAB_00550838:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
        FUN_00266a44();
LAB_00550850:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
                    /* try { // try from 00550864 to 0055086b has its CatchHandler @ 00550908 */
        FUN_0024ab84(&local_210);
LAB_0055086c:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
                    /* try { // try from 00550880 to 00550887 has its CatchHandler @ 005508fc */
        FUN_001f3b50(&local_248);
LAB_00550888:
        if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
                    /* try { // try from 0055089c to 005508a3 has its CatchHandler @ 005508f8 */
        FUN_001f3b50(&local_260);
LAB_005508a4:
        if (*(long *)(lVar15 + 0x28) == local_78) {
                    /* try { // try from 005508b8 to 005508bf has its CatchHandler @ 00550900 */
          uVar37 = FUN_00306218(local_2d8);
                    /* catch() { ... } // from try @ 00550714 with catch @ 005508c0 */
          if ((local_260 & 1) != 0) {
            free(local_250);
          }
          if (local_228 != (undefined4 *)0x0) {
            local_220 = local_228;
            free(local_228);
          }
          if (local_210 != (char *)0x0) {
            local_208 = local_210;
            free(local_210);
          }
          if (*(long *)(lVar15 + 0x28) == local_78) {
            FUN_0085cbfc(uVar37);
          }
        }
        goto LAB_005509b0;
      }
      if (sVar22 < 0x17) {
        pvVar55 = (void *)((ulong)&local_1e0 | 1);
        local_1e0 = CONCAT71(local_1e0._1_7_,(char)((int)sVar22 << 1));
        if (sVar22 != 0) goto LAB_0054f654;
      }
      else {
        uVar21 = 0x19;
        if ((sVar22 | 7) != 0x17) {
          uVar21 = (sVar22 | 7) + 1;
        }
        pvVar55 = (void *)FUN_00860984(uVar21);
        local_1e0 = uVar21 | 1;
        local_1d8 = sVar22;
        local_1d0 = pvVar55;
LAB_0054f654:
        memcpy(pvVar55,&local_d0,sVar22);
      }
      *(undefined1 *)((long)pvVar55 + sVar22) = 0;
                    /* try { // try from 0054f668 to 0054f67f has its CatchHandler @ 00550958 */
      FUN_0053085c(param_1,&local_1e0,uVar37,param_4,0xffffffff);
      if ((local_1e0 & 1) != 0) {
        pvVar55 = local_1d0;
        goto LAB_0054f6f8;
      }
      goto LAB_0054f700;
    }
    lVar24 = *(long *)(param_3 + 0x68);
    lVar10 = *(long *)(param_3 + 0x70);
    uVar27 = 0x6b206574;
    uVar26 = 0x79622d32;
    uVar44 = lVar10 - lVar24;
    uVar56 = lVar10 - lVar24 >> 2;
    uVar21 = 0;
    if (*(ulong *)(param_2 + 0x10) <= *(ulong *)(param_2 + 0x18)) {
      uVar21 = *(ulong *)(param_2 + 0x18) - *(ulong *)(param_2 + 0x10);
    }
    if ((uVar21 < uVar56) ||
       ((uVar39 = uVar56 - 1 >> ((ulong)local_1c8[0] & 0x3f), lVar10 != lVar24 &&
        (uVar21 - uVar56 >> 2 <= uVar39)))) {
      uVar20 = 0;
      uVar47 = 0x2af9fffd;
      uVar31 = 0xdf656c68;
      uStack_dc = 0;
      uVar41 = 0x79;
      iVar36 = 10;
      do {
        uVar20 = uVar20 ^ uVar59 + uVar61;
        uVar31 = uVar31 ^ uVar51 + uVar53;
        uVar47 = uVar47 ^ uVar26 + uVar52;
        uVar40 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar41 = uVar41 ^ uVar27 + uVar49;
        uVar38 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar60 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        local_288 = uVar40 + local_288;
        iVar36 = iVar36 + -1;
        uVar29 = uVar38 + uVar29;
        uVar32 = uVar60 + uVar32;
        uVar20 = local_288 ^ uVar61;
        uVar54 = uVar41 + uVar54;
        uVar31 = uVar29 ^ uVar53;
        uVar47 = uVar32 ^ uVar52;
        uVar33 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar20 = uVar54 ^ uVar49;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar59 = uVar33 + uVar59 + uVar61;
        uVar51 = uVar31 + uVar51 + uVar53;
        uVar26 = uVar47 + uVar26 + uVar52;
        uVar27 = uVar20 + uVar27 + uVar49;
        uVar40 = uVar59 ^ uVar40;
        uVar38 = uVar51 ^ uVar38;
        uVar60 = uVar26 ^ uVar60;
        uVar40 = uVar40 >> 0x18 | uVar40 << 8;
        uVar41 = uVar27 ^ uVar41;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar60 = uVar60 >> 0x18 | uVar60 << 8;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        local_288 = uVar40 + local_288;
        uVar29 = uVar38 + uVar29;
        uVar32 = uVar60 + uVar32;
        uVar33 = local_288 ^ uVar33;
        uVar54 = uVar41 + uVar54;
        uVar31 = uVar29 ^ uVar31;
        uVar47 = uVar32 ^ uVar47;
        uVar20 = uVar54 ^ uVar20;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar59 = uVar31 + uVar59;
        uVar51 = uVar47 + uVar51;
        uVar26 = uVar20 + uVar26;
        uVar27 = uVar27 + uVar33;
        uVar41 = uVar41 ^ uVar59;
        uVar40 = uVar51 ^ uVar40;
        uVar38 = uVar26 ^ uVar38;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar60 = uVar27 ^ uVar60;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
        uVar32 = uVar41 + uVar32;
        uVar54 = uVar40 + uVar54;
        local_288 = uVar38 + local_288;
        uVar31 = uVar32 ^ uVar31;
        uVar47 = uVar54 ^ uVar47;
        uVar20 = local_288 ^ uVar20;
        uVar29 = uVar60 + uVar29;
        uVar48 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar33 = uVar29 ^ uVar33;
        uVar46 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar42 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar59 = uVar48 + uVar59;
        uVar51 = uVar46 + uVar51;
        uVar26 = uVar42 + uVar26;
        uVar27 = uVar33 + uVar27;
        uVar41 = uVar59 ^ uVar41;
        uVar40 = uVar51 ^ uVar40;
        uVar38 = uVar26 ^ uVar38;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar60 = uVar27 ^ uVar60;
        uVar20 = uVar40 >> 0x18 | uVar40 << 8;
        uVar31 = uVar38 >> 0x18 | uVar38 << 8;
        uVar47 = uVar60 >> 0x18 | uVar60 << 8;
        uVar32 = uVar41 + uVar32;
        uVar54 = uVar20 + uVar54;
        local_288 = uVar31 + local_288;
        uVar48 = uVar32 ^ uVar48;
        uVar29 = uVar47 + uVar29;
        uVar46 = uVar54 ^ uVar46;
        uVar42 = local_288 ^ uVar42;
        uVar53 = uVar48 >> 0x19 | uVar48 << 7;
        uVar33 = uVar29 ^ uVar33;
        uVar52 = uVar46 >> 0x19 | uVar46 << 7;
        uVar49 = uVar42 >> 0x19 | uVar42 << 7;
        uVar61 = uVar33 >> 0x19 | uVar33 << 7;
      } while (iVar36 != 0);
      iVar36 = uVar51 + 0x3320646e;
      auVar63._4_4_ = uVar20;
      auVar63._0_4_ = uVar20;
      auVar63._8_4_ = uVar20;
      auVar63._12_4_ = uVar20;
      iVar2 = uVar53 + 0x4bee3988;
      auVar17[8] = 0xf0;
      auVar17._0_8_ = 0xfffffff800000000;
      auVar17[9] = 0xff;
      auVar17[10] = 0xff;
      auVar17[0xb] = 0xff;
      auVar17[0xc] = 0xe8;
      auVar17[0xd] = 0xff;
      auVar17[0xe] = 0xff;
      auVar17[0xf] = 0xff;
      auVar64 = NEON_ushl(auVar63,auVar17,4);
      iVar3 = uVar29 + 0x7b03ee4a;
      iVar4 = uVar54 + 0xf4dac623;
      iVar5 = uVar27 + 0x6b206574;
      iVar6 = uVar49 + 0x93ad20e9;
      local_f0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,local_288 + 0xc25665ba)))) ^
                 0xadb21534b73fbc48;
      uStack_e0 = CONCAT13(auVar64[0xc],CONCAT12(auVar64[8],CONCAT11(auVar64[4],auVar64[0]))) ^
                  0xd7a87b19;
      uVar18 = CONCAT14((char)iVar4,uVar32 + 0x754a8186);
      uStack_e8 = uVar18 ^ 0x9f277d04ac;
      uStack_e3 = (uint3)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                   CONCAT16((char)((uint)iVar4 >> 0x10),
                                            CONCAT15((char)((uint)iVar4 >> 8),uVar18))) >> 0x28) ^
                  0xbaad38;
      uStack_100 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar61 + 0xbbe22926)))) ^
                   0xa45580f1068f1b48;
      uStack_f8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                           CONCAT16((char)((uint)iVar6 >> 0x10),
                                    CONCAT15((char)((uint)iVar6 >> 8),
                                             CONCAT14((char)iVar6,uVar52 + 0x1238e50e)))) ^
                  0x3529465c57046de5;
      uStack_108 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar26 + 0x79622d32)))) ^
                   0xb78af25dce909946;
      local_110 = CONCAT17((char)((uint)iVar36 >> 0x18),
                           CONCAT16((char)((uint)iVar36 >> 0x10),
                                    CONCAT15((char)((uint)iVar36 >> 8),
                                             CONCAT14((char)iVar36,uVar59 + 0x61707865)))) ^
                  0xc4e20d348344ed9d;
      sVar22 = strlen((char *)&local_110);
      if (0xfffffffffffffff7 < sVar22) goto LAB_005507cc;
      if (sVar22 < 0x17) {
        pvVar55 = (void *)((ulong)&local_1f8 | 1);
        local_1f8 = CONCAT71(local_1f8._1_7_,(char)((int)sVar22 << 1));
        if (sVar22 != 0) goto LAB_0054f6bc;
      }
      else {
        uVar21 = 0x19;
        if ((sVar22 | 7) != 0x17) {
          uVar21 = (sVar22 | 7) + 1;
        }
        pvVar55 = (void *)FUN_00860984(uVar21);
        local_1f8 = uVar21 | 1;
        local_1f0 = sVar22;
        local_1e8 = pvVar55;
LAB_0054f6bc:
        memcpy(pvVar55,&local_110,sVar22);
      }
      *(undefined1 *)((long)pvVar55 + sVar22) = 0;
                    /* try { // try from 0054f6d0 to 0054f6e7 has its CatchHandler @ 00550918 */
      FUN_0053085c(param_1,&local_1f8,uVar37,param_4,0xffffffff);
      if ((local_1f8 & 1) == 0) goto LAB_0054f700;
      pvVar55 = local_1e8;
LAB_0054f6f8:
      free(pvVar55);
      goto LAB_0054f700;
    }
    local_210 = (char *)0x0;
    local_208 = (char *)0x0;
    local_200 = (char *)0x0;
    if (lVar10 != lVar24) {
      if ((long)uVar56 < 0) goto LAB_00550850;
                    /* try { // try from 0054f758 to 0054f75f has its CatchHandler @ 00550908 */
      local_210 = (char *)FUN_00860984(uVar56);
      local_200 = local_210 + uVar56;
      local_2b8 = 0;
      cVar1 = '\0';
      local_208 = local_210;
      do {
        uVar33 = 0;
        uVar42 = 0x7a;
        uVar46 = 0x669a1e14;
        uVar48 = 0x3cffd822;
        iVar36 = 10;
        uVar47 = 0x61707865;
        uVar41 = 0x3320646e;
        uVar40 = 0x79622d32;
        uVar38 = 0x6b206574;
        local_228 = (undefined4 *)((ulong)local_228 & 0xffffffffffffff00);
        uVar31 = uVar29;
        uVar28 = uVar52;
        uVar45 = uVar61;
        uVar20 = local_288;
        uVar25 = uVar53;
        uVar26 = uVar32;
        uVar30 = uVar49;
        uVar27 = uVar54;
        do {
          uVar33 = uVar33 ^ uVar47 + uVar45;
          uVar48 = uVar48 ^ uVar41 + uVar25;
          uVar46 = uVar46 ^ uVar40 + uVar28;
          uVar11 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar42 = uVar42 ^ uVar38 + uVar30;
          uVar12 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar13 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar20 = uVar11 + uVar20;
          iVar36 = iVar36 + -1;
          uVar31 = uVar12 + uVar31;
          uVar26 = uVar13 + uVar26;
          uVar33 = uVar20 ^ uVar45;
          uVar48 = uVar31 ^ uVar25;
          uVar27 = uVar42 + uVar27;
          uVar46 = uVar26 ^ uVar28;
          uVar14 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar33 = uVar27 ^ uVar30;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar47 = uVar14 + uVar47 + uVar45;
          uVar41 = uVar48 + uVar41 + uVar25;
          uVar40 = uVar46 + uVar40 + uVar28;
          uVar38 = uVar33 + uVar38 + uVar30;
          uVar11 = uVar47 ^ uVar11;
          uVar12 = uVar41 ^ uVar12;
          uVar13 = uVar40 ^ uVar13;
          uVar25 = uVar11 >> 0x18 | uVar11 << 8;
          uVar42 = uVar38 ^ uVar42;
          uVar28 = uVar12 >> 0x18 | uVar12 << 8;
          uVar30 = uVar13 >> 0x18 | uVar13 << 8;
          uVar42 = uVar42 >> 0x18 | uVar42 << 8;
          uVar20 = uVar25 + uVar20;
          uVar31 = uVar28 + uVar31;
          uVar26 = uVar30 + uVar26;
          uVar14 = uVar20 ^ uVar14;
          uVar48 = uVar31 ^ uVar48;
          uVar27 = uVar42 + uVar27;
          uVar46 = uVar26 ^ uVar46;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar33 = uVar27 ^ uVar33;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar45 = uVar14 >> 0x19 | uVar14 << 7;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          uVar47 = uVar48 + uVar47;
          uVar41 = uVar46 + uVar41;
          uVar40 = uVar33 + uVar40;
          uVar38 = uVar38 + uVar45;
          uVar42 = uVar42 ^ uVar47;
          uVar25 = uVar41 ^ uVar25;
          uVar28 = uVar40 ^ uVar28;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar30 = uVar38 ^ uVar30;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar26 = uVar42 + uVar26;
          uVar27 = uVar25 + uVar27;
          uVar20 = uVar28 + uVar20;
          uVar48 = uVar26 ^ uVar48;
          uVar31 = uVar30 + uVar31;
          uVar46 = uVar27 ^ uVar46;
          uVar33 = uVar20 ^ uVar33;
          uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar45 = uVar31 ^ uVar45;
          uVar12 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar13 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar47 = uVar11 + uVar47;
          uVar41 = uVar12 + uVar41;
          uVar40 = uVar13 + uVar40;
          uVar38 = uVar45 + uVar38;
          uVar42 = uVar47 ^ uVar42;
          uVar25 = uVar41 ^ uVar25;
          uVar28 = uVar40 ^ uVar28;
          uVar42 = uVar42 >> 0x18 | uVar42 << 8;
          uVar30 = uVar38 ^ uVar30;
          uVar33 = uVar25 >> 0x18 | uVar25 << 8;
          uVar48 = uVar28 >> 0x18 | uVar28 << 8;
          uVar46 = uVar30 >> 0x18 | uVar30 << 8;
          uVar26 = uVar42 + uVar26;
          uVar27 = uVar33 + uVar27;
          uVar20 = uVar48 + uVar20;
          uVar11 = uVar26 ^ uVar11;
          uVar31 = uVar46 + uVar31;
          uVar12 = uVar27 ^ uVar12;
          uVar13 = uVar20 ^ uVar13;
          uVar45 = uVar31 ^ uVar45;
          uVar25 = uVar11 >> 0x19 | uVar11 << 7;
          uVar28 = uVar12 >> 0x19 | uVar12 << 7;
          uVar30 = uVar13 >> 0x19 | uVar13 << 7;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        } while (iVar36 != 0);
        iVar36 = uVar41 + 0x3320646e;
        iVar2 = uVar38 + 0x6b206574;
        local_130 = CONCAT17((char)((uint)iVar36 >> 0x18),
                             CONCAT16((char)((uint)iVar36 >> 0x10),
                                      CONCAT15((char)((uint)iVar36 >> 8),
                                               CONCAT14((char)iVar36,uVar47 + 0x61707865)))) ^
                    0xb372a198adceb67;
        uStack_128 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar40 + 0x79622d32)))) ^
                     0xb5f2b8384bb836ae;
        local_120 = (ushort)(byte)((char)uVar45 + 0x26U ^ 0x58);
                    /* try { // try from 0054fa20 to 0054fa93 has its CatchHandler @ 00550978 */
        uVar21 = FUN_00530984(param_1,param_2,&local_228,&local_130,param_4,local_2b8);
        __src = local_210;
        if ((uVar21 & 1) == 0) {
          uVar37 = 0;
          goto LAB_0055076c;
        }
        cVar1 = (char)local_228 + cVar1;
        if (local_208 < local_200) {
          pcVar57 = local_208 + 1;
          *local_208 = cVar1;
        }
        else {
          sVar22 = (long)local_208 - (long)local_210;
          uVar21 = sVar22 + 1;
          if ((long)uVar21 < 0) {
            if (*(long *)(lVar15 + 0x28) != local_78) goto LAB_005509b0;
                    /* try { // try from 005507a8 to 005507af has its CatchHandler @ 00550974 */
            FUN_0024ab84(&local_210);
            goto LAB_005507b0;
          }
          uVar34 = ((long)local_200 - (long)local_210) * 2;
          if (uVar34 <= uVar21) {
            uVar34 = uVar21;
          }
          if (0x3ffffffffffffffe < (ulong)((long)local_200 - (long)local_210)) {
            uVar34 = 0x7fffffffffffffff;
          }
          if (uVar34 == 0) {
            __dest = (char *)0x0;
          }
          else {
            __dest = (char *)FUN_00860984();
          }
          pcVar57 = __dest + sVar22 + 1;
          __dest[sVar22] = cVar1;
          memcpy(__dest,__src,sVar22);
          local_210 = __dest;
          local_200 = __dest + uVar34;
          if (__src != (char *)0x0) {
            local_208 = pcVar57;
            free(__src);
          }
        }
        local_2b8 = local_2b8 + 1;
        local_208 = pcVar57;
      } while (local_2b8 != uVar56);
      local_228 = (undefined4 *)0x0;
      local_220 = (undefined4 *)0x0;
      local_218 = (undefined4 *)0x0;
                    /* try { // try from 0054fb24 to 0054fb27 has its CatchHandler @ 00550904 */
      local_228 = (undefined4 *)FUN_00860984((uVar39 + 1) * 4);
      local_218 = local_228 + uVar39 + 1;
      uVar21 = 0;
      local_2b8 = 0;
      local_220 = local_228;
      do {
        uVar50 = *(undefined8 *)(param_2 + 0x10);
        uVar33 = 0;
        uVar42 = 0x7b;
        uVar46 = 0xdab24d99;
        uVar48 = 0x9c7cbe89;
        iVar36 = 10;
        uVar47 = 0x61707865;
        uVar41 = 0x3320646e;
        uVar40 = 0x79622d32;
        uVar38 = 0x6b206574;
        local_22c = 0;
        uVar31 = uVar29;
        uVar28 = uVar52;
        uVar45 = uVar61;
        uVar20 = local_288;
        uVar25 = uVar53;
        uVar26 = uVar32;
        uVar30 = uVar49;
        uVar27 = uVar54;
        do {
          uVar33 = uVar33 ^ uVar47 + uVar45;
          uVar48 = uVar48 ^ uVar41 + uVar25;
          uVar46 = uVar46 ^ uVar40 + uVar28;
          uVar11 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar42 = uVar42 ^ uVar38 + uVar30;
          uVar12 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar13 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar20 = uVar11 + uVar20;
          iVar36 = iVar36 + -1;
          uVar31 = uVar12 + uVar31;
          uVar26 = uVar13 + uVar26;
          uVar33 = uVar20 ^ uVar45;
          uVar48 = uVar31 ^ uVar25;
          uVar27 = uVar42 + uVar27;
          uVar46 = uVar26 ^ uVar28;
          uVar14 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar33 = uVar27 ^ uVar30;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar47 = uVar14 + uVar47 + uVar45;
          uVar41 = uVar48 + uVar41 + uVar25;
          uVar40 = uVar46 + uVar40 + uVar28;
          uVar38 = uVar33 + uVar38 + uVar30;
          uVar11 = uVar47 ^ uVar11;
          uVar12 = uVar41 ^ uVar12;
          uVar13 = uVar40 ^ uVar13;
          uVar25 = uVar11 >> 0x18 | uVar11 << 8;
          uVar42 = uVar38 ^ uVar42;
          uVar28 = uVar12 >> 0x18 | uVar12 << 8;
          uVar30 = uVar13 >> 0x18 | uVar13 << 8;
          uVar42 = uVar42 >> 0x18 | uVar42 << 8;
          uVar20 = uVar25 + uVar20;
          uVar31 = uVar28 + uVar31;
          uVar26 = uVar30 + uVar26;
          uVar14 = uVar20 ^ uVar14;
          uVar48 = uVar31 ^ uVar48;
          uVar27 = uVar42 + uVar27;
          uVar46 = uVar26 ^ uVar46;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar33 = uVar27 ^ uVar33;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar45 = uVar14 >> 0x19 | uVar14 << 7;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          uVar47 = uVar48 + uVar47;
          uVar41 = uVar46 + uVar41;
          uVar40 = uVar33 + uVar40;
          uVar38 = uVar38 + uVar45;
          uVar42 = uVar42 ^ uVar47;
          uVar25 = uVar41 ^ uVar25;
          uVar28 = uVar40 ^ uVar28;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar30 = uVar38 ^ uVar30;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar26 = uVar42 + uVar26;
          uVar27 = uVar25 + uVar27;
          uVar20 = uVar28 + uVar20;
          uVar48 = uVar26 ^ uVar48;
          uVar31 = uVar30 + uVar31;
          uVar46 = uVar27 ^ uVar46;
          uVar33 = uVar20 ^ uVar33;
          uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar45 = uVar31 ^ uVar45;
          uVar12 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar13 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar47 = uVar11 + uVar47;
          uVar41 = uVar12 + uVar41;
          uVar40 = uVar13 + uVar40;
          uVar38 = uVar45 + uVar38;
          uVar42 = uVar47 ^ uVar42;
          uVar25 = uVar41 ^ uVar25;
          uVar28 = uVar40 ^ uVar28;
          uVar42 = uVar42 >> 0x18 | uVar42 << 8;
          uVar30 = uVar38 ^ uVar30;
          uVar33 = uVar25 >> 0x18 | uVar25 << 8;
          uVar48 = uVar28 >> 0x18 | uVar28 << 8;
          uVar46 = uVar30 >> 0x18 | uVar30 << 8;
          uVar26 = uVar42 + uVar26;
          uVar27 = uVar33 + uVar27;
          uVar20 = uVar48 + uVar20;
          uVar11 = uVar26 ^ uVar11;
          uVar31 = uVar46 + uVar31;
          uVar12 = uVar27 ^ uVar12;
          uVar13 = uVar20 ^ uVar13;
          uVar45 = uVar31 ^ uVar45;
          uVar25 = uVar11 >> 0x19 | uVar11 << 7;
          uVar28 = uVar12 >> 0x19 | uVar12 << 7;
          uVar30 = uVar13 >> 0x19 | uVar13 << 7;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        } while (iVar36 != 0);
        iVar36 = uVar41 + 0x3320646e;
        iVar2 = uVar38 + 0x6b206574;
        local_150 = CONCAT17((char)((uint)iVar36 >> 0x18),
                             CONCAT16((char)((uint)iVar36 >> 0x10),
                                      CONCAT15((char)((uint)iVar36 >> 8),
                                               CONCAT14((char)iVar36,uVar47 + 0x61707865)))) ^
                    0xf8f87fd0a33dfcf5;
        uStack_148 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar40 + 0x79622d32)))) ^
                     0x5a61513504e5f3b1;
        local_140 = uVar45 + 0xbbe22926 & 0xffffff ^ 0x7c15ca;
                    /* try { // try from 0054fdf0 to 0054fe03 has its CatchHandler @ 00550938 */
        uVar34 = FUN_005586e4(param_1,param_2,&local_22c,&local_150,param_4);
        puVar9 = local_228;
        uVar27 = 0x6b206574;
        uVar26 = 0x79622d32;
        if ((uVar34 & 1) == 0) goto LAB_00550744;
        local_2b8 = local_2b8 + (long)local_22c;
        if (local_2b8 >> 0x1f != 0) {
          uVar20 = 0;
          uVar41 = 0x7c;
          uVar47 = 0x3eefdeee;
          uVar31 = 0xa3308932;
          iVar36 = 10;
          do {
            uVar20 = uVar20 ^ uVar59 + uVar61;
            uVar31 = uVar31 ^ uVar51 + uVar53;
            uVar47 = uVar47 ^ uVar26 + uVar52;
            uVar40 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar41 = uVar41 ^ uVar27 + uVar49;
            uVar38 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar60 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            local_288 = uVar40 + local_288;
            iVar36 = iVar36 + -1;
            uVar29 = uVar38 + uVar29;
            uVar32 = uVar60 + uVar32;
            uVar20 = local_288 ^ uVar61;
            uVar54 = uVar41 + uVar54;
            uVar31 = uVar29 ^ uVar53;
            uVar47 = uVar32 ^ uVar52;
            uVar33 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar20 = uVar54 ^ uVar49;
            uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar59 = uVar33 + uVar59 + uVar61;
            uVar51 = uVar31 + uVar51 + uVar53;
            uVar26 = uVar47 + uVar26 + uVar52;
            uVar27 = uVar20 + uVar27 + uVar49;
            uVar40 = uVar59 ^ uVar40;
            uVar38 = uVar51 ^ uVar38;
            uVar60 = uVar26 ^ uVar60;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar41 = uVar27 ^ uVar41;
            uVar38 = uVar38 >> 0x18 | uVar38 << 8;
            uVar60 = uVar60 >> 0x18 | uVar60 << 8;
            uVar41 = uVar41 >> 0x18 | uVar41 << 8;
            local_288 = uVar40 + local_288;
            uVar29 = uVar38 + uVar29;
            uVar32 = uVar60 + uVar32;
            uVar33 = local_288 ^ uVar33;
            uVar54 = uVar41 + uVar54;
            uVar31 = uVar29 ^ uVar31;
            uVar47 = uVar32 ^ uVar47;
            uVar20 = uVar54 ^ uVar20;
            uVar31 = uVar31 >> 0x19 | uVar31 << 7;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar33 = uVar33 >> 0x19 | uVar33 << 7;
            uVar59 = uVar31 + uVar59;
            uVar51 = uVar47 + uVar51;
            uVar26 = uVar20 + uVar26;
            uVar27 = uVar27 + uVar33;
            uVar41 = uVar41 ^ uVar59;
            uVar40 = uVar51 ^ uVar40;
            uVar38 = uVar26 ^ uVar38;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar60 = uVar27 ^ uVar60;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
            uVar32 = uVar41 + uVar32;
            uVar54 = uVar40 + uVar54;
            local_288 = uVar38 + local_288;
            uVar31 = uVar32 ^ uVar31;
            uVar47 = uVar54 ^ uVar47;
            uVar20 = local_288 ^ uVar20;
            uVar29 = uVar60 + uVar29;
            uVar48 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar33 = uVar29 ^ uVar33;
            uVar46 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar42 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar59 = uVar48 + uVar59;
            uVar51 = uVar46 + uVar51;
            uVar26 = uVar42 + uVar26;
            uVar27 = uVar33 + uVar27;
            uVar41 = uVar59 ^ uVar41;
            uVar40 = uVar51 ^ uVar40;
            uVar38 = uVar26 ^ uVar38;
            uVar41 = uVar41 >> 0x18 | uVar41 << 8;
            uVar60 = uVar27 ^ uVar60;
            uVar20 = uVar40 >> 0x18 | uVar40 << 8;
            uVar31 = uVar38 >> 0x18 | uVar38 << 8;
            uVar47 = uVar60 >> 0x18 | uVar60 << 8;
            uVar32 = uVar41 + uVar32;
            uVar54 = uVar20 + uVar54;
            local_288 = uVar31 + local_288;
            uVar48 = uVar32 ^ uVar48;
            uVar29 = uVar47 + uVar29;
            uVar46 = uVar54 ^ uVar46;
            uVar42 = local_288 ^ uVar42;
            uVar53 = uVar48 >> 0x19 | uVar48 << 7;
            uVar33 = uVar29 ^ uVar33;
            uVar52 = uVar46 >> 0x19 | uVar46 << 7;
            uVar49 = uVar42 >> 0x19 | uVar42 << 7;
            uVar61 = uVar33 >> 0x19 | uVar33 << 7;
          } while (iVar36 != 0);
          iVar36 = uVar51 + 0x3320646e;
          iVar2 = uVar29 + 0x7b03ee4a;
          iVar3 = uVar53 + 0x4bee3988;
          iVar4 = uVar54 + 0xf4dac623;
          iVar5 = uVar27 + 0x6b206574;
          iVar6 = uVar49 + 0x93ad20e9;
          local_170 = CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,local_288 + 0xc25665ba)))) ^
                      0x60f0f2e39ca55b2c;
          local_160 = CONCAT22(0x94,(ushort)(byte)((byte)uVar40 ^ 1) << 8);
          uStack_168 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar32 + 0x754a8186)))) ^
                       0xd06c7238c1faf513;
          local_160 = (uint3)(CONCAT12((char)(uVar40 >> 8),
                                       (short)CONCAT31(local_160._1_3_,(char)(uVar40 >> 0x18))) ^
                             0x940000) ^ 0xab;
          uStack_188 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar26 + 0x79622d32)))) ^
                       0x98ec3afb8703dfa5;
          local_190 = CONCAT17((char)((uint)iVar36 >> 0x18),
                               CONCAT16((char)((uint)iVar36 >> 0x10),
                                        CONCAT15((char)((uint)iVar36 >> 8),
                                                 CONCAT14((char)iVar36,uVar59 + 0x61707865)))) ^
                      0x7146e315b7554973;
          uStack_178 = CONCAT17((char)((uint)iVar6 >> 0x18),
                                CONCAT16((char)((uint)iVar6 >> 0x10),
                                         CONCAT15((char)((uint)iVar6 >> 8),
                                                  CONCAT14((char)iVar6,uVar52 + 0x1238e50e)))) ^
                       0xc6f2f7cb598d826b;
          uStack_180 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar61 + 0xbbe22926)))) ^
                       0x364656a91bc97866;
          sVar22 = strlen((char *)&local_190);
          if (sVar22 < 0xfffffffffffffff8) {
            if (sVar22 < 0x17) {
              pvVar55 = (void *)((ulong)&local_248 | 1);
              local_248 = CONCAT71(local_248._1_7_,(char)((int)sVar22 << 1));
              if (sVar22 != 0) goto LAB_00550674;
            }
            else {
              uVar21 = 0x19;
              if ((sVar22 | 7) != 0x17) {
                uVar21 = (sVar22 | 7) + 1;
              }
                    /* try { // try from 0055065c to 00550663 has its CatchHandler @ 005508fc */
              pvVar55 = (void *)FUN_00860984(uVar21);
              local_248 = uVar21 | 1;
              local_240 = sVar22;
              local_238 = pvVar55;
LAB_00550674:
              memcpy(pvVar55,&local_190,sVar22);
            }
            *(undefined1 *)((long)pvVar55 + sVar22) = 0;
                    /* try { // try from 00550688 to 0055069f has its CatchHandler @ 005508d8 */
            FUN_0053085c(param_1,&local_248,uVar50,param_4,0xffffffff);
            if ((local_248 & 1) != 0) {
              pvVar55 = local_238;
              goto LAB_0055073c;
            }
            goto LAB_00550744;
          }
          goto LAB_0055086c;
        }
        if (local_220 < local_218) {
          puVar58 = local_220 + 1;
          *local_220 = (int)local_2b8;
          goto LAB_0054fb54;
        }
        sVar22 = (long)local_220 - (long)local_228;
        uVar34 = ((long)sVar22 >> 2) + 1;
        if (uVar34 >> 0x3e != 0) goto LAB_00550800;
        uVar35 = (long)local_218 - (long)local_228 >> 1;
        if (uVar35 <= uVar34) {
          uVar35 = uVar34;
        }
        if (0x7ffffffffffffffb < (ulong)((long)local_218 - (long)local_228)) {
          uVar35 = 0x3fffffffffffffff;
        }
        if (uVar35 >> 0x3e != 0) goto LAB_005507e8;
                    /* try { // try from 0054fe98 to 0054fe9b has its CatchHandler @ 00550910 */
        lVar23 = FUN_00860984(uVar35 << 2);
        puVar7 = (undefined4 *)(lVar23 + uVar35 * 4);
        puVar8 = (undefined4 *)(lVar23 + sVar22);
        __dest_00 = puVar8 + -((long)sVar22 >> 2);
        puVar58 = puVar8 + 1;
        *puVar8 = (int)local_2b8;
        memcpy(__dest_00,puVar9,sVar22);
        local_228 = __dest_00;
        local_218 = puVar7;
        if (puVar9 != (undefined4 *)0x0) {
          free(puVar9);
        }
LAB_0054fb54:
        bVar19 = uVar21 != uVar39;
        uVar21 = uVar21 + 1;
        local_220 = puVar58;
      } while (bVar19);
      local_2d8 = (long *)(param_3 + 0xd0);
      pvVar55 = (void *)*local_2d8;
      if (uVar44 <= (ulong)(*(long *)(param_3 + 0xe0) - (long)pvVar55)) goto joined_r0x005506cc;
      if (uVar56 >> 0x3e == 0) goto LAB_00550210;
      goto LAB_005508a4;
    }
    local_228 = (undefined4 *)0x0;
    local_220 = (undefined4 *)0x0;
    pvVar55 = *(void **)(param_3 + 0xd0);
    local_218 = (undefined4 *)0x0;
    if ((ulong)(*(long *)(param_3 + 0xe0) - (long)pvVar55) < uVar44) {
LAB_00550210:
      lVar23 = *(long *)(param_3 + 0xd8);
                    /* try { // try from 00550218 to 00550223 has its CatchHandler @ 00550900 */
      __dest_01 = (void *)FUN_00860984(lVar10 - lVar24);
      sVar22 = lVar23 - (long)pvVar55;
      memcpy(__dest_01,pvVar55,sVar22);
      *(ulong *)(param_3 + 0xe0) = (long)__dest_01 + uVar44;
      *(void **)(param_3 + 0xd0) = __dest_01;
      *(size_t *)(param_3 + 0xd8) = (long)__dest_01 + sVar22;
      if (pvVar55 != (void *)0x0) {
        free(pvVar55);
      }
joined_r0x005506cc:
      if (lVar10 != lVar24) {
        uVar44 = (ulong)local_1c8[0];
        uVar21 = 0;
        do {
          local_2d8 = (long *)(param_3 + 0xd0);
          uVar26 = 0x79622d32;
          uVar27 = 0x6b206574;
          if ((ulong)(byte)local_210[uVar21] + (long)(int)local_228[uVar21 >> (uVar44 & 0x3f)] >>
              0x1f != 0) {
            uVar20 = 0;
            uVar41 = 0x7d;
            uVar47 = 0xc37d02d0;
            uVar31 = 0xa9219bd1;
            iVar36 = 10;
            do {
              uVar20 = uVar20 ^ uVar59 + uVar61;
              uVar31 = uVar31 ^ uVar51 + uVar53;
              uVar47 = uVar47 ^ uVar26 + uVar52;
              uVar40 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar41 = uVar41 ^ uVar27 + uVar49;
              uVar38 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar33 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar60 = uVar40 + uVar60;
              iVar36 = iVar36 + -1;
              uVar29 = uVar38 + uVar29;
              uVar32 = uVar33 + uVar32;
              uVar20 = uVar60 ^ uVar61;
              uVar54 = uVar41 + uVar54;
              uVar31 = uVar29 ^ uVar53;
              uVar47 = uVar32 ^ uVar52;
              uVar48 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar20 = uVar54 ^ uVar49;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar59 = uVar48 + uVar59 + uVar61;
              uVar51 = uVar31 + uVar51 + uVar53;
              uVar26 = uVar47 + uVar26 + uVar52;
              uVar27 = uVar20 + uVar27 + uVar49;
              uVar40 = uVar59 ^ uVar40;
              uVar38 = uVar51 ^ uVar38;
              uVar33 = uVar26 ^ uVar33;
              uVar40 = uVar40 >> 0x18 | uVar40 << 8;
              uVar41 = uVar27 ^ uVar41;
              uVar38 = uVar38 >> 0x18 | uVar38 << 8;
              uVar33 = uVar33 >> 0x18 | uVar33 << 8;
              uVar41 = uVar41 >> 0x18 | uVar41 << 8;
              uVar60 = uVar40 + uVar60;
              uVar29 = uVar38 + uVar29;
              uVar32 = uVar33 + uVar32;
              uVar48 = uVar60 ^ uVar48;
              uVar54 = uVar41 + uVar54;
              uVar31 = uVar29 ^ uVar31;
              uVar47 = uVar32 ^ uVar47;
              uVar20 = uVar54 ^ uVar20;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar20 = uVar20 >> 0x19 | uVar20 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar59 = uVar31 + uVar59;
              uVar51 = uVar47 + uVar51;
              uVar26 = uVar20 + uVar26;
              uVar27 = uVar27 + uVar48;
              uVar41 = uVar41 ^ uVar59;
              uVar40 = uVar51 ^ uVar40;
              uVar38 = uVar26 ^ uVar38;
              uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar33 = uVar27 ^ uVar33;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar32 = uVar41 + uVar32;
              uVar54 = uVar40 + uVar54;
              uVar60 = uVar38 + uVar60;
              uVar31 = uVar32 ^ uVar31;
              uVar47 = uVar54 ^ uVar47;
              uVar20 = uVar60 ^ uVar20;
              uVar29 = uVar33 + uVar29;
              uVar46 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar48 = uVar29 ^ uVar48;
              uVar42 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar25 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar59 = uVar46 + uVar59;
              uVar51 = uVar42 + uVar51;
              uVar26 = uVar25 + uVar26;
              uVar27 = uVar48 + uVar27;
              uVar41 = uVar59 ^ uVar41;
              uVar40 = uVar51 ^ uVar40;
              uVar38 = uVar26 ^ uVar38;
              uVar41 = uVar41 >> 0x18 | uVar41 << 8;
              uVar33 = uVar27 ^ uVar33;
              uVar20 = uVar40 >> 0x18 | uVar40 << 8;
              uVar31 = uVar38 >> 0x18 | uVar38 << 8;
              uVar47 = uVar33 >> 0x18 | uVar33 << 8;
              uVar32 = uVar41 + uVar32;
              uVar54 = uVar20 + uVar54;
              uVar60 = uVar31 + uVar60;
              uVar46 = uVar32 ^ uVar46;
              uVar29 = uVar47 + uVar29;
              uVar42 = uVar54 ^ uVar42;
              uVar25 = uVar60 ^ uVar25;
              uVar53 = uVar46 >> 0x19 | uVar46 << 7;
              uVar48 = uVar29 ^ uVar48;
              uVar52 = uVar42 >> 0x19 | uVar42 << 7;
              uVar49 = uVar25 >> 0x19 | uVar25 << 7;
              uVar61 = uVar48 >> 0x19 | uVar48 << 7;
            } while (iVar36 != 0);
            iVar36 = uVar51 + 0x3320646e;
            iVar2 = uVar53 + 0x4bee3988;
            iVar3 = uVar27 + 0x6b206574;
            iVar4 = uVar49 + 0x93ad20e9;
            local_1a0 = (uint3)((int3)uVar60 + 0x5665baU ^ 0x32) ^ 0x3e8c00;
            uStack_1b8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar26 + 0x79622d32)))) ^
                         0x7ccc9bce7cd7975;
            local_1c0 = CONCAT17((char)((uint)iVar36 >> 0x18),
                                 CONCAT16((char)((uint)iVar36 >> 0x10),
                                          CONCAT15((char)((uint)iVar36 >> 8),
                                                   CONCAT14((char)iVar36,uVar59 + 0x61707865)))) ^
                        0xcfd5bc8cd1835a89;
            uStack_1a8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),
                                           CONCAT15((char)((uint)iVar4 >> 8),
                                                    CONCAT14((char)iVar4,uVar52 + 0x1238e50e)))) ^
                         0xbee361d2741153c;
            uStack_1b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar61 + 0xbbe22926)))) ^
                         0x88c74c5f063e3809;
            sVar22 = strlen((char *)&local_1c0);
            if (0xfffffffffffffff7 < sVar22) goto LAB_00550888;
            if (sVar22 < 0x17) {
              pvVar55 = (void *)((ulong)&local_260 | 1);
              local_260 = CONCAT71(local_260._1_7_,(char)((int)sVar22 << 1));
              if (sVar22 != 0) goto LAB_00550700;
            }
            else {
              uVar44 = 0x19;
              if ((sVar22 | 7) != 0x17) {
                uVar44 = (sVar22 | 7) + 1;
              }
                    /* try { // try from 005506e8 to 005506ef has its CatchHandler @ 005508f8 */
              pvVar55 = (void *)FUN_00860984(uVar44);
              local_260 = uVar44 | 1;
              local_258 = sVar22;
              local_250 = pvVar55;
LAB_00550700:
              memcpy(pvVar55,&local_1c0,sVar22);
            }
            *(undefined1 *)((long)pvVar55 + sVar22) = 0;
                    /* try { // try from 00550714 to 0055072b has its CatchHandler @ 005508c0 */
            FUN_0053085c(param_1,&local_260,uVar37,param_4,uVar21 & 0xffffffff);
            if ((local_260 & 1) != 0) {
              pvVar55 = local_250;
LAB_0055073c:
              free(pvVar55);
            }
LAB_00550744:
            uVar37 = 0;
            goto LAB_00550748;
          }
          puVar9 = *(undefined4 **)(param_3 + 0xd8);
          uVar43 = (undefined4)
                   ((ulong)(byte)local_210[uVar21] + (long)(int)local_228[uVar21 >> (uVar44 & 0x3f)]
                   );
          if (puVar9 < *(undefined4 **)(param_3 + 0xe0)) {
            puVar58 = puVar9 + 1;
            *puVar9 = uVar43;
            goto LAB_0055029c;
          }
          pvVar55 = (void *)*local_2d8;
          sVar22 = (long)puVar9 - (long)pvVar55;
          uVar39 = ((long)sVar22 >> 2) + 1;
          if (uVar39 >> 0x3e != 0) goto LAB_0055081c;
          uVar35 = (long)*(undefined4 **)(param_3 + 0xe0) - (long)pvVar55;
          uVar34 = (long)uVar35 >> 1;
          if (uVar34 <= uVar39) {
            uVar34 = uVar39;
          }
          if (0x7ffffffffffffffb < uVar35) {
            uVar34 = 0x3fffffffffffffff;
          }
          if (uVar34 >> 0x3e != 0) goto LAB_00550838;
                    /* try { // try from 00550348 to 0055034b has its CatchHandler @ 0055090c */
          lVar24 = FUN_00860984(uVar34 << 2);
          puVar9 = (undefined4 *)(lVar24 + sVar22);
          puVar58 = puVar9 + 1;
          *puVar9 = uVar43;
          memcpy(puVar9 + -((long)sVar22 >> 2),pvVar55,sVar22);
          *(undefined4 **)(param_3 + 0xd0) = puVar9 + -((long)sVar22 >> 2);
          *(undefined4 **)(param_3 + 0xd8) = puVar58;
          *(ulong *)(param_3 + 0xe0) = lVar24 + uVar34 * 4;
          if (pvVar55 != (void *)0x0) {
            free(pvVar55);
          }
LAB_0055029c:
          uVar21 = uVar21 + 1;
          *(undefined4 **)(param_3 + 0xd8) = puVar58;
        } while (uVar56 != uVar21);
      }
    }
    uVar37 = 1;
LAB_00550748:
    if (local_228 != (undefined4 *)0x0) {
      local_220 = local_228;
      free(local_228);
    }
LAB_0055076c:
    if (local_210 != (char *)0x0) {
      local_208 = local_210;
      free(local_210);
    }
  }
  if (*(long *)(lVar15 + 0x28) == local_78) {
    return uVar37;
  }
LAB_005509b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

