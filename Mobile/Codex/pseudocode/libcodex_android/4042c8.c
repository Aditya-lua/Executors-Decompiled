// function: FUN_004042c8
// address: 0x4042c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004042c8(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  ulong uVar11;
  uint5 uVar12;
  ulong *puVar13;
  undefined **ppuVar14;
  ulong *puVar15;
  undefined1 *__ptr;
  uint uVar16;
  int iVar17;
  size_t sVar18;
  long lVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  long *plVar22;
  long *plVar23;
  ulong *puVar24;
  ulong *puVar25;
  undefined8 uVar26;
  uint uVar27;
  long *extraout_x1;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 *puVar37;
  long lVar38;
  ulong *puVar39;
  uint uVar40;
  byte *pbVar41;
  ulong uVar42;
  ulong *puVar43;
  uint uVar44;
  ulong uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  byte *pbVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 *local_328;
  undefined **local_320;
  undefined **local_2d8;
  long *local_2d0;
  undefined1 *local_2c8;
  undefined **local_2c0;
  long *plStack_2b8;
  undefined1 *local_2b0;
  undefined **local_2a8;
  long *local_2a0;
  byte *local_298;
  byte *local_290;
  byte *local_288;
  ulong local_280;
  undefined8 local_278;
  void *local_270;
  ulong local_268;
  undefined **local_260;
  ulong *local_258;
  ulong *local_250;
  ulong *puStack_248;
  undefined **local_238;
  long *local_230;
  undefined1 *local_228;
  uint local_220;
  undefined1 local_21c;
  uint local_210;
  undefined1 local_20c;
  uint local_200;
  ushort local_1fc;
  uint5 local_1f0;
  uint3 uStack_1eb;
  uint local_1e8;
  undefined1 uStack_1e4;
  uint7 local_1e0;
  byte bStack_1d9;
  byte bStack_1d8;
  byte bStack_1d7;
  undefined1 uStack_1d6;
  undefined **local_1d0;
  long *plStack_1c8;
  undefined1 *local_1c0;
  undefined **local_1b8;
  long *plStack_1b0;
  undefined1 *local_1a8;
  undefined **appuStack_118 [20];
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  local_250 = (ulong *)0x0;
  local_258 = (ulong *)0x0;
  puStack_248 = (ulong *)0x0;
  local_268 = local_268 & 0xffffffff00000000;
  local_320 = (undefined **)FUN_0081d804();
  local_278 = 0;
  local_280 = 0;
  local_270 = (void *)0x0;
  local_260 = local_320;
  sVar18 = strlen(&DAT_0087c4c0);
                    /* try { // try from 004046f8 to 00404707 has its CatchHandler @ 00406850 */
  FUN_001f3814(&local_280,&DAT_0087c4c0,&DAT_0087c4c0 + sVar18);
                    /* try { // try from 00404708 to 00404717 has its CatchHandler @ 0040684c */
  FUN_00840674(&local_1d0,&local_280,&local_268);
  uVar34 = 0xbbe22926;
  uVar55 = 0x93ad20e9;
  uVar30 = 0xc25665ba;
  uVar32 = 0x4bee3988;
  uVar36 = 0x1238e50e;
  uVar54 = 0x7b03ee4a;
  uVar57 = 0x754a8186;
  uVar56 = 0xf4dac623;
  if ((char)local_1d0 == '\x02') {
    local_290 = (byte *)0x0;
    local_298 = (byte *)0x0;
    local_288 = (byte *)0x0;
                    /* try { // try from 0040505c to 0040506f has its CatchHandler @ 004067ac */
    FUN_0083d76c(&local_2c0,&local_280,&local_268,0);
    local_2d0 = plStack_2b8;
    local_2d8 = local_2c0;
    if (plStack_2b8 == (long *)0x0) {
      local_2d0 = (long *)0x0;
LAB_004050e4:
      local_2a0 = (long *)0x0;
      local_2a8 = (undefined **)0x0;
    }
    else {
      FUN_0085c940(1,plStack_2b8 + 1);
      plVar23 = plStack_2b8;
      if (plStack_2b8 == (long *)0x0) goto LAB_004050e4;
      FUN_0085c940(1,plStack_2b8 + 1);
      local_2a0 = (long *)0x0;
      local_2a8 = (undefined **)0x0;
      lVar19 = FUN_0085c9a0(0xffffffffffffffff,plVar23 + 1);
      if (lVar19 == 0) {
        (**(code **)(*plVar23 + 0x10))(plVar23);
        FUN_0081a3bc(plVar23);
      }
    }
    local_328 = (undefined1 *)((ulong)&local_1d0 | 1);
    puVar37 = (undefined1 *)((ulong)&local_238 | 1);
    while (plVar23 = local_2a0, local_2d8 != local_2a8) {
                    /* try { // try from 0040514c to 00405153 has its CatchHandler @ 004068ec */
      pbVar20 = (byte *)FUN_0083ddf8(&local_2d8);
      if ((1 << (ulong)(pbVar20[0x49] & 0x1f) & 0x13U) == 0) {
        if (pbVar20[0x48] - 0xff < 0xffffff02) {
          local_260 = (undefined **)FUN_0081d71c();
          local_268 = 2;
        }
        else {
          local_268 = local_268 & 0xffffffff00000000;
          local_260 = local_320;
          if (pbVar20[0x48] == 1) goto LAB_004051ac;
        }
      }
      else {
                    /* try { // try from 00405168 to 00405177 has its CatchHandler @ 004068a8 */
        FUN_00840674(&local_1d0,pbVar20,&local_268);
        if ((char)local_1d0 == '\x01') {
LAB_004051ac:
                    /* try { // try from 004051ac to 00405217 has its CatchHandler @ 004068c4 */
          auVar59 = FUN_008186b8(pbVar20);
          plVar23 = auVar59._8_8_;
          if ((long *)0xfffffffffffffff7 < plVar23) {
            if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0040694c;
                    /* try { // try from 00406744 to 0040674b has its CatchHandler @ 004068a4 */
            FUN_001f3b50(&local_1d0);
            goto LAB_0040674c;
          }
          if (&DAT_00000016 < plVar23) {
            uVar42 = 0x19;
            if (((ulong)plVar23 | 7) != 0x17) {
              uVar42 = ((ulong)plVar23 | 7) + 1;
            }
            puVar21 = (undefined1 *)FUN_00860984(uVar42);
            local_1d0 = (undefined **)(uVar42 | 1);
            plStack_1c8 = plVar23;
            local_1c0 = puVar21;
LAB_0040522c:
            memmove(puVar21,auVar59._0_8_,(size_t)plVar23);
            __ptr = local_1c0;
            puVar21[(long)plVar23] = 0;
            if (((ulong)local_1d0 & 1) == 0) goto LAB_004051f0;
                    /* try { // try from 00405250 to 0040525b has its CatchHandler @ 00406890 */
            FUN_0024a7cc(&local_238,local_1c0);
            free(__ptr);
          }
          else {
            local_1d0 = (undefined **)CONCAT71(local_1d0._1_7_,(char)(auVar59._8_4_ << 1));
            puVar21 = local_328;
            if (plVar23 != (long *)0x0) goto LAB_0040522c;
            *local_328 = 0;
LAB_004051f0:
            local_238 = local_1d0;
            local_230 = plStack_1c8;
            local_228 = local_1c0;
          }
          ppuVar14 = local_238;
          uVar44 = 0;
          uVar40 = 0;
          uVar46 = 0x53043948;
          uVar47 = 0x130f7680;
          iVar17 = 10;
          uVar35 = 0x61707865;
          uVar48 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar28 = 0x6b206574;
          uVar51 = uVar34;
          uVar50 = uVar32;
          uVar27 = uVar36;
          uVar49 = uVar30;
          uVar29 = uVar54;
          uVar53 = uVar57;
          uVar31 = uVar55;
          uVar16 = uVar56;
          do {
            uVar44 = uVar44 ^ uVar35 + uVar51;
            uVar47 = uVar47 ^ uVar48 + uVar50;
            uVar46 = uVar46 ^ uVar33 + uVar27;
            uVar3 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar40 = uVar40 ^ uVar28 + uVar31;
            uVar4 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar5 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar49 = uVar3 + uVar49;
            iVar17 = iVar17 + -1;
            uVar29 = uVar4 + uVar29;
            uVar53 = uVar5 + uVar53;
            uVar44 = uVar49 ^ uVar51;
            uVar16 = uVar40 + uVar16;
            uVar47 = uVar29 ^ uVar50;
            uVar46 = uVar53 ^ uVar27;
            uVar6 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar44 = uVar16 ^ uVar31;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar35 = uVar6 + uVar35 + uVar51;
            uVar48 = uVar47 + uVar48 + uVar50;
            uVar33 = uVar46 + uVar33 + uVar27;
            uVar28 = uVar44 + uVar28 + uVar31;
            uVar3 = uVar35 ^ uVar3;
            uVar4 = uVar48 ^ uVar4;
            uVar5 = uVar33 ^ uVar5;
            uVar40 = uVar28 ^ uVar40;
            uVar27 = uVar3 >> 0x18 | uVar3 << 8;
            uVar50 = uVar4 >> 0x18 | uVar4 << 8;
            uVar31 = uVar5 >> 0x18 | uVar5 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar49 = uVar27 + uVar49;
            uVar29 = uVar50 + uVar29;
            uVar53 = uVar31 + uVar53;
            uVar16 = uVar40 + uVar16;
            uVar6 = uVar49 ^ uVar6;
            uVar47 = uVar29 ^ uVar47;
            uVar46 = uVar53 ^ uVar46;
            uVar44 = uVar16 ^ uVar44;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar46 = uVar46 >> 0x19 | uVar46 << 7;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar51 = uVar6 >> 0x19 | uVar6 << 7;
            uVar35 = uVar47 + uVar35;
            uVar48 = uVar46 + uVar48;
            uVar33 = uVar44 + uVar33;
            uVar28 = uVar28 + uVar51;
            uVar40 = uVar40 ^ uVar35;
            uVar27 = uVar48 ^ uVar27;
            uVar50 = uVar33 ^ uVar50;
            uVar3 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar31 = uVar28 ^ uVar31;
            uVar40 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar27 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar50 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar53 = uVar3 + uVar53;
            uVar16 = uVar40 + uVar16;
            uVar49 = uVar27 + uVar49;
            uVar47 = uVar53 ^ uVar47;
            uVar46 = uVar16 ^ uVar46;
            uVar44 = uVar49 ^ uVar44;
            uVar29 = uVar50 + uVar29;
            uVar31 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar51 = uVar29 ^ uVar51;
            uVar4 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar5 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar48 = uVar31 + uVar48;
            uVar35 = uVar4 + uVar35;
            uVar33 = uVar5 + uVar33;
            uVar40 = uVar48 ^ uVar40;
            uVar28 = uVar51 + uVar28;
            uVar3 = uVar35 ^ uVar3;
            uVar27 = uVar33 ^ uVar27;
            uVar50 = uVar28 ^ uVar50;
            uVar44 = uVar40 >> 0x18 | uVar40 << 8;
            uVar40 = uVar3 >> 0x18 | uVar3 << 8;
            uVar47 = uVar27 >> 0x18 | uVar27 << 8;
            uVar46 = uVar50 >> 0x18 | uVar50 << 8;
            uVar16 = uVar44 + uVar16;
            uVar53 = uVar40 + uVar53;
            uVar49 = uVar47 + uVar49;
            uVar31 = uVar16 ^ uVar31;
            uVar29 = uVar46 + uVar29;
            uVar4 = uVar53 ^ uVar4;
            uVar5 = uVar49 ^ uVar5;
            uVar27 = uVar31 >> 0x19 | uVar31 << 7;
            uVar51 = uVar29 ^ uVar51;
            uVar50 = uVar4 >> 0x19 | uVar4 << 7;
            uVar31 = uVar5 >> 0x19 | uVar5 << 7;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          } while (iVar17 != 0);
          iVar17 = uVar35 + 0x61707865;
          auVar59[4] = (char)iVar17;
          auVar59._0_4_ = iVar17;
          auVar59[5] = (char)((uint)iVar17 >> 8);
          auVar59[6] = (char)((uint)iVar17 >> 0x10);
          auVar59[7] = (char)((uint)iVar17 >> 0x18);
          auVar59._8_4_ = iVar17;
          auVar59._12_4_ = iVar17;
          auVar59 = NEON_ushl(auVar59,ZEXT816(0xffffffe8fffffff0),4);
          local_1fc = (ushort)(byte)((char)uVar48 + 0x6eU ^ 0x4c);
          plVar23 = (long *)((ulong)local_238 >> 1 & 0x7f);
          if (((ulong)local_238 & 1) != 0) {
            plVar23 = local_230;
          }
          local_200 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar17)) ^ 0x2e8c262f;
          plVar22 = (long *)strlen((char *)&local_200);
          if (plVar23 == plVar22) {
            puVar21 = puVar37;
            if (((ulong)ppuVar14 & 1) != 0) {
              puVar21 = local_228;
            }
            iVar17 = memcmp(puVar21,&local_200,(size_t)plVar23);
            if (iVar17 != 0) goto LAB_004054ec;
LAB_004059c4:
            pbVar52 = local_290;
            if (local_290 < local_288) {
              if ((*pbVar20 & 1) == 0) {
                uVar10 = *(undefined8 *)(pbVar20 + 8);
                uVar26 = *(undefined8 *)pbVar20;
                *(undefined8 *)(local_290 + 0x10) = *(undefined8 *)(pbVar20 + 0x10);
                *(undefined8 *)(local_290 + 8) = uVar10;
                *(undefined8 *)local_290 = uVar26;
                local_290 = local_290 + 0x18;
                ppuVar14 = local_238;
              }
              else {
                    /* try { // try from 00405a54 to 00405a5b has its CatchHandler @ 004067b4 */
                FUN_0024a7cc(local_290,*(undefined8 *)(pbVar20 + 0x10),*(undefined8 *)(pbVar20 + 8))
                ;
                local_290 = pbVar52 + 0x18;
                ppuVar14 = local_238;
              }
            }
            else {
                    /* try { // try from 00405a30 to 00405a3b has its CatchHandler @ 00406870 */
              local_290 = (byte *)FUN_0040bc94(&local_298,pbVar20);
              ppuVar14 = local_238;
            }
          }
          else {
LAB_004054ec:
            uVar44 = 0;
            uVar40 = 1;
            uVar47 = 0x79349d5e;
            uVar46 = 0xefcc1d08;
            iVar17 = 10;
            uVar35 = 0x61707865;
            uVar48 = 0x3320646e;
            uVar33 = 0x79622d32;
            uVar28 = 0x6b206574;
            local_20c = 0;
            uVar51 = uVar34;
            uVar50 = uVar32;
            uVar27 = uVar36;
            uVar49 = uVar30;
            uVar29 = uVar54;
            uVar53 = uVar57;
            uVar31 = uVar55;
            uVar16 = uVar56;
            do {
              uVar44 = uVar44 ^ uVar35 + uVar51;
              uVar47 = uVar47 ^ uVar33 + uVar27;
              uVar46 = uVar46 ^ uVar48 + uVar50;
              uVar5 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar40 = uVar40 ^ uVar28 + uVar31;
              uVar4 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar3 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar49 = uVar5 + uVar49;
              iVar17 = iVar17 + -1;
              uVar53 = uVar4 + uVar53;
              uVar29 = uVar3 + uVar29;
              uVar44 = uVar49 ^ uVar51;
              uVar47 = uVar53 ^ uVar27;
              uVar16 = uVar40 + uVar16;
              uVar46 = uVar29 ^ uVar50;
              uVar6 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar44 = uVar16 ^ uVar31;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar48 = uVar46 + uVar48 + uVar50;
              uVar35 = uVar6 + uVar35 + uVar51;
              uVar33 = uVar47 + uVar33 + uVar27;
              uVar28 = uVar44 + uVar28 + uVar31;
              uVar3 = uVar48 ^ uVar3;
              uVar4 = uVar33 ^ uVar4;
              uVar40 = uVar28 ^ uVar40;
              uVar5 = uVar35 ^ uVar5;
              uVar50 = uVar3 >> 0x18 | uVar3 << 8;
              uVar31 = uVar4 >> 0x18 | uVar4 << 8;
              uVar40 = uVar40 >> 0x18 | uVar40 << 8;
              uVar27 = uVar5 >> 0x18 | uVar5 << 8;
              uVar29 = uVar50 + uVar29;
              uVar53 = uVar31 + uVar53;
              uVar16 = uVar40 + uVar16;
              uVar49 = uVar27 + uVar49;
              uVar46 = uVar29 ^ uVar46;
              uVar47 = uVar53 ^ uVar47;
              uVar44 = uVar16 ^ uVar44;
              uVar6 = uVar49 ^ uVar6;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar44 = uVar44 >> 0x19 | uVar44 << 7;
              uVar51 = uVar6 >> 0x19 | uVar6 << 7;
              uVar35 = uVar46 + uVar35;
              uVar48 = uVar47 + uVar48;
              uVar33 = uVar44 + uVar33;
              uVar28 = uVar28 + uVar51;
              uVar40 = uVar40 ^ uVar35;
              uVar27 = uVar48 ^ uVar27;
              uVar50 = uVar33 ^ uVar50;
              uVar3 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar31 = uVar28 ^ uVar31;
              uVar40 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar27 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar50 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar53 = uVar3 + uVar53;
              uVar16 = uVar40 + uVar16;
              uVar49 = uVar27 + uVar49;
              uVar46 = uVar53 ^ uVar46;
              uVar47 = uVar16 ^ uVar47;
              uVar44 = uVar49 ^ uVar44;
              uVar29 = uVar50 + uVar29;
              uVar31 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar51 = uVar29 ^ uVar51;
              uVar4 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar5 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar48 = uVar31 + uVar48;
              uVar35 = uVar4 + uVar35;
              uVar33 = uVar5 + uVar33;
              uVar40 = uVar48 ^ uVar40;
              uVar28 = uVar51 + uVar28;
              uVar3 = uVar35 ^ uVar3;
              uVar27 = uVar33 ^ uVar27;
              uVar50 = uVar28 ^ uVar50;
              uVar44 = uVar40 >> 0x18 | uVar40 << 8;
              uVar40 = uVar3 >> 0x18 | uVar3 << 8;
              uVar46 = uVar27 >> 0x18 | uVar27 << 8;
              uVar47 = uVar50 >> 0x18 | uVar50 << 8;
              uVar16 = uVar44 + uVar16;
              uVar53 = uVar40 + uVar53;
              uVar49 = uVar46 + uVar49;
              uVar31 = uVar16 ^ uVar31;
              uVar29 = uVar47 + uVar29;
              uVar4 = uVar53 ^ uVar4;
              uVar5 = uVar49 ^ uVar5;
              uVar27 = uVar31 >> 0x19 | uVar31 << 7;
              uVar51 = uVar29 ^ uVar51;
              uVar50 = uVar4 >> 0x19 | uVar4 << 7;
              uVar31 = uVar5 >> 0x19 | uVar5 << 7;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            } while (iVar17 != 0);
            iVar17 = uVar35 + 0x61707865;
            auVar8[4] = (char)iVar17;
            auVar8._0_4_ = iVar17;
            auVar8[5] = (char)((uint)iVar17 >> 8);
            auVar8[6] = (char)((uint)iVar17 >> 0x10);
            auVar8[7] = (char)((uint)iVar17 >> 0x18);
            auVar8._8_4_ = iVar17;
            auVar8._12_4_ = iVar17;
            auVar59 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
            local_210 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar17)) ^ 0xa6620a67;
            plVar22 = (long *)strlen((char *)&local_210);
            if (plVar23 == plVar22) {
              puVar21 = puVar37;
              if (((ulong)ppuVar14 & 1) != 0) {
                puVar21 = local_228;
              }
              iVar17 = memcmp(puVar21,&local_210,(size_t)plVar23);
              if (iVar17 == 0) goto LAB_004059c4;
            }
            ppuVar14 = local_238;
            uVar44 = 0;
            uVar40 = 2;
            uVar47 = 0x3f7ba937;
            uVar46 = 0x43f1d0a1;
            iVar17 = 10;
            uVar35 = 0x61707865;
            uVar48 = 0x3320646e;
            uVar33 = 0x79622d32;
            uVar28 = 0x6b206574;
            local_21c = 0;
            uVar51 = uVar34;
            uVar50 = uVar32;
            uVar27 = uVar36;
            uVar49 = uVar30;
            uVar29 = uVar54;
            uVar53 = uVar57;
            uVar31 = uVar55;
            uVar16 = uVar56;
            do {
              uVar44 = uVar44 ^ uVar35 + uVar51;
              uVar47 = uVar47 ^ uVar33 + uVar27;
              uVar46 = uVar46 ^ uVar48 + uVar50;
              uVar5 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar40 = uVar40 ^ uVar28 + uVar31;
              uVar4 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar3 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar49 = uVar5 + uVar49;
              iVar17 = iVar17 + -1;
              uVar53 = uVar4 + uVar53;
              uVar29 = uVar3 + uVar29;
              uVar44 = uVar49 ^ uVar51;
              uVar47 = uVar53 ^ uVar27;
              uVar16 = uVar40 + uVar16;
              uVar46 = uVar29 ^ uVar50;
              uVar6 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar44 = uVar16 ^ uVar31;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar48 = uVar46 + uVar48 + uVar50;
              uVar35 = uVar6 + uVar35 + uVar51;
              uVar33 = uVar47 + uVar33 + uVar27;
              uVar28 = uVar44 + uVar28 + uVar31;
              uVar3 = uVar48 ^ uVar3;
              uVar4 = uVar33 ^ uVar4;
              uVar40 = uVar28 ^ uVar40;
              uVar5 = uVar35 ^ uVar5;
              uVar50 = uVar3 >> 0x18 | uVar3 << 8;
              uVar31 = uVar4 >> 0x18 | uVar4 << 8;
              uVar40 = uVar40 >> 0x18 | uVar40 << 8;
              uVar27 = uVar5 >> 0x18 | uVar5 << 8;
              uVar29 = uVar50 + uVar29;
              uVar53 = uVar31 + uVar53;
              uVar16 = uVar40 + uVar16;
              uVar49 = uVar27 + uVar49;
              uVar46 = uVar29 ^ uVar46;
              uVar47 = uVar53 ^ uVar47;
              uVar44 = uVar16 ^ uVar44;
              uVar6 = uVar49 ^ uVar6;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar44 = uVar44 >> 0x19 | uVar44 << 7;
              uVar51 = uVar6 >> 0x19 | uVar6 << 7;
              uVar35 = uVar46 + uVar35;
              uVar48 = uVar47 + uVar48;
              uVar33 = uVar44 + uVar33;
              uVar28 = uVar28 + uVar51;
              uVar40 = uVar40 ^ uVar35;
              uVar27 = uVar48 ^ uVar27;
              uVar50 = uVar33 ^ uVar50;
              uVar3 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar31 = uVar28 ^ uVar31;
              uVar40 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar27 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar50 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar53 = uVar3 + uVar53;
              uVar16 = uVar40 + uVar16;
              uVar49 = uVar27 + uVar49;
              uVar46 = uVar53 ^ uVar46;
              uVar47 = uVar16 ^ uVar47;
              uVar44 = uVar49 ^ uVar44;
              uVar29 = uVar50 + uVar29;
              uVar31 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar51 = uVar29 ^ uVar51;
              uVar4 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar5 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar48 = uVar31 + uVar48;
              uVar35 = uVar4 + uVar35;
              uVar33 = uVar5 + uVar33;
              uVar40 = uVar48 ^ uVar40;
              uVar28 = uVar51 + uVar28;
              uVar3 = uVar35 ^ uVar3;
              uVar27 = uVar33 ^ uVar27;
              uVar50 = uVar28 ^ uVar50;
              uVar44 = uVar40 >> 0x18 | uVar40 << 8;
              uVar40 = uVar3 >> 0x18 | uVar3 << 8;
              uVar46 = uVar27 >> 0x18 | uVar27 << 8;
              uVar47 = uVar50 >> 0x18 | uVar50 << 8;
              uVar16 = uVar44 + uVar16;
              uVar53 = uVar40 + uVar53;
              uVar49 = uVar46 + uVar49;
              uVar31 = uVar16 ^ uVar31;
              uVar29 = uVar47 + uVar29;
              uVar4 = uVar53 ^ uVar4;
              uVar5 = uVar49 ^ uVar5;
              uVar27 = uVar31 >> 0x19 | uVar31 << 7;
              uVar51 = uVar29 ^ uVar51;
              uVar50 = uVar4 >> 0x19 | uVar4 << 7;
              uVar31 = uVar5 >> 0x19 | uVar5 << 7;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            } while (iVar17 != 0);
            iVar17 = uVar35 + 0x61707865;
            auVar9[4] = (char)iVar17;
            auVar9._0_4_ = iVar17;
            auVar9[5] = (char)((uint)iVar17 >> 8);
            auVar9[6] = (char)((uint)iVar17 >> 0x10);
            auVar9[7] = (char)((uint)iVar17 >> 0x18);
            auVar9._8_4_ = iVar17;
            auVar9._12_4_ = iVar17;
            auVar59 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
            uVar42 = (ulong)local_238 & 1;
            plVar23 = (long *)((ulong)local_238 >> 1 & 0x7f);
            if (((ulong)local_238 & 1) != 0) {
              plVar23 = local_230;
            }
            local_220 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar17)) ^ 0x1405cdad;
            plVar22 = (long *)strlen((char *)&local_220);
            if (plVar23 == plVar22) {
              puVar21 = puVar37;
              if (uVar42 != 0) {
                puVar21 = local_228;
              }
              iVar17 = memcmp(puVar21,&local_220,(size_t)plVar23);
              if (iVar17 == 0) goto LAB_004059c4;
            }
          }
          if (((ulong)ppuVar14 & 1) != 0) {
            free(local_228);
          }
        }
      }
                    /* try { // try from 00405130 to 0040513b has its CatchHandler @ 004068e8 */
      FUN_0083da10(&local_2d8,0);
    }
    if ((local_2a0 != (long *)0x0) &&
       (lVar19 = FUN_0085c9a0(0xffffffffffffffff,local_2a0 + 1), lVar19 == 0)) {
      (**(code **)(*plVar23 + 0x10))(plVar23);
      FUN_0081a3bc(plVar23);
    }
    plVar23 = local_2d0;
    if ((local_2d0 != (long *)0x0) &&
       (lVar19 = FUN_0085c9a0(0xffffffffffffffff,local_2d0 + 1), lVar19 == 0)) {
      (**(code **)(*plVar23 + 0x10))(plVar23);
      FUN_0081a3bc(plVar23);
    }
    plVar23 = plStack_2b8;
    if ((plStack_2b8 != (long *)0x0) &&
       (lVar19 = FUN_0085c9a0(0xffffffffffffffff,plStack_2b8 + 1), lVar19 == 0)) {
      (**(code **)(*plVar23 + 0x10))(plVar23);
      FUN_0081a3bc(plVar23);
    }
    local_1d0 = (undefined **)((ulong)local_1d0 & 0xffffffffffffff00);
    lVar19 = 0;
    if (local_290 != local_298) {
      lVar19 = LZCOUNT(((long)local_290 - (long)local_298 >> 3) * -0x5555555555555555) * -2 + 0x7e;
    }
                    /* try { // try from 00405b38 to 00405b43 has its CatchHandler @ 004067a4 */
    FUN_0040cbe8(local_298,local_290,&local_1d0,lVar19,1);
    pbVar20 = local_290;
    if (local_298 != local_290) {
      pbVar52 = local_298;
      do {
        plStack_2b8 = (long *)0x0;
        local_2c0 = (undefined **)0x0;
        local_2b0 = (undefined1 *)0x0;
        pbVar41 = *(byte **)(pbVar52 + 0x10);
        if ((*pbVar52 & 1) == 0) {
          pbVar41 = pbVar52 + 1;
        }
                    /* try { // try from 00405bb8 to 00405bc3 has its CatchHandler @ 004068c8 */
        FUN_0026ab20(&local_1d0,pbVar41,6);
                    /* try { // try from 00405be0 to 00405c7b has its CatchHandler @ 004068ac */
        if (((*(byte *)((long)&plStack_1b0 + (long)local_1d0[-3]) & 5) == 0) &&
           (FUN_0081efac(&local_1d0),
           (undefined1 *)0xfffffffffeffffff < (undefined1 *)((long)extraout_x1 + -0x1000001))) {
          plVar23 = (long *)((ulong)local_2c0 >> 1 & 0x7f);
          if (((ulong)local_2c0 & 1) != 0) {
            plVar23 = plStack_2b8;
          }
          if (extraout_x1 < plVar23 || (long)extraout_x1 - (long)plVar23 == 0) {
            if (((ulong)local_2c0 & 1) == 0) {
              local_2c0 = (undefined **)CONCAT71(local_2c0._1_7_,(char)((int)extraout_x1 << 1));
              puVar37 = (undefined1 *)((ulong)&local_2c0 | 1);
            }
            else {
              puVar37 = local_2b0;
              plStack_2b8 = extraout_x1;
            }
            puVar37[(long)extraout_x1] = 0;
          }
          else {
            FUN_0081c478(&local_2c0,(long)extraout_x1 - (long)plVar23,0);
          }
          FUN_0081f0a8(&local_1d0,0,0);
          puVar37 = (undefined1 *)((ulong)&local_2c0 | 1);
          if (((ulong)local_2c0 & 1) != 0) {
            puVar37 = local_2b0;
          }
          plVar23 = (long *)FUN_0081eeb4(&local_1d0,puVar37,extraout_x1);
          if ((*(byte *)((long)plVar23 + *(long *)(*plVar23 + -0x18) + 0x20) & 5) != 0) {
            if (((ulong)local_2c0 & 1) == 0) {
              local_2c0 = (undefined **)((ulong)local_2c0 & 0xffffffffffff0000);
            }
            else {
              *local_2b0 = 0;
              plStack_2b8 = (long *)0x0;
            }
            goto LAB_00405d48;
          }
          appuStack_118[0] = &PTR_FUN_008711e0;
          local_1d0 = &PTR_FUN_008711b8;
          FUN_0081fcac(&local_1c0);
          FUN_0081eb64(&local_1d0,&PTR_PTR_008711f8);
          thunk_FUN_0081e5f0(appuStack_118);
                    /* try { // try from 00405cd8 to 00405dab has its CatchHandler @ 00406860 */
          auVar59 = FUN_0081857c(pbVar52);
          plVar23 = auVar59._8_8_;
          if ((long *)0xfffffffffffffff7 < plVar23) goto LAB_0040674c;
          if (&DAT_00000016 < plVar23) {
            uVar42 = 0x19;
            if (((ulong)plVar23 | 7) != 0x17) {
              uVar42 = ((ulong)plVar23 | 7) + 1;
            }
            puVar37 = (undefined1 *)FUN_00860984(uVar42);
            local_238 = (undefined **)(uVar42 | 1);
            local_230 = plVar23;
            local_228 = puVar37;
LAB_00405dc0:
            memmove(puVar37,auVar59._0_8_,(size_t)plVar23);
            puVar37[(long)plVar23] = 0;
            if (((ulong)local_238 & 1) == 0) goto LAB_00405d20;
            local_328 = local_228;
                    /* try { // try from 00405de8 to 00405def has its CatchHandler @ 0040679c */
            local_320 = local_238;
            FUN_0024a7cc(&local_2d8);
          }
          else {
            local_238 = (undefined **)CONCAT71(local_238._1_7_,(char)(auVar59._8_4_ << 1));
            puVar37 = (undefined1 *)((ulong)&local_238 | 1);
            if (plVar23 != (long *)0x0) goto LAB_00405dc0;
            *(undefined1 *)((ulong)&local_238 | 1) = 0;
LAB_00405d20:
            local_328 = local_228;
            local_320 = local_238;
            local_2d8 = local_238;
            local_2d0 = local_230;
            local_2c8 = local_228;
          }
          uStack_1d6 = 0;
          uVar44 = 0;
          uVar40 = 3;
          uVar46 = 0xfe9e1da2;
          uVar47 = 0x8edab268;
          iVar17 = 10;
          uVar48 = 0x61707865;
          uVar35 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar28 = 0x6b206574;
          uVar50 = uVar32;
          uVar51 = uVar34;
          uVar27 = uVar36;
          uVar49 = uVar30;
          uVar29 = uVar54;
          uVar53 = uVar57;
          uVar31 = uVar55;
          uVar16 = uVar56;
          do {
            uVar44 = uVar44 ^ uVar48 + uVar51;
            uVar47 = uVar47 ^ uVar35 + uVar50;
            uVar46 = uVar46 ^ uVar33 + uVar27;
            uVar3 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar40 = uVar40 ^ uVar28 + uVar31;
            uVar4 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar5 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar49 = uVar3 + uVar49;
            iVar17 = iVar17 + -1;
            uVar29 = uVar4 + uVar29;
            uVar53 = uVar5 + uVar53;
            uVar44 = uVar49 ^ uVar51;
            uVar47 = uVar29 ^ uVar50;
            uVar46 = uVar53 ^ uVar27;
            uVar16 = uVar40 + uVar16;
            uVar6 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar44 = uVar16 ^ uVar31;
            uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar48 = uVar6 + uVar48 + uVar51;
            uVar35 = uVar47 + uVar35 + uVar50;
            uVar33 = uVar46 + uVar33 + uVar27;
            uVar28 = uVar44 + uVar28 + uVar31;
            uVar3 = uVar48 ^ uVar3;
            uVar4 = uVar35 ^ uVar4;
            uVar5 = uVar33 ^ uVar5;
            uVar27 = uVar3 >> 0x18 | uVar3 << 8;
            uVar40 = uVar28 ^ uVar40;
            uVar50 = uVar4 >> 0x18 | uVar4 << 8;
            uVar31 = uVar5 >> 0x18 | uVar5 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar49 = uVar27 + uVar49;
            uVar29 = uVar50 + uVar29;
            uVar53 = uVar31 + uVar53;
            uVar6 = uVar49 ^ uVar6;
            uVar47 = uVar29 ^ uVar47;
            uVar46 = uVar53 ^ uVar46;
            uVar16 = uVar40 + uVar16;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar46 = uVar46 >> 0x19 | uVar46 << 7;
            uVar44 = uVar16 ^ uVar44;
            uVar51 = uVar6 >> 0x19 | uVar6 << 7;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar48 = uVar47 + uVar48;
            uVar35 = uVar46 + uVar35;
            uVar33 = uVar44 + uVar33;
            uVar28 = uVar28 + uVar51;
            uVar40 = uVar40 ^ uVar48;
            uVar27 = uVar35 ^ uVar27;
            uVar50 = uVar33 ^ uVar50;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar31 = uVar28 ^ uVar31;
            uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar53 = uVar40 + uVar53;
            uVar16 = uVar27 + uVar16;
            uVar49 = uVar50 + uVar49;
            uVar47 = uVar53 ^ uVar47;
            uVar46 = uVar16 ^ uVar46;
            uVar29 = uVar31 + uVar29;
            uVar44 = uVar49 ^ uVar44;
            uVar3 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar4 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar51 = uVar29 ^ uVar51;
            uVar5 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar48 = uVar3 + uVar48;
            uVar35 = uVar4 + uVar35;
            uVar33 = uVar5 + uVar33;
            uVar28 = uVar51 + uVar28;
            uVar40 = uVar48 ^ uVar40;
            uVar27 = uVar35 ^ uVar27;
            uVar50 = uVar33 ^ uVar50;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar31 = uVar28 ^ uVar31;
            uVar44 = uVar27 >> 0x18 | uVar27 << 8;
            uVar47 = uVar50 >> 0x18 | uVar50 << 8;
            uVar46 = uVar31 >> 0x18 | uVar31 << 8;
            uVar53 = uVar40 + uVar53;
            uVar16 = uVar44 + uVar16;
            uVar49 = uVar47 + uVar49;
            uVar3 = uVar53 ^ uVar3;
            uVar4 = uVar16 ^ uVar4;
            uVar29 = uVar46 + uVar29;
            uVar5 = uVar49 ^ uVar5;
            uVar27 = uVar4 >> 0x19 | uVar4 << 7;
            uVar51 = uVar29 ^ uVar51;
            uVar50 = uVar3 >> 0x19 | uVar3 << 7;
            uVar31 = uVar5 >> 0x19 | uVar5 << 7;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          } while (iVar17 != 0);
          iVar17 = uVar35 + 0x3320646e;
          bStack_1d8 = (byte)(uVar33 + 0x2d32) ^ 0x97;
          bStack_1d7 = (byte)(uVar33 + 0x2d32 >> 8) ^ 0x73;
          bStack_1d9 = (byte)((uint)iVar17 >> 0x18) ^ 0xad;
          local_1e0 = CONCAT16((char)((uint)iVar17 >> 0x10),
                               CONCAT15((char)((uint)iVar17 >> 8),
                                        CONCAT14((char)iVar17,uVar48 + 0x61707865))) ^
                      0x912033b32b9463;
          sVar18 = strlen((char *)&local_1e0);
                    /* try { // try from 00406050 to 0040605f has its CatchHandler @ 004067e0 */
          puVar24 = (ulong *)FUN_0081bf60(&local_2d8,0,&local_1e0,sVar18);
          puVar15 = local_250;
          puVar13 = local_258;
          local_1a8 = local_2b0;
          plStack_1b0 = plStack_2b8;
          local_1b8 = local_2c0;
          plStack_1c8 = (long *)puVar24[1];
          local_1d0 = (undefined **)*puVar24;
          local_1c0 = (undefined1 *)puVar24[2];
          puVar24[1] = 0;
          puVar24[2] = 0;
          *puVar24 = 0;
          plStack_2b8 = (long *)0x0;
          local_2c0 = (undefined **)0x0;
          local_2b0 = (undefined1 *)0x0;
          if (local_250 < puStack_248) {
            local_250[1] = (ulong)plStack_1c8;
            *local_250 = (ulong)local_1d0;
            local_250[2] = (ulong)local_1c0;
            local_1c0 = (undefined1 *)0x0;
            local_1d0 = (undefined **)0x0;
            local_250[4] = (ulong)plStack_1b0;
            local_250[3] = (ulong)local_1b8;
            plStack_1c8 = (long *)0x0;
            local_250[5] = (ulong)local_1a8;
            puVar24 = local_250;
          }
          else {
            lVar19 = (long)local_250 - (long)local_258;
            uVar42 = (lVar19 >> 4) * -0x5555555555555555 + 1;
            if (0x555555555555555 < uVar42) goto LAB_00406780;
            lVar38 = (long)puStack_248 - (long)local_258 >> 4;
            uVar45 = lVar38 * 0x5555555555555556;
            if (uVar45 <= uVar42) {
              uVar45 = uVar42;
            }
            if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar38 * -0x5555555555555555)) {
              uVar45 = 0x555555555555555;
            }
            if (0x555555555555555 < uVar45) goto LAB_00406768;
                    /* try { // try from 0040618c to 0040618f has its CatchHandler @ 00406798 */
            puVar25 = (ulong *)FUN_00860984(uVar45 * 0x30);
            puVar24 = (ulong *)((long)puVar25 + lVar19);
            puVar24[1] = (ulong)plStack_1c8;
            *puVar24 = (ulong)local_1d0;
            puVar24[2] = (ulong)local_1c0;
            local_1c0 = (undefined1 *)0x0;
            local_1d0 = (undefined **)0x0;
            plStack_1c8 = (long *)0x0;
            puVar24[4] = (ulong)plStack_1b0;
            puVar24[3] = (ulong)local_1b8;
            puVar24[5] = (ulong)local_1a8;
            local_1b8 = (undefined **)0x0;
            plStack_1b0 = (long *)0x0;
            local_1a8 = (undefined1 *)0x0;
            if (puVar13 != puVar15) {
              puVar39 = puVar13;
              puVar43 = puVar25;
              do {
                uVar11 = puVar39[1];
                uVar42 = *puVar39;
                puVar43[2] = puVar39[2];
                puVar43[1] = uVar11;
                *puVar43 = uVar42;
                uVar11 = puVar39[4];
                uVar42 = puVar39[3];
                puVar39[1] = 0;
                puVar39[2] = 0;
                *puVar39 = 0;
                puVar43[5] = puVar39[5];
                puVar43[4] = uVar11;
                puVar43[3] = uVar42;
                puVar43 = puVar43 + 6;
                puVar39[4] = 0;
                puVar39[5] = 0;
                puVar39[3] = 0;
                puVar39 = puVar39 + 6;
              } while (puVar39 != puVar15);
              puVar43 = puVar13;
              do {
                if ((puVar43[3] & 1) == 0) {
                  bVar2 = (byte)*puVar43;
                }
                else {
                  free((void *)puVar43[5]);
                  bVar2 = (byte)*puVar43;
                }
                if ((bVar2 & 1) != 0) {
                  free((void *)puVar43[2]);
                }
                puVar43 = puVar43 + 6;
              } while (puVar43 != puVar15);
            }
            puStack_248 = puVar25 + uVar45 * 6;
            local_258 = puVar25;
            if (puVar13 != (ulong *)0x0) {
              free(puVar13);
            }
          }
          local_250 = puVar24 + 6;
          if (((ulong)local_2d8 & 1) != 0) {
            free(local_2c8);
          }
          if (((ulong)local_320 & 1) != 0) {
            free(local_328);
          }
        }
        else {
LAB_00405d48:
          appuStack_118[0] = &PTR_FUN_008711e0;
          local_1d0 = &PTR_FUN_008711b8;
          FUN_0081fcac(&local_1c0);
          FUN_0081eb64(&local_1d0,&PTR_PTR_008711f8);
          thunk_FUN_0081e5f0(appuStack_118);
        }
        if (((ulong)local_2c0 & 1) != 0) {
          free(local_2b0);
        }
        pbVar52 = pbVar52 + 0x18;
      } while (pbVar52 != pbVar20);
    }
    pbVar20 = local_298;
    if (local_298 != (byte *)0x0) {
      if (local_298 != local_290) {
        pbVar52 = local_290;
        do {
          pbVar41 = pbVar52 + -0x18;
          if ((*pbVar41 & 1) != 0) {
            free(*(void **)(pbVar52 + -8));
          }
          pbVar52 = pbVar41;
        } while (pbVar41 != pbVar20);
      }
      local_290 = pbVar20;
      free(local_298);
    }
  }
                    /* try { // try from 00406320 to 0040632b has its CatchHandler @ 00406844 */
  uVar53 = 0x6b206574;
  FUN_0081de60(&DAT_008821b0);
  puVar15 = DAT_00882180;
  puVar13 = DAT_00882188;
  if (DAT_00882180 != (ulong *)0x0) {
    for (; puVar15 != puVar13; puVar13 = puVar13 + -6) {
      if ((puVar13[-3] & 1) == 0) {
        bVar2 = (byte)puVar13[-6];
      }
      else {
        free((void *)puVar13[-1]);
        bVar2 = (byte)puVar13[-6];
      }
      if ((bVar2 & 1) != 0) {
        free((void *)puVar13[-4]);
      }
    }
    DAT_00882188 = puVar15;
    free(DAT_00882180);
  }
  DAT_00882188 = local_250;
  puVar13 = local_258;
  uStack_1e4 = 0;
  uVar48 = 0;
  uVar28 = 4;
  uVar33 = 0x3db9be69;
  uVar35 = 0x3bbcb454;
  iVar17 = 10;
  uVar16 = 0x61707865;
  uVar49 = 0x3320646e;
  uVar29 = 0x79622d32;
  local_250 = (ulong *)0x0;
  DAT_00882180 = local_258;
  DAT_00882190 = puStack_248;
  puStack_248 = (ulong *)0x0;
  local_258 = (ulong *)0x0;
  do {
    uVar48 = uVar48 ^ uVar16 + uVar34;
    uVar35 = uVar35 ^ uVar49 + uVar32;
    uVar33 = uVar33 ^ uVar29 + uVar36;
    uVar44 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar28 = uVar28 ^ uVar53 + uVar55;
    uVar47 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar46 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar30 = uVar44 + uVar30;
    iVar17 = iVar17 + -1;
    uVar54 = uVar47 + uVar54;
    uVar57 = uVar46 + uVar57;
    uVar48 = uVar30 ^ uVar34;
    uVar35 = uVar54 ^ uVar32;
    uVar33 = uVar57 ^ uVar36;
    uVar56 = uVar28 + uVar56;
    uVar40 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar48 = uVar56 ^ uVar55;
    uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar16 = uVar40 + uVar16 + uVar34;
    uVar49 = uVar35 + uVar49 + uVar32;
    uVar29 = uVar33 + uVar29 + uVar36;
    uVar53 = uVar48 + uVar53 + uVar55;
    uVar44 = uVar16 ^ uVar44;
    uVar47 = uVar49 ^ uVar47;
    uVar46 = uVar29 ^ uVar46;
    uVar36 = uVar44 >> 0x18 | uVar44 << 8;
    uVar28 = uVar53 ^ uVar28;
    uVar55 = uVar47 >> 0x18 | uVar47 << 8;
    uVar34 = uVar46 >> 0x18 | uVar46 << 8;
    uVar32 = uVar28 >> 0x18 | uVar28 << 8;
    uVar30 = uVar36 + uVar30;
    uVar54 = uVar55 + uVar54;
    uVar57 = uVar34 + uVar57;
    uVar40 = uVar30 ^ uVar40;
    uVar35 = uVar54 ^ uVar35;
    uVar56 = uVar32 + uVar56;
    uVar33 = uVar57 ^ uVar33;
    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
    uVar48 = uVar56 ^ uVar48;
    uVar33 = uVar33 >> 0x19 | uVar33 << 7;
    uVar28 = uVar40 >> 0x19 | uVar40 << 7;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar16 = uVar35 + uVar16;
    uVar49 = uVar33 + uVar49;
    uVar29 = uVar48 + uVar29;
    uVar53 = uVar53 + uVar28;
    uVar32 = uVar32 ^ uVar16;
    uVar36 = uVar49 ^ uVar36;
    uVar55 = uVar29 ^ uVar55;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar34 = uVar53 ^ uVar34;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar57 = uVar32 + uVar57;
    uVar56 = uVar36 + uVar56;
    uVar30 = uVar55 + uVar30;
    uVar35 = uVar57 ^ uVar35;
    uVar54 = uVar34 + uVar54;
    uVar33 = uVar56 ^ uVar33;
    uVar48 = uVar30 ^ uVar48;
    uVar44 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar28 = uVar54 ^ uVar28;
    uVar47 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar46 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar40 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar16 = uVar44 + uVar16;
    uVar49 = uVar47 + uVar49;
    uVar29 = uVar46 + uVar29;
    uVar53 = uVar40 + uVar53;
    uVar32 = uVar16 ^ uVar32;
    uVar36 = uVar49 ^ uVar36;
    uVar55 = uVar29 ^ uVar55;
    uVar28 = uVar32 >> 0x18 | uVar32 << 8;
    uVar34 = uVar53 ^ uVar34;
    uVar48 = uVar36 >> 0x18 | uVar36 << 8;
    uVar35 = uVar55 >> 0x18 | uVar55 << 8;
    uVar33 = uVar34 >> 0x18 | uVar34 << 8;
    uVar57 = uVar28 + uVar57;
    uVar56 = uVar48 + uVar56;
    uVar30 = uVar35 + uVar30;
    uVar44 = uVar57 ^ uVar44;
    uVar54 = uVar33 + uVar54;
    uVar47 = uVar56 ^ uVar47;
    uVar46 = uVar30 ^ uVar46;
    uVar32 = uVar44 >> 0x19 | uVar44 << 7;
    uVar40 = uVar54 ^ uVar40;
    uVar36 = uVar47 >> 0x19 | uVar47 << 7;
    uVar55 = uVar46 >> 0x19 | uVar46 << 7;
    uVar34 = uVar40 >> 0x19 | uVar40 << 7;
  } while (iVar17 != 0);
  iVar17 = uVar29 + 0x79622d32;
  auVar58._4_4_ = iVar17;
  auVar58._0_4_ = iVar17;
  auVar58._8_4_ = iVar17;
  auVar58._12_4_ = iVar17;
  iVar1 = uVar49 + 0x3320646e;
  auVar59 = NEON_ushl(auVar58,ZEXT816(0xffffffe8fffffff0),4);
  uVar12 = CONCAT14((char)iVar1,uVar16 + 0x61707865);
  local_1f0 = uVar12 ^ 0xa6a6f04bf5;
  uStack_1eb = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                CONCAT16((char)((uint)iVar1 >> 0x10),
                                         CONCAT15((char)((uint)iVar1 >> 8),uVar12))) >> 0x28) ^
               0x67d426;
  local_1e8 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar17)) ^ 0x5c252ede;
                    /* try { // try from 0040664c to 0040665f has its CatchHandler @ 00406830 */
  __android_log_print(4,&local_1f0,"loaded %zu autoexecute script(s)",
                      ((long)DAT_00882188 - (long)puVar13 >> 4) * -0x5555555555555555);
  FUN_0081de8c(&DAT_008821b0);
  if ((local_280 & 1) != 0) {
    free(local_270);
  }
  puVar15 = local_258;
  puVar13 = local_250;
  if (local_258 != (ulong *)0x0) {
    for (; puVar15 != puVar13; puVar13 = puVar13 + -6) {
      if ((puVar13[-3] & 1) == 0) {
        bVar2 = (byte)puVar13[-6];
      }
      else {
        free((void *)puVar13[-1]);
        bVar2 = (byte)puVar13[-6];
      }
      if ((bVar2 & 1) != 0) {
        free((void *)puVar13[-4]);
      }
    }
    free(puVar15);
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
LAB_0040694c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0040674c:
  if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* try { // try from 00406760 to 00406767 has its CatchHandler @ 004067c0 */
    FUN_001f3b50(&local_238);
LAB_00406768:
    if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* try { // try from 0040677c to 00406797 has its CatchHandler @ 004067d0 */
      FUN_00266a44();
LAB_00406780:
      if (*(long *)(lVar7 + 0x28) == local_78) {
        uVar26 = FUN_0040e488();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040618c with catch @ 00406798
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040677c with catch @ 004067d0
                        */
        FUN_004069ac(&local_1d0);
        if (((ulong)local_2d8 & 1) != 0) {
          free(local_2c8);
        }
        if (((ulong)local_320 & 1) != 0) {
          free(local_328);
        }
        if (((ulong)local_2c0 & 1) != 0) {
          free(local_2b0);
        }
        FUN_00406a00(&local_298);
        if ((local_280 & 1) != 0) {
          free(local_270);
        }
        FUN_00401dd4(&local_258);
        if (*(long *)(lVar7 + 0x28) == local_78) {
          FUN_0085cbfc(uVar26);
        }
      }
    }
  }
  goto LAB_0040694c;
}

