// function: FUN_00576e78
// address: 0x576e78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00576e78(undefined8 param_1,long param_2,ulong param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint7 uVar13;
  uint7 uVar14;
  size_t sVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ulong *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  void *pvVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 auVar40 [16];
  ulong local_108;
  size_t local_100;
  void *local_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  uint7 uStack_b8;
  byte local_b1;
  uint7 uStack_b0;
  byte bStack_a9;
  uint uStack_a8;
  byte bStack_a4;
  byte bStack_a3;
  undefined1 uStack_a2;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined1 uStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  byte local_81;
  byte bStack_80;
  byte bStack_7f;
  undefined1 uStack_7e;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  uVar20 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar26 = 0x1238e50e;
  uVar23 = 0xc25665ba;
  uVar24 = 0x93ad20e9;
  uVar17 = 0x7b03ee4a;
  uVar25 = 0xf4dac623;
  uVar18 = 0x754a8186;
  if ((param_3 & 0xffffffff) <
      (ulong)((*(long *)(param_2 + 0x88) - *(long *)(param_2 + 0x80) >> 4) * -0x71c71c71c71c71c7)) {
    iVar21 = *(int *)(*(long *)(param_2 + 0x80) + (param_3 & 0xffffffff) * 0x90);
    if (param_4 < 3) {
      if (param_4 != 0) {
        if (param_4 == 1) {
          if (iVar21 != 2) goto LAB_00577c7c;
        }
        else if (iVar21 != 3) goto LAB_00577c7c;
      }
      goto LAB_00577c58;
    }
    if (param_4 < 5) {
      if (param_4 == 3) {
        if (iVar21 == 4) goto LAB_00577c58;
LAB_00577c7c:
        uVar28 = 0;
        uVar31 = 0xc6;
        uVar34 = 0x4e5fd87b;
        uVar32 = 0x9b25d46a;
        iVar21 = 10;
        uVar27 = 0x61707865;
        uVar35 = 0x3320646e;
        uVar33 = 0x79622d32;
        uVar29 = 0x6b206574;
        uStack_a2 = 0;
        do {
          uVar28 = uVar28 ^ uVar27 + uVar20;
          uVar34 = uVar34 ^ uVar33 + uVar26;
          uVar32 = uVar32 ^ uVar35 + uVar19;
          uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar31 = uVar31 ^ uVar29 + uVar24;
          uVar9 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar10 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar23 = uVar8 + uVar23;
          iVar21 = iVar21 + -1;
          uVar18 = uVar9 + uVar18;
          uVar17 = uVar10 + uVar17;
          uVar28 = uVar23 ^ uVar20;
          uVar34 = uVar18 ^ uVar26;
          uVar25 = uVar31 + uVar25;
          uVar32 = uVar17 ^ uVar19;
          uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar28 = uVar25 ^ uVar24;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar27 = uVar11 + uVar27 + uVar20;
          uVar33 = uVar34 + uVar33 + uVar26;
          uVar35 = uVar32 + uVar35 + uVar19;
          uVar29 = uVar28 + uVar29 + uVar24;
          uVar8 = uVar27 ^ uVar8;
          uVar9 = uVar33 ^ uVar9;
          uVar10 = uVar35 ^ uVar10;
          uVar26 = uVar8 >> 0x18 | uVar8 << 8;
          uVar31 = uVar29 ^ uVar31;
          uVar24 = uVar9 >> 0x18 | uVar9 << 8;
          uVar19 = uVar10 >> 0x18 | uVar10 << 8;
          uVar20 = uVar31 >> 0x18 | uVar31 << 8;
          uVar23 = uVar26 + uVar23;
          uVar18 = uVar24 + uVar18;
          uVar17 = uVar19 + uVar17;
          uVar11 = uVar23 ^ uVar11;
          uVar34 = uVar18 ^ uVar34;
          uVar25 = uVar20 + uVar25;
          uVar32 = uVar17 ^ uVar32;
          uVar31 = uVar34 >> 0x19 | uVar34 << 7;
          uVar28 = uVar25 ^ uVar28;
          uVar34 = uVar32 >> 0x19 | uVar32 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar32 = uVar11 >> 0x19 | uVar11 << 7;
          uVar27 = uVar34 + uVar27;
          uVar35 = uVar31 + uVar35;
          uVar33 = uVar28 + uVar33;
          uVar29 = uVar29 + uVar32;
          uVar20 = uVar20 ^ uVar27;
          uVar19 = uVar33 ^ uVar19;
          uVar26 = uVar35 ^ uVar26;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar24 = uVar29 ^ uVar24;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar18 = uVar20 + uVar18;
          uVar23 = uVar19 + uVar23;
          uVar25 = uVar26 + uVar25;
          uVar34 = uVar18 ^ uVar34;
          uVar28 = uVar23 ^ uVar28;
          uVar17 = uVar24 + uVar17;
          uVar31 = uVar25 ^ uVar31;
          uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar32 = uVar17 ^ uVar32;
          uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar10 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar11 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar27 = uVar8 + uVar27;
          uVar33 = uVar9 + uVar33;
          uVar35 = uVar10 + uVar35;
          uVar29 = uVar11 + uVar29;
          uVar20 = uVar27 ^ uVar20;
          uVar19 = uVar33 ^ uVar19;
          uVar26 = uVar35 ^ uVar26;
          uVar31 = uVar20 >> 0x18 | uVar20 << 8;
          uVar24 = uVar29 ^ uVar24;
          uVar32 = uVar19 >> 0x18 | uVar19 << 8;
          uVar28 = uVar26 >> 0x18 | uVar26 << 8;
          uVar34 = uVar24 >> 0x18 | uVar24 << 8;
          uVar18 = uVar31 + uVar18;
          uVar23 = uVar32 + uVar23;
          uVar25 = uVar28 + uVar25;
          uVar8 = uVar18 ^ uVar8;
          uVar9 = uVar23 ^ uVar9;
          uVar17 = uVar34 + uVar17;
          uVar10 = uVar25 ^ uVar10;
          uVar19 = uVar8 >> 0x19 | uVar8 << 7;
          uVar11 = uVar17 ^ uVar11;
          uVar26 = uVar10 >> 0x19 | uVar10 << 7;
          uVar24 = uVar9 >> 0x19 | uVar9 << 7;
          uVar20 = uVar11 >> 0x19 | uVar11 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar18 + 0x754a8186;
        iVar1 = uVar35 + 0x3320646e;
        uVar36 = (undefined1)iVar21;
        uVar37 = (undefined1)((uint)iVar21 >> 8);
        uVar38 = (undefined1)((uint)iVar21 >> 0x10);
        uVar39 = (undefined1)((uint)iVar21 >> 0x18);
        auVar40[4] = uVar36;
        auVar40._0_4_ = iVar21;
        auVar40[5] = uVar37;
        auVar40[6] = uVar38;
        auVar40[7] = uVar39;
        auVar40[8] = uVar36;
        auVar40[9] = uVar37;
        auVar40[10] = uVar38;
        auVar40[0xb] = uVar39;
        auVar40[0xc] = uVar36;
        auVar40[0xd] = uVar37;
        auVar40[0xe] = uVar38;
        auVar40[0xf] = uVar39;
        auVar40 = NEON_ushl(auVar40,ZEXT816(0xffffffe8fffffff0),4);
        iVar2 = uVar19 + 0x4bee3988;
        iVar3 = uVar17 + 0x7b03ee4a;
        iVar4 = uVar29 + 0x6b206574;
        iVar5 = uVar24 + 0x93ad20e9;
        uStack_b0 = CONCAT16((char)((uint)iVar3 >> 0x10),
                             CONCAT15((char)((uint)iVar3 >> 8),
                                      CONCAT14((char)iVar3,uVar23 + 0xc25665ba))) ^ 0x46f15aaf82f873
        ;
        bStack_a9 = (byte)((uint)iVar3 >> 0x18) ^ 2;
        bStack_a4 = (byte)(uVar25 + 0xf4dac623) ^ 0xe2;
        local_d0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                            CONCAT16((char)((uint)iVar1 >> 0x10),
                                     CONCAT15((char)((uint)iVar1 >> 8),
                                              CONCAT14((char)iVar1,uVar27 + 0x61707865)))) ^
                   0x4dc099c1295ebcea;
        uStack_c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,uVar33 + 0x79622d32)))) ^
                    0x77e60784ae6c5093;
        uStack_c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                             CONCAT16((char)((uint)iVar2 >> 0x10),
                                      CONCAT15((char)((uint)iVar2 >> 8),
                                               CONCAT14((char)iVar2,uVar20 + 0xbbe22926)))) ^
                    0xd4464f22f7b03cf7;
        uStack_b8 = CONCAT16((char)((uint)iVar5 >> 0x10),
                             CONCAT15((char)((uint)iVar5 >> 8),
                                      CONCAT14((char)iVar5,uVar26 + 0x1238e50e))) ^ 0x3a951874ac7815
        ;
        local_b1 = (byte)((uint)iVar5 >> 0x18) ^ 0xfb;
        bStack_a3 = (byte)(uVar25 + 0xf4dac623 >> 8) ^ 0xaa;
        uStack_a8 = CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar21)) ^ 0x9c61c672;
        sVar15 = strlen((char *)&local_d0);
        if (0xfffffffffffffff7 < sVar15) goto LAB_00578064;
        if (sVar15 < 0x17) {
          pvVar30 = (void *)((ulong)&local_108 | 1);
          local_108 = CONCAT71(local_108._1_7_,(char)((int)sVar15 << 1));
          if (sVar15 != 0) goto LAB_00577fb4;
        }
        else {
          uVar6 = 0x19;
          if ((sVar15 | 7) != 0x17) {
            uVar6 = (sVar15 | 7) + 1;
          }
          pvVar30 = (void *)FUN_00860984(uVar6);
          local_108 = uVar6 | 1;
          local_100 = sVar15;
          local_f8 = pvVar30;
LAB_00577fb4:
          memcpy(pvVar30,&local_d0,sVar15);
        }
        *(undefined1 *)((long)pvVar30 + sVar15) = 0;
                    /* try { // try from 00577fc8 to 00577fdb has its CatchHandler @ 00578080 */
        FUN_005679c0(param_1,&local_108,param_5,param_6);
        if ((local_108 & 1) != 0) {
          puVar22 = &local_108;
          goto LAB_00577fe8;
        }
        goto LAB_00577ff8;
      }
      if (iVar21 != 5) goto LAB_00577c7c;
    }
    else if (param_4 == 5) {
      if (iVar21 != 6) goto LAB_00577c7c;
    }
    else if (iVar21 != 9) goto LAB_00577c7c;
LAB_00577c58:
    uVar16 = 1;
  }
  else {
    uVar28 = 0;
    uVar31 = 0xc5;
    uVar32 = 0x548eba7e;
    uVar34 = 0x5ee7e805;
    iVar21 = 10;
    uVar27 = 0x61707865;
    uVar35 = 0x3320646e;
    uVar33 = 0x79622d32;
    uVar29 = 0x6b206574;
    uStack_7e = 0;
    do {
      uVar28 = uVar28 ^ uVar27 + uVar20;
      uVar34 = uVar34 ^ uVar35 + uVar19;
      uVar32 = uVar32 ^ uVar33 + uVar26;
      uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar31 = uVar31 ^ uVar29 + uVar24;
      uVar9 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar10 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar23 = uVar8 + uVar23;
      iVar21 = iVar21 + -1;
      uVar17 = uVar9 + uVar17;
      uVar18 = uVar10 + uVar18;
      uVar28 = uVar23 ^ uVar20;
      uVar34 = uVar17 ^ uVar19;
      uVar32 = uVar18 ^ uVar26;
      uVar25 = uVar31 + uVar25;
      uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar7 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar28 = uVar25 ^ uVar24;
      uVar34 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar27 = uVar11 + uVar27 + uVar20;
      uVar35 = uVar7 + uVar35 + uVar19;
      uVar33 = uVar34 + uVar33 + uVar26;
      uVar29 = uVar28 + uVar29 + uVar24;
      uVar8 = uVar27 ^ uVar8;
      uVar9 = uVar35 ^ uVar9;
      uVar10 = uVar33 ^ uVar10;
      uVar26 = uVar8 >> 0x18 | uVar8 << 8;
      uVar31 = uVar29 ^ uVar31;
      uVar19 = uVar9 >> 0x18 | uVar9 << 8;
      uVar24 = uVar10 >> 0x18 | uVar10 << 8;
      uVar20 = uVar31 >> 0x18 | uVar31 << 8;
      uVar23 = uVar26 + uVar23;
      uVar18 = uVar24 + uVar18;
      uVar17 = uVar19 + uVar17;
      uVar11 = uVar23 ^ uVar11;
      uVar34 = uVar18 ^ uVar34;
      uVar25 = uVar20 + uVar25;
      uVar7 = uVar17 ^ uVar7;
      uVar32 = uVar34 >> 0x19 | uVar34 << 7;
      uVar28 = uVar25 ^ uVar28;
      uVar34 = uVar7 >> 0x19 | uVar7 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar31 = uVar11 >> 0x19 | uVar11 << 7;
      uVar27 = uVar34 + uVar27;
      uVar35 = uVar32 + uVar35;
      uVar33 = uVar28 + uVar33;
      uVar29 = uVar29 + uVar31;
      uVar20 = uVar20 ^ uVar27;
      uVar19 = uVar33 ^ uVar19;
      uVar26 = uVar35 ^ uVar26;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar24 = uVar29 ^ uVar24;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar18 = uVar20 + uVar18;
      uVar23 = uVar19 + uVar23;
      uVar25 = uVar26 + uVar25;
      uVar34 = uVar18 ^ uVar34;
      uVar28 = uVar23 ^ uVar28;
      uVar17 = uVar24 + uVar17;
      uVar32 = uVar25 ^ uVar32;
      uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar31 = uVar17 ^ uVar31;
      uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar11 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar27 = uVar8 + uVar27;
      uVar33 = uVar9 + uVar33;
      uVar35 = uVar10 + uVar35;
      uVar29 = uVar11 + uVar29;
      uVar20 = uVar27 ^ uVar20;
      uVar19 = uVar33 ^ uVar19;
      uVar26 = uVar35 ^ uVar26;
      uVar31 = uVar20 >> 0x18 | uVar20 << 8;
      uVar24 = uVar29 ^ uVar24;
      uVar34 = uVar19 >> 0x18 | uVar19 << 8;
      uVar28 = uVar26 >> 0x18 | uVar26 << 8;
      uVar32 = uVar24 >> 0x18 | uVar24 << 8;
      uVar18 = uVar31 + uVar18;
      uVar23 = uVar34 + uVar23;
      uVar25 = uVar28 + uVar25;
      uVar8 = uVar18 ^ uVar8;
      uVar9 = uVar23 ^ uVar9;
      uVar17 = uVar32 + uVar17;
      uVar10 = uVar25 ^ uVar10;
      uVar19 = uVar8 >> 0x19 | uVar8 << 7;
      uVar11 = uVar17 ^ uVar11;
      uVar26 = uVar10 >> 0x19 | uVar10 << 7;
      uVar24 = uVar9 >> 0x19 | uVar9 << 7;
      uVar20 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar19 + 0x4bee3988;
    iVar1 = uVar35 + 0x3320646e;
    iVar2 = uVar24 + 0x93ad20e9;
    iVar3 = uVar29 + 0x6b206574;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar27 + 0x61707865)))) ^
               0xba88ee555da35708;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar33 + 0x79622d32)))) ^
                0xc6886157be547033;
    bStack_80 = (byte)(uVar23 + 0xc25665ba) ^ 0x6d;
    bStack_7f = (byte)(uVar23 + 0xc25665ba >> 8) ^ 0x1b;
    uVar14 = CONCAT16((char)((uint)iVar2 >> 0x10),
                      CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar26 + 0x1238e50e)));
    uVar13 = uVar14 ^ 0x6ee71d;
    local_81 = (byte)((uint)iVar2 >> 0x18) ^ 0xb1;
    uStack_88 = (undefined1)uVar13;
    uStack_87 = (undefined1)(uVar13 >> 8);
    uStack_86 = (undefined1)(uVar13 >> 0x10);
    uStack_85 = (undefined1)((uVar14 ^ 0x88f46ee71d) >> 0x18);
    uStack_84 = (undefined1)((uVar14 ^ 0x88f46ee71d) >> 0x20);
    uStack_83 = (undefined1)((uVar14 ^ 0x334688f46ee71d) >> 0x28);
    uStack_82 = (undefined1)((uVar14 ^ 0x334688f46ee71d) >> 0x30);
    uStack_90 = CONCAT17((char)((uint)iVar21 >> 0x18),
                         CONCAT16((char)((uint)iVar21 >> 0x10),
                                  CONCAT15((char)((uint)iVar21 >> 8),
                                           CONCAT14((char)iVar21,uVar20 + 0xbbe22926)))) ^
                0xf0ff02aa4842953f;
    sVar15 = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < sVar15) {
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_005780d0;
      FUN_001f3b50(&local_f0);
LAB_00578064:
      if (*(long *)(lVar12 + 0x28) == local_70) {
        uVar16 = FUN_001f3b50(&local_108);
                    /* catch() { ... } // from try @ 00577fc8 with catch @ 00578080 */
        if ((local_108 & 1) != 0) {
          free(local_f8);
        }
        if (*(long *)(lVar12 + 0x28) == local_70) {
          FUN_0085cbfc(uVar16);
        }
      }
      goto LAB_005780d0;
    }
    if (sVar15 < 0x17) {
      pvVar30 = (void *)((ulong)&local_f0 | 1);
      local_f0 = CONCAT71(local_f0._1_7_,(char)((int)sVar15 << 1));
      if (sVar15 != 0) goto LAB_00577c0c;
    }
    else {
      uVar6 = 0x19;
      if ((sVar15 | 7) != 0x17) {
        uVar6 = (sVar15 | 7) + 1;
      }
      pvVar30 = (void *)FUN_00860984(uVar6);
      local_f0 = uVar6 | 1;
      local_e8 = sVar15;
      pvStack_e0 = pvVar30;
LAB_00577c0c:
      memcpy(pvVar30,&local_a0,sVar15);
    }
    *(undefined1 *)((long)pvVar30 + sVar15) = 0;
                    /* try { // try from 00577c20 to 00577c33 has its CatchHandler @ 00578094 */
    FUN_005679c0(param_1,&local_f0,param_5,param_6);
    if ((local_f0 & 1) != 0) {
      puVar22 = &local_f0;
LAB_00577fe8:
      free((void *)puVar22[2]);
    }
LAB_00577ff8:
    uVar16 = 0;
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return uVar16;
  }
LAB_005780d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

