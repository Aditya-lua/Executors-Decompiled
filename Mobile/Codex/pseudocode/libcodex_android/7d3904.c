// function: FUN_007d3904
// address: 0x7d3904
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007d4fe4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_007d3904(undefined8 *param_1,long param_2,byte *param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  int iVar1;
  ulong uVar2;
  void *__src;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  long lVar12;
  undefined1 *puVar13;
  uint6 uVar14;
  uint uVar15;
  size_t __n;
  size_t sVar16;
  ulong *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte *__src_00;
  undefined8 uVar29;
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
  void *pvVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  undefined1 auVar49 [16];
  undefined8 local_128;
  ulong local_120;
  void *local_118;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  undefined8 local_d0;
  ulong uStack_c8;
  void *local_c0;
  byte local_b0;
  undefined1 auStack_af [7];
  ulong local_a8;
  undefined1 *local_a0;
  uint local_90;
  undefined2 local_8c;
  uint6 local_80;
  ushort uStack_7a;
  uint local_78;
  byte local_74;
  undefined1 uStack_73;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  FUN_007d51a4(&local_b0,param_2,param_4,param_5);
  if ((param_6 & 1) == 0) {
LAB_007d4dfc:
    bVar4 = *param_3;
    sVar16 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar16 = *(size_t *)(param_3 + 8);
    }
    uVar2 = sVar16 + 1;
    if (uVar2 < 0xfffffffffffffff8) {
      if (uVar2 < 0x17) {
        uStack_e8 = 0;
        pvVar43 = (void *)((ulong)&local_f0 | 1);
        local_e0 = (void *)0x0;
        local_f0 = (ulong)(byte)((int)uVar2 << 1);
        if (sVar16 != 0) goto LAB_007d4e70;
      }
      else {
        uVar3 = 0x19;
        if ((uVar2 | 7) != 0x17) {
          uVar3 = (uVar2 | 7) + 1;
        }
                    /* try { // try from 007d4e58 to 007d4e5f has its CatchHandler @ 007d5168 */
        pvVar43 = (void *)FUN_00860984(uVar3);
        local_f0 = uVar3 | 1;
        uStack_e8 = uVar2;
        local_e0 = pvVar43;
LAB_007d4e70:
        __src_00 = *(byte **)(param_3 + 0x10);
        if ((bVar4 & 1) == 0) {
          __src_00 = param_3 + 1;
        }
        memmove(pvVar43,__src_00,sVar16);
      }
      *(undefined2 *)((long)pvVar43 + sVar16) = 0x28;
      if ((local_b0 & 1) == 0) {
        local_a8 = (ulong)(local_b0 >> 1);
        puVar13 = auStack_af;
      }
      else {
        puVar13 = local_a0;
      }
                    /* try { // try from 007d4eac to 007d4eb3 has its CatchHandler @ 007d5148 */
      puVar17 = (ulong *)FUN_0081c200(&local_f0,puVar13,local_a8);
      local_c0 = (void *)puVar17[2];
      uStack_c8 = puVar17[1];
      local_d0 = *puVar17;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
                    /* try { // try from 007d4ecc to 007d4edf has its CatchHandler @ 007d5128 */
      puVar18 = (undefined8 *)FUN_0081c200(&local_d0,&DAT_0014fd04,1);
      uVar29 = puVar18[2];
      uVar11 = puVar18[1];
      uVar19 = *puVar18;
      *puVar18 = 0;
      puVar18[1] = 0;
      puVar18[2] = 0;
      param_1[1] = uVar11;
      *param_1 = uVar19;
      param_1[2] = uVar29;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_b0 & 1) == 0) {
        if (*(long *)(lVar9 + 0x28) == local_70) {
          return;
        }
      }
      else {
        free(local_a0);
        if (*(long *)(lVar9 + 0x28) == local_70) {
          return;
        }
      }
      goto LAB_007d51a0;
    }
    if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_007d51a0;
                    /* try { // try from 007d5050 to 007d5057 has its CatchHandler @ 007d5168 */
    FUN_001f3b50(&local_f0);
  }
  else {
    uVar2 = (ulong)(local_b0 >> 1);
    if ((local_b0 & 1) != 0) {
      uVar2 = local_a8;
    }
    if (uVar2 != 0) {
                    /* try { // try from 007d3dd0 to 007d3de3 has its CatchHandler @ 007d5074 */
      FUN_0081c200(&local_b0,&DAT_0014cf5b,2);
    }
    uVar27 = 0;
    uVar48 = 0xc25665ba;
    uVar46 = 0xbbe22926;
    uVar40 = 0x4bee3988;
    uVar24 = 0x1238e50e;
    uVar28 = 0x93ad20e9;
    uVar41 = 0x7b03ee4a;
    uVar39 = 0x754a8186;
    uVar47 = 0x79622d32;
    uVar45 = 0x3320646e;
    uVar42 = 0xf4dac623;
    uVar44 = 0x6b206574;
    uVar32 = 0x36;
    uStack_73 = 0;
    uVar34 = 0x9aa5222c;
    uVar35 = 0x14bd0d85;
    iVar30 = 10;
    uVar36 = 0x61707865;
    uVar33 = 0x3320646e;
    uVar38 = 0x79622d32;
    uVar31 = 0x6b206574;
    uVar21 = uVar46;
    uVar37 = uVar48;
    uVar15 = uVar40;
    uVar25 = uVar41;
    uVar23 = uVar24;
    uVar20 = uVar39;
    uVar26 = uVar28;
    uVar22 = uVar42;
    do {
      uVar27 = uVar27 ^ uVar36 + uVar21;
      uVar35 = uVar35 ^ uVar33 + uVar15;
      uVar34 = uVar34 ^ uVar38 + uVar23;
      uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar32 = uVar32 ^ uVar31 + uVar26;
      uVar6 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar7 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar37 = uVar5 + uVar37;
      iVar30 = iVar30 + -1;
      uVar25 = uVar6 + uVar25;
      uVar20 = uVar7 + uVar20;
      uVar27 = uVar37 ^ uVar21;
      uVar35 = uVar25 ^ uVar15;
      uVar34 = uVar20 ^ uVar23;
      uVar22 = uVar32 + uVar22;
      uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar27 = uVar22 ^ uVar26;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar36 = uVar8 + uVar36 + uVar21;
      uVar33 = uVar35 + uVar33 + uVar15;
      uVar38 = uVar34 + uVar38 + uVar23;
      uVar31 = uVar27 + uVar31 + uVar26;
      uVar5 = uVar36 ^ uVar5;
      uVar6 = uVar33 ^ uVar6;
      uVar7 = uVar38 ^ uVar7;
      uVar15 = uVar5 >> 0x18 | uVar5 << 8;
      uVar32 = uVar31 ^ uVar32;
      uVar23 = uVar6 >> 0x18 | uVar6 << 8;
      uVar26 = uVar7 >> 0x18 | uVar7 << 8;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar37 = uVar15 + uVar37;
      uVar25 = uVar23 + uVar25;
      uVar20 = uVar26 + uVar20;
      uVar8 = uVar37 ^ uVar8;
      uVar35 = uVar25 ^ uVar35;
      uVar34 = uVar20 ^ uVar34;
      uVar22 = uVar32 + uVar22;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar27 = uVar22 ^ uVar27;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar21 = uVar8 >> 0x19 | uVar8 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar36 = uVar35 + uVar36;
      uVar33 = uVar34 + uVar33;
      uVar38 = uVar27 + uVar38;
      uVar31 = uVar31 + uVar21;
      uVar32 = uVar32 ^ uVar36;
      uVar15 = uVar33 ^ uVar15;
      uVar23 = uVar38 ^ uVar23;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar26 = uVar31 ^ uVar26;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar20 = uVar32 + uVar20;
      uVar22 = uVar15 + uVar22;
      uVar37 = uVar23 + uVar37;
      uVar35 = uVar20 ^ uVar35;
      uVar25 = uVar26 + uVar25;
      uVar34 = uVar22 ^ uVar34;
      uVar27 = uVar37 ^ uVar27;
      uVar21 = uVar25 ^ uVar21;
      uVar5 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar36 = uVar5 + uVar36;
      uVar33 = uVar6 + uVar33;
      uVar38 = uVar7 + uVar38;
      uVar31 = uVar21 + uVar31;
      uVar32 = uVar36 ^ uVar32;
      uVar15 = uVar33 ^ uVar15;
      uVar23 = uVar38 ^ uVar23;
      uVar26 = uVar31 ^ uVar26;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar27 = uVar15 >> 0x18 | uVar15 << 8;
      uVar35 = uVar23 >> 0x18 | uVar23 << 8;
      uVar34 = uVar26 >> 0x18 | uVar26 << 8;
      uVar20 = uVar32 + uVar20;
      uVar22 = uVar27 + uVar22;
      uVar37 = uVar35 + uVar37;
      uVar25 = uVar34 + uVar25;
      uVar5 = uVar20 ^ uVar5;
      uVar6 = uVar22 ^ uVar6;
      uVar7 = uVar37 ^ uVar7;
      uVar21 = uVar25 ^ uVar21;
      uVar15 = uVar5 >> 0x19 | uVar5 << 7;
      uVar23 = uVar6 >> 0x19 | uVar6 << 7;
      uVar26 = uVar7 >> 0x19 | uVar7 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    } while (iVar30 != 0);
    iVar30 = uVar38 + 0x79622d32;
    iVar1 = uVar33 + 0x3320646e;
    auVar49[4] = (char)iVar30;
    auVar49._0_4_ = iVar30;
    auVar49[5] = (char)((uint)iVar30 >> 8);
    auVar49[6] = (char)((uint)iVar30 >> 0x10);
    auVar49[7] = (char)((uint)iVar30 >> 0x18);
    auVar49._8_4_ = iVar30;
    auVar49._12_4_ = iVar30;
    auVar49 = NEON_ushl(auVar49,ZEXT816(0xffffffe8fffffff0),4);
    local_74 = (char)uVar31 + 0x74U ^ 10;
    uVar14 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar36 + 0x61707865));
    local_80 = uVar14 ^ 0x7dd1876841f5;
    uStack_7a = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),uVar14)) >> 0x30) ^ 0xaaec;
    local_78 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar30)) ^ 0x96607e3d;
    __n = strlen((char *)&local_80);
    bVar4 = *(byte *)(param_2 + 0x168);
    sVar16 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar16 = *(size_t *)(param_2 + 0x170);
    }
    uVar2 = sVar16 + __n;
    if (uVar2 < 0xfffffffffffffff8) {
      if (uVar2 < 0x17) {
        local_120 = 0;
        local_118 = (void *)0x0;
        local_128 = (ulong)(byte)((int)uVar2 << 1);
        pvVar43 = (void *)((long)&local_128 + 1);
      }
      else {
        uVar3 = 0x19;
        if ((uVar2 | 7) != 0x17) {
          uVar3 = (uVar2 | 7) + 1;
        }
                    /* try { // try from 007d4fb0 to 007d4fb7 has its CatchHandler @ 007d5124 */
        pvVar43 = (void *)FUN_00860984(uVar3);
        local_128 = uVar3 | 1;
        local_120 = uVar2;
        local_118 = pvVar43;
      }
      if (__n != 0) {
        memcpy(pvVar43,&local_80,__n);
      }
      if (sVar16 != 0) {
        __src = (void *)(param_2 + 0x169);
        if ((bVar4 & 1) != 0) {
          __src = *(void **)(param_2 + 0x178);
        }
        memmove((void *)((long)pvVar43 + __n),__src,sVar16);
      }
      local_8c = 0x77;
      uVar22 = 0;
      *(undefined1 *)((long)((long)pvVar43 + __n) + sVar16) = 0;
      uVar36 = 0x37;
      uVar25 = 0xa3c58fe4;
      uVar37 = 0xf7f62e29;
      iVar30 = 10;
      uVar20 = 0x61707865;
      do {
        uVar22 = uVar22 ^ uVar20 + uVar46;
        uVar37 = uVar37 ^ uVar45 + uVar40;
        uVar25 = uVar25 ^ uVar47 + uVar24;
        uVar33 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar36 = uVar36 ^ uVar44 + uVar28;
        uVar38 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar31 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar48 = uVar33 + uVar48;
        iVar30 = iVar30 + -1;
        uVar41 = uVar38 + uVar41;
        uVar39 = uVar31 + uVar39;
        uVar22 = uVar48 ^ uVar46;
        uVar42 = uVar36 + uVar42;
        uVar37 = uVar41 ^ uVar40;
        uVar25 = uVar39 ^ uVar24;
        uVar27 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar22 = uVar42 ^ uVar28;
        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar20 = uVar27 + uVar20 + uVar46;
        uVar45 = uVar37 + uVar45 + uVar40;
        uVar47 = uVar25 + uVar47 + uVar24;
        uVar44 = uVar22 + uVar44 + uVar28;
        uVar33 = uVar20 ^ uVar33;
        uVar38 = uVar45 ^ uVar38;
        uVar31 = uVar47 ^ uVar31;
        uVar33 = uVar33 >> 0x18 | uVar33 << 8;
        uVar36 = uVar44 ^ uVar36;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar31 = uVar31 >> 0x18 | uVar31 << 8;
        uVar36 = uVar36 >> 0x18 | uVar36 << 8;
        uVar48 = uVar33 + uVar48;
        uVar41 = uVar38 + uVar41;
        uVar39 = uVar31 + uVar39;
        uVar27 = uVar48 ^ uVar27;
        uVar42 = uVar36 + uVar42;
        uVar37 = uVar41 ^ uVar37;
        uVar25 = uVar39 ^ uVar25;
        uVar22 = uVar42 ^ uVar22;
        uVar37 = uVar37 >> 0x19 | uVar37 << 7;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar20 = uVar37 + uVar20;
        uVar45 = uVar25 + uVar45;
        uVar47 = uVar22 + uVar47;
        uVar44 = uVar44 + uVar27;
        uVar36 = uVar36 ^ uVar20;
        uVar33 = uVar45 ^ uVar33;
        uVar38 = uVar47 ^ uVar38;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar31 = uVar44 ^ uVar31;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar39 = uVar36 + uVar39;
        uVar42 = uVar33 + uVar42;
        uVar48 = uVar38 + uVar48;
        uVar37 = uVar39 ^ uVar37;
        uVar25 = uVar42 ^ uVar25;
        uVar22 = uVar48 ^ uVar22;
        uVar41 = uVar31 + uVar41;
        uVar35 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar27 = uVar41 ^ uVar27;
        uVar34 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar32 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar20 = uVar35 + uVar20;
        uVar45 = uVar34 + uVar45;
        uVar47 = uVar32 + uVar47;
        uVar44 = uVar27 + uVar44;
        uVar36 = uVar20 ^ uVar36;
        uVar33 = uVar45 ^ uVar33;
        uVar38 = uVar47 ^ uVar38;
        uVar36 = uVar36 >> 0x18 | uVar36 << 8;
        uVar31 = uVar44 ^ uVar31;
        uVar22 = uVar33 >> 0x18 | uVar33 << 8;
        uVar37 = uVar38 >> 0x18 | uVar38 << 8;
        uVar25 = uVar31 >> 0x18 | uVar31 << 8;
        uVar39 = uVar36 + uVar39;
        uVar42 = uVar22 + uVar42;
        uVar48 = uVar37 + uVar48;
        uVar35 = uVar39 ^ uVar35;
        uVar41 = uVar25 + uVar41;
        uVar34 = uVar42 ^ uVar34;
        uVar32 = uVar48 ^ uVar32;
        uVar40 = uVar35 >> 0x19 | uVar35 << 7;
        uVar27 = uVar41 ^ uVar27;
        uVar24 = uVar34 >> 0x19 | uVar34 << 7;
        uVar28 = uVar32 >> 0x19 | uVar32 << 7;
        uVar46 = uVar27 >> 0x19 | uVar27 << 7;
      } while (iVar30 != 0);
      iVar30 = uVar20 + 0x61707865;
      auVar10[4] = (char)iVar30;
      auVar10._0_4_ = iVar30;
      auVar10[5] = (char)((uint)iVar30 >> 8);
      auVar10[6] = (char)((uint)iVar30 >> 0x10);
      auVar10[7] = (char)((uint)iVar30 >> 0x18);
      auVar10._8_4_ = iVar30;
      auVar10._12_4_ = iVar30;
      auVar49 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
      local_8c = CONCAT11(local_8c._1_1_,(byte)local_8c ^ (char)uVar45 + 0x6eU);
      local_90 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar30)) ^ 0x88589c7c;
      sVar16 = strlen((char *)&local_90);
                    /* try { // try from 007d4d18 to 007d4d23 has its CatchHandler @ 007d510c */
      puVar17 = (ulong *)FUN_0081c200(&local_128,&local_90,sVar16);
      local_100 = (void *)puVar17[2];
      uStack_108 = puVar17[1];
      local_110 = *puVar17;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
      uVar2 = (ulong)(*(byte *)(param_2 + 0x168) >> 1);
      lVar12 = param_2 + 0x169;
      if ((*(byte *)(param_2 + 0x168) & 1) != 0) {
        uVar2 = *(ulong *)(param_2 + 0x170);
        lVar12 = *(long *)(param_2 + 0x178);
      }
                    /* try { // try from 007d4d5c to 007d4d63 has its CatchHandler @ 007d50e4 */
      puVar17 = (ulong *)FUN_0081c200(&local_110,lVar12,uVar2);
      local_e0 = (void *)puVar17[2];
      uStack_e8 = puVar17[1];
      local_f0 = *puVar17;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
                    /* try { // try from 007d4d7c to 007d4d8f has its CatchHandler @ 007d50bc */
      puVar17 = (ulong *)FUN_0081c200(&local_f0,&DAT_0014ac44,3);
      local_c0 = (void *)puVar17[2];
      uStack_c8 = puVar17[1];
      local_d0 = *puVar17;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
      if ((local_d0 & 1) == 0) {
        uVar2 = local_d0 >> 1 & 0x7f;
        pvVar43 = (void *)((long)&local_d0 + 1);
      }
      else {
        uVar2 = uStack_c8;
        pvVar43 = local_c0;
      }
                    /* try { // try from 007d4dc4 to 007d4dcb has its CatchHandler @ 007d5078 */
      FUN_0081c200(&local_b0,pvVar43,uVar2);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if ((local_128 & 1) != 0) {
        free(local_118);
      }
      goto LAB_007d4dfc;
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_70) {
                    /* try { // try from 007d506c to 007d5073 has its CatchHandler @ 007d5124 */
    uVar19 = FUN_001f3b50(&local_128);
                    /* catch() { ... } // from try @ 007d3dd0 with catch @ 007d5074 */
                    /* catch() { ... } // from try @ 007d4e58 with catch @ 007d5168
                       catch() { ... } // from try @ 007d5050 with catch @ 007d5168 */
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if (*(long *)(lVar9 + 0x28) == local_70) {
      FUN_0085cbfc(uVar19);
    }
  }
LAB_007d51a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

