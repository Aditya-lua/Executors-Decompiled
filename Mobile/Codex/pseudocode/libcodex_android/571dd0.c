// function: FUN_00571dd0
// address: 0x571dd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00571dd0(long param_1,long param_2,uint param_3,long param_4,ulong param_5,long *param_6,
            undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint *puVar12;
  undefined8 uVar13;
  size_t sVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  ulong *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  uint uVar31;
  void *pvVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  ulong local_268;
  size_t local_260;
  void *local_258;
  ulong local_250;
  size_t local_248;
  void *pvStack_240;
  ulong local_238;
  size_t local_230;
  void *pvStack_228;
  ulong local_220;
  size_t local_218;
  void *pvStack_210;
  ulong local_208;
  size_t local_200;
  void *pvStack_1f8;
  ulong local_1f0;
  size_t local_1e8;
  void *pvStack_1e0;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong uStack_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  uint local_1a0;
  ulong local_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong local_170;
  ulong uStack_168;
  uint local_160;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  ulong uStack_138;
  ulong local_130;
  ulong uStack_128;
  ushort local_120;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  uint uStack_f8;
  uint local_f4;
  uint uStack_f0;
  uint uStack_ec;
  byte bStack_e8;
  byte bStack_e7;
  byte bStack_e6;
  undefined1 uStack_e5;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ushort uStack_c8;
  uint6 local_c6;
  ushort uStack_c0;
  uint6 uStack_be;
  byte bStack_b8;
  undefined1 uStack_b7;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  uint3 uStack_98;
  uint5 local_95;
  uint3 uStack_90;
  uint5 uStack_8d;
  byte bStack_88;
  byte bStack_87;
  undefined1 uStack_86;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  uVar33 = 0xbbe22926;
  uVar31 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar24 = 0xc25665ba;
  uVar22 = 0x754a8186;
  uVar19 = 0x7b03ee4a;
  uVar16 = 0xf4dac623;
  if ((param_5 & 1) == 0) {
    if (-1 < (int)param_3) {
      if ((ulong)param_3 < (ulong)(*(long *)(param_2 + 0xa0) - *(long *)(param_2 + 0x98) >> 2)) {
        puVar12 = (uint *)(*(long *)(param_2 + 0x98) + (ulong)param_3 * 4);
        goto LAB_00572768;
      }
    }
    uVar29 = 0;
    uVar37 = 0x419214f2;
    uStack_b7 = 0;
    uVar35 = 0xc9;
    uVar25 = 0x96204d3d;
    iVar17 = 10;
    uVar28 = 0x61707865;
    uVar39 = 0x3320646e;
    uVar27 = 0x79622d32;
    uVar34 = 0x6b206574;
    do {
      uVar29 = uVar29 ^ uVar28 + uVar33;
      uVar25 = uVar25 ^ uVar39 + uVar31;
      uVar37 = uVar37 ^ uVar27 + uVar20;
      uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar35 = uVar35 ^ uVar34 + uVar23;
      uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar24 = uVar7 + uVar24;
      iVar17 = iVar17 + -1;
      uVar19 = uVar8 + uVar19;
      uVar22 = uVar9 + uVar22;
      uVar29 = uVar24 ^ uVar33;
      uVar25 = uVar19 ^ uVar31;
      uVar16 = uVar35 + uVar16;
      uVar37 = uVar22 ^ uVar20;
      uVar10 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar29 = uVar16 ^ uVar23;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar28 = uVar10 + uVar28 + uVar33;
      uVar39 = uVar25 + uVar39 + uVar31;
      uVar27 = uVar37 + uVar27 + uVar20;
      uVar34 = uVar29 + uVar34 + uVar23;
      uVar7 = uVar28 ^ uVar7;
      uVar8 = uVar39 ^ uVar8;
      uVar9 = uVar27 ^ uVar9;
      uVar20 = uVar7 >> 0x18 | uVar7 << 8;
      uVar35 = uVar34 ^ uVar35;
      uVar23 = uVar8 >> 0x18 | uVar8 << 8;
      uVar33 = uVar9 >> 0x18 | uVar9 << 8;
      uVar31 = uVar35 >> 0x18 | uVar35 << 8;
      uVar24 = uVar20 + uVar24;
      uVar19 = uVar23 + uVar19;
      uVar22 = uVar33 + uVar22;
      uVar10 = uVar24 ^ uVar10;
      uVar25 = uVar19 ^ uVar25;
      uVar16 = uVar31 + uVar16;
      uVar37 = uVar22 ^ uVar37;
      uVar29 = uVar16 ^ uVar29;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar35 = uVar10 >> 0x19 | uVar10 << 7;
      uVar28 = uVar25 + uVar28;
      uVar39 = uVar37 + uVar39;
      uVar27 = uVar29 + uVar27;
      uVar34 = uVar34 + uVar35;
      uVar31 = uVar31 ^ uVar28;
      uVar20 = uVar39 ^ uVar20;
      uVar23 = uVar27 ^ uVar23;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar33 = uVar34 ^ uVar33;
      uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar20 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar23 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar22 = uVar31 + uVar22;
      uVar16 = uVar7 + uVar16;
      uVar24 = uVar20 + uVar24;
      uVar25 = uVar22 ^ uVar25;
      uVar37 = uVar16 ^ uVar37;
      uVar29 = uVar24 ^ uVar29;
      uVar19 = uVar23 + uVar19;
      uVar33 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar35 = uVar19 ^ uVar35;
      uVar8 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar9 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar28 = uVar33 + uVar28;
      uVar27 = uVar8 + uVar27;
      uVar39 = uVar9 + uVar39;
      uVar34 = uVar10 + uVar34;
      uVar31 = uVar28 ^ uVar31;
      uVar20 = uVar27 ^ uVar20;
      uVar7 = uVar39 ^ uVar7;
      uVar35 = uVar31 >> 0x18 | uVar31 << 8;
      uVar23 = uVar34 ^ uVar23;
      uVar25 = uVar20 >> 0x18 | uVar20 << 8;
      uVar29 = uVar7 >> 0x18 | uVar7 << 8;
      uVar37 = uVar23 >> 0x18 | uVar23 << 8;
      uVar22 = uVar35 + uVar22;
      uVar24 = uVar25 + uVar24;
      uVar16 = uVar29 + uVar16;
      uVar33 = uVar22 ^ uVar33;
      uVar8 = uVar24 ^ uVar8;
      uVar19 = uVar37 + uVar19;
      uVar9 = uVar16 ^ uVar9;
      uVar31 = uVar33 >> 0x19 | uVar33 << 7;
      uVar10 = uVar19 ^ uVar10;
      uVar20 = uVar9 >> 0x19 | uVar9 << 7;
      uVar23 = uVar8 >> 0x19 | uVar8 << 7;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar39 + 0x3320646e;
    iVar1 = uVar31 + 0x4bee3988;
    iVar2 = uVar19 + 0x7b03ee4a;
    iVar3 = uVar34 + 0x6b206574;
    iVar4 = uVar23 + 0x93ad20e9;
    bStack_b8 = (char)uVar22 + 0x86U ^ 0xd0;
    local_e0 = CONCAT17((char)((uint)iVar17 >> 0x18),
                        CONCAT16((char)((uint)iVar17 >> 0x10),
                                 CONCAT15((char)((uint)iVar17 >> 8),
                                          CONCAT14((char)iVar17,uVar28 + 0x61707865)))) ^
               0x5256028a30924883;
    uStack_d8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar27 + 0x79622d32)))) ^
                0x3ff68a2946cf534f;
    uStack_d0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar33 + 0xbbe22926)))) ^
                0xb024ca16d2c5aaca;
    uStack_c8 = (ushort)(uVar20 + 0x1238e50e) ^ 0xafaa;
    local_c6 = (uint6)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar20 + 0x1238e50e)))) >>
                      0x10) ^ 0xc46c2f4292d4;
    uStack_c0 = (ushort)(uVar24 + 0xc25665ba) ^ 0x796b;
    uStack_be = (uint6)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar24 + 0xc25665ba)))) >>
                       0x10) ^ 0x74af7972be1b;
    sVar14 = strlen((char *)&local_e0);
    if (0xfffffffffffffff7 < sVar14) {
LAB_00573c48:
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00573d74;
      FUN_001f3b50(&local_208);
LAB_00573c64:
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00573d74;
      FUN_001f3b50(&local_220);
      goto LAB_00573c80;
    }
    if (sVar14 < 0x17) {
      pvVar32 = (void *)((ulong)&local_208 | 1);
      local_208 = CONCAT71(local_208._1_7_,(char)((int)sVar14 << 1));
      if (sVar14 != 0) goto LAB_00572e44;
    }
    else {
      uVar15 = 0x19;
      if ((sVar14 | 7) != 0x17) {
        uVar15 = (sVar14 | 7) + 1;
      }
      pvVar32 = (void *)FUN_00860984(uVar15);
      local_208 = uVar15 | 1;
      local_200 = sVar14;
      pvStack_1f8 = pvVar32;
LAB_00572e44:
      memcpy(pvVar32,&local_e0,sVar14);
    }
    *(undefined1 *)((long)pvVar32 + sVar14) = 0;
                    /* try { // try from 00572e58 to 00572e67 has its CatchHandler @ 00573d24 */
    FUN_005679c0(param_1,&local_208,param_7,param_4);
    if ((local_208 & 1) != 0) {
      puVar21 = &local_208;
      goto LAB_00573be4;
    }
    goto LAB_00573bf4;
  }
  if ((int)param_3 < 0) {
LAB_00572824:
    uVar29 = 0;
    uVar37 = 0xf5e93573;
    uVar25 = 0x4e14f0df;
    uStack_86 = 0;
    uVar35 = 200;
    iVar17 = 10;
    uVar28 = 0x61707865;
    uVar27 = 0x3320646e;
    uVar39 = 0x79622d32;
    uVar34 = 0x6b206574;
    do {
      uVar29 = uVar29 ^ uVar28 + uVar33;
      uVar25 = uVar25 ^ uVar27 + uVar31;
      uVar37 = uVar37 ^ uVar39 + uVar20;
      uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar35 = uVar35 ^ uVar34 + uVar23;
      uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar24 = uVar7 + uVar24;
      iVar17 = iVar17 + -1;
      uVar19 = uVar8 + uVar19;
      uVar22 = uVar9 + uVar22;
      uVar29 = uVar24 ^ uVar33;
      uVar25 = uVar19 ^ uVar31;
      uVar16 = uVar35 + uVar16;
      uVar37 = uVar22 ^ uVar20;
      uVar10 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar29 = uVar16 ^ uVar23;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar28 = uVar10 + uVar28 + uVar33;
      uVar27 = uVar25 + uVar27 + uVar31;
      uVar39 = uVar37 + uVar39 + uVar20;
      uVar34 = uVar29 + uVar34 + uVar23;
      uVar7 = uVar28 ^ uVar7;
      uVar8 = uVar27 ^ uVar8;
      uVar9 = uVar39 ^ uVar9;
      uVar20 = uVar7 >> 0x18 | uVar7 << 8;
      uVar35 = uVar34 ^ uVar35;
      uVar23 = uVar8 >> 0x18 | uVar8 << 8;
      uVar33 = uVar9 >> 0x18 | uVar9 << 8;
      uVar31 = uVar35 >> 0x18 | uVar35 << 8;
      uVar24 = uVar20 + uVar24;
      uVar19 = uVar23 + uVar19;
      uVar22 = uVar33 + uVar22;
      uVar10 = uVar24 ^ uVar10;
      uVar25 = uVar19 ^ uVar25;
      uVar16 = uVar31 + uVar16;
      uVar37 = uVar22 ^ uVar37;
      uVar29 = uVar16 ^ uVar29;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar35 = uVar10 >> 0x19 | uVar10 << 7;
      uVar28 = uVar25 + uVar28;
      uVar27 = uVar37 + uVar27;
      uVar39 = uVar29 + uVar39;
      uVar34 = uVar34 + uVar35;
      uVar31 = uVar31 ^ uVar28;
      uVar20 = uVar27 ^ uVar20;
      uVar23 = uVar39 ^ uVar23;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar33 = uVar34 ^ uVar33;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar22 = uVar31 + uVar22;
      uVar16 = uVar20 + uVar16;
      uVar24 = uVar23 + uVar24;
      uVar25 = uVar22 ^ uVar25;
      uVar37 = uVar16 ^ uVar37;
      uVar29 = uVar24 ^ uVar29;
      uVar19 = uVar33 + uVar19;
      uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar8 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar35 = uVar19 ^ uVar35;
      uVar9 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar28 = uVar7 + uVar28;
      uVar27 = uVar8 + uVar27;
      uVar39 = uVar9 + uVar39;
      uVar34 = uVar10 + uVar34;
      uVar31 = uVar28 ^ uVar31;
      uVar20 = uVar27 ^ uVar20;
      uVar23 = uVar39 ^ uVar23;
      uVar35 = uVar31 >> 0x18 | uVar31 << 8;
      uVar33 = uVar34 ^ uVar33;
      uVar29 = uVar20 >> 0x18 | uVar20 << 8;
      uVar25 = uVar23 >> 0x18 | uVar23 << 8;
      uVar37 = uVar33 >> 0x18 | uVar33 << 8;
      uVar22 = uVar35 + uVar22;
      uVar16 = uVar29 + uVar16;
      uVar24 = uVar25 + uVar24;
      uVar7 = uVar22 ^ uVar7;
      uVar8 = uVar16 ^ uVar8;
      uVar9 = uVar24 ^ uVar9;
      uVar19 = uVar37 + uVar19;
      uVar31 = uVar7 >> 0x19 | uVar7 << 7;
      uVar10 = uVar19 ^ uVar10;
      uVar20 = uVar8 >> 0x19 | uVar8 << 7;
      uVar23 = uVar9 >> 0x19 | uVar9 << 7;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar31 + 0x4bee3988;
    iVar1 = uVar27 + 0x3320646e;
    iVar2 = uVar19 + 0x7b03ee4a;
    iVar3 = uVar34 + 0x6b206574;
    iVar4 = uVar23 + 0x93ad20e9;
    bStack_88 = (byte)(uVar22 + 0x754a8186) ^ 5;
    local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar28 + 0x61707865)))) ^
               0x8cc06f80b785a930;
    uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar39 + 0x79622d32)))) ^
                0xb991d50a2ae995cb;
    uStack_a0 = CONCAT17((char)((uint)iVar17 >> 0x18),
                         CONCAT16((char)((uint)iVar17 >> 0x10),
                                  CONCAT15((char)((uint)iVar17 >> 8),
                                           CONCAT14((char)iVar17,uVar33 + 0xbbe22926)))) ^
                0xcba1bb3a768906de;
    uStack_98 = (uint3)(uVar20 + 0x1238e50e) ^ 0xdc7058;
    local_95 = (uint5)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar20 + 0x1238e50e)))) >>
                      0x18) ^ 0xf78724f6a1;
    bStack_87 = (byte)(uVar22 + 0x754a8186 >> 8) ^ 0x3b;
    uStack_90 = (uint3)(uVar24 + 0xc25665ba) ^ 0xdf0ee3;
    uStack_8d = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar24 + 0xc25665ba)))) >>
                       0x18) ^ 0x69634670a2;
    sVar14 = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < sVar14) {
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00573d74;
      FUN_001f3b50(&local_1f0);
      goto LAB_00573c48;
    }
    if (sVar14 < 0x17) {
      pvVar32 = (void *)((ulong)&local_1f0 | 1);
      local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)sVar14 << 1));
      if (sVar14 != 0) goto LAB_00572de8;
    }
    else {
      uVar15 = 0x19;
      if ((sVar14 | 7) != 0x17) {
        uVar15 = (sVar14 | 7) + 1;
      }
      pvVar32 = (void *)FUN_00860984(uVar15);
      local_1f0 = uVar15 | 1;
      local_1e8 = sVar14;
      pvStack_1e0 = pvVar32;
LAB_00572de8:
      memcpy(pvVar32,&local_b0,sVar14);
    }
    *(undefined1 *)((long)pvVar32 + sVar14) = 0;
                    /* try { // try from 00572dfc to 00572e0b has its CatchHandler @ 00573d38 */
    FUN_005679c0(param_1,&local_1f0,param_7,param_4);
    if ((local_1f0 & 1) == 0) goto LAB_00573bf4;
    puVar21 = &local_1f0;
    goto LAB_00573be4;
  }
  if ((ulong)((*(long *)(param_2 + 0x88) - *(long *)(param_2 + 0x80) >> 4) * -0x71c71c71c71c71c7) <=
      (ulong)param_3) goto LAB_00572824;
  puVar12 = (uint *)(*(long *)(param_2 + 0x80) + (ulong)param_3 * 0x90 + 0x38);
LAB_00572768:
  if ((ulong)((*(long *)(param_1 + 0x360) - *(long *)(param_1 + 0x358) >> 3) * -0x5075075075075075)
      <= (ulong)*puVar12) {
    uVar29 = 0;
    uVar37 = 0xacc965a3;
    uVar25 = 0x30212dcf;
    iVar17 = 10;
    uStack_e5 = 0;
    uVar35 = 0xca;
    uVar28 = 0x61707865;
    uVar39 = 0x3320646e;
    uVar27 = 0x79622d32;
    uVar34 = 0x6b206574;
    do {
      uVar29 = uVar29 ^ uVar28 + uVar33;
      uVar25 = uVar25 ^ uVar39 + uVar31;
      uVar37 = uVar37 ^ uVar27 + uVar20;
      uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar35 = uVar35 ^ uVar34 + uVar23;
      uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar24 = uVar7 + uVar24;
      iVar17 = iVar17 + -1;
      uVar19 = uVar8 + uVar19;
      uVar22 = uVar9 + uVar22;
      uVar29 = uVar24 ^ uVar33;
      uVar25 = uVar19 ^ uVar31;
      uVar16 = uVar35 + uVar16;
      uVar37 = uVar22 ^ uVar20;
      uVar10 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar29 = uVar16 ^ uVar23;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar28 = uVar10 + uVar28 + uVar33;
      uVar39 = uVar25 + uVar39 + uVar31;
      uVar27 = uVar37 + uVar27 + uVar20;
      uVar34 = uVar29 + uVar34 + uVar23;
      uVar7 = uVar28 ^ uVar7;
      uVar8 = uVar39 ^ uVar8;
      uVar9 = uVar27 ^ uVar9;
      uVar20 = uVar7 >> 0x18 | uVar7 << 8;
      uVar35 = uVar34 ^ uVar35;
      uVar23 = uVar8 >> 0x18 | uVar8 << 8;
      uVar33 = uVar9 >> 0x18 | uVar9 << 8;
      uVar31 = uVar35 >> 0x18 | uVar35 << 8;
      uVar24 = uVar20 + uVar24;
      uVar19 = uVar23 + uVar19;
      uVar22 = uVar33 + uVar22;
      uVar10 = uVar24 ^ uVar10;
      uVar25 = uVar19 ^ uVar25;
      uVar16 = uVar31 + uVar16;
      uVar37 = uVar22 ^ uVar37;
      uVar29 = uVar16 ^ uVar29;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar35 = uVar10 >> 0x19 | uVar10 << 7;
      uVar28 = uVar25 + uVar28;
      uVar39 = uVar37 + uVar39;
      uVar27 = uVar29 + uVar27;
      uVar34 = uVar34 + uVar35;
      uVar31 = uVar31 ^ uVar28;
      uVar20 = uVar39 ^ uVar20;
      uVar23 = uVar27 ^ uVar23;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar33 = uVar34 ^ uVar33;
      uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar20 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar23 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar22 = uVar31 + uVar22;
      uVar16 = uVar7 + uVar16;
      uVar24 = uVar20 + uVar24;
      uVar25 = uVar22 ^ uVar25;
      uVar37 = uVar16 ^ uVar37;
      uVar29 = uVar24 ^ uVar29;
      uVar19 = uVar23 + uVar19;
      uVar33 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar35 = uVar19 ^ uVar35;
      uVar8 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar9 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar28 = uVar33 + uVar28;
      uVar27 = uVar8 + uVar27;
      uVar39 = uVar9 + uVar39;
      uVar34 = uVar10 + uVar34;
      uVar31 = uVar28 ^ uVar31;
      uVar20 = uVar27 ^ uVar20;
      uVar7 = uVar39 ^ uVar7;
      uVar35 = uVar31 >> 0x18 | uVar31 << 8;
      uVar23 = uVar34 ^ uVar23;
      uVar25 = uVar20 >> 0x18 | uVar20 << 8;
      uVar29 = uVar7 >> 0x18 | uVar7 << 8;
      uVar37 = uVar23 >> 0x18 | uVar23 << 8;
      uVar22 = uVar35 + uVar22;
      uVar24 = uVar25 + uVar24;
      uVar16 = uVar29 + uVar16;
      uVar33 = uVar22 ^ uVar33;
      uVar8 = uVar24 ^ uVar8;
      uVar19 = uVar37 + uVar19;
      uVar9 = uVar16 ^ uVar9;
      uVar31 = uVar33 >> 0x19 | uVar33 << 7;
      uVar10 = uVar19 ^ uVar10;
      uVar20 = uVar9 >> 0x19 | uVar9 << 7;
      uVar23 = uVar8 >> 0x19 | uVar8 << 7;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar39 + 0x3320646e;
    iVar1 = uVar31 + 0x4bee3988;
    iVar2 = uVar19 + 0x7b03ee4a;
    iVar3 = uVar34 + 0x6b206574;
    iVar4 = uVar23 + 0x93ad20e9;
    iVar5 = uVar22 + 0x754a8186;
    bStack_e8 = (byte)iVar5 ^ 0xdf;
    bStack_e7 = (byte)((uint)iVar5 >> 8) ^ 0xa0;
    uStack_f0 = uVar24 + 0xc25665ba ^ 0x604272ae;
    uStack_ec = (uint)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar24 + 0xc25665ba)))) >>
                      0x20) ^ 0x18c21d0d;
    local_110 = CONCAT17((char)((uint)iVar17 >> 0x18),
                         CONCAT16((char)((uint)iVar17 >> 0x10),
                                  CONCAT15((char)((uint)iVar17 >> 8),
                                           CONCAT14((char)iVar17,uVar28 + 0x61707865)))) ^
                0xc804e69fd94a21f3;
    uStack_108 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar27 + 0x79622d32)))) ^
                 0x759abe3a4b884c72;
    uStack_100 = CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar33 + 0xbbe22926)))) ^
                 0xc2b7bc86b5cd2e82;
    uStack_f8 = uVar20 + 0x1238e50e ^ 0x4daab1bc;
    local_f4 = (uint)(CONCAT17((char)((uint)iVar4 >> 0x18),
                               CONCAT16((char)((uint)iVar4 >> 0x10),
                                        CONCAT15((char)((uint)iVar4 >> 8),
                                                 CONCAT14((char)iVar4,uVar20 + 0x1238e50e)))) >>
                     0x20) ^ 0x278c9a8f;
    bStack_e6 = (byte)((uint)iVar5 >> 0x10) ^ 0xe4;
    sVar14 = strlen((char *)&local_110);
    if (sVar14 < 0xfffffffffffffff8) {
      if (sVar14 < 0x17) {
        pvVar32 = (void *)((ulong)&local_220 | 1);
        local_220 = CONCAT71(local_220._1_7_,(char)((int)sVar14 << 1));
        if (sVar14 != 0) goto LAB_00573178;
      }
      else {
        uVar15 = 0x19;
        if ((sVar14 | 7) != 0x17) {
          uVar15 = (sVar14 | 7) + 1;
        }
        pvVar32 = (void *)FUN_00860984(uVar15);
        local_220 = uVar15 | 1;
        local_218 = sVar14;
        pvStack_210 = pvVar32;
LAB_00573178:
        memcpy(pvVar32,&local_110,sVar14);
      }
      *(undefined1 *)((long)pvVar32 + sVar14) = 0;
                    /* try { // try from 0057318c to 0057319b has its CatchHandler @ 00573d10 */
      FUN_005679c0(param_1,&local_220,param_7,param_4);
      if ((local_220 & 1) != 0) {
        puVar21 = &local_220;
        goto LAB_00573be4;
      }
      goto LAB_00573bf4;
    }
    goto LAB_00573c64;
  }
  uVar15 = (ulong)*(byte *)(*(long *)(param_1 + 0x358) + (ulong)*puVar12 * 0x118 + 2);
  if (uVar15 == 0) {
    uVar13 = 1;
  }
  else {
    lVar6 = *(long *)(param_2 + 0x68);
    lVar18 = *param_6;
    uVar26 = *(long *)(param_2 + 0x70) - lVar6 >> 2;
    uVar30 = param_4 + 1;
    if ((param_5 & 1) == 0) {
      do {
        if ((uVar26 <= uVar30) || (*(char *)(lVar6 + uVar30 * 4) != 'F')) goto LAB_00573200;
        uVar36 = 1L << (uVar30 & 0x3f);
        uVar38 = *(ulong *)(lVar18 + (uVar30 >> 6) * 8);
        if ((uVar38 & uVar36) != 0) goto LAB_00573538;
        uVar15 = uVar15 - 1;
        *(ulong *)(lVar18 + (uVar30 >> 6) * 8) = uVar38 | uVar36;
        uVar30 = uVar30 + 1;
        uVar13 = 1;
      } while (uVar15 != 0);
    }
    else {
      do {
        if ((uVar26 <= uVar30) || (uVar28 = *(uint *)(lVar6 + uVar30 * 4), (uVar28 & 0xff) != 0x46))
        goto LAB_00573200;
        uVar36 = 1L << (uVar30 & 0x3f);
        uVar38 = *(ulong *)(lVar18 + (uVar30 >> 6) * 8);
        if ((uVar38 & uVar36) != 0) goto LAB_00573538;
        if ((uVar28 & 0xfd00) != 0) {
          uVar29 = 0;
          uVar35 = 0xcd;
          uVar37 = 0x55600ea9;
          uVar25 = 0xf6767049;
          iVar17 = 10;
          uVar28 = 0x61707865;
          uVar27 = 0x3320646e;
          uVar39 = 0x79622d32;
          uVar34 = 0x6b206574;
          do {
            uVar29 = uVar29 ^ uVar28 + uVar33;
            uVar25 = uVar25 ^ uVar27 + uVar31;
            uVar37 = uVar37 ^ uVar39 + uVar20;
            uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar35 = uVar35 ^ uVar34 + uVar23;
            uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
            uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar24 = uVar7 + uVar24;
            iVar17 = iVar17 + -1;
            uVar19 = uVar8 + uVar19;
            uVar22 = uVar9 + uVar22;
            uVar29 = uVar24 ^ uVar33;
            uVar25 = uVar19 ^ uVar31;
            uVar16 = uVar35 + uVar16;
            uVar37 = uVar22 ^ uVar20;
            uVar10 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar29 = uVar16 ^ uVar23;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar28 = uVar10 + uVar28 + uVar33;
            uVar27 = uVar25 + uVar27 + uVar31;
            uVar39 = uVar37 + uVar39 + uVar20;
            uVar34 = uVar29 + uVar34 + uVar23;
            uVar7 = uVar28 ^ uVar7;
            uVar8 = uVar27 ^ uVar8;
            uVar9 = uVar39 ^ uVar9;
            uVar20 = uVar7 >> 0x18 | uVar7 << 8;
            uVar35 = uVar34 ^ uVar35;
            uVar23 = uVar8 >> 0x18 | uVar8 << 8;
            uVar33 = uVar9 >> 0x18 | uVar9 << 8;
            uVar31 = uVar35 >> 0x18 | uVar35 << 8;
            uVar24 = uVar20 + uVar24;
            uVar19 = uVar23 + uVar19;
            uVar22 = uVar33 + uVar22;
            uVar10 = uVar24 ^ uVar10;
            uVar25 = uVar19 ^ uVar25;
            uVar16 = uVar31 + uVar16;
            uVar37 = uVar22 ^ uVar37;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            uVar29 = uVar16 ^ uVar29;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar35 = uVar10 >> 0x19 | uVar10 << 7;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            uVar28 = uVar25 + uVar28;
            uVar27 = uVar37 + uVar27;
            uVar39 = uVar29 + uVar39;
            uVar34 = uVar34 + uVar35;
            uVar31 = uVar31 ^ uVar28;
            uVar20 = uVar27 ^ uVar20;
            uVar23 = uVar39 ^ uVar23;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar33 = uVar34 ^ uVar33;
            uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar20 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar23 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar22 = uVar31 + uVar22;
            uVar16 = uVar7 + uVar16;
            uVar24 = uVar20 + uVar24;
            uVar25 = uVar22 ^ uVar25;
            uVar19 = uVar23 + uVar19;
            uVar37 = uVar16 ^ uVar37;
            uVar29 = uVar24 ^ uVar29;
            uVar33 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar35 = uVar19 ^ uVar35;
            uVar8 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar9 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar28 = uVar33 + uVar28;
            uVar27 = uVar8 + uVar27;
            uVar39 = uVar9 + uVar39;
            uVar34 = uVar10 + uVar34;
            uVar31 = uVar28 ^ uVar31;
            uVar7 = uVar27 ^ uVar7;
            uVar20 = uVar39 ^ uVar20;
            uVar35 = uVar31 >> 0x18 | uVar31 << 8;
            uVar23 = uVar34 ^ uVar23;
            uVar29 = uVar7 >> 0x18 | uVar7 << 8;
            uVar25 = uVar20 >> 0x18 | uVar20 << 8;
            uVar37 = uVar23 >> 0x18 | uVar23 << 8;
            uVar22 = uVar35 + uVar22;
            uVar16 = uVar29 + uVar16;
            uVar24 = uVar25 + uVar24;
            uVar33 = uVar22 ^ uVar33;
            uVar19 = uVar37 + uVar19;
            uVar8 = uVar16 ^ uVar8;
            uVar9 = uVar24 ^ uVar9;
            uVar31 = uVar33 >> 0x19 | uVar33 << 7;
            uVar10 = uVar19 ^ uVar10;
            uVar20 = uVar8 >> 0x19 | uVar8 << 7;
            uVar23 = uVar9 >> 0x19 | uVar9 << 7;
            uVar33 = uVar10 >> 0x19 | uVar10 << 7;
          } while (iVar17 != 0);
          iVar17 = uVar19 + 0x7b03ee4a;
          iVar1 = uVar27 + 0x3320646e;
          iVar2 = uVar31 + 0x4bee3988;
          iVar3 = uVar16 + 0xf4dac623;
          iVar4 = uVar34 + 0x6b206574;
          iVar5 = uVar23 + 0x93ad20e9;
          uStack_1a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar22 + 0x754a8186)))) ^
                       0xfdfc58471585529e;
          local_1d0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar28 + 0x61707865)))) ^
                      0xab1efa7ab0fedcbe;
          uStack_1c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar39 + 0x79622d32)))) ^
                       0x36b15eeed77fe5bd;
          uStack_1c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar33 + 0xbbe22926)))) ^
                       0x961d1a6dd1be4c68;
          uStack_1b8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar20 + 0x1238e50e)))) ^
                       0xe51dfe7e26d78011;
          local_1b0 = CONCAT17((char)((uint)iVar17 >> 0x18),
                               CONCAT16((char)((uint)iVar17 >> 0x10),
                                        CONCAT15((char)((uint)iVar17 >> 8),
                                                 CONCAT14((char)iVar17,uVar24 + 0xc25665ba)))) ^
                      0x170f62ba0612858e;
          local_1a0 = CONCAT12((char)(uVar7 >> 8),CONCAT11((char)uVar7,(char)(uVar7 >> 0x18))) ^
                      0x1bab98;
          sVar14 = strlen((char *)&local_1d0);
          if (0xfffffffffffffff7 < sVar14) goto LAB_00573cb8;
          if (sVar14 < 0x17) {
            pvVar32 = (void *)((ulong)&local_268 | 1);
            local_268 = CONCAT71(local_268._1_7_,(char)((int)sVar14 << 1));
            if (sVar14 != 0) goto LAB_00573bb0;
          }
          else {
            uVar15 = 0x19;
            if ((sVar14 | 7) != 0x17) {
              uVar15 = (sVar14 | 7) + 1;
            }
            pvVar32 = (void *)FUN_00860984(uVar15);
            local_268 = uVar15 | 1;
            local_260 = sVar14;
            local_258 = pvVar32;
LAB_00573bb0:
            memcpy(pvVar32,&local_1d0,sVar14);
          }
          *(undefined1 *)((long)pvVar32 + sVar14) = 0;
                    /* try { // try from 00573bc4 to 00573bd7 has its CatchHandler @ 00573cd4 */
          FUN_005679c0(param_1,&local_268,param_7,uVar30 & 0xffffffff);
          if ((local_268 & 1) != 0) {
            puVar21 = &local_268;
            goto LAB_00573be4;
          }
          goto LAB_00573bf4;
        }
        uVar15 = uVar15 - 1;
        *(ulong *)(lVar18 + (uVar30 >> 6) * 8) = uVar38 | uVar36;
        uVar30 = uVar30 + 1;
        uVar13 = 1;
      } while (uVar15 != 0);
    }
  }
  goto LAB_00573bfc;
LAB_00573200:
  uVar29 = 0;
  uVar35 = 0xcb;
  uVar37 = 0x2d83a7c5;
  uVar25 = 0xbf2a5681;
  iVar17 = 10;
  uVar28 = 0x61707865;
  uVar27 = 0x3320646e;
  uVar39 = 0x79622d32;
  uVar34 = 0x6b206574;
  do {
    uVar29 = uVar29 ^ uVar28 + uVar33;
    uVar25 = uVar25 ^ uVar27 + uVar31;
    uVar37 = uVar37 ^ uVar39 + uVar20;
    uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar35 = uVar35 ^ uVar34 + uVar23;
    uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar24 = uVar7 + uVar24;
    iVar17 = iVar17 + -1;
    uVar19 = uVar8 + uVar19;
    uVar22 = uVar9 + uVar22;
    uVar29 = uVar24 ^ uVar33;
    uVar25 = uVar19 ^ uVar31;
    uVar16 = uVar35 + uVar16;
    uVar37 = uVar22 ^ uVar20;
    uVar10 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar29 = uVar16 ^ uVar23;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar28 = uVar10 + uVar28 + uVar33;
    uVar27 = uVar25 + uVar27 + uVar31;
    uVar39 = uVar37 + uVar39 + uVar20;
    uVar34 = uVar29 + uVar34 + uVar23;
    uVar7 = uVar28 ^ uVar7;
    uVar8 = uVar27 ^ uVar8;
    uVar9 = uVar39 ^ uVar9;
    uVar23 = uVar7 >> 0x18 | uVar7 << 8;
    uVar35 = uVar34 ^ uVar35;
    uVar20 = uVar8 >> 0x18 | uVar8 << 8;
    uVar33 = uVar9 >> 0x18 | uVar9 << 8;
    uVar31 = uVar35 >> 0x18 | uVar35 << 8;
    uVar24 = uVar23 + uVar24;
    uVar19 = uVar20 + uVar19;
    uVar22 = uVar33 + uVar22;
    uVar10 = uVar24 ^ uVar10;
    uVar25 = uVar19 ^ uVar25;
    uVar16 = uVar31 + uVar16;
    uVar37 = uVar22 ^ uVar37;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar29 = uVar16 ^ uVar29;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar35 = uVar10 >> 0x19 | uVar10 << 7;
    uVar28 = uVar25 + uVar28;
    uVar27 = uVar37 + uVar27;
    uVar39 = uVar29 + uVar39;
    uVar34 = uVar34 + uVar35;
    uVar31 = uVar31 ^ uVar28;
    uVar20 = uVar39 ^ uVar20;
    uVar23 = uVar27 ^ uVar23;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar33 = uVar34 ^ uVar33;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar7 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar23 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar22 = uVar31 + uVar22;
    uVar24 = uVar20 + uVar24;
    uVar16 = uVar7 + uVar16;
    uVar25 = uVar22 ^ uVar25;
    uVar29 = uVar24 ^ uVar29;
    uVar19 = uVar23 + uVar19;
    uVar37 = uVar16 ^ uVar37;
    uVar33 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar35 = uVar19 ^ uVar35;
    uVar8 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar9 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar28 = uVar33 + uVar28;
    uVar27 = uVar8 + uVar27;
    uVar39 = uVar9 + uVar39;
    uVar34 = uVar10 + uVar34;
    uVar31 = uVar28 ^ uVar31;
    uVar7 = uVar27 ^ uVar7;
    uVar20 = uVar39 ^ uVar20;
    uVar35 = uVar31 >> 0x18 | uVar31 << 8;
    uVar23 = uVar34 ^ uVar23;
    uVar29 = uVar7 >> 0x18 | uVar7 << 8;
    uVar25 = uVar20 >> 0x18 | uVar20 << 8;
    uVar37 = uVar23 >> 0x18 | uVar23 << 8;
    uVar22 = uVar35 + uVar22;
    uVar16 = uVar29 + uVar16;
    uVar24 = uVar25 + uVar24;
    uVar33 = uVar22 ^ uVar33;
    uVar19 = uVar37 + uVar19;
    uVar8 = uVar16 ^ uVar8;
    uVar9 = uVar24 ^ uVar9;
    uVar31 = uVar33 >> 0x19 | uVar33 << 7;
    uVar10 = uVar19 ^ uVar10;
    uVar20 = uVar8 >> 0x19 | uVar8 << 7;
    uVar23 = uVar9 >> 0x19 | uVar9 << 7;
    uVar33 = uVar10 >> 0x19 | uVar10 << 7;
  } while (iVar17 != 0);
  iVar17 = uVar19 + 0x7b03ee4a;
  iVar1 = uVar27 + 0x3320646e;
  iVar2 = uVar31 + 0x4bee3988;
  iVar3 = uVar16 + 0xf4dac623;
  iVar4 = uVar34 + 0x6b206574;
  iVar5 = uVar23 + 0x93ad20e9;
  uStack_128 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar22 + 0x754a8186)))) ^
               0xa25e918c85e24bf6;
  local_120 = (ushort)(byte)((byte)(uVar7 >> 0x18) ^ 0x35);
  local_150 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar28 + 0x61707865)))) ^
              0x66f8704925409698;
  uStack_148 = CONCAT17((char)((uint)iVar4 >> 0x18),
                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar39 + 0x79622d32)))) ^
               0x810c953c01d76c3d;
  uStack_140 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar33 + 0xbbe22926)))) ^
               0x841340e4b4d6862;
  uStack_138 = CONCAT17((char)((uint)iVar5 >> 0x18),
                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                 CONCAT15((char)((uint)iVar5 >> 8),
                                          CONCAT14((char)iVar5,uVar20 + 0x1238e50e)))) ^
               0x3ee41c48fc54cbf0;
  local_130 = CONCAT17((char)((uint)iVar17 >> 0x18),
                       CONCAT16((char)((uint)iVar17 >> 0x10),
                                CONCAT15((char)((uint)iVar17 >> 8),
                                         CONCAT14((char)iVar17,uVar24 + 0xc25665ba)))) ^
              0x74342fb4c5fbc2a;
  sVar14 = strlen((char *)&local_150);
  if (0xfffffffffffffff7 < sVar14) {
LAB_00573c80:
    if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00573d74;
    FUN_001f3b50(&local_238);
    goto LAB_00573c9c;
  }
  if (sVar14 < 0x17) {
    pvVar32 = (void *)((ulong)&local_238 | 1);
    local_238 = CONCAT71(local_238._1_7_,(char)((int)sVar14 << 1));
    if (sVar14 != 0) goto LAB_00573504;
  }
  else {
    uVar15 = 0x19;
    if ((sVar14 | 7) != 0x17) {
      uVar15 = (sVar14 | 7) + 1;
    }
    pvVar32 = (void *)FUN_00860984(uVar15);
    local_238 = uVar15 | 1;
    local_230 = sVar14;
    pvStack_228 = pvVar32;
LAB_00573504:
    memcpy(pvVar32,&local_150,sVar14);
  }
  *(undefined1 *)((long)pvVar32 + sVar14) = 0;
                    /* try { // try from 00573518 to 00573527 has its CatchHandler @ 00573cfc */
  FUN_005679c0(param_1,&local_238,param_7,param_4);
  if ((local_238 & 1) != 0) {
    puVar21 = &local_238;
    goto LAB_00573be4;
  }
  goto LAB_00573bf4;
LAB_00573538:
  uVar29 = 0;
  uVar35 = 0xcc;
  uVar37 = 0xee0801a3;
  uVar25 = 0x1de75e0d;
  iVar17 = 10;
  uVar28 = 0x61707865;
  uVar27 = 0x3320646e;
  uVar39 = 0x79622d32;
  uVar34 = 0x6b206574;
  do {
    uVar29 = uVar29 ^ uVar28 + uVar33;
    uVar25 = uVar25 ^ uVar27 + uVar31;
    uVar37 = uVar37 ^ uVar39 + uVar20;
    uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar35 = uVar35 ^ uVar34 + uVar23;
    uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar9 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar24 = uVar7 + uVar24;
    iVar17 = iVar17 + -1;
    uVar19 = uVar8 + uVar19;
    uVar22 = uVar9 + uVar22;
    uVar29 = uVar24 ^ uVar33;
    uVar25 = uVar19 ^ uVar31;
    uVar16 = uVar35 + uVar16;
    uVar37 = uVar22 ^ uVar20;
    uVar10 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar29 = uVar16 ^ uVar23;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar28 = uVar10 + uVar28 + uVar33;
    uVar27 = uVar25 + uVar27 + uVar31;
    uVar39 = uVar37 + uVar39 + uVar20;
    uVar34 = uVar29 + uVar34 + uVar23;
    uVar7 = uVar28 ^ uVar7;
    uVar8 = uVar27 ^ uVar8;
    uVar9 = uVar39 ^ uVar9;
    uVar20 = uVar7 >> 0x18 | uVar7 << 8;
    uVar35 = uVar34 ^ uVar35;
    uVar23 = uVar8 >> 0x18 | uVar8 << 8;
    uVar33 = uVar9 >> 0x18 | uVar9 << 8;
    uVar31 = uVar35 >> 0x18 | uVar35 << 8;
    uVar24 = uVar20 + uVar24;
    uVar19 = uVar23 + uVar19;
    uVar22 = uVar33 + uVar22;
    uVar10 = uVar24 ^ uVar10;
    uVar25 = uVar19 ^ uVar25;
    uVar16 = uVar31 + uVar16;
    uVar37 = uVar22 ^ uVar37;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar29 = uVar16 ^ uVar29;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    uVar35 = uVar10 >> 0x19 | uVar10 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar28 = uVar25 + uVar28;
    uVar27 = uVar37 + uVar27;
    uVar39 = uVar29 + uVar39;
    uVar34 = uVar34 + uVar35;
    uVar31 = uVar31 ^ uVar28;
    uVar20 = uVar27 ^ uVar20;
    uVar23 = uVar39 ^ uVar23;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar33 = uVar34 ^ uVar33;
    uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar20 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar23 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar22 = uVar31 + uVar22;
    uVar16 = uVar7 + uVar16;
    uVar24 = uVar20 + uVar24;
    uVar25 = uVar22 ^ uVar25;
    uVar19 = uVar23 + uVar19;
    uVar37 = uVar16 ^ uVar37;
    uVar29 = uVar24 ^ uVar29;
    uVar33 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar35 = uVar19 ^ uVar35;
    uVar8 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar9 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar28 = uVar33 + uVar28;
    uVar27 = uVar8 + uVar27;
    uVar39 = uVar9 + uVar39;
    uVar34 = uVar10 + uVar34;
    uVar31 = uVar28 ^ uVar31;
    uVar7 = uVar27 ^ uVar7;
    uVar20 = uVar39 ^ uVar20;
    uVar35 = uVar31 >> 0x18 | uVar31 << 8;
    uVar23 = uVar34 ^ uVar23;
    uVar29 = uVar7 >> 0x18 | uVar7 << 8;
    uVar25 = uVar20 >> 0x18 | uVar20 << 8;
    uVar37 = uVar23 >> 0x18 | uVar23 << 8;
    uVar22 = uVar35 + uVar22;
    uVar16 = uVar29 + uVar16;
    uVar24 = uVar25 + uVar24;
    uVar33 = uVar22 ^ uVar33;
    uVar19 = uVar37 + uVar19;
    uVar8 = uVar16 ^ uVar8;
    uVar9 = uVar24 ^ uVar9;
    uVar31 = uVar33 >> 0x19 | uVar33 << 7;
    uVar10 = uVar19 ^ uVar10;
    uVar20 = uVar8 >> 0x19 | uVar8 << 7;
    uVar23 = uVar9 >> 0x19 | uVar9 << 7;
    uVar33 = uVar10 >> 0x19 | uVar10 << 7;
  } while (iVar17 != 0);
  iVar17 = uVar19 + 0x7b03ee4a;
  iVar1 = uVar27 + 0x3320646e;
  iVar2 = uVar31 + 0x4bee3988;
  iVar3 = uVar16 + 0xf4dac623;
  iVar4 = uVar34 + 0x6b206574;
  iVar5 = uVar23 + 0x93ad20e9;
  uStack_168 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar22 + 0x754a8186)))) ^
               0x813e5715d90fa624;
  local_190 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar28 + 0x61707865)))) ^
              0x1a59d03d7709d7c0;
  uStack_188 = CONCAT17((char)((uint)iVar4 >> 0x18),
                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar39 + 0x79622d32)))) ^
               0xa620932eb571d9b7;
  uStack_180 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar33 + 0xbbe22926)))) ^
               0x1f99137ae960b000;
  uStack_178 = CONCAT17((char)((uint)iVar5 >> 0x18),
                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                 CONCAT15((char)((uint)iVar5 >> 8),
                                          CONCAT14((char)iVar5,uVar20 + 0x1238e50e)))) ^
               0x716d89a38120b322;
  local_170 = CONCAT17((char)((uint)iVar17 >> 0x18),
                       CONCAT16((char)((uint)iVar17 >> 0x10),
                                CONCAT15((char)((uint)iVar17 >> 8),
                                         CONCAT14((char)iVar17,uVar24 + 0xc25665ba)))) ^
              0x7daeee06f4b3afc7;
  local_160 = CONCAT12((char)(uVar7 >> 8),CONCAT11((char)uVar7,(char)(uVar7 >> 0x18))) ^ 0x6f071c;
  sVar14 = strlen((char *)&local_190);
  if (0xfffffffffffffff7 < sVar14) {
LAB_00573c9c:
    if (*(long *)(lVar11 + 0x28) == local_78) {
      FUN_001f3b50(&local_250);
LAB_00573cb8:
      if (*(long *)(lVar11 + 0x28) == local_78) {
        uVar13 = FUN_001f3b50(&local_268);
                    /* catch() { ... } // from try @ 00573bc4 with catch @ 00573cd4 */
        if ((local_268 & 1) != 0) {
          free(local_258);
        }
        if (*(long *)(lVar11 + 0x28) == local_78) {
          FUN_0085cbfc(uVar13);
        }
      }
    }
    goto LAB_00573d74;
  }
  if (sVar14 < 0x17) {
    pvVar32 = (void *)((ulong)&local_250 | 1);
    local_250 = CONCAT71(local_250._1_7_,(char)((int)sVar14 << 1));
    if (sVar14 != 0) goto LAB_00573858;
  }
  else {
    uVar15 = 0x19;
    if ((sVar14 | 7) != 0x17) {
      uVar15 = (sVar14 | 7) + 1;
    }
    pvVar32 = (void *)FUN_00860984(uVar15);
    local_250 = uVar15 | 1;
    local_248 = sVar14;
    pvStack_240 = pvVar32;
LAB_00573858:
    memcpy(pvVar32,&local_190,sVar14);
  }
  *(undefined1 *)((long)pvVar32 + sVar14) = 0;
                    /* try { // try from 0057386c to 0057387f has its CatchHandler @ 00573ce8 */
  FUN_005679c0(param_1,&local_250,param_7,uVar30 & 0xffffffff);
  if ((local_250 & 1) != 0) {
    puVar21 = &local_250;
LAB_00573be4:
    free((void *)puVar21[2]);
  }
LAB_00573bf4:
  uVar13 = 0;
LAB_00573bfc:
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return uVar13;
  }
LAB_00573d74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

