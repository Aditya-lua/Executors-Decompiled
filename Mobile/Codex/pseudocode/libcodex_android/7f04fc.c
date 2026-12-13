// function: FUN_007f04fc
// address: 0x7f04fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f04fc(ulong *param_1,undefined1 param_2 [16])

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong *__s;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  double dVar13;
  undefined1 auVar14 [16];
  uint uVar15;
  size_t __n;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  ulong extraout_x8;
  ulong uVar25;
  ulong extraout_x9;
  ulong uVar26;
  ulong extraout_x10;
  ulong uVar27;
  ulong extraout_x15;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  void *pvVar33;
  undefined *puVar34;
  long *plVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  undefined1 *puVar39;
  uint uVar40;
  undefined ***pppuVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  ulong *puVar45;
  uint uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [12];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [8];
  undefined **local_1f8;
  undefined **local_1f0;
  void *apvStack_1e8 [3];
  long local_1d0;
  void *local_1c8;
  ulong local_1c0;
  ulong local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  ulong local_198;
  uint local_190;
  undefined **local_188 [6];
  undefined8 local_158;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong local_b0 [2];
  ulong local_a0;
  undefined1 local_98;
  ulong local_90 [2];
  long local_80;
  
  lVar12 = tpidr_el0;
  local_80 = *(long *)(lVar12 + 0x28);
  uVar25 = 0xbbe22926;
  dVar13 = param_2._0_8_;
  uVar31 = 0x4bee3988;
  uVar24 = 0x4bee3988;
  uVar32 = 0x1238e50e;
  uVar29 = 0x1238e50e;
  uVar36 = 0x93ad20e9;
  puVar45 = (ulong *)0x93ad20e9;
  uVar30 = 0xc25665ba;
  uVar26 = 0xc25665ba;
  uVar42 = 0x754a8186;
  uVar27 = 0x7b03ee4a;
  pvVar33 = (void *)0x754a8186;
  uVar40 = 0xf4dac623;
  pppuVar41 = (undefined ***)0xf4dac623;
  if (!NAN(dVar13)) {
    if ((long)dVar13 * -2 != 0x20000000000000) {
      if ((dVar13 == 0.0) && (param_2[7] < '\0')) {
        *(undefined1 *)((long)param_1 + 3) = 0;
        *(undefined1 *)param_1 = 4;
        *(undefined2 *)((long)param_1 + 1) = 0x302d;
        if (*(long *)(lVar12 + 0x28) == local_80) {
          return;
        }
        goto LAB_007f1a2c;
      }
      uStack_e8 = 0;
      local_f0 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      auVar48 = FUN_00817e44(&local_f0,local_b0);
      if (auVar48._8_4_ != 0) {
        pppuVar41 = &local_1f8;
        uVar29 = 0x871430;
        local_158 = 0;
        local_1f8 = &PTR_FUN_00871468;
        local_188[0] = &PTR_FUN_00871490;
                    /* try { // try from 007f137c to 007f1387 has its CatchHandler @ 007f19dc */
        FUN_0081e7b0(local_188,&local_1f0);
        local_100 = 0;
        local_f8 = 0xffffffff;
        local_1f8 = &PTR_FUN_008713f8;
        local_188[0] = &PTR_LAB_00871420;
                    /* try { // try from 007f13a0 to 007f13a7 has its CatchHandler @ 007f19c4 */
        FUN_0081e8cc(&local_1f0);
        local_1f0 = &PTR_LAB_008710b0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        local_198 = 0;
        local_1a0 = (void *)0x0;
        local_190 = 0x10;
        puVar34 = local_1f8[-3];
                    /* try { // try from 007f13d0 to 007f13eb has its CatchHandler @ 007f1a04 */
        uVar16 = FUN_008372e0();
        FUN_0081e5e0(auStack_218,auStack_200 + (long)(puVar34 + 8));
                    /* try { // try from 007f13ec to 007f141f has its CatchHandler @ 007f19f0 */
        FUN_0081e550(auStack_200,auStack_200 + (long)(puVar34 + 8),uVar16);
        FUN_00837554(auStack_200);
        plVar35 = *(long **)((long)apvStack_1e8 + (long)(puVar34 + 0x18));
        if (plVar35 != (long *)0x0) {
          (**(code **)(*plVar35 + 0x10))(plVar35,uVar16);
          FUN_00837514(auStack_208,plVar35 + 1);
          FUN_008375b4(plVar35 + 1,uVar16);
          FUN_00837554(auStack_208);
        }
        FUN_00837554(auStack_218);
        *(undefined8 *)((long)apvStack_1e8 + (long)local_1f8[-3]) = 0x11;
                    /* try { // try from 007f1460 to 007f146b has its CatchHandler @ 007f19c0 */
        FUN_0081f4e8(param_2[0],&local_1f8);
        if ((local_190 >> 4 & 1) == 0) {
          if ((local_190 >> 3 & 1) != 0) {
            uVar24 = local_1d0 - (long)apvStack_1e8[1];
            pvVar33 = apvStack_1e8[1];
            if (uVar24 < 0xfffffffffffffff8) goto LAB_007f1520;
LAB_007f1680:
            if (*(long *)(lVar12 + 0x28) != local_80) goto LAB_007f1a2c;
                    /* try { // try from 007f1690 to 007f1697 has its CatchHandler @ 007f1a04 */
            FUN_001f3b50(param_1);
            uVar24 = extraout_x8;
            uVar25 = extraout_x9;
            uVar26 = extraout_x10;
            uVar27 = extraout_x15;
            goto LAB_007f1698;
          }
          uVar24 = 0;
          puVar39 = (undefined1 *)((long)param_1 + 1);
          *(undefined1 *)param_1 = 0;
        }
        else {
          if (local_198 < local_1c0) {
            local_198 = local_1c0;
          }
          uVar24 = local_198 - (long)local_1c8;
          pvVar33 = local_1c8;
          if (0xfffffffffffffff7 < uVar24) goto LAB_007f1680;
LAB_007f1520:
          if (uVar24 < 0x17) {
            puVar39 = (undefined1 *)((long)param_1 + 1);
            *(char *)param_1 = (char)((int)uVar24 << 1);
            if (uVar24 == 0) goto LAB_007f1570;
          }
          else {
            uVar25 = 0x19;
            if ((uVar24 | 7) != 0x17) {
              uVar25 = (uVar24 | 7) + 1;
            }
                    /* try { // try from 007f1548 to 007f154f has its CatchHandler @ 007f1a04 */
            puVar39 = (undefined1 *)FUN_00860984(uVar25);
            param_1[1] = uVar24;
            param_1[2] = (ulong)puVar39;
            *param_1 = uVar25 | 1;
          }
          memmove(puVar39,pvVar33,uVar24);
        }
LAB_007f1570:
        local_1f8 = &PTR_FUN_008713f8;
        puVar39[uVar24] = 0;
        local_188[0] = &PTR_LAB_00871420;
        local_1f0 = &PTR_LAB_008710b0;
        if ((local_1b0 & 1) != 0) {
          free(local_1a0);
        }
        FUN_0081e888(&local_1f0);
        FUN_0081f1b8(&local_1f8,&PTR_PTR_00871438);
        thunk_FUN_0081e5f0(local_188);
        if (*(long *)(lVar12 + 0x28) == local_80) {
          return;
        }
        goto LAB_007f1a2c;
      }
      uVar24 = (long)auVar48._0_8_ - (long)&local_f0;
      if (uVar24 < 0xfffffffffffffff8) {
        if (uVar24 < 0x17) {
          puVar39 = (undefined1 *)((long)param_1 + 1);
          *(char *)param_1 = (char)((int)uVar24 << 1);
        }
        else {
          uVar25 = 0x19;
          if ((uVar24 | 7) != 0x17) {
            uVar25 = (uVar24 | 7) + 1;
          }
          puVar39 = (undefined1 *)FUN_00860984(uVar25);
          param_1[1] = uVar24;
          param_1[2] = (ulong)puVar39;
          *param_1 = uVar25 | 1;
        }
        if (&local_f0 != auVar48._0_8_) {
          memcpy(puVar39,&local_f0,uVar24);
          puVar39 = puVar39 + uVar24;
        }
        *puVar39 = 0;
        if (*(long *)(lVar12 + 0x28) == local_80) {
          return;
        }
        goto LAB_007f1a2c;
      }
      if (*(long *)(lVar12 + 0x28) != local_80) goto LAB_007f1a2c;
      FUN_001f3b50(param_1);
      goto LAB_007f19a8;
    }
    uVar20 = 0;
    uVar15 = 0x79622d32;
    uVar17 = 0x6b206574;
    uVar21 = 0x2d;
    uVar22 = 0x259c13fd;
    uVar23 = 0x65254cbe;
    iVar18 = 10;
    uVar38 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar43 = 0x6b206574;
    local_98 = 0;
    uVar44 = uVar27;
    do {
      uVar38 = uVar38 + (uint)uVar25;
      uVar28 = uVar28 + (uint)uVar24;
      uVar43 = uVar43 + (uint)puVar45;
      uVar20 = uVar20 ^ uVar38;
      uVar23 = uVar23 ^ uVar28;
      uVar22 = uVar22 ^ uVar46 + uVar29;
      uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar21 = uVar21 ^ uVar43;
      uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar1 = uVar5 + (int)uVar26;
      iVar18 = iVar18 + -1;
      uVar2 = uVar6 + (int)uVar44;
      uVar3 = uVar7 + (int)pvVar33;
      uVar20 = uVar1 ^ (uint)uVar25;
      uVar23 = uVar2 ^ (uint)uVar24;
      uVar4 = uVar21 + (int)pppuVar41;
      uVar22 = uVar3 ^ uVar29;
      uVar8 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar20 = uVar4 ^ (uint)puVar45;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar38 = uVar8 + uVar38;
      uVar28 = uVar23 + uVar28;
      uVar46 = uVar22 + uVar46 + uVar29;
      uVar43 = uVar20 + uVar43;
      uVar5 = uVar38 ^ uVar5;
      uVar6 = uVar28 ^ uVar6;
      uVar7 = uVar46 ^ uVar7;
      uVar5 = uVar5 >> 0x18 | uVar5 << 8;
      uVar21 = uVar43 ^ uVar21;
      uVar6 = uVar6 >> 0x18 | uVar6 << 8;
      uVar7 = uVar7 >> 0x18 | uVar7 << 8;
      uVar29 = uVar21 >> 0x18 | uVar21 << 8;
      uVar1 = uVar5 + uVar1;
      uVar2 = uVar6 + uVar2;
      uVar3 = uVar7 + uVar3;
      uVar8 = uVar1 ^ uVar8;
      uVar23 = uVar2 ^ uVar23;
      uVar4 = uVar29 + uVar4;
      uVar22 = uVar3 ^ uVar22;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar20 = uVar4 ^ uVar20;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar21 = uVar8 >> 0x19 | uVar8 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar38 = uVar23 + uVar38;
      uVar28 = uVar22 + uVar28;
      uVar46 = uVar20 + uVar46;
      uVar43 = uVar43 + uVar21;
      uVar29 = uVar29 ^ uVar38;
      uVar5 = uVar28 ^ uVar5;
      uVar6 = uVar46 ^ uVar6;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar7 = uVar43 ^ uVar7;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar3 = uVar29 + uVar3;
      uVar4 = uVar5 + uVar4;
      uVar1 = uVar6 + uVar1;
      uVar23 = uVar3 ^ uVar23;
      uVar2 = uVar7 + uVar2;
      uVar22 = uVar4 ^ uVar22;
      uVar20 = uVar1 ^ uVar20;
      uVar8 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar21 = uVar2 ^ uVar21;
      uVar9 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar10 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar11 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar38 = uVar8 + uVar38;
      uVar28 = uVar9 + uVar28;
      uVar46 = uVar10 + uVar46;
      uVar43 = uVar11 + uVar43;
      uVar29 = uVar38 ^ uVar29;
      uVar5 = uVar28 ^ uVar5;
      uVar6 = uVar46 ^ uVar6;
      uVar21 = uVar29 >> 0x18 | uVar29 << 8;
      uVar7 = uVar43 ^ uVar7;
      uVar20 = uVar5 >> 0x18 | uVar5 << 8;
      uVar23 = uVar6 >> 0x18 | uVar6 << 8;
      uVar22 = uVar7 >> 0x18 | uVar7 << 8;
      uVar3 = uVar21 + uVar3;
      pvVar33 = (void *)(ulong)uVar3;
      uVar4 = uVar20 + uVar4;
      pppuVar41 = (undefined ***)(ulong)uVar4;
      uVar1 = uVar23 + uVar1;
      uVar26 = (ulong)uVar1;
      uVar3 = uVar3 ^ uVar8;
      uVar2 = uVar22 + uVar2;
      uVar44 = (ulong)uVar2;
      uVar4 = uVar4 ^ uVar9;
      uVar1 = uVar1 ^ uVar10;
      uVar24 = (ulong)(uVar3 >> 0x19 | uVar3 << 7);
      uVar2 = uVar2 ^ uVar11;
      uVar29 = uVar4 >> 0x19 | uVar4 << 7;
      puVar45 = (ulong *)(ulong)(uVar1 >> 0x19 | uVar1 << 7);
      uVar25 = (ulong)(uVar2 >> 0x19 | uVar2 << 7);
    } while (iVar18 != 0);
    iVar18 = uVar28 + 0x3320646e;
    uVar24 = 0xbbe22926;
    uVar43 = 0;
    uVar23 = 0x2e;
    uVar20 = 0xb4398c60;
    uVar46 = 0x777dcadc;
    iVar19 = 10;
    uVar28 = 0x3320646e;
    local_a0 = CONCAT17((char)((uint)iVar18 >> 0x18),
                        CONCAT16((char)((uint)iVar18 >> 0x10),
                                 CONCAT15((char)((uint)iVar18 >> 8),
                                          CONCAT14((char)iVar18,uVar38 + 0x61707865)))) ^
               0x86778a1ef749df1d;
    uVar29 = 0x61707865;
    do {
      uVar29 = uVar29 + (uint)uVar24;
      uVar43 = uVar43 ^ uVar29;
      uVar46 = uVar46 ^ uVar28 + uVar31;
      uVar20 = uVar20 ^ uVar15 + uVar32;
      uVar22 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar23 = uVar23 ^ uVar17 + uVar36;
      uVar21 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar30 = uVar22 + uVar30;
      iVar19 = iVar19 + -1;
      uVar38 = uVar21 + (int)uVar27;
      uVar42 = uVar3 + uVar42;
      uVar43 = uVar30 ^ (uint)uVar24;
      uVar46 = uVar38 ^ uVar31;
      uVar20 = uVar42 ^ uVar32;
      uVar40 = uVar23 + uVar40;
      uVar4 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar43 = uVar40 ^ uVar36;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar29 = uVar4 + uVar29;
      uVar28 = uVar46 + uVar28 + uVar31;
      uVar15 = uVar20 + uVar15 + uVar32;
      uVar17 = uVar43 + uVar17 + uVar36;
      uVar22 = uVar29 ^ uVar22;
      uVar21 = uVar28 ^ uVar21;
      uVar3 = uVar15 ^ uVar3;
      uVar31 = uVar22 >> 0x18 | uVar22 << 8;
      uVar23 = uVar17 ^ uVar23;
      uVar36 = uVar21 >> 0x18 | uVar21 << 8;
      uVar22 = uVar3 >> 0x18 | uVar3 << 8;
      uVar32 = uVar23 >> 0x18 | uVar23 << 8;
      uVar30 = uVar31 + uVar30;
      uVar38 = uVar36 + uVar38;
      uVar42 = uVar22 + uVar42;
      uVar4 = uVar30 ^ uVar4;
      uVar46 = uVar38 ^ uVar46;
      uVar20 = uVar42 ^ uVar20;
      uVar40 = uVar32 + uVar40;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar43 = uVar40 ^ uVar43;
      uVar23 = uVar4 >> 0x19 | uVar4 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar29 = uVar46 + uVar29;
      uVar28 = uVar20 + uVar28;
      uVar15 = uVar43 + uVar15;
      uVar17 = uVar17 + uVar23;
      uVar32 = uVar32 ^ uVar29;
      uVar31 = uVar28 ^ uVar31;
      uVar36 = uVar15 ^ uVar36;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar22 = uVar17 ^ uVar22;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar42 = uVar32 + uVar42;
      uVar40 = uVar31 + uVar40;
      uVar30 = uVar36 + uVar30;
      uVar46 = uVar42 ^ uVar46;
      uVar38 = uVar22 + uVar38;
      uVar20 = uVar40 ^ uVar20;
      uVar43 = uVar30 ^ uVar43;
      uVar21 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar23 = uVar38 ^ uVar23;
      uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar4 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar1 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar29 = uVar21 + uVar29;
      uVar28 = uVar3 + uVar28;
      uVar15 = uVar4 + uVar15;
      uVar17 = uVar1 + uVar17;
      uVar32 = uVar29 ^ uVar32;
      uVar31 = uVar28 ^ uVar31;
      uVar36 = uVar15 ^ uVar36;
      uVar23 = uVar32 >> 0x18 | uVar32 << 8;
      uVar22 = uVar17 ^ uVar22;
      uVar43 = uVar31 >> 0x18 | uVar31 << 8;
      uVar46 = uVar36 >> 0x18 | uVar36 << 8;
      uVar20 = uVar22 >> 0x18 | uVar22 << 8;
      uVar42 = uVar23 + uVar42;
      uVar40 = uVar43 + uVar40;
      uVar30 = uVar46 + uVar30;
      uVar21 = uVar42 ^ uVar21;
      uVar38 = uVar20 + uVar38;
      uVar27 = (ulong)uVar38;
      uVar3 = uVar40 ^ uVar3;
      uVar4 = uVar30 ^ uVar4;
      uVar38 = uVar38 ^ uVar1;
      uVar31 = uVar21 >> 0x19 | uVar21 << 7;
      uVar32 = uVar3 >> 0x19 | uVar3 << 7;
      uVar36 = uVar4 >> 0x19 | uVar4 << 7;
      uVar24 = (ulong)(uVar38 >> 0x19 | uVar38 << 7);
    } while (iVar19 != 0);
    iVar18 = uVar29 + 0x61707865;
    auVar47._4_4_ = iVar18;
    auVar47._0_4_ = iVar18;
    auVar47._8_4_ = iVar18;
    auVar47._12_4_ = iVar18;
    auVar47 = NEON_ushl(auVar47,ZEXT816(0xffffffe8fffffff0),4);
    __s = &local_a0;
    if (0.0 <= dVar13) {
      __s = local_b0;
    }
    local_b0[0] = (ulong)(CONCAT34((int3)uVar28 + 0x20646e,
                                   CONCAT13(auVar47[4],CONCAT12(auVar47[0],(short)iVar18))) ^
                         0x7800000000) ^ 0x13ce004e17d311;
    __n = strlen((char *)__s);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(lVar12 + 0x28) != local_80) goto LAB_007f1a2c;
      FUN_001f3b50(param_1);
      param_1 = puVar45;
      goto LAB_007f1940;
    }
    if (__n < 0x17) {
      puVar39 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
      if (__n != 0) goto LAB_007f14ac;
    }
    else {
      uVar24 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar24 = (__n | 7) + 1;
      }
      puVar39 = (undefined1 *)FUN_00860984(uVar24);
      param_1[1] = __n;
      param_1[2] = (ulong)puVar39;
      *param_1 = uVar24 | 1;
LAB_007f14ac:
      memcpy(puVar39,__s,__n);
    }
    puVar39[__n] = 0;
    if (*(long *)(lVar12 + 0x28) == local_80) {
      return;
    }
    goto LAB_007f1a2c;
  }
LAB_007f1698:
  uVar37 = (ulong)pvVar33 & 0xffffffff;
  uVar44 = (ulong)pppuVar41 & 0xffffffff;
  uVar26 = uVar26 & 0xffffffff;
  uVar31 = 0;
  uVar30 = 0x79622d32;
  uVar40 = 0x6b206574;
  uVar28 = 0x2c;
  uVar38 = 0x926bb3ea;
  uVar36 = 0xd77070df;
  iVar18 = 10;
  uVar32 = 0x61707865;
  uVar42 = 0x3320646e;
  do {
    uVar32 = uVar32 + (uint)uVar25;
    uVar42 = uVar42 + (uint)uVar24;
    uVar40 = uVar40 + (uint)puVar45;
    uVar31 = uVar31 ^ uVar32;
    uVar36 = uVar36 ^ uVar42;
    uVar38 = uVar38 ^ uVar30 + uVar29;
    uVar20 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar28 = uVar28 ^ uVar40;
    uVar23 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar22 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar15 = uVar20 + (int)uVar26;
    iVar18 = iVar18 + -1;
    uVar17 = uVar23 + (int)uVar27;
    uVar43 = uVar22 + (int)uVar37;
    uVar31 = uVar15 ^ (uint)uVar25;
    uVar36 = uVar17 ^ (uint)uVar24;
    uVar46 = uVar28 + (int)uVar44;
    uVar38 = uVar43 ^ uVar29;
    uVar21 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar31 = uVar46 ^ (uint)puVar45;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar32 = uVar21 + uVar32;
    uVar42 = uVar36 + uVar42;
    uVar30 = uVar38 + uVar30 + uVar29;
    uVar40 = uVar31 + uVar40;
    uVar20 = uVar32 ^ uVar20;
    uVar23 = uVar42 ^ uVar23;
    uVar22 = uVar30 ^ uVar22;
    uVar20 = uVar20 >> 0x18 | uVar20 << 8;
    uVar28 = uVar40 ^ uVar28;
    uVar23 = uVar23 >> 0x18 | uVar23 << 8;
    uVar22 = uVar22 >> 0x18 | uVar22 << 8;
    uVar29 = uVar28 >> 0x18 | uVar28 << 8;
    uVar15 = uVar20 + uVar15;
    uVar17 = uVar23 + uVar17;
    uVar43 = uVar22 + uVar43;
    uVar21 = uVar15 ^ uVar21;
    uVar36 = uVar17 ^ uVar36;
    uVar46 = uVar29 + uVar46;
    uVar38 = uVar43 ^ uVar38;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar31 = uVar46 ^ uVar31;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar28 = uVar21 >> 0x19 | uVar21 << 7;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar32 = uVar36 + uVar32;
    uVar42 = uVar38 + uVar42;
    uVar30 = uVar31 + uVar30;
    uVar40 = uVar40 + uVar28;
    uVar29 = uVar29 ^ uVar32;
    uVar20 = uVar42 ^ uVar20;
    uVar23 = uVar30 ^ uVar23;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar22 = uVar40 ^ uVar22;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar43 = uVar29 + uVar43;
    uVar46 = uVar20 + uVar46;
    uVar15 = uVar23 + uVar15;
    uVar36 = uVar43 ^ uVar36;
    uVar17 = uVar22 + uVar17;
    uVar38 = uVar46 ^ uVar38;
    uVar31 = uVar15 ^ uVar31;
    uVar21 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar28 = uVar17 ^ uVar28;
    uVar4 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar3 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar1 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar32 = uVar21 + uVar32;
    uVar42 = uVar4 + uVar42;
    uVar30 = uVar3 + uVar30;
    uVar40 = uVar1 + uVar40;
    uVar29 = uVar32 ^ uVar29;
    uVar20 = uVar42 ^ uVar20;
    uVar23 = uVar30 ^ uVar23;
    uVar28 = uVar29 >> 0x18 | uVar29 << 8;
    uVar22 = uVar40 ^ uVar22;
    uVar31 = uVar20 >> 0x18 | uVar20 << 8;
    uVar36 = uVar23 >> 0x18 | uVar23 << 8;
    uVar38 = uVar22 >> 0x18 | uVar22 << 8;
    uVar43 = uVar28 + uVar43;
    uVar46 = uVar31 + uVar46;
    uVar15 = uVar36 + uVar15;
    uVar21 = uVar43 ^ uVar21;
    uVar17 = uVar38 + uVar17;
    uVar27 = (ulong)uVar17;
    uVar44 = (ulong)uVar46;
    uVar46 = uVar46 ^ uVar4;
    uVar3 = uVar15 ^ uVar3;
    uVar24 = (ulong)(uVar21 >> 0x19 | uVar21 << 7);
    uVar17 = uVar17 ^ uVar1;
    uVar29 = uVar46 >> 0x19 | uVar46 << 7;
    puVar45 = (ulong *)(ulong)(uVar3 >> 0x19 | uVar3 << 7);
    uVar25 = (ulong)(uVar17 >> 0x19 | uVar17 << 7);
    uVar37 = (ulong)uVar43;
    uVar26 = (ulong)uVar15;
  } while (iVar18 != 0);
  iVar18 = uVar32 + 0x61707865;
  auVar14[4] = (char)iVar18;
  auVar14._0_4_ = iVar18;
  auVar14[5] = (char)((uint)iVar18 >> 8);
  auVar14[6] = (char)((uint)iVar18 >> 0x10);
  auVar14[7] = (char)((uint)iVar18 >> 0x18);
  auVar14._8_4_ = iVar18;
  auVar14._12_4_ = iVar18;
  auVar47 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
  local_90[0] = (ulong)(CONCAT34((int3)uVar42 + 0x20646e,
                                 CONCAT13(auVar47[4],CONCAT12(auVar47[0],(short)iVar18))) ^
                       0x200000000) ^ 0xfe0500364c25e2;
  uVar24 = strlen((char *)local_90);
  puVar45 = param_1;
  if (0xfffffffffffffff7 < uVar24) {
LAB_007f19a8:
    if (*(long *)(lVar12 + 0x28) == local_80) {
      uVar16 = FUN_001f3b50(puVar45);
                    /* catch() { ... } // from try @ 007f1460 with catch @ 007f19c0 */
                    /* catch() { ... } // from try @ 007f13d0 with catch @ 007f1a04
                       catch() { ... } // from try @ 007f1548 with catch @ 007f1a04
                       catch() { ... } // from try @ 007f1690 with catch @ 007f1a04 */
      FUN_007f1a30(&local_1f8);
      if (*(long *)(lVar12 + 0x28) == local_80) {
        FUN_0085cbfc(uVar16);
      }
    }
    goto LAB_007f1a2c;
  }
  if (uVar24 < 0x17) {
    puVar39 = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar24 << 1);
    if (uVar24 != 0) goto LAB_007f1968;
  }
  else {
LAB_007f1940:
    uVar25 = 0x19;
    if ((uVar24 | 7) != 0x17) {
      uVar25 = (uVar24 | 7) + 1;
    }
    puVar39 = (undefined1 *)FUN_00860984(uVar25);
    param_1[1] = uVar24;
    param_1[2] = (ulong)puVar39;
    *param_1 = uVar25 | 1;
LAB_007f1968:
    memcpy(puVar39,local_90,uVar24);
  }
  puVar39[uVar24] = 0;
  if (*(long *)(lVar12 + 0x28) == local_80) {
    return;
  }
LAB_007f1a2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

