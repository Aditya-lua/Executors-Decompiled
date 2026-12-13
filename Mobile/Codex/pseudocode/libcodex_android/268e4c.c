// function: FUN_00268e4c
// address: 0x268e4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00268e4c(char *param_1,byte *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  void *pvVar12;
  undefined2 uVar13;
  uint6 uVar14;
  bool bVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  char *pcVar20;
  size_t sVar21;
  uint uVar22;
  uint uVar23;
  ulong *puVar24;
  long extraout_x1;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 auVar37 [16];
  ulong local_250;
  ulong uStack_248;
  void *local_240;
  ulong local_230;
  undefined8 uStack_228;
  void *local_220;
  byte local_218 [16];
  void *local_208;
  byte local_200;
  undefined1 uStack_1ff;
  undefined6 uStack_1fe;
  undefined8 uStack_1f8;
  void *local_1f0;
  ulong local_1e8;
  undefined8 uStack_1e0;
  void *local_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  undefined4 local_1b8 [2];
  undefined8 local_1b0;
  byte local_1a0 [16];
  void *local_190;
  long local_188;
  long local_180;
  byte local_168 [8];
  undefined8 uStack_160;
  void *local_158;
  long local_150;
  long local_148;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  long local_118;
  long lStack_110;
  ulong local_f0;
  uint7 uStack_e8;
  byte bStack_e1;
  uint uStack_e0;
  byte bStack_dc;
  byte bStack_db;
  undefined1 uStack_da;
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
  ushort uStack_a8;
  uint6 uStack_a6;
  ushort local_a0;
  uint6 uStack_9e;
  byte local_98;
  undefined1 uStack_97;
  undefined8 local_90;
  uint local_88;
  byte local_84;
  undefined1 uStack_83;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  uVar32 = 0xbbe22926;
  uVar33 = 0x4bee3988;
  uVar35 = 0x93ad20e9;
  uVar34 = 0x1238e50e;
  uVar36 = 0xc25665ba;
  uVar30 = 0x754a8186;
  uVar31 = 0x7b03ee4a;
  uVar29 = 0xf4dac623;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar26 = 0;
    uVar25 = 0x6b206574;
    uStack_83 = 0;
    uVar27 = 0x4b;
    uVar17 = 0xdd3597cf;
    uVar22 = 0x7c8244b2;
    iVar19 = 10;
    uVar18 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar23 = 0x79622d32;
    do {
      uVar26 = uVar26 ^ uVar18 + uVar32;
      uVar22 = uVar22 ^ uVar28 + uVar33;
      uVar17 = uVar17 ^ uVar23 + uVar34;
      uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar27 = uVar27 ^ uVar25 + uVar35;
      uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar36 = uVar5 + uVar36;
      iVar19 = iVar19 + -1;
      uVar31 = uVar6 + uVar31;
      uVar30 = uVar7 + uVar30;
      uVar26 = uVar36 ^ uVar32;
      uVar22 = uVar31 ^ uVar33;
      uVar29 = uVar27 + uVar29;
      uVar17 = uVar30 ^ uVar34;
      uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar26 = uVar29 ^ uVar35;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar18 = uVar8 + uVar18 + uVar32;
      uVar28 = uVar22 + uVar28 + uVar33;
      uVar23 = uVar17 + uVar23 + uVar34;
      uVar25 = uVar26 + uVar25 + uVar35;
      uVar5 = uVar18 ^ uVar5;
      uVar6 = uVar28 ^ uVar6;
      uVar7 = uVar23 ^ uVar7;
      uVar32 = uVar5 >> 0x18 | uVar5 << 8;
      uVar27 = uVar25 ^ uVar27;
      uVar34 = uVar6 >> 0x18 | uVar6 << 8;
      uVar35 = uVar7 >> 0x18 | uVar7 << 8;
      uVar33 = uVar27 >> 0x18 | uVar27 << 8;
      uVar36 = uVar32 + uVar36;
      uVar31 = uVar34 + uVar31;
      uVar30 = uVar35 + uVar30;
      uVar8 = uVar36 ^ uVar8;
      uVar22 = uVar31 ^ uVar22;
      uVar29 = uVar33 + uVar29;
      uVar17 = uVar30 ^ uVar17;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar26 = uVar29 ^ uVar26;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar27 = uVar8 >> 0x19 | uVar8 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar18 = uVar22 + uVar18;
      uVar28 = uVar17 + uVar28;
      uVar23 = uVar26 + uVar23;
      uVar25 = uVar25 + uVar27;
      uVar33 = uVar33 ^ uVar18;
      uVar32 = uVar28 ^ uVar32;
      uVar34 = uVar23 ^ uVar34;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar35 = uVar25 ^ uVar35;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar30 = uVar33 + uVar30;
      uVar29 = uVar32 + uVar29;
      uVar36 = uVar34 + uVar36;
      uVar22 = uVar30 ^ uVar22;
      uVar31 = uVar35 + uVar31;
      uVar17 = uVar29 ^ uVar17;
      uVar26 = uVar36 ^ uVar26;
      uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar27 = uVar31 ^ uVar27;
      uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar7 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar18 = uVar5 + uVar18;
      uVar28 = uVar6 + uVar28;
      uVar23 = uVar7 + uVar23;
      uVar25 = uVar8 + uVar25;
      uVar33 = uVar18 ^ uVar33;
      uVar32 = uVar28 ^ uVar32;
      uVar34 = uVar23 ^ uVar34;
      uVar27 = uVar33 >> 0x18 | uVar33 << 8;
      uVar35 = uVar25 ^ uVar35;
      uVar26 = uVar32 >> 0x18 | uVar32 << 8;
      uVar22 = uVar34 >> 0x18 | uVar34 << 8;
      uVar17 = uVar35 >> 0x18 | uVar35 << 8;
      uVar30 = uVar27 + uVar30;
      uVar29 = uVar26 + uVar29;
      uVar36 = uVar22 + uVar36;
      uVar5 = uVar30 ^ uVar5;
      uVar31 = uVar17 + uVar31;
      uVar6 = uVar29 ^ uVar6;
      uVar7 = uVar36 ^ uVar7;
      uVar33 = uVar5 >> 0x19 | uVar5 << 7;
      uVar8 = uVar31 ^ uVar8;
      uVar34 = uVar6 >> 0x19 | uVar6 << 7;
      uVar35 = uVar7 >> 0x19 | uVar7 << 7;
      uVar32 = uVar8 >> 0x19 | uVar8 << 7;
    } while (iVar19 != 0);
    iVar19 = uVar23 + 0x79622d32;
    iVar1 = uVar28 + 0x3320646e;
    puVar24 = &local_90;
    auVar37[4] = (char)iVar19;
    auVar37._0_4_ = iVar19;
    auVar37[5] = (char)((uint)iVar19 >> 8);
    auVar37[6] = (char)((uint)iVar19 >> 0x10);
    auVar37[7] = (char)((uint)iVar19 >> 0x18);
    auVar37._8_4_ = iVar19;
    auVar37._12_4_ = iVar19;
    auVar37 = NEON_ushl(auVar37,ZEXT816(0xffffffe8fffffff0),4);
    local_84 = (char)uVar25 + 0x74U ^ 0x89;
    uVar14 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar18 + 0x61707865));
    local_90._0_6_ = uVar14 ^ 0xda24197042b2;
    local_90._6_2_ =
         (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),CONCAT16((char)((uint)iVar1 >> 0x10),uVar14))
                 >> 0x30) ^ 0x931d;
    local_88 = CONCAT13(auVar37[4],CONCAT12(auVar37[0],(short)iVar19)) ^ 0x83bd15a6;
  }
  else {
    pcVar20 = strchr(param_1,0x3a);
    if (pcVar20 == (char *)0x0) {
      local_1b8[0] = 0;
      local_1b0 = FUN_0081d804();
      local_1d0 = 0;
      uStack_1c8 = 0;
      local_1c0 = (void *)0x0;
      sVar21 = strlen(&DAT_0087bc1d);
                    /* try { // try from 00269dbc to 00269dcb has its CatchHandler @ 0026a6c8 */
      FUN_001f3814(&local_1d0,&DAT_0087bc1d,&DAT_0087bc1d + sVar21);
                    /* try { // try from 00269dcc to 00269dd7 has its CatchHandler @ 0026a6c0 */
      FUN_0083fb38(&local_1d0,local_1b8);
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1d8 = (void *)0x0;
      sVar21 = strlen(param_1);
                    /* try { // try from 00269dec to 00269dfb has its CatchHandler @ 0026a6b0 */
      FUN_001f3814(&local_1e8,param_1,param_1 + sVar21);
                    /* try { // try from 00269e00 to 0026a0c7 has its CatchHandler @ 0026a754 */
      FUN_008183a0(&local_1e8);
      if (extraout_x1 == 0) {
        if ((local_1d0 & 1) == 0) {
          uStack_128 = uStack_1c8;
          local_130 = local_1d0;
          local_120 = local_1c0;
        }
        else {
                    /* try { // try from 0026a0f8 to 0026a0ff has its CatchHandler @ 0026a660 */
          FUN_0024a7cc(&local_130,local_1c0,uStack_1c8);
        }
                    /* try { // try from 0026a100 to 0026a10b has its CatchHandler @ 0026a698 */
        FUN_0026a86c(&local_130,&local_1e8);
                    /* try { // try from 0026a10c to 0026a117 has its CatchHandler @ 0026a694 */
        FUN_00818774(&local_200,&local_130);
        if ((local_130 & 1) != 0) {
          free(local_120);
        }
                    /* try { // try from 0026a130 to 0026a13b has its CatchHandler @ 0026a684 */
        FUN_00818774(local_218,&local_1d0);
                    /* try { // try from 0026a13c to 0026a147 has its CatchHandler @ 0026a674 */
        FUN_008194e8(&local_130,local_218);
                    /* try { // try from 0026a148 to 0026a153 has its CatchHandler @ 0026a664 */
        FUN_008194e8(local_168,&local_200);
        do {
                    /* try { // try from 0026a160 to 0026a16b has its CatchHandler @ 0026a764 */
          FUN_0081965c(local_1a0,local_218);
          bVar15 = local_118 == local_188 && lStack_110 == local_180;
          if ((local_1a0[0] & 1) != 0) {
            free(local_190);
          }
          if (bVar15) {
            if ((*param_2 & 1) != 0) {
              free(*(void **)(param_2 + 0x10));
            }
            uVar13 = CONCAT11(uStack_1ff,local_200);
            local_200 = 0;
            uStack_1ff = 0;
            *(undefined8 *)(param_2 + 8) = uStack_1f8;
            *(ulong *)param_2 = CONCAT62(uStack_1fe,uVar13);
            *(void **)(param_2 + 0x10) = local_1f0;
            goto LAB_0026a59c;
          }
                    /* try { // try from 0026a19c to 0026a1a7 has its CatchHandler @ 0026a760 */
          FUN_0081965c(local_1a0,&local_200);
          if ((local_150 == local_188) && (local_148 == local_180)) {
            bVar16 = true;
joined_r0x0026a2a8:
            if ((local_1a0[0] & 1) == 0) goto LAB_0026a274;
LAB_0026a2ac:
            free(local_190);
            if (bVar16) goto LAB_0026a308;
          }
          else {
            if ((local_168[0] & 1) == 0) {
              local_230 = (ulong)local_168[0];
              uStack_228 = uStack_160;
              local_220 = local_158;
            }
            else {
                    /* try { // try from 0026a1fc to 0026a203 has its CatchHandler @ 0026a72c */
              FUN_0024a7cc(&local_230,local_158,uStack_160);
            }
            if ((local_130 & 1) == 0) {
              uStack_248 = uStack_128;
              local_250 = local_130;
              local_240 = local_120;
            }
            else {
                    /* try { // try from 0026a228 to 0026a22f has its CatchHandler @ 0026a6d8 */
              FUN_0024a7cc(&local_250,local_120,uStack_128);
            }
            uVar4 = local_250 >> 1 & 0x7f;
            pvVar12 = (void *)((ulong)&local_250 | 1);
            if ((local_250 & 1) != 0) {
              uVar4 = uStack_248;
              pvVar12 = local_240;
            }
                    /* try { // try from 0026a24c to 0026a253 has its CatchHandler @ 0026a75c */
            iVar19 = FUN_008191f0(&local_230,pvVar12,uVar4);
            bVar16 = iVar19 != 0;
            if ((local_250 & 1) != 0) {
              free(local_240);
            }
            if ((local_230 & 1) != 0) {
              free(local_220);
              goto joined_r0x0026a2a8;
            }
            if ((local_1a0[0] & 1) != 0) goto LAB_0026a2ac;
LAB_0026a274:
            if (bVar16) goto LAB_0026a308;
          }
                    /* try { // try from 0026a2c0 to 0026a2d3 has its CatchHandler @ 0026a768 */
          FUN_0081967c(&local_130);
          FUN_0081967c(local_168);
        } while( true );
      }
      uVar26 = 0;
      uVar27 = 0x4d;
      uVar17 = 0x43bb4565;
      uVar22 = 0xca74f116;
      iVar19 = 10;
      uVar18 = 0x61707865;
      uVar23 = 0x3320646e;
      uVar28 = 0x79622d32;
      uVar25 = 0x6b206574;
      uStack_b2 = 0;
      do {
        uVar26 = uVar26 ^ uVar18 + uVar32;
        uVar22 = uVar22 ^ uVar23 + uVar33;
        uVar17 = uVar17 ^ uVar28 + uVar34;
        uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar27 = uVar27 ^ uVar25 + uVar35;
        uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar36 = uVar5 + uVar36;
        iVar19 = iVar19 + -1;
        uVar31 = uVar6 + uVar31;
        uVar30 = uVar7 + uVar30;
        uVar26 = uVar36 ^ uVar32;
        uVar29 = uVar27 + uVar29;
        uVar22 = uVar31 ^ uVar33;
        uVar17 = uVar30 ^ uVar34;
        uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar26 = uVar29 ^ uVar35;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar18 = uVar8 + uVar18 + uVar32;
        uVar23 = uVar22 + uVar23 + uVar33;
        uVar28 = uVar17 + uVar28 + uVar34;
        uVar25 = uVar26 + uVar25 + uVar35;
        uVar5 = uVar18 ^ uVar5;
        uVar6 = uVar23 ^ uVar6;
        uVar7 = uVar28 ^ uVar7;
        uVar32 = uVar5 >> 0x18 | uVar5 << 8;
        uVar27 = uVar25 ^ uVar27;
        uVar34 = uVar6 >> 0x18 | uVar6 << 8;
        uVar35 = uVar7 >> 0x18 | uVar7 << 8;
        uVar33 = uVar27 >> 0x18 | uVar27 << 8;
        uVar36 = uVar32 + uVar36;
        uVar31 = uVar34 + uVar31;
        uVar30 = uVar35 + uVar30;
        uVar8 = uVar36 ^ uVar8;
        uVar29 = uVar33 + uVar29;
        uVar22 = uVar31 ^ uVar22;
        uVar17 = uVar30 ^ uVar17;
        uVar26 = uVar29 ^ uVar26;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar27 = uVar8 >> 0x19 | uVar8 << 7;
        uVar18 = uVar22 + uVar18;
        uVar23 = uVar17 + uVar23;
        uVar28 = uVar26 + uVar28;
        uVar25 = uVar25 + uVar27;
        uVar33 = uVar33 ^ uVar18;
        uVar32 = uVar23 ^ uVar32;
        uVar34 = uVar28 ^ uVar34;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar35 = uVar25 ^ uVar35;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar30 = uVar33 + uVar30;
        uVar36 = uVar34 + uVar36;
        uVar29 = uVar32 + uVar29;
        uVar22 = uVar30 ^ uVar22;
        uVar26 = uVar36 ^ uVar26;
        uVar31 = uVar35 + uVar31;
        uVar17 = uVar29 ^ uVar17;
        uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar27 = uVar31 ^ uVar27;
        uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar7 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar18 = uVar5 + uVar18;
        uVar28 = uVar6 + uVar28;
        uVar23 = uVar7 + uVar23;
        uVar25 = uVar8 + uVar25;
        uVar33 = uVar18 ^ uVar33;
        uVar34 = uVar28 ^ uVar34;
        uVar32 = uVar23 ^ uVar32;
        uVar27 = uVar33 >> 0x18 | uVar33 << 8;
        uVar35 = uVar25 ^ uVar35;
        uVar22 = uVar34 >> 0x18 | uVar34 << 8;
        uVar26 = uVar32 >> 0x18 | uVar32 << 8;
        uVar17 = uVar35 >> 0x18 | uVar35 << 8;
        uVar30 = uVar27 + uVar30;
        uVar36 = uVar22 + uVar36;
        uVar29 = uVar26 + uVar29;
        uVar5 = uVar30 ^ uVar5;
        uVar6 = uVar36 ^ uVar6;
        uVar31 = uVar17 + uVar31;
        uVar7 = uVar29 ^ uVar7;
        uVar33 = uVar5 >> 0x19 | uVar5 << 7;
        uVar8 = uVar31 ^ uVar8;
        uVar34 = uVar7 >> 0x19 | uVar7 << 7;
        uVar35 = uVar6 >> 0x19 | uVar6 << 7;
        uVar32 = uVar8 >> 0x19 | uVar8 << 7;
      } while (iVar19 != 0);
      iVar19 = uVar34 + 0x1238e50e;
      auVar10[4] = (char)iVar19;
      auVar10._0_4_ = iVar19;
      auVar10[5] = (char)((uint)iVar19 >> 8);
      auVar10[6] = (char)((uint)iVar19 >> 0x10);
      auVar10[7] = (char)((uint)iVar19 >> 0x18);
      auVar10._8_4_ = iVar19;
      auVar10._12_4_ = iVar19;
      auVar37 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
      iVar1 = uVar23 + 0x3320646e;
      iVar2 = uVar25 + 0x6b206574;
      iVar3 = uVar33 + 0x4bee3988;
      local_b4 = (byte)(uVar35 + 0x93ad20e9) ^ 0x87;
      local_d0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar18 + 0x61707865)))) ^
                 0xbc581f17a90ffaa5;
      uStack_c8 = CONCAT16((char)((uint)iVar2 >> 0x10),
                           CONCAT15((char)((uint)iVar2 >> 8),
                                    CONCAT14((char)iVar2,uVar28 + 0x79622d32))) ^ 0xa2488012c5c3b6;
      bStack_c1 = (byte)((uint)iVar2 >> 0x18) ^ 0xf5;
      local_b3 = (byte)(uVar35 + 0x93ad20e9 >> 8) ^ 0x60;
      local_c0 = CONCAT16((char)((uint)iVar3 >> 0x10),
                          CONCAT15((char)((uint)iVar3 >> 8),
                                   CONCAT14((char)iVar3,uVar32 + 0xbbe22926))) ^ 0xafc80f13f180f3;
      bStack_b9 = (byte)((uint)iVar3 >> 0x18) ^ 0x35;
      local_b8 = CONCAT13(auVar37[4],CONCAT12(auVar37[0],(short)iVar19)) ^ 0x1a8b52b;
      FUN_0024480c(param_3,&local_d0);
      bVar15 = false;
      goto joined_r0x0026a5c0;
    }
    uVar26 = 0;
    uVar27 = 0x4c;
    uVar17 = 0xe063a4fb;
    uVar22 = 0x9882e8b8;
    iVar19 = 10;
    uVar18 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar23 = 0x79622d32;
    uVar25 = 0x6b206574;
    uStack_97 = 0;
    do {
      uVar26 = uVar26 ^ uVar18 + uVar32;
      uVar22 = uVar22 ^ uVar28 + uVar33;
      uVar17 = uVar17 ^ uVar23 + uVar34;
      uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar27 = uVar27 ^ uVar25 + uVar35;
      uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar36 = uVar5 + uVar36;
      iVar19 = iVar19 + -1;
      uVar31 = uVar6 + uVar31;
      uVar30 = uVar7 + uVar30;
      uVar26 = uVar36 ^ uVar32;
      uVar22 = uVar31 ^ uVar33;
      uVar29 = uVar27 + uVar29;
      uVar17 = uVar30 ^ uVar34;
      uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar26 = uVar29 ^ uVar35;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar18 = uVar8 + uVar18 + uVar32;
      uVar28 = uVar22 + uVar28 + uVar33;
      uVar23 = uVar17 + uVar23 + uVar34;
      uVar25 = uVar26 + uVar25 + uVar35;
      uVar5 = uVar18 ^ uVar5;
      uVar6 = uVar28 ^ uVar6;
      uVar7 = uVar23 ^ uVar7;
      uVar32 = uVar5 >> 0x18 | uVar5 << 8;
      uVar27 = uVar25 ^ uVar27;
      uVar34 = uVar6 >> 0x18 | uVar6 << 8;
      uVar35 = uVar7 >> 0x18 | uVar7 << 8;
      uVar33 = uVar27 >> 0x18 | uVar27 << 8;
      uVar36 = uVar32 + uVar36;
      uVar31 = uVar34 + uVar31;
      uVar30 = uVar35 + uVar30;
      uVar8 = uVar36 ^ uVar8;
      uVar22 = uVar31 ^ uVar22;
      uVar29 = uVar33 + uVar29;
      uVar17 = uVar30 ^ uVar17;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar26 = uVar29 ^ uVar26;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar27 = uVar8 >> 0x19 | uVar8 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar18 = uVar22 + uVar18;
      uVar28 = uVar17 + uVar28;
      uVar23 = uVar26 + uVar23;
      uVar25 = uVar25 + uVar27;
      uVar33 = uVar33 ^ uVar18;
      uVar32 = uVar28 ^ uVar32;
      uVar34 = uVar23 ^ uVar34;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar35 = uVar25 ^ uVar35;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar30 = uVar33 + uVar30;
      uVar29 = uVar32 + uVar29;
      uVar36 = uVar34 + uVar36;
      uVar22 = uVar30 ^ uVar22;
      uVar31 = uVar35 + uVar31;
      uVar17 = uVar29 ^ uVar17;
      uVar26 = uVar36 ^ uVar26;
      uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar27 = uVar31 ^ uVar27;
      uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar7 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar18 = uVar5 + uVar18;
      uVar28 = uVar6 + uVar28;
      uVar23 = uVar7 + uVar23;
      uVar25 = uVar8 + uVar25;
      uVar33 = uVar18 ^ uVar33;
      uVar32 = uVar28 ^ uVar32;
      uVar34 = uVar23 ^ uVar34;
      uVar27 = uVar33 >> 0x18 | uVar33 << 8;
      uVar35 = uVar25 ^ uVar35;
      uVar26 = uVar32 >> 0x18 | uVar32 << 8;
      uVar22 = uVar34 >> 0x18 | uVar34 << 8;
      uVar17 = uVar35 >> 0x18 | uVar35 << 8;
      uVar30 = uVar27 + uVar30;
      uVar29 = uVar26 + uVar29;
      uVar36 = uVar22 + uVar36;
      uVar5 = uVar30 ^ uVar5;
      uVar31 = uVar17 + uVar31;
      uVar6 = uVar29 ^ uVar6;
      uVar7 = uVar36 ^ uVar7;
      uVar33 = uVar5 >> 0x19 | uVar5 << 7;
      uVar8 = uVar31 ^ uVar8;
      uVar34 = uVar6 >> 0x19 | uVar6 << 7;
      uVar35 = uVar7 >> 0x19 | uVar7 << 7;
      uVar32 = uVar8 >> 0x19 | uVar8 << 7;
    } while (iVar19 != 0);
    iVar19 = uVar28 + 0x3320646e;
    iVar1 = uVar25 + 0x6b206574;
    iVar2 = uVar33 + 0x4bee3988;
    puVar24 = &local_b0;
    local_98 = (char)uVar34 + 0xeU ^ 0x12;
    uStack_a8 = (ushort)(uVar23 + 0x79622d32) ^ 0xb2c4;
    uStack_a6 = (uint6)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar23 + 0x79622d32)))) >>
                       0x10) ^ 0xea46be70a07b;
    local_a0 = (ushort)(uVar32 + 0xbbe22926) ^ 0x74af;
    uStack_9e = (uint6)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar32 + 0xbbe22926)))) >>
                       0x10) ^ 0x51e99f8defa1;
    local_b0 = CONCAT17((char)((uint)iVar19 >> 0x18),
                        CONCAT16((char)((uint)iVar19 >> 0x10),
                                 CONCAT15((char)((uint)iVar19 >> 8),
                                          CONCAT14((char)iVar19,uVar18 + 0x61707865)))) ^
               0xec9605271c6a08f4;
  }
  FUN_0024480c(param_3,puVar24);
  bVar15 = false;
  goto LAB_00269d58;
LAB_0026a308:
  uVar26 = 0;
  uVar27 = 0x4e;
  uStack_da = 0;
  uVar17 = 0x7b6c586e;
  uVar22 = 0x6fbdc681;
  iVar19 = 10;
  uVar18 = 0x61707865;
  uVar28 = 0x3320646e;
  uVar23 = 0x79622d32;
  uVar25 = 0x6b206574;
  do {
    uVar26 = uVar26 ^ uVar18 + uVar32;
    uVar22 = uVar22 ^ uVar28 + uVar33;
    uVar17 = uVar17 ^ uVar23 + uVar34;
    uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar27 = uVar27 ^ uVar25 + uVar35;
    uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar36 = uVar5 + uVar36;
    iVar19 = iVar19 + -1;
    uVar31 = uVar6 + uVar31;
    uVar30 = uVar7 + uVar30;
    uVar26 = uVar36 ^ uVar32;
    uVar22 = uVar31 ^ uVar33;
    uVar29 = uVar27 + uVar29;
    uVar17 = uVar30 ^ uVar34;
    uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar26 = uVar29 ^ uVar35;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar18 = uVar8 + uVar18 + uVar32;
    uVar28 = uVar22 + uVar28 + uVar33;
    uVar23 = uVar17 + uVar23 + uVar34;
    uVar25 = uVar26 + uVar25 + uVar35;
    uVar5 = uVar18 ^ uVar5;
    uVar6 = uVar28 ^ uVar6;
    uVar7 = uVar23 ^ uVar7;
    uVar32 = uVar5 >> 0x18 | uVar5 << 8;
    uVar27 = uVar25 ^ uVar27;
    uVar34 = uVar6 >> 0x18 | uVar6 << 8;
    uVar35 = uVar7 >> 0x18 | uVar7 << 8;
    uVar33 = uVar27 >> 0x18 | uVar27 << 8;
    uVar36 = uVar32 + uVar36;
    uVar31 = uVar34 + uVar31;
    uVar30 = uVar35 + uVar30;
    uVar8 = uVar36 ^ uVar8;
    uVar22 = uVar31 ^ uVar22;
    uVar29 = uVar33 + uVar29;
    uVar17 = uVar30 ^ uVar17;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar26 = uVar29 ^ uVar26;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar27 = uVar8 >> 0x19 | uVar8 << 7;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar18 = uVar22 + uVar18;
    uVar28 = uVar17 + uVar28;
    uVar23 = uVar26 + uVar23;
    uVar25 = uVar25 + uVar27;
    uVar33 = uVar33 ^ uVar18;
    uVar32 = uVar28 ^ uVar32;
    uVar34 = uVar23 ^ uVar34;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar35 = uVar25 ^ uVar35;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar30 = uVar33 + uVar30;
    uVar29 = uVar32 + uVar29;
    uVar36 = uVar34 + uVar36;
    uVar22 = uVar30 ^ uVar22;
    uVar31 = uVar35 + uVar31;
    uVar17 = uVar29 ^ uVar17;
    uVar26 = uVar36 ^ uVar26;
    uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar27 = uVar31 ^ uVar27;
    uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar7 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar18 = uVar5 + uVar18;
    uVar28 = uVar6 + uVar28;
    uVar23 = uVar7 + uVar23;
    uVar25 = uVar8 + uVar25;
    uVar33 = uVar18 ^ uVar33;
    uVar32 = uVar28 ^ uVar32;
    uVar34 = uVar23 ^ uVar34;
    uVar27 = uVar33 >> 0x18 | uVar33 << 8;
    uVar35 = uVar25 ^ uVar35;
    uVar26 = uVar32 >> 0x18 | uVar32 << 8;
    uVar22 = uVar34 >> 0x18 | uVar34 << 8;
    uVar17 = uVar35 >> 0x18 | uVar35 << 8;
    uVar30 = uVar27 + uVar30;
    uVar29 = uVar26 + uVar29;
    uVar36 = uVar22 + uVar36;
    uVar5 = uVar30 ^ uVar5;
    uVar31 = uVar17 + uVar31;
    uVar6 = uVar29 ^ uVar6;
    uVar7 = uVar36 ^ uVar7;
    uVar33 = uVar5 >> 0x19 | uVar5 << 7;
    uVar8 = uVar31 ^ uVar8;
    uVar34 = uVar6 >> 0x19 | uVar6 << 7;
    uVar35 = uVar7 >> 0x19 | uVar7 << 7;
    uVar32 = uVar8 >> 0x19 | uVar8 << 7;
  } while (iVar19 != 0);
  iVar19 = uVar32 + 0xbbe22926;
  iVar1 = uVar28 + 0x3320646e;
  auVar11[4] = (char)iVar19;
  auVar11._0_4_ = iVar19;
  auVar11[5] = (char)((uint)iVar19 >> 8);
  auVar11[6] = (char)((uint)iVar19 >> 0x10);
  auVar11[7] = (char)((uint)iVar19 >> 0x18);
  auVar11._8_4_ = iVar19;
  auVar11._12_4_ = iVar19;
  auVar37 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
  iVar2 = uVar25 + 0x6b206574;
  bStack_dc = (byte)(uVar33 + 0x4bee3988) ^ 0x5e;
  bStack_db = (byte)(uVar33 + 0x4bee3988 >> 8) ^ 0x4e;
  local_f0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar18 + 0x61707865)))) ^
             0x8107ad4a7bf32504;
  uStack_e8 = CONCAT16((char)((uint)iVar2 >> 0x10),
                       CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar23 + 0x79622d32)))
              ^ 0x10fb68d80a229;
  bStack_e1 = (byte)((uint)iVar2 >> 0x18) ^ 0xed;
  uStack_e0 = CONCAT13(auVar37[4],CONCAT12(auVar37[0],(short)iVar19)) ^ 0x95c19c9e;
                    /* try { // try from 0026a590 to 0026a59b has its CatchHandler @ 0026a65c */
  FUN_0024480c(param_3,&local_f0);
LAB_0026a59c:
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  if ((local_218[0] & 1) != 0) {
    free(local_208);
  }
  if ((local_200 & 1) != 0) {
    free(local_1f0);
  }
joined_r0x0026a5c0:
  if ((local_1e8 & 1) != 0) {
    free(local_1d8);
  }
  if ((local_1d0 & 1) != 0) {
    free(local_1c0);
  }
LAB_00269d58:
  if (*(long *)(lVar9 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar15;
}

