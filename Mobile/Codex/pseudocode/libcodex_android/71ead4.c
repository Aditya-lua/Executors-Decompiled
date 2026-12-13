// function: FUN_0071ead4
// address: 0x71ead4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0071ead4(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  size_t __n;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  byte *pbVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  void *__dest;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  ulong local_120;
  size_t sStack_118;
  void *local_110;
  byte local_100 [16];
  undefined8 auStack_f0 [5];
  undefined1 uStack_c8;
  undefined7 local_c7;
  undefined1 uStack_c0;
  undefined8 uStack_bf;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  iVar16 = 0;
  uVar30 = 0;
  uStack_bf = 0xd3e48c12ee2a8d;
  uStack_c0 = 0x62;
  bVar29 = true;
  auStack_f0[3] = 0xae99820874525fbc;
  auStack_f0[2] = 0x5bfb02190a84fcbf;
  uStack_c8 = 0x1c;
  local_c7 = 0x583f34d123176;
  auStack_f0[4] = 0x7d1712b294a071cb;
  uVar1 = **(undefined4 **)(param_2 + 8);
  local_100[8] = 0x84;
  local_100[9] = 0x5b;
  local_100[10] = 100;
  local_100[0xb] = 0xc5;
  local_100[0xc] = 0xd;
  local_100[0xd] = 0xb5;
  local_100[0xe] = 0xaa;
  local_100[0xf] = 0x90;
  local_100[0] = 0x8a;
  local_100[1] = 0xb;
  local_100[2] = 0xd5;
  local_100[3] = 0x49;
  local_100[4] = 0x31;
  local_100[5] = 0x78;
  local_100[6] = 0x27;
  local_100[7] = 0xe6;
  auStack_f0[1] = 0x37167e648681cd07;
  auStack_f0[0] = 0x671178a9baae153f;
  uVar15 = 0;
  do {
    uVar31 = 0x8fab794c;
    uVar35 = 0x6d;
    iVar34 = 10;
    uVar7 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar13 = 0x79622d32;
    uVar12 = 0x6b206574;
    uVar26 = 0x93ad20e9;
    uVar24 = 0x1238e50e;
    uVar27 = 0xc25665ba;
    uVar19 = 0xbbe22926;
    uVar22 = 0x4bee3988;
    uVar11 = 0x7b03ee4a;
    uVar33 = uVar15;
    uVar14 = 0x754a8186;
    uVar9 = 0xf4dac623;
    uVar32 = 0x56c2d052;
    do {
      uVar33 = uVar33 ^ uVar7 + uVar19;
      uVar32 = uVar32 ^ uVar28 + uVar22;
      uVar31 = uVar31 ^ uVar13 + uVar24;
      uVar2 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar35 = uVar35 ^ uVar12 + uVar26;
      uVar3 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar27 = uVar2 + uVar27;
      iVar34 = iVar34 + -1;
      uVar11 = uVar3 + uVar11;
      uVar14 = uVar4 + uVar14;
      uVar33 = uVar27 ^ uVar19;
      uVar32 = uVar11 ^ uVar22;
      uVar9 = uVar35 + uVar9;
      uVar31 = uVar14 ^ uVar24;
      uVar5 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar33 = uVar9 ^ uVar26;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar7 = uVar5 + uVar7 + uVar19;
      uVar28 = uVar32 + uVar28 + uVar22;
      uVar13 = uVar31 + uVar13 + uVar24;
      uVar12 = uVar33 + uVar12 + uVar26;
      uVar2 = uVar7 ^ uVar2;
      uVar3 = uVar28 ^ uVar3;
      uVar4 = uVar13 ^ uVar4;
      uVar22 = uVar2 >> 0x18 | uVar2 << 8;
      uVar35 = uVar12 ^ uVar35;
      uVar24 = uVar3 >> 0x18 | uVar3 << 8;
      uVar26 = uVar4 >> 0x18 | uVar4 << 8;
      uVar35 = uVar35 >> 0x18 | uVar35 << 8;
      uVar27 = uVar22 + uVar27;
      uVar11 = uVar24 + uVar11;
      uVar14 = uVar26 + uVar14;
      uVar5 = uVar27 ^ uVar5;
      uVar32 = uVar11 ^ uVar32;
      uVar9 = uVar35 + uVar9;
      uVar31 = uVar14 ^ uVar31;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar33 = uVar9 ^ uVar33;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar19 = uVar5 >> 0x19 | uVar5 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar7 = uVar32 + uVar7;
      uVar28 = uVar31 + uVar28;
      uVar13 = uVar33 + uVar13;
      uVar12 = uVar12 + uVar19;
      uVar35 = uVar35 ^ uVar7;
      uVar22 = uVar28 ^ uVar22;
      uVar24 = uVar13 ^ uVar24;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar26 = uVar12 ^ uVar26;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar14 = uVar35 + uVar14;
      uVar9 = uVar22 + uVar9;
      uVar27 = uVar24 + uVar27;
      uVar32 = uVar14 ^ uVar32;
      uVar11 = uVar26 + uVar11;
      uVar31 = uVar9 ^ uVar31;
      uVar33 = uVar27 ^ uVar33;
      uVar2 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar19 = uVar11 ^ uVar19;
      uVar3 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar7 = uVar2 + uVar7;
      uVar28 = uVar3 + uVar28;
      uVar13 = uVar4 + uVar13;
      uVar12 = uVar19 + uVar12;
      uVar35 = uVar7 ^ uVar35;
      uVar22 = uVar28 ^ uVar22;
      uVar24 = uVar13 ^ uVar24;
      uVar35 = uVar35 >> 0x18 | uVar35 << 8;
      uVar26 = uVar12 ^ uVar26;
      uVar33 = uVar22 >> 0x18 | uVar22 << 8;
      uVar32 = uVar24 >> 0x18 | uVar24 << 8;
      uVar31 = uVar26 >> 0x18 | uVar26 << 8;
      uVar14 = uVar35 + uVar14;
      uVar9 = uVar33 + uVar9;
      uVar27 = uVar32 + uVar27;
      uVar2 = uVar14 ^ uVar2;
      uVar11 = uVar31 + uVar11;
      uVar3 = uVar9 ^ uVar3;
      uVar4 = uVar27 ^ uVar4;
      uVar22 = uVar2 >> 0x19 | uVar2 << 7;
      uVar19 = uVar11 ^ uVar19;
      uVar24 = uVar3 >> 0x19 | uVar3 << 7;
      uVar26 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar34 != 0);
    local_b0 = uVar7 + 0x61707865;
    iStack_ac = uVar28 + 0x3320646e;
    iStack_a8 = uVar13 + 0x79622d32;
    iStack_a4 = uVar12 + 0x6b206574;
    local_a0 = uVar19 + 0xbbe22926;
    iStack_9c = uVar22 + 0x4bee3988;
    local_98 = uVar24 + 0x1238e50e;
    iStack_94 = uVar26 + 0x93ad20e9;
    local_90 = uVar27 + 0xc25665ba;
    iStack_8c = uVar11 + 0x7b03ee4a;
    local_88 = uVar14 + 0x754a8186;
    iStack_84 = uVar9 + 0xf4dac623;
    uVar14 = iVar16 * -0x40 + 0x48;
    local_80 = uVar15 + uVar33;
    iStack_7c = uVar32 + 0x56c2d052;
    uVar15 = 0x48 - uVar30;
    local_78 = uVar31 + 0x8fab794c;
    iStack_74 = uVar35 + 0x6d;
    if (0x3f < uVar14) {
      uVar14 = 0x40;
    }
    uVar20 = (ulong)uVar14;
    if (0x3f < uVar15) {
      uVar15 = 0x40;
    }
    uVar25 = (ulong)uVar30;
    if (bVar29) {
      uVar17 = uVar20 & 0x40;
      uVar8 = uVar20 & 0x40;
      piVar10 = &local_a0;
      puVar23 = (undefined8 *)((long)auStack_f0 + uVar25);
      do {
        uVar38 = puVar23[-1];
        uVar36 = puVar23[-2];
        uVar43 = puVar23[1];
        uVar42 = *puVar23;
        uVar8 = uVar8 - 0x20;
        uVar39 = *(undefined8 *)(piVar10 + -2);
        uVar37 = *(undefined8 *)(piVar10 + -4);
        uVar41 = *(undefined8 *)(piVar10 + 2);
        uVar40 = *(undefined8 *)piVar10;
        piVar10 = piVar10 + 8;
        puVar23[-1] = CONCAT17((byte)((ulong)uVar38 >> 0x38) ^ (byte)((ulong)uVar39 >> 0x38),
                               CONCAT16((byte)((ulong)uVar38 >> 0x30) ^
                                        (byte)((ulong)uVar39 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar38 >> 0x28) ^
                                                 (byte)((ulong)uVar39 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar38 >> 0x20) ^
                                                          (byte)((ulong)uVar39 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar38 >> 0x18) ^
                                                                   (byte)((ulong)uVar39 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar38 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar39 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar38 >> 8) ^ (byte)((ulong)uVar39 >> 8),
                                                  (byte)uVar38 ^ (byte)uVar39)))))));
        puVar23[-2] = CONCAT17((byte)((ulong)uVar36 >> 0x38) ^ (byte)((ulong)uVar37 >> 0x38),
                               CONCAT16((byte)((ulong)uVar36 >> 0x30) ^
                                        (byte)((ulong)uVar37 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar36 >> 0x28) ^
                                                 (byte)((ulong)uVar37 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar36 >> 0x20) ^
                                                          (byte)((ulong)uVar37 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar36 >> 0x18) ^
                                                                   (byte)((ulong)uVar37 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar36 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar37 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar36 >> 8) ^ (byte)((ulong)uVar37 >> 8),
                                                  (byte)uVar36 ^ (byte)uVar37)))))));
        puVar23[1] = CONCAT17((byte)((ulong)uVar43 >> 0x38) ^ (byte)((ulong)uVar41 >> 0x38),
                              CONCAT16((byte)((ulong)uVar43 >> 0x30) ^ (byte)((ulong)uVar41 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar43 >> 0x28) ^
                                                 (byte)((ulong)uVar41 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar43 >> 0x20) ^
                                                          (byte)((ulong)uVar41 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar43 >> 0x18) ^
                                                                   (byte)((ulong)uVar41 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar43 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar41 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar43 >> 8) ^ (byte)((ulong)uVar41 >> 8),
                                                  (byte)uVar43 ^ (byte)uVar41)))))));
        *puVar23 = CONCAT17((byte)((ulong)uVar42 >> 0x38) ^ (byte)((ulong)uVar40 >> 0x38),
                            CONCAT16((byte)((ulong)uVar42 >> 0x30) ^ (byte)((ulong)uVar40 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar42 >> 0x28) ^
                                              (byte)((ulong)uVar40 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar42 >> 0x20) ^
                                                       (byte)((ulong)uVar40 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar42 >> 0x18) ^
                                                                (byte)((ulong)uVar40 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar42 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar40 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar42 >> 8) ^ (byte)((ulong)uVar40 >> 8),
                                                  (byte)uVar42 ^ (byte)uVar40)))))));
        puVar23 = puVar23 + 4;
      } while (uVar8 != 0);
      if (uVar17 != uVar20) {
        if ((uVar14 >> 3 & 1) != 0) goto LAB_0071f8a8;
        do {
          local_100[uVar17 + (uVar25 - 0x100) + 0x100] =
               local_100[uVar17 + (uVar25 - 0x100) + 0x100] ^ *(byte *)((long)&local_b0 + uVar17);
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar15);
      }
    }
    else {
      uVar17 = 0;
LAB_0071f8a8:
      lVar18 = uVar17 - uVar20;
      pbVar21 = local_100 + uVar17 + uVar25;
      puVar23 = (undefined8 *)((long)&local_b0 + uVar17);
      do {
        uVar36 = *puVar23;
        uVar38 = *(undefined8 *)pbVar21;
        lVar18 = lVar18 + 8;
        *(ulong *)pbVar21 =
             CONCAT17((byte)((ulong)uVar38 >> 0x38) ^ (byte)((ulong)uVar36 >> 0x38),
                      CONCAT16((byte)((ulong)uVar38 >> 0x30) ^ (byte)((ulong)uVar36 >> 0x30),
                               CONCAT15((byte)((ulong)uVar38 >> 0x28) ^
                                        (byte)((ulong)uVar36 >> 0x28),
                                        CONCAT14((byte)((ulong)uVar38 >> 0x20) ^
                                                 (byte)((ulong)uVar36 >> 0x20),
                                                 CONCAT13((byte)((ulong)uVar38 >> 0x18) ^
                                                          (byte)((ulong)uVar36 >> 0x18),
                                                          CONCAT12((byte)((ulong)uVar38 >> 0x10) ^
                                                                   (byte)((ulong)uVar36 >> 0x10),
                                                                   CONCAT11((byte)((ulong)uVar38 >>
                                                                                  8) ^
                                                                            (byte)((ulong)uVar36 >>
                                                                                  8),(byte)uVar38 ^
                                                                                     (byte)uVar36)))
                                                ))));
        pbVar21 = pbVar21 + 8;
        puVar23 = puVar23 + 1;
      } while (lVar18 != 0);
    }
    uVar15 = iVar16 + 1;
    bVar29 = false;
    uVar30 = 0x40;
    iVar16 = 1;
  } while (uVar15 != 2);
  __n = strlen((char *)local_100);
  if (0xfffffffffffffff7 < __n) {
    if (*(long *)(lVar6 + 0x28) == local_70) {
      FUN_001f3b50(&local_120);
    }
    goto LAB_0071f9bc;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0071f934;
  }
  else {
    uVar20 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar20 = (__n | 7) + 1;
    }
    __dest = (void *)FUN_00860984(uVar20);
    local_120 = uVar20 | 1;
    sStack_118 = __n;
    local_110 = __dest;
LAB_0071f934:
    memcpy(__dest,local_100,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  *(void **)(param_1 + 6) = local_110;
  *(size_t *)(param_1 + 4) = sStack_118;
  *(ulong *)(param_1 + 2) = local_120;
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
LAB_0071f9bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

