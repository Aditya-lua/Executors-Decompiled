// function: FUN_0060aa2c
// address: 0x60aa2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0060aa2c(ulong *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ushort uVar14;
  uint uVar15;
  long lVar16;
  size_t sVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 uVar27;
  int iVar28;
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
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *__dest;
  undefined1 *__dest_00;
  uint uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 auVar49 [16];
  long local_108;
  ulong local_e8;
  size_t local_e0;
  void *local_d8;
  long local_d0 [2];
  undefined8 local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ushort uStack_88;
  uint6 uStack_86;
  ushort uStack_80;
  uint6 uStack_7e;
  byte local_78;
  undefined1 uStack_77;
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  uVar43 = 0xbbe22926;
  uVar42 = 0x4bee3988;
  uVar44 = 0x1238e50e;
  uVar26 = 0x93ad20e9;
  uVar20 = 0xc25665ba;
  uVar41 = 0x7b03ee4a;
  uVar38 = 0xf4dac623;
  puVar8 = (undefined8 *)*param_2;
  local_d0[0] = param_2[1];
  uVar37 = 0x754a8186;
  lVar16 = FUN_00656e7c(puVar8 + 0xa6,local_d0);
  if (lVar16 != 0) {
    FUN_00656f84(puVar8 + 0xa6,lVar16);
  }
  uVar39 = 0x79622d32;
  uVar40 = 0x6b206574;
  if ((*(byte *)((long)puVar8 + 0x559) & 1) == 0) {
    uVar27 = *puVar8;
    uVar30 = 0;
    uVar18 = 0xe1;
    uVar29 = 0xa0d4627b;
    iVar28 = 10;
    uVar25 = 0x61707865;
    uVar24 = 0x3320646e;
    uVar34 = 0xde367d2f;
    uVar23 = 0x79622d32;
    uVar32 = 0x6b206574;
    uStack_77 = 0;
    uVar31 = uVar26;
    uVar22 = uVar43;
    uVar36 = uVar20;
    uVar21 = uVar42;
    uVar15 = uVar41;
    uVar19 = uVar44;
    uVar35 = uVar37;
    uVar33 = uVar38;
    do {
      uVar30 = uVar30 ^ uVar25 + uVar22;
      uVar34 = uVar34 ^ uVar24 + uVar21;
      uVar29 = uVar29 ^ uVar23 + uVar19;
      uVar9 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar18 = uVar18 ^ uVar32 + uVar31;
      uVar10 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar11 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar36 = uVar9 + uVar36;
      iVar28 = iVar28 + -1;
      uVar15 = uVar10 + uVar15;
      uVar35 = uVar11 + uVar35;
      uVar30 = uVar36 ^ uVar22;
      uVar34 = uVar15 ^ uVar21;
      uVar33 = uVar18 + uVar33;
      uVar29 = uVar35 ^ uVar19;
      uVar12 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar30 = uVar33 ^ uVar31;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar25 = uVar12 + uVar25 + uVar22;
      uVar24 = uVar34 + uVar24 + uVar21;
      uVar23 = uVar29 + uVar23 + uVar19;
      uVar32 = uVar30 + uVar32 + uVar31;
      uVar9 = uVar25 ^ uVar9;
      uVar10 = uVar24 ^ uVar10;
      uVar11 = uVar23 ^ uVar11;
      uVar21 = uVar9 >> 0x18 | uVar9 << 8;
      uVar18 = uVar32 ^ uVar18;
      uVar19 = uVar10 >> 0x18 | uVar10 << 8;
      uVar31 = uVar11 >> 0x18 | uVar11 << 8;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar36 = uVar21 + uVar36;
      uVar15 = uVar19 + uVar15;
      uVar35 = uVar31 + uVar35;
      uVar12 = uVar36 ^ uVar12;
      uVar34 = uVar15 ^ uVar34;
      uVar33 = uVar18 + uVar33;
      uVar29 = uVar35 ^ uVar29;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar30 = uVar33 ^ uVar30;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar22 = uVar12 >> 0x19 | uVar12 << 7;
      uVar25 = uVar34 + uVar25;
      uVar24 = uVar29 + uVar24;
      uVar23 = uVar30 + uVar23;
      uVar32 = uVar32 + uVar22;
      uVar18 = uVar18 ^ uVar25;
      uVar21 = uVar24 ^ uVar21;
      uVar19 = uVar23 ^ uVar19;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar31 = uVar32 ^ uVar31;
      uVar9 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar21 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar10 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar35 = uVar18 + uVar35;
      uVar33 = uVar9 + uVar33;
      uVar36 = uVar21 + uVar36;
      uVar34 = uVar35 ^ uVar34;
      uVar29 = uVar33 ^ uVar29;
      uVar30 = uVar36 ^ uVar30;
      uVar15 = uVar10 + uVar15;
      uVar19 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar22 = uVar15 ^ uVar22;
      uVar31 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar11 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar25 = uVar19 + uVar25;
      uVar24 = uVar31 + uVar24;
      uVar23 = uVar11 + uVar23;
      uVar32 = uVar22 + uVar32;
      uVar18 = uVar25 ^ uVar18;
      uVar9 = uVar24 ^ uVar9;
      uVar21 = uVar23 ^ uVar21;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar10 = uVar32 ^ uVar10;
      uVar30 = uVar9 >> 0x18 | uVar9 << 8;
      uVar34 = uVar21 >> 0x18 | uVar21 << 8;
      uVar29 = uVar10 >> 0x18 | uVar10 << 8;
      uVar35 = uVar18 + uVar35;
      uVar33 = uVar30 + uVar33;
      uVar36 = uVar34 + uVar36;
      uVar19 = uVar35 ^ uVar19;
      uVar15 = uVar29 + uVar15;
      uVar31 = uVar33 ^ uVar31;
      uVar11 = uVar36 ^ uVar11;
      uVar21 = uVar19 >> 0x19 | uVar19 << 7;
      uVar22 = uVar15 ^ uVar22;
      uVar19 = uVar31 >> 0x19 | uVar31 << 7;
      uVar31 = uVar11 >> 0x19 | uVar11 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    } while (iVar28 != 0);
    iVar28 = uVar24 + 0x3320646e;
    iVar1 = uVar21 + 0x4bee3988;
    iVar2 = uVar15 + 0x7b03ee4a;
    iVar3 = uVar34 + 0xde367d2f;
    iVar4 = uVar33 + 0xf4dac623;
    iVar5 = uVar32 + 0x6b206574;
    iVar6 = uVar31 + 0x93ad20e9;
    uVar14 = CONCAT11((char)uVar9,(char)(uVar9 >> 0x18));
    uStack_80 = uVar14 ^ 0xc432;
    uStack_7e = (uint6)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,
                                                            CONCAT13((char)(uVar9 >> 0x10),
                                                                     CONCAT12((char)(uVar9 >> 8),
                                                                              uVar14)))))) >> 0x10)
                ^ 0xc6f789c02f0e;
    local_78 = (char)(uVar10 >> 0x18) + 0x7bU ^ 0x3a;
    local_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar36 + 0xc25665ba)))) ^
               0x57dbde1040195e62;
    uStack_88 = (ushort)(uVar35 + 0x754a8186) ^ 0xc226;
    uStack_86 = (uint6)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),
                                          CONCAT15((char)((uint)iVar4 >> 8),
                                                   CONCAT14((char)iVar4,uVar35 + 0x754a8186)))) >>
                       0x10) ^ 0x76ca1d7e9e6;
    uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar23 + 0x79622d32)))) ^
                0x743688a5beda46f7;
    local_b0 = CONCAT17((char)((uint)iVar28 >> 0x18),
                        CONCAT16((char)((uint)iVar28 >> 0x10),
                                 CONCAT15((char)((uint)iVar28 >> 8),
                                          CONCAT14((char)iVar28,uVar25 + 0x61707865)))) ^
               0x44875c2ec0fa8b70;
    uStack_98 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar19 + 0x1238e50e)))) ^
                0xa3e1c28e8cfad7bd;
    uStack_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar22 + 0xbbe22926)))) ^
                0xd0498c8793dfc00d;
    sVar17 = strlen((char *)&local_b0);
    local_108 = lVar13;
    if (sVar17 < 0xfffffffffffffff8) {
      if (sVar17 < 0x17) {
        __dest = (void *)((ulong)&local_e8 | 1);
        local_e8 = CONCAT71(local_e8._1_7_,(char)((int)sVar17 << 1));
        if (sVar17 != 0) goto LAB_0060b7dc;
      }
      else {
        uVar7 = 0x19;
        if ((sVar17 | 7) != 0x17) {
          uVar7 = (sVar17 | 7) + 1;
        }
        __dest = (void *)FUN_00860984();
        local_e8 = uVar7 | 1;
        local_e0 = sVar17;
        local_d8 = __dest;
LAB_0060b7dc:
        memcpy(__dest,&local_b0,sVar17);
      }
      *(undefined1 *)((long)__dest + sVar17) = 0;
                    /* try { // try from 0060b7f8 to 0060b80b has its CatchHandler @ 0060bb3c */
      FUN_005231d8(uVar27,2,&local_e8,*(undefined4 *)(puVar8 + 4),0xffffffff);
      if ((local_e8 & 1) != 0) {
        free(local_d8);
      }
      *(undefined1 *)((long)puVar8 + 0x559) = 1;
      goto LAB_0060b840;
    }
  }
  else {
LAB_0060b840:
    uVar36 = 0;
    uVar24 = 0xe2;
    uVar25 = 0x7a31572f;
    uVar15 = 0x4b8f074c;
    iVar28 = 10;
    uVar35 = 0x61707865;
    uVar33 = 0x3320646e;
    do {
      uVar36 = uVar36 ^ uVar35 + uVar43;
      uVar15 = uVar15 ^ uVar33 + uVar42;
      uVar25 = uVar25 ^ uVar39 + uVar44;
      uVar30 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar24 = uVar24 ^ uVar40 + uVar26;
      uVar23 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar32 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar20 = uVar30 + uVar20;
      iVar28 = iVar28 + -1;
      uVar41 = uVar23 + uVar41;
      uVar37 = uVar32 + uVar37;
      uVar36 = uVar20 ^ uVar43;
      uVar15 = uVar41 ^ uVar42;
      uVar25 = uVar37 ^ uVar44;
      uVar38 = uVar24 + uVar38;
      uVar34 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar36 = uVar38 ^ uVar26;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar33 = uVar15 + uVar33 + uVar42;
      uVar35 = uVar34 + uVar35 + uVar43;
      uVar39 = uVar25 + uVar39 + uVar44;
      uVar40 = uVar36 + uVar40 + uVar26;
      uVar23 = uVar33 ^ uVar23;
      uVar32 = uVar39 ^ uVar32;
      uVar30 = uVar35 ^ uVar30;
      uVar24 = uVar40 ^ uVar24;
      uVar26 = uVar23 >> 0x18 | uVar23 << 8;
      uVar44 = uVar32 >> 0x18 | uVar32 << 8;
      uVar42 = uVar30 >> 0x18 | uVar30 << 8;
      uVar43 = uVar24 >> 0x18 | uVar24 << 8;
      uVar41 = uVar26 + uVar41;
      uVar37 = uVar44 + uVar37;
      uVar20 = uVar42 + uVar20;
      uVar15 = uVar41 ^ uVar15;
      uVar25 = uVar37 ^ uVar25;
      uVar38 = uVar43 + uVar38;
      uVar34 = uVar20 ^ uVar34;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar36 = uVar38 ^ uVar36;
      uVar24 = uVar34 >> 0x19 | uVar34 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar35 = uVar15 + uVar35;
      uVar33 = uVar25 + uVar33;
      uVar40 = uVar40 + uVar24;
      uVar43 = uVar43 ^ uVar35;
      uVar42 = uVar33 ^ uVar42;
      uVar39 = uVar36 + uVar39;
      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar44 = uVar40 ^ uVar44;
      uVar26 = uVar39 ^ uVar26;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar23 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar44 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar37 = uVar43 + uVar37;
      uVar38 = uVar42 + uVar38;
      uVar20 = uVar44 + uVar20;
      uVar15 = uVar37 ^ uVar15;
      uVar25 = uVar38 ^ uVar25;
      uVar41 = uVar23 + uVar41;
      uVar36 = uVar20 ^ uVar36;
      uVar26 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar24 = uVar41 ^ uVar24;
      uVar32 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar30 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar34 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar35 = uVar26 + uVar35;
      uVar33 = uVar32 + uVar33;
      uVar39 = uVar30 + uVar39;
      uVar43 = uVar35 ^ uVar43;
      uVar40 = uVar34 + uVar40;
      uVar42 = uVar33 ^ uVar42;
      uVar44 = uVar39 ^ uVar44;
      uVar24 = uVar43 >> 0x18 | uVar43 << 8;
      uVar23 = uVar40 ^ uVar23;
      uVar36 = uVar42 >> 0x18 | uVar42 << 8;
      uVar15 = uVar44 >> 0x18 | uVar44 << 8;
      uVar25 = uVar23 >> 0x18 | uVar23 << 8;
      uVar37 = uVar24 + uVar37;
      uVar38 = uVar36 + uVar38;
      uVar20 = uVar15 + uVar20;
      uVar26 = uVar37 ^ uVar26;
      uVar41 = uVar25 + uVar41;
      uVar32 = uVar38 ^ uVar32;
      uVar30 = uVar20 ^ uVar30;
      uVar42 = uVar26 >> 0x19 | uVar26 << 7;
      uVar34 = uVar41 ^ uVar34;
      uVar44 = uVar32 >> 0x19 | uVar32 << 7;
      uVar26 = uVar30 >> 0x19 | uVar30 << 7;
      uVar43 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar28 != 0);
    iVar28 = uVar35 + 0x61707865;
    iVar1 = uVar33 + 0x3320646e;
    uVar45 = (undefined1)iVar28;
    uVar46 = (undefined1)((uint)iVar28 >> 8);
    uVar47 = (undefined1)((uint)iVar28 >> 0x10);
    uVar48 = (undefined1)((uint)iVar28 >> 0x18);
    local_c0._0_6_ = CONCAT15((byte)((uint)iVar1 >> 8) ^ 0xac,0xd196cb7bb8);
    local_c0 = CONCAT26(0xd0,(int6)local_c0);
    auVar49[4] = uVar45;
    auVar49._0_4_ = iVar28;
    auVar49[5] = uVar46;
    auVar49[6] = uVar47;
    auVar49[7] = uVar48;
    auVar49[8] = uVar45;
    auVar49[9] = uVar46;
    auVar49[10] = uVar47;
    auVar49[0xb] = uVar48;
    auVar49[0xc] = uVar45;
    auVar49[0xd] = uVar46;
    auVar49[0xe] = uVar47;
    auVar49[0xf] = uVar48;
    auVar49 = NEON_ushl(auVar49,ZEXT816(0xffffffe8fffffff0),4);
    local_c0._0_6_ = (uint6)(CONCAT31(local_c0._5_3_,(char)iVar1) ^ 0xd1) << 0x20;
    local_c0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_c0) >> 0x20),
                               CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar28))) ^
               0xd0000096cb7bb8;
    sVar17 = strlen((char *)&local_c0);
    if (sVar17 < 0xfffffffffffffff8) {
      if (sVar17 < 0x17) {
        __dest_00 = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar17 << 1);
        if (sVar17 != 0) goto LAB_0060bac4;
      }
      else {
        uVar7 = 0x19;
        if ((sVar17 | 7) != 0x17) {
          uVar7 = (sVar17 | 7) + 1;
        }
        __dest_00 = (undefined1 *)FUN_00860984(uVar7);
        param_1[1] = sVar17;
        param_1[2] = (ulong)__dest_00;
        *param_1 = uVar7 | 1;
LAB_0060bac4:
        memcpy(__dest_00,&local_c0,sVar17);
      }
      __dest_00[sVar17] = 0;
      if (*(long *)(lVar13 + 0x28) == local_70) {
        return;
      }
      goto LAB_0060bb74;
    }
    if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_0060bb74;
    FUN_001f3b50(param_1);
  }
  if (*(long *)(local_108 + 0x28) == local_70) {
    uVar27 = FUN_001f3b50(&local_e8);
                    /* catch() { ... } // from try @ 0060b7f8 with catch @ 0060bb3c */
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
    if (*(long *)(local_108 + 0x28) == local_70) {
      FUN_0085cbfc(uVar27);
    }
  }
LAB_0060bb74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

