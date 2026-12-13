// function: FUN_00660a58
// address: 0x660a58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00660a58(long *param_1,undefined4 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  uint5 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  size_t sVar19;
  ulong *puVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *__dest;
  uint uVar44;
  long lVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 auVar50 [16];
  byte local_148 [16];
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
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
  uint5 uStack_a8;
  uint3 uStack_a3;
  uint5 local_a0;
  uint3 uStack_9b;
  uint local_98;
  undefined1 uStack_94;
  ulong local_90;
  ulong uStack_88;
  uint local_80;
  long local_78;
  
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  plVar8 = (long *)*param_1;
  uVar16 = FUN_00662ba0(plVar8,param_2,param_1[1],param_3,param_1[2]);
  if ((uVar16 & 1) == 0) {
    uVar26 = 0x4bee3988;
    uVar23 = 0x1238e50e;
    uVar44 = 0xbbe22926;
    uVar18 = 0x93ad20e9;
    uVar39 = 0xc25665ba;
    uVar43 = 0x7b03ee4a;
    uVar41 = 0x754a8186;
    lVar45 = *plVar8;
    uVar37 = 0xf4dac623;
    if ((*(byte *)(lVar45 + 200) & 1) == 0) {
      FUN_0081d2f4(local_148,param_2[2]);
      uVar32 = 0;
      uVar33 = 0x3d;
      uVar34 = 0x36e3a224;
      uVar35 = 0x6d1bf385;
      iVar30 = 10;
      uVar29 = 0x61707865;
      uVar28 = 0x3320646e;
      uVar22 = 0x79622d32;
      uVar36 = 0x6b206574;
      uVar31 = uVar44;
      uVar38 = uVar39;
      uVar40 = uVar26;
      uVar25 = uVar43;
      uVar24 = uVar23;
      uVar42 = uVar41;
      uVar27 = uVar18;
      uVar17 = uVar37;
      do {
        uVar32 = uVar32 ^ uVar29 + uVar31;
        uVar35 = uVar35 ^ uVar28 + uVar40;
        uVar34 = uVar34 ^ uVar22 + uVar24;
        uVar9 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar33 = uVar33 ^ uVar36 + uVar27;
        uVar10 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar38 = uVar9 + uVar38;
        iVar30 = iVar30 + -1;
        uVar25 = uVar10 + uVar25;
        uVar42 = uVar11 + uVar42;
        uVar32 = uVar38 ^ uVar31;
        uVar35 = uVar25 ^ uVar40;
        uVar17 = uVar33 + uVar17;
        uVar34 = uVar42 ^ uVar24;
        uVar12 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar32 = uVar17 ^ uVar27;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar29 = uVar12 + uVar29 + uVar31;
        uVar28 = uVar35 + uVar28 + uVar40;
        uVar22 = uVar34 + uVar22 + uVar24;
        uVar36 = uVar32 + uVar36 + uVar27;
        uVar9 = uVar29 ^ uVar9;
        uVar10 = uVar28 ^ uVar10;
        uVar11 = uVar22 ^ uVar11;
        uVar40 = uVar9 >> 0x18 | uVar9 << 8;
        uVar33 = uVar36 ^ uVar33;
        uVar24 = uVar10 >> 0x18 | uVar10 << 8;
        uVar27 = uVar11 >> 0x18 | uVar11 << 8;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar38 = uVar40 + uVar38;
        uVar25 = uVar24 + uVar25;
        uVar42 = uVar27 + uVar42;
        uVar12 = uVar38 ^ uVar12;
        uVar35 = uVar25 ^ uVar35;
        uVar17 = uVar33 + uVar17;
        uVar34 = uVar42 ^ uVar34;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar32 = uVar17 ^ uVar32;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar31 = uVar12 >> 0x19 | uVar12 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar29 = uVar35 + uVar29;
        uVar28 = uVar34 + uVar28;
        uVar22 = uVar32 + uVar22;
        uVar36 = uVar36 + uVar31;
        uVar33 = uVar33 ^ uVar29;
        uVar40 = uVar28 ^ uVar40;
        uVar24 = uVar22 ^ uVar24;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar27 = uVar36 ^ uVar27;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar42 = uVar33 + uVar42;
        uVar17 = uVar40 + uVar17;
        uVar38 = uVar24 + uVar38;
        uVar35 = uVar42 ^ uVar35;
        uVar25 = uVar27 + uVar25;
        uVar34 = uVar17 ^ uVar34;
        uVar32 = uVar38 ^ uVar32;
        uVar9 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar31 = uVar25 ^ uVar31;
        uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar11 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar29 = uVar9 + uVar29;
        uVar28 = uVar10 + uVar28;
        uVar22 = uVar11 + uVar22;
        uVar36 = uVar31 + uVar36;
        uVar33 = uVar29 ^ uVar33;
        uVar40 = uVar28 ^ uVar40;
        uVar24 = uVar22 ^ uVar24;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar27 = uVar36 ^ uVar27;
        uVar32 = uVar40 >> 0x18 | uVar40 << 8;
        uVar35 = uVar24 >> 0x18 | uVar24 << 8;
        uVar34 = uVar27 >> 0x18 | uVar27 << 8;
        uVar42 = uVar33 + uVar42;
        uVar17 = uVar32 + uVar17;
        uVar38 = uVar35 + uVar38;
        uVar9 = uVar42 ^ uVar9;
        uVar25 = uVar34 + uVar25;
        uVar10 = uVar17 ^ uVar10;
        uVar11 = uVar38 ^ uVar11;
        uVar31 = uVar25 ^ uVar31;
        uVar40 = uVar9 >> 0x19 | uVar9 << 7;
        uVar24 = uVar10 >> 0x19 | uVar10 << 7;
        uVar27 = uVar11 >> 0x19 | uVar11 << 7;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      } while (iVar30 != 0);
      iVar30 = uVar28 + 0x3320646e;
      iVar1 = uVar36 + 0x6b206574;
      uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar22 + 0x79622d32)))) ^
                  0x10b209d16cc96d83;
      local_80 = (uint3)((int3)uVar31 + 0xe22926U ^ 0xdc) ^ 0x962d00;
      local_90 = CONCAT17((char)((uint)iVar30 >> 0x18),
                          CONCAT16((char)((uint)iVar30 >> 0x10),
                                   CONCAT15((char)((uint)iVar30 >> 8),
                                            CONCAT14((char)iVar30,uVar29 + 0x61707865)))) ^
                 0x473792f689229904;
      sVar19 = strlen((char *)&local_90);
                    /* try { // try from 006619e4 to 006619f3 has its CatchHandler @ 0066220c */
      puVar20 = (ulong *)FUN_0081bf60(local_148,0,&local_90,sVar19);
      local_120 = (void *)puVar20[2];
      uStack_128 = puVar20[1];
      local_130 = *puVar20;
      puVar20[2] = 0;
      *puVar20 = 0;
      puVar20[1] = 0;
      uVar32 = 0;
      uVar33 = 0x3e;
      uVar34 = 0xdbb0985b;
      uVar35 = 0x987408a1;
      iVar30 = 10;
      uVar29 = 0x61707865;
      uStack_94 = 0;
      uVar28 = 0x3320646e;
      uVar22 = 0x79622d32;
      uVar36 = 0x6b206574;
      uVar25 = uVar43;
      uVar24 = uVar23;
      uVar42 = uVar41;
      uVar27 = uVar18;
      uVar17 = uVar37;
      uVar31 = uVar44;
      uVar38 = uVar39;
      uVar40 = uVar26;
      do {
        uVar32 = uVar32 ^ uVar29 + uVar31;
        uVar35 = uVar35 ^ uVar28 + uVar40;
        uVar34 = uVar34 ^ uVar22 + uVar24;
        uVar9 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar33 = uVar33 ^ uVar36 + uVar27;
        uVar10 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar38 = uVar9 + uVar38;
        iVar30 = iVar30 + -1;
        uVar25 = uVar10 + uVar25;
        uVar42 = uVar11 + uVar42;
        uVar32 = uVar38 ^ uVar31;
        uVar35 = uVar25 ^ uVar40;
        uVar17 = uVar33 + uVar17;
        uVar34 = uVar42 ^ uVar24;
        uVar12 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar32 = uVar17 ^ uVar27;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar29 = uVar12 + uVar29 + uVar31;
        uVar28 = uVar35 + uVar28 + uVar40;
        uVar22 = uVar34 + uVar22 + uVar24;
        uVar36 = uVar32 + uVar36 + uVar27;
        uVar9 = uVar29 ^ uVar9;
        uVar10 = uVar28 ^ uVar10;
        uVar11 = uVar22 ^ uVar11;
        uVar40 = uVar9 >> 0x18 | uVar9 << 8;
        uVar33 = uVar36 ^ uVar33;
        uVar24 = uVar10 >> 0x18 | uVar10 << 8;
        uVar27 = uVar11 >> 0x18 | uVar11 << 8;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar38 = uVar40 + uVar38;
        uVar25 = uVar24 + uVar25;
        uVar42 = uVar27 + uVar42;
        uVar12 = uVar38 ^ uVar12;
        uVar35 = uVar25 ^ uVar35;
        uVar17 = uVar33 + uVar17;
        uVar34 = uVar42 ^ uVar34;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar32 = uVar17 ^ uVar32;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar31 = uVar12 >> 0x19 | uVar12 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar29 = uVar35 + uVar29;
        uVar28 = uVar34 + uVar28;
        uVar22 = uVar32 + uVar22;
        uVar36 = uVar36 + uVar31;
        uVar33 = uVar33 ^ uVar29;
        uVar40 = uVar28 ^ uVar40;
        uVar24 = uVar22 ^ uVar24;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar27 = uVar36 ^ uVar27;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar42 = uVar33 + uVar42;
        uVar17 = uVar40 + uVar17;
        uVar38 = uVar24 + uVar38;
        uVar35 = uVar42 ^ uVar35;
        uVar25 = uVar27 + uVar25;
        uVar34 = uVar17 ^ uVar34;
        uVar32 = uVar38 ^ uVar32;
        uVar9 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar31 = uVar25 ^ uVar31;
        uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar11 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar29 = uVar9 + uVar29;
        uVar28 = uVar10 + uVar28;
        uVar22 = uVar11 + uVar22;
        uVar36 = uVar31 + uVar36;
        uVar33 = uVar29 ^ uVar33;
        uVar40 = uVar28 ^ uVar40;
        uVar24 = uVar22 ^ uVar24;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar27 = uVar36 ^ uVar27;
        uVar32 = uVar40 >> 0x18 | uVar40 << 8;
        uVar35 = uVar24 >> 0x18 | uVar24 << 8;
        uVar34 = uVar27 >> 0x18 | uVar27 << 8;
        uVar42 = uVar33 + uVar42;
        uVar17 = uVar32 + uVar17;
        uVar38 = uVar35 + uVar38;
        uVar9 = uVar42 ^ uVar9;
        uVar25 = uVar34 + uVar25;
        uVar10 = uVar17 ^ uVar10;
        uVar11 = uVar38 ^ uVar11;
        uVar40 = uVar9 >> 0x19 | uVar9 << 7;
        uVar31 = uVar25 ^ uVar31;
        uVar24 = uVar10 >> 0x19 | uVar10 << 7;
        uVar27 = uVar11 >> 0x19 | uVar11 << 7;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      } while (iVar30 != 0);
      iVar30 = uVar40 + 0x4bee3988;
      iVar1 = uVar24 + 0x1238e50e;
      uVar46 = (undefined1)iVar1;
      uVar47 = (undefined1)((uint)iVar1 >> 8);
      uVar48 = (undefined1)((uint)iVar1 >> 0x10);
      uVar49 = (undefined1)((uint)iVar1 >> 0x18);
      iVar2 = uVar28 + 0x3320646e;
      auVar50[4] = uVar46;
      auVar50._0_4_ = iVar1;
      auVar50[5] = uVar47;
      auVar50[6] = uVar48;
      auVar50[7] = uVar49;
      auVar50[8] = uVar46;
      auVar50[9] = uVar47;
      auVar50[10] = uVar48;
      auVar50[0xb] = uVar49;
      auVar50[0xc] = uVar46;
      auVar50[0xd] = uVar47;
      auVar50[0xe] = uVar48;
      auVar50[0xf] = uVar49;
      auVar50 = NEON_ushl(auVar50,ZEXT816(0xffffffe8fffffff0),4);
      iVar3 = uVar36 + 0x6b206574;
      uVar15 = CONCAT14((char)iVar3,uVar22 + 0x79622d32);
      uStack_a8 = uVar15 ^ 0xb6265122a1;
      uStack_a3 = (uint3)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                   CONCAT16((char)((uint)iVar3 >> 0x10),
                                            CONCAT15((char)((uint)iVar3 >> 8),uVar15))) >> 0x28) ^
                  0x4f07d6;
      uVar15 = CONCAT14((char)iVar30,uVar31 + 0xbbe22926);
      local_a0 = uVar15 ^ 0xb6bcb133a5;
      uStack_9b = (uint3)(CONCAT17((char)((uint)iVar30 >> 0x18),
                                   CONCAT16((char)((uint)iVar30 >> 0x10),
                                            CONCAT15((char)((uint)iVar30 >> 8),uVar15))) >> 0x28) ^
                  0x5c4d5a;
      local_98 = CONCAT13(auVar50[4],CONCAT12(auVar50[0],(short)iVar1)) ^ 0x9edb1df3;
      local_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                   CONCAT15((char)((uint)iVar2 >> 8),
                                            CONCAT14((char)iVar2,uVar29 + 0x61707865)))) ^
                 0x1d1022e8b4384cbb;
      sVar19 = strlen((char *)&local_b0);
                    /* try { // try from 00661cbc to 00661cc7 has its CatchHandler @ 006621e4 */
      puVar20 = (ulong *)FUN_0081c200(&local_130,&local_b0,sVar19);
      local_100 = (void *)puVar20[2];
      uStack_108 = puVar20[1];
      local_110 = *puVar20;
      puVar20[1] = 0;
      puVar20[2] = 0;
      *puVar20 = 0;
                    /* try { // try from 00661cf0 to 00661cff has its CatchHandler @ 006621a8 */
      FUN_005231d8(lVar45,2,&local_110,(int)plVar8[4],*param_2);
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
      if ((local_148[0] & 1) != 0) {
        free(local_138);
      }
    }
    uVar29 = 0;
    uVar36 = 0x3f;
    uStack_b2 = 0;
    iVar30 = 10;
    uVar42 = 0x61707865;
    uVar17 = 0x3320646e;
    uVar28 = 0xd6028f0a;
    uVar38 = 0x79622d32;
    uVar22 = 0x3b93e861;
    uVar25 = 0x6b206574;
    do {
      uVar29 = uVar29 ^ uVar42 + uVar44;
      uVar28 = uVar28 ^ uVar17 + uVar26;
      uVar22 = uVar22 ^ uVar38 + uVar23;
      uVar35 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar36 = uVar36 ^ uVar25 + uVar18;
      uVar32 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar34 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar39 = uVar35 + uVar39;
      iVar30 = iVar30 + -1;
      uVar43 = uVar32 + uVar43;
      uVar41 = uVar34 + uVar41;
      uVar29 = uVar39 ^ uVar44;
      uVar28 = uVar43 ^ uVar26;
      uVar37 = uVar36 + uVar37;
      uVar22 = uVar41 ^ uVar23;
      uVar33 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar37 ^ uVar18;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar17 = uVar28 + uVar17 + uVar26;
      uVar42 = uVar33 + uVar42 + uVar44;
      uVar38 = uVar22 + uVar38 + uVar23;
      uVar25 = uVar29 + uVar25 + uVar18;
      uVar32 = uVar17 ^ uVar32;
      uVar35 = uVar42 ^ uVar35;
      uVar34 = uVar38 ^ uVar34;
      uVar36 = uVar25 ^ uVar36;
      uVar18 = uVar32 >> 0x18 | uVar32 << 8;
      uVar23 = uVar35 >> 0x18 | uVar35 << 8;
      uVar44 = uVar34 >> 0x18 | uVar34 << 8;
      uVar26 = uVar36 >> 0x18 | uVar36 << 8;
      uVar43 = uVar18 + uVar43;
      uVar39 = uVar23 + uVar39;
      uVar41 = uVar44 + uVar41;
      uVar28 = uVar43 ^ uVar28;
      uVar37 = uVar26 + uVar37;
      uVar33 = uVar39 ^ uVar33;
      uVar22 = uVar41 ^ uVar22;
      uVar29 = uVar37 ^ uVar29;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar36 = uVar33 >> 0x19 | uVar33 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar42 = uVar28 + uVar42;
      uVar17 = uVar22 + uVar17;
      uVar38 = uVar29 + uVar38;
      uVar25 = uVar25 + uVar36;
      uVar26 = uVar26 ^ uVar42;
      uVar23 = uVar17 ^ uVar23;
      uVar18 = uVar38 ^ uVar18;
      uVar44 = uVar25 ^ uVar44;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar32 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar23 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar18 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar41 = uVar26 + uVar41;
      uVar37 = uVar32 + uVar37;
      uVar39 = uVar23 + uVar39;
      uVar43 = uVar18 + uVar43;
      uVar28 = uVar41 ^ uVar28;
      uVar22 = uVar37 ^ uVar22;
      uVar29 = uVar39 ^ uVar29;
      uVar36 = uVar43 ^ uVar36;
      uVar44 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar35 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar34 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar33 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar42 = uVar44 + uVar42;
      uVar17 = uVar35 + uVar17;
      uVar38 = uVar34 + uVar38;
      uVar25 = uVar33 + uVar25;
      uVar26 = uVar42 ^ uVar26;
      uVar32 = uVar17 ^ uVar32;
      uVar23 = uVar38 ^ uVar23;
      uVar18 = uVar25 ^ uVar18;
      uVar36 = uVar26 >> 0x18 | uVar26 << 8;
      uVar29 = uVar32 >> 0x18 | uVar32 << 8;
      uVar28 = uVar23 >> 0x18 | uVar23 << 8;
      uVar22 = uVar18 >> 0x18 | uVar18 << 8;
      uVar41 = uVar36 + uVar41;
      uVar37 = uVar29 + uVar37;
      uVar39 = uVar28 + uVar39;
      uVar43 = uVar22 + uVar43;
      uVar44 = uVar41 ^ uVar44;
      uVar35 = uVar37 ^ uVar35;
      uVar34 = uVar39 ^ uVar34;
      uVar33 = uVar43 ^ uVar33;
      uVar26 = uVar44 >> 0x19 | uVar44 << 7;
      uVar23 = uVar35 >> 0x19 | uVar35 << 7;
      uVar18 = uVar34 >> 0x19 | uVar34 << 7;
      uVar44 = uVar33 >> 0x19 | uVar33 << 7;
    } while (iVar30 != 0);
    iVar30 = uVar22 + 0x3b93e861;
    iVar1 = uVar17 + 0x3320646e;
    iVar2 = uVar43 + 0x7b03ee4a;
    iVar3 = uVar26 + 0x4bee3988;
    auVar14[4] = (char)iVar30;
    auVar14._0_4_ = iVar30;
    auVar14[5] = (char)((uint)iVar30 >> 8);
    auVar14[6] = (char)((uint)iVar30 >> 0x10);
    auVar14[7] = (char)((uint)iVar30 >> 0x18);
    auVar14._8_4_ = iVar30;
    auVar14._12_4_ = iVar30;
    auVar50 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
    iVar4 = uVar37 + 0xf4dac623;
    iVar5 = uVar25 + 0x6b206574;
    uStack_c8 = CONCAT16((char)((uint)iVar4 >> 0x10),
                         CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar41 + 0x754a8186)
                                 )) ^ 0xa99c2f38fe8b77;
    bStack_c1 = (byte)((uint)iVar4 >> 0x18) ^ 0xad;
    iVar4 = uVar18 + 0x93ad20e9;
    iVar6 = uVar28 + 0xd6028f0a;
    local_d0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar39 + 0xc25665ba)))) ^
               0xfabcb1c6fa8e02a4;
    local_b4 = (byte)(uVar36 + 0x3f) ^ 0x1f;
    local_c0 = CONCAT16((char)((uint)iVar6 >> 0x10),
                        CONCAT15((char)((uint)iVar6 >> 8),
                                 CONCAT14((char)iVar6,
                                          CONCAT13((char)(uVar32 >> 0x10),
                                                   CONCAT12((char)(uVar32 >> 8),
                                                            CONCAT11((char)uVar32,
                                                                     (char)(uVar32 >> 0x18))))))) ^
               0x69732ddac62a58;
    bStack_b9 = (byte)((uint)iVar6 >> 0x18) ^ 0x42;
    local_b3 = (byte)(uVar36 + 0x3f >> 8) ^ 0xe;
    uStack_e8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar38 + 0x79622d32)))) ^
                0x18e1ba791103483b;
    local_f0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar42 + 0x61707865)))) ^
               0xeeda1f4abf50b5d0;
    uStack_d8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar23 + 0x1238e50e)))) ^
                0x5cd82d77e2f9b169;
    uStack_e0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar44 + 0xbbe22926)))) ^
                0x19ffe6100dfd0736;
    local_b8 = CONCAT13(auVar50[4],CONCAT12(auVar50[0],(short)iVar30)) ^ 0x7edccc42;
    sVar19 = strlen((char *)&local_f0);
    if (0xfffffffffffffff7 < sVar19) {
      if (*(long *)(lVar13 + 0x28) == local_78) {
        uVar21 = FUN_001f3b50(&local_130);
                    /* catch() { ... } // from try @ 00661cf0 with catch @ 006621a8 */
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
        if ((local_130 & 1) != 0) {
          free(local_120);
        }
        if ((local_148[0] & 1) != 0) {
          free(local_138);
        }
        if (*(long *)(lVar13 + 0x28) == local_78) {
          FUN_0085cbfc(uVar21);
        }
      }
      goto LAB_0066225c;
    }
    if (sVar19 < 0x17) {
      __dest = (void *)((ulong)&local_130 | 1);
      local_130 = CONCAT71(local_130._1_7_,(char)((int)sVar19 << 1));
      if (sVar19 != 0) goto LAB_006620d4;
    }
    else {
      uVar7 = 0x19;
      if ((sVar19 | 7) != 0x17) {
        uVar7 = (sVar19 | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar7);
      local_130 = uVar7 | 1;
      uStack_128 = sVar19;
      local_120 = __dest;
LAB_006620d4:
      memcpy(__dest,&local_f0,sVar19);
    }
    *(undefined1 *)((long)__dest + sVar19) = 0;
                    /* try { // try from 006620e8 to 006620f3 has its CatchHandler @ 00662224 */
    FUN_005dafcc(param_3,&local_130);
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
  }
  if (*(long *)(lVar13 + 0x28) == local_78) {
    return uVar16 & 1;
  }
LAB_0066225c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

