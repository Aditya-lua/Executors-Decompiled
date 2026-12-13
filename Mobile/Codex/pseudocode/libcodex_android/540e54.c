// function: FUN_00540e54
// address: 0x540e54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00540e54(long param_1,long param_2,byte *param_3,uint param_4,char *param_5,undefined4 param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  ulong uVar10;
  size_t sVar11;
  ulong *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  byte *pbVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  void *pvVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  ulong local_198;
  size_t local_190;
  void *local_188;
  ulong local_180;
  ulong uStack_178;
  void *local_170;
  ulong local_160;
  ulong uStack_158;
  void *local_150;
  uint local_148 [2];
  byte local_140 [16];
  undefined8 auStack_130 [5];
  undefined2 uStack_108;
  undefined6 local_106;
  undefined2 uStack_100;
  undefined8 uStack_fe;
  ulong local_f0;
  ulong uStack_e8;
  undefined1 local_e0;
  ulong local_d0;
  ulong uStack_c8;
  ushort local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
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
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar19 = *(undefined8 *)(param_2 + 0x10);
  uVar10 = FUN_005331e8(param_1,param_2,local_148,param_5,param_6);
  if ((uVar10 & 1) == 0) {
LAB_005427c0:
    uVar19 = 0;
  }
  else {
    uVar38 = 0xbbe22926;
    uVar44 = 0x93ad20e9;
    uVar15 = 0x7b03ee4a;
    uVar36 = 0x4bee3988;
    uVar42 = 0x1238e50e;
    uVar45 = 0xc25665ba;
    uVar37 = 0x754a8186;
    uVar46 = 0xf4dac623;
    if (local_148[0] == 0) {
      if ((param_4 & 1) == 0) {
        sVar11 = strlen(param_5);
        if (0xfffffffffffffff7 < sVar11) goto LAB_0054283c;
        if (sVar11 < 0x17) {
          pvVar40 = (void *)((ulong)&local_b0 | 1);
          local_b0 = CONCAT71(local_b0._1_7_,(char)((int)sVar11 << 1));
          if (sVar11 != 0) goto LAB_0054248c;
        }
        else {
          uVar10 = 0x19;
          if ((sVar11 | 7) != 0x17) {
            uVar10 = (sVar11 | 7) + 1;
          }
          pvVar40 = (void *)FUN_00860984(uVar10);
          local_b0 = uVar10 | 1;
          uStack_a8 = sVar11;
          local_a0 = pvVar40;
LAB_0054248c:
          memcpy(pvVar40,param_5,sVar11);
        }
        uVar41 = 0;
        uVar28 = 0x2a;
        uVar33 = 0x8e7cbbff;
        uVar9 = 0x80ea86e7;
        iVar21 = 10;
        uVar17 = 0x61707865;
        uVar23 = 0x3320646e;
        uVar18 = 0x79622d32;
        uVar35 = 0x6b206574;
        *(undefined1 *)((long)pvVar40 + sVar11) = 0;
        do {
          uVar41 = uVar41 ^ uVar17 + uVar38;
          uVar9 = uVar9 ^ uVar23 + uVar36;
          uVar33 = uVar33 ^ uVar18 + uVar42;
          uVar27 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar28 = uVar28 ^ uVar35 + uVar44;
          uVar26 = uVar9 >> 0x10 | uVar9 << 0x10;
          uVar13 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar45 = uVar27 + uVar45;
          iVar21 = iVar21 + -1;
          uVar15 = uVar26 + uVar15;
          uVar37 = uVar13 + uVar37;
          uVar41 = uVar45 ^ uVar38;
          uVar9 = uVar15 ^ uVar36;
          uVar33 = uVar37 ^ uVar42;
          uVar46 = uVar28 + uVar46;
          uVar47 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
          uVar41 = uVar46 ^ uVar44;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar17 = uVar47 + uVar17 + uVar38;
          uVar23 = uVar9 + uVar23 + uVar36;
          uVar18 = uVar33 + uVar18 + uVar42;
          uVar35 = uVar41 + uVar35 + uVar44;
          uVar27 = uVar17 ^ uVar27;
          uVar26 = uVar23 ^ uVar26;
          uVar13 = uVar18 ^ uVar13;
          uVar36 = uVar27 >> 0x18 | uVar27 << 8;
          uVar28 = uVar35 ^ uVar28;
          uVar38 = uVar26 >> 0x18 | uVar26 << 8;
          uVar42 = uVar13 >> 0x18 | uVar13 << 8;
          uVar44 = uVar28 >> 0x18 | uVar28 << 8;
          uVar45 = uVar36 + uVar45;
          uVar15 = uVar38 + uVar15;
          uVar37 = uVar42 + uVar37;
          uVar47 = uVar45 ^ uVar47;
          uVar9 = uVar15 ^ uVar9;
          uVar33 = uVar37 ^ uVar33;
          uVar46 = uVar44 + uVar46;
          uVar9 = uVar9 >> 0x19 | uVar9 << 7;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          uVar41 = uVar46 ^ uVar41;
          uVar28 = uVar47 >> 0x19 | uVar47 << 7;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          uVar17 = uVar9 + uVar17;
          uVar23 = uVar33 + uVar23;
          uVar18 = uVar41 + uVar18;
          uVar35 = uVar35 + uVar28;
          uVar44 = uVar44 ^ uVar17;
          uVar36 = uVar23 ^ uVar36;
          uVar38 = uVar18 ^ uVar38;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar42 = uVar35 ^ uVar42;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar37 = uVar44 + uVar37;
          uVar46 = uVar36 + uVar46;
          uVar45 = uVar38 + uVar45;
          uVar9 = uVar37 ^ uVar9;
          uVar33 = uVar46 ^ uVar33;
          uVar15 = uVar42 + uVar15;
          uVar41 = uVar45 ^ uVar41;
          uVar27 = uVar9 >> 0x14 | uVar9 << 0xc;
          uVar26 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar28 = uVar15 ^ uVar28;
          uVar13 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar47 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar17 = uVar27 + uVar17;
          uVar23 = uVar26 + uVar23;
          uVar18 = uVar13 + uVar18;
          uVar35 = uVar47 + uVar35;
          uVar44 = uVar17 ^ uVar44;
          uVar36 = uVar23 ^ uVar36;
          uVar38 = uVar18 ^ uVar38;
          uVar28 = uVar44 >> 0x18 | uVar44 << 8;
          uVar42 = uVar35 ^ uVar42;
          uVar41 = uVar36 >> 0x18 | uVar36 << 8;
          uVar9 = uVar38 >> 0x18 | uVar38 << 8;
          uVar33 = uVar42 >> 0x18 | uVar42 << 8;
          uVar37 = uVar28 + uVar37;
          uVar46 = uVar41 + uVar46;
          uVar45 = uVar9 + uVar45;
          uVar27 = uVar37 ^ uVar27;
          uVar26 = uVar46 ^ uVar26;
          uVar15 = uVar33 + uVar15;
          uVar13 = uVar45 ^ uVar13;
          uVar36 = uVar27 >> 0x19 | uVar27 << 7;
          uVar47 = uVar15 ^ uVar47;
          uVar42 = uVar26 >> 0x19 | uVar26 << 7;
          uVar44 = uVar13 >> 0x19 | uVar13 << 7;
          uVar38 = uVar47 >> 0x19 | uVar47 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar23 + 0x3320646e;
        iVar14 = uVar35 + 0x6b206574;
        local_d0 = CONCAT17((char)((uint)iVar21 >> 0x18),
                            CONCAT16((char)((uint)iVar21 >> 0x10),
                                     CONCAT15((char)((uint)iVar21 >> 8),
                                              CONCAT14((char)iVar21,uVar17 + 0x61707865)))) ^
                   0x6efb0fe935d512b1;
        uStack_c8 = CONCAT17((char)((uint)iVar14 >> 0x18),
                             CONCAT16((char)((uint)iVar14 >> 0x10),
                                      CONCAT15((char)((uint)iVar14 >> 8),
                                               CONCAT14((char)iVar14,uVar18 + 0x79622d32)))) ^
                    0x16b6c7af21d4dd48;
        local_c0 = (ushort)(byte)((char)uVar38 + 0x26U ^ 0x35);
        sVar11 = strlen((char *)&local_d0);
                    /* try { // try from 005426f8 to 00542703 has its CatchHandler @ 005428a4 */
        puVar12 = (ulong *)FUN_0081c200(&local_b0,&local_d0,sVar11);
        uStack_158 = puVar12[1];
        local_160 = *puVar12;
        local_150 = (void *)puVar12[2];
        puVar12[1] = 0;
        puVar12[2] = 0;
        *puVar12 = 0;
                    /* try { // try from 0054271c to 00542733 has its CatchHandler @ 0054288c */
        FUN_0053085c(param_1,&local_160,uVar19,param_6,0xffffffff);
        if ((local_160 & 1) != 0) {
          pvVar40 = local_150;
          goto LAB_00542744;
        }
        goto LAB_0054274c;
      }
      if ((*param_3 & 1) == 0) {
        param_3[0] = 0;
        param_3[1] = 0;
      }
      else {
        **(undefined1 **)(param_3 + 0x10) = 0;
        param_3[8] = 0;
        param_3[9] = 0;
        param_3[10] = 0;
        param_3[0xb] = 0;
        param_3[0xc] = 0;
        param_3[0xd] = 0;
        param_3[0xe] = 0;
        param_3[0xf] = 0;
      }
LAB_00542804:
      uVar19 = 1;
    }
    else {
      if ((ulong)((*(long *)(param_1 + 0x48) - *(long *)(param_1 + 0x40) >> 3) * -0x5555555555555555
                 ) < (ulong)local_148[0]) {
        sVar11 = strlen(param_5);
        if (0xfffffffffffffff7 < sVar11) {
LAB_0054283c:
          if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00542900;
          FUN_001f3b50(&local_b0);
LAB_00542858:
          if (*(long *)(lVar7 + 0x28) == local_70) {
            uVar19 = FUN_001f3b50(&local_198);
                    /* catch() { ... } // from try @ 005427a0 with catch @ 00542874 */
            if ((local_198 & 1) != 0) {
              free(local_188);
            }
            if (*(long *)(lVar7 + 0x28) == local_70) {
              FUN_0085cbfc(uVar19);
            }
          }
          goto LAB_00542900;
        }
        if (sVar11 < 0x17) {
          pvVar40 = (void *)((ulong)&local_b0 | 1);
          local_b0 = CONCAT71(local_b0._1_7_,(char)((int)sVar11 << 1));
          if (sVar11 != 0) goto LAB_005421b4;
        }
        else {
          uVar10 = 0x19;
          if ((sVar11 | 7) != 0x17) {
            uVar10 = (sVar11 | 7) + 1;
          }
          pvVar40 = (void *)FUN_00860984(uVar10);
          local_b0 = uVar10 | 1;
          uStack_a8 = sVar11;
          local_a0 = pvVar40;
LAB_005421b4:
          memcpy(pvVar40,param_5,sVar11);
        }
        uVar41 = 0;
        uVar28 = 0x2b;
        uVar33 = 0x10cd87ea;
        uVar9 = 0xe1cc96ae;
        iVar21 = 10;
        uVar17 = 0x61707865;
        uVar23 = 0x3320646e;
        uVar18 = 0x79622d32;
        uVar35 = 0x6b206574;
        *(undefined1 *)((long)pvVar40 + sVar11) = 0;
        local_e0 = 0;
        do {
          uVar41 = uVar41 ^ uVar17 + uVar38;
          uVar9 = uVar9 ^ uVar23 + uVar36;
          uVar33 = uVar33 ^ uVar18 + uVar42;
          uVar27 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar28 = uVar28 ^ uVar35 + uVar44;
          uVar26 = uVar9 >> 0x10 | uVar9 << 0x10;
          uVar13 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar45 = uVar27 + uVar45;
          iVar21 = iVar21 + -1;
          uVar15 = uVar26 + uVar15;
          uVar37 = uVar13 + uVar37;
          uVar41 = uVar45 ^ uVar38;
          uVar9 = uVar15 ^ uVar36;
          uVar33 = uVar37 ^ uVar42;
          uVar46 = uVar28 + uVar46;
          uVar47 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
          uVar41 = uVar46 ^ uVar44;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar17 = uVar47 + uVar17 + uVar38;
          uVar23 = uVar9 + uVar23 + uVar36;
          uVar18 = uVar33 + uVar18 + uVar42;
          uVar35 = uVar41 + uVar35 + uVar44;
          uVar27 = uVar17 ^ uVar27;
          uVar26 = uVar23 ^ uVar26;
          uVar13 = uVar18 ^ uVar13;
          uVar36 = uVar27 >> 0x18 | uVar27 << 8;
          uVar28 = uVar35 ^ uVar28;
          uVar38 = uVar26 >> 0x18 | uVar26 << 8;
          uVar42 = uVar13 >> 0x18 | uVar13 << 8;
          uVar44 = uVar28 >> 0x18 | uVar28 << 8;
          uVar45 = uVar36 + uVar45;
          uVar15 = uVar38 + uVar15;
          uVar37 = uVar42 + uVar37;
          uVar47 = uVar45 ^ uVar47;
          uVar9 = uVar15 ^ uVar9;
          uVar33 = uVar37 ^ uVar33;
          uVar46 = uVar44 + uVar46;
          uVar9 = uVar9 >> 0x19 | uVar9 << 7;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          uVar41 = uVar46 ^ uVar41;
          uVar28 = uVar47 >> 0x19 | uVar47 << 7;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          uVar17 = uVar9 + uVar17;
          uVar23 = uVar33 + uVar23;
          uVar18 = uVar41 + uVar18;
          uVar35 = uVar35 + uVar28;
          uVar44 = uVar44 ^ uVar17;
          uVar36 = uVar23 ^ uVar36;
          uVar38 = uVar18 ^ uVar38;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar42 = uVar35 ^ uVar42;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar37 = uVar44 + uVar37;
          uVar46 = uVar36 + uVar46;
          uVar45 = uVar38 + uVar45;
          uVar9 = uVar37 ^ uVar9;
          uVar33 = uVar46 ^ uVar33;
          uVar15 = uVar42 + uVar15;
          uVar41 = uVar45 ^ uVar41;
          uVar27 = uVar9 >> 0x14 | uVar9 << 0xc;
          uVar26 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar28 = uVar15 ^ uVar28;
          uVar13 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar47 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar17 = uVar27 + uVar17;
          uVar23 = uVar26 + uVar23;
          uVar18 = uVar13 + uVar18;
          uVar35 = uVar47 + uVar35;
          uVar44 = uVar17 ^ uVar44;
          uVar36 = uVar23 ^ uVar36;
          uVar38 = uVar18 ^ uVar38;
          uVar28 = uVar44 >> 0x18 | uVar44 << 8;
          uVar42 = uVar35 ^ uVar42;
          uVar41 = uVar36 >> 0x18 | uVar36 << 8;
          uVar9 = uVar38 >> 0x18 | uVar38 << 8;
          uVar33 = uVar42 >> 0x18 | uVar42 << 8;
          uVar37 = uVar28 + uVar37;
          uVar46 = uVar41 + uVar46;
          uVar45 = uVar9 + uVar45;
          uVar27 = uVar37 ^ uVar27;
          uVar26 = uVar46 ^ uVar26;
          uVar15 = uVar33 + uVar15;
          uVar13 = uVar45 ^ uVar13;
          uVar36 = uVar27 >> 0x19 | uVar27 << 7;
          uVar47 = uVar15 ^ uVar47;
          uVar42 = uVar26 >> 0x19 | uVar26 << 7;
          uVar44 = uVar13 >> 0x19 | uVar13 << 7;
          uVar38 = uVar47 >> 0x19 | uVar47 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar23 + 0x3320646e;
        iVar14 = uVar35 + 0x6b206574;
        local_f0 = CONCAT17((char)((uint)iVar21 >> 0x18),
                            CONCAT16((char)((uint)iVar21 >> 0x10),
                                     CONCAT15((char)((uint)iVar21 >> 8),
                                              CONCAT14((char)iVar21,uVar17 + 0x61707865)))) ^
                   0xe5a74f511e7e462b;
        uStack_e8 = CONCAT17((char)((uint)iVar14 >> 0x18),
                             CONCAT16((char)((uint)iVar14 >> 0x10),
                                      CONCAT15((char)((uint)iVar14 >> 8),
                                               CONCAT14((char)iVar14,uVar18 + 0x79622d32)))) ^
                    0x9ba204738b3f2a96;
        sVar11 = strlen((char *)&local_f0);
                    /* try { // try from 00542404 to 0054240f has its CatchHandler @ 005428c8 */
        puVar12 = (ulong *)FUN_0081c200(&local_b0,&local_f0,sVar11);
        uStack_178 = puVar12[1];
        local_180 = *puVar12;
        local_170 = (void *)puVar12[2];
        puVar12[1] = 0;
        puVar12[2] = 0;
        *puVar12 = 0;
                    /* try { // try from 00542428 to 0054243f has its CatchHandler @ 005428a8 */
        FUN_0053085c(param_1,&local_180,uVar19,param_6,0xffffffff);
        if ((local_180 & 1) != 0) {
          pvVar40 = local_170;
LAB_00542744:
          free(pvVar40);
        }
LAB_0054274c:
        if ((local_b0 & 1) == 0) goto LAB_005427c0;
        pvVar40 = local_a0;
      }
      else {
        pbVar20 = (byte *)(*(long *)(param_1 + 0x40) + (ulong)(local_148[0] - 1) * 0x18);
        uVar29 = *(ulong *)(*(long *)(param_1 + 0x10) + 0x20);
        uVar22 = *(ulong *)(param_1 + 0x3b8);
        uVar10 = (ulong)(*pbVar20 >> 1);
        if ((*pbVar20 & 1) != 0) {
          uVar10 = *(ulong *)(pbVar20 + 8);
        }
        uVar25 = 0;
        if (uVar22 <= uVar29) {
          uVar25 = uVar29 - uVar22;
        }
        if (uVar10 <= uVar25) {
          *(ulong *)(param_1 + 0x3b8) = uVar22 + uVar10;
          if (param_3 != pbVar20) {
            bVar2 = *pbVar20;
            if ((*param_3 & 1) == 0) {
              if ((bVar2 & 1) == 0) {
                uVar49 = *(undefined8 *)(pbVar20 + 8);
                uVar19 = *(undefined8 *)pbVar20;
                *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(pbVar20 + 0x10);
                *(undefined8 *)(param_3 + 8) = uVar49;
                *(undefined8 *)param_3 = uVar19;
              }
              else {
                FUN_0026a954(param_3,*(undefined8 *)(pbVar20 + 0x10),*(undefined8 *)(pbVar20 + 8));
              }
            }
            else {
              uVar10 = *(ulong *)(pbVar20 + 8);
              pbVar1 = *(byte **)(pbVar20 + 0x10);
              if ((bVar2 & 1) == 0) {
                pbVar1 = pbVar20 + 1;
                uVar10 = (ulong)(bVar2 >> 1);
              }
              FUN_0026a9fc(param_3,pbVar1,uVar10);
            }
          }
          goto LAB_00542804;
        }
        iVar21 = 0;
        uVar23 = 0;
        bVar8 = true;
        auStack_130[3] = 0x845ef3a6e95fe61a;
        auStack_130[2] = 0x5c8dc7930239d525;
        uStack_108 = 0x7080;
        auStack_130[4] = 0xa84f7b759585152b;
        uStack_fe = 0xd38ebd10accb56;
        local_106 = 0x29b972c7d947;
        uStack_100 = 0x4e13;
        local_140[8] = 0xd1;
        local_140[9] = 0;
        local_140[10] = 0xae;
        local_140[0xb] = 0x9a;
        local_140[0xc] = 0xe0;
        local_140[0xd] = 0x74;
        local_140[0xe] = 0x7c;
        local_140[0xf] = 0x95;
        local_140[0] = 0xf;
        local_140[1] = 0xf6;
        local_140[2] = 9;
        local_140[3] = 0x6a;
        local_140[4] = 0x5e;
        local_140[5] = 0x32;
        local_140[6] = 0xba;
        local_140[7] = 0xcc;
        auStack_130[1] = 0xd97cea1bfdf1512c;
        auStack_130[0] = 0xac82b68ec3e9e486;
        uVar17 = 0;
        do {
          uVar39 = 0xfac9a013;
          uVar48 = 0x2c;
          iVar14 = 10;
          uVar33 = 0x61707865;
          uVar28 = 0x3320646e;
          uVar27 = 0x79622d32;
          uVar26 = 0x6b206574;
          uVar34 = uVar36;
          uVar13 = uVar17;
          uVar24 = uVar44;
          uVar43 = uVar42;
          uVar16 = uVar38;
          uVar41 = uVar45;
          uVar9 = uVar15;
          uVar18 = uVar37;
          uVar35 = uVar46;
          uVar47 = 0x595ea4d4;
          do {
            uVar13 = uVar13 ^ uVar33 + uVar16;
            uVar47 = uVar47 ^ uVar28 + uVar34;
            uVar39 = uVar39 ^ uVar27 + uVar43;
            uVar3 = uVar13 >> 0x10 | uVar13 << 0x10;
            uVar48 = uVar48 ^ uVar26 + uVar24;
            uVar4 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar5 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
            uVar41 = uVar3 + uVar41;
            iVar14 = iVar14 + -1;
            uVar9 = uVar4 + uVar9;
            uVar18 = uVar5 + uVar18;
            uVar13 = uVar41 ^ uVar16;
            uVar47 = uVar9 ^ uVar34;
            uVar35 = uVar48 + uVar35;
            uVar39 = uVar18 ^ uVar43;
            uVar6 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar13 = uVar35 ^ uVar24;
            uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar33 = uVar6 + uVar33 + uVar16;
            uVar28 = uVar47 + uVar28 + uVar34;
            uVar27 = uVar39 + uVar27 + uVar43;
            uVar26 = uVar13 + uVar26 + uVar24;
            uVar3 = uVar33 ^ uVar3;
            uVar4 = uVar28 ^ uVar4;
            uVar5 = uVar27 ^ uVar5;
            uVar34 = uVar3 >> 0x18 | uVar3 << 8;
            uVar48 = uVar26 ^ uVar48;
            uVar43 = uVar4 >> 0x18 | uVar4 << 8;
            uVar24 = uVar5 >> 0x18 | uVar5 << 8;
            uVar48 = uVar48 >> 0x18 | uVar48 << 8;
            uVar41 = uVar34 + uVar41;
            uVar9 = uVar43 + uVar9;
            uVar18 = uVar24 + uVar18;
            uVar6 = uVar41 ^ uVar6;
            uVar47 = uVar9 ^ uVar47;
            uVar35 = uVar48 + uVar35;
            uVar39 = uVar18 ^ uVar39;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar13 = uVar35 ^ uVar13;
            uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            uVar16 = uVar6 >> 0x19 | uVar6 << 7;
            uVar13 = uVar13 >> 0x19 | uVar13 << 7;
            uVar33 = uVar47 + uVar33;
            uVar28 = uVar39 + uVar28;
            uVar27 = uVar13 + uVar27;
            uVar26 = uVar26 + uVar16;
            uVar48 = uVar48 ^ uVar33;
            uVar34 = uVar28 ^ uVar34;
            uVar43 = uVar27 ^ uVar43;
            uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
            uVar24 = uVar26 ^ uVar24;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar18 = uVar48 + uVar18;
            uVar35 = uVar34 + uVar35;
            uVar41 = uVar43 + uVar41;
            uVar47 = uVar18 ^ uVar47;
            uVar9 = uVar24 + uVar9;
            uVar39 = uVar35 ^ uVar39;
            uVar13 = uVar41 ^ uVar13;
            uVar3 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar16 = uVar9 ^ uVar16;
            uVar4 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar5 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
            uVar33 = uVar3 + uVar33;
            uVar28 = uVar4 + uVar28;
            uVar27 = uVar5 + uVar27;
            uVar26 = uVar16 + uVar26;
            uVar48 = uVar33 ^ uVar48;
            uVar34 = uVar28 ^ uVar34;
            uVar43 = uVar27 ^ uVar43;
            uVar48 = uVar48 >> 0x18 | uVar48 << 8;
            uVar24 = uVar26 ^ uVar24;
            uVar13 = uVar34 >> 0x18 | uVar34 << 8;
            uVar47 = uVar43 >> 0x18 | uVar43 << 8;
            uVar39 = uVar24 >> 0x18 | uVar24 << 8;
            uVar18 = uVar48 + uVar18;
            uVar35 = uVar13 + uVar35;
            uVar41 = uVar47 + uVar41;
            uVar3 = uVar18 ^ uVar3;
            uVar9 = uVar39 + uVar9;
            uVar4 = uVar35 ^ uVar4;
            uVar5 = uVar41 ^ uVar5;
            uVar16 = uVar9 ^ uVar16;
            uVar34 = uVar3 >> 0x19 | uVar3 << 7;
            uVar43 = uVar4 >> 0x19 | uVar4 << 7;
            uVar24 = uVar5 >> 0x19 | uVar5 << 7;
            uVar16 = uVar16 >> 0x19 | uVar16 << 7;
          } while (iVar14 != 0);
          local_b0 = CONCAT44(uVar28 + 0x3320646e,uVar33 + 0x61707865);
          uStack_a8 = CONCAT44(uVar26 + 0x6b206574,uVar27 + 0x79622d32);
          local_a0 = (void *)CONCAT44(uVar34 + 0x4bee3988,uVar16 + 0xbbe22926);
          local_98 = uVar43 + 0x1238e50e;
          iStack_94 = uVar24 + 0x93ad20e9;
          local_90 = uVar41 + 0xc25665ba;
          iStack_8c = uVar9 + 0x7b03ee4a;
          local_88 = uVar18 + 0x754a8186;
          iStack_84 = uVar35 + 0xf4dac623;
          local_80 = uVar17 + uVar13;
          iStack_7c = uVar47 + 0x595ea4d4;
          uVar17 = iVar21 * -0x40 + 0x49;
          uVar18 = 0x49 - uVar23;
          local_78 = uVar39 + 0xfac9a013;
          iStack_74 = uVar48 + 0x2c;
          if (0x3f < uVar17) {
            uVar17 = 0x40;
          }
          uVar10 = (ulong)uVar17;
          if (0x3f < uVar18) {
            uVar18 = 0x40;
          }
          uVar22 = (ulong)uVar23;
          if (bVar8) {
            uVar25 = uVar10 & 0x40;
            uVar29 = uVar10 & 0x40;
            puVar31 = &local_a0;
            puVar30 = (undefined8 *)((long)auStack_130 + uVar22);
            do {
              uVar51 = puVar30[-1];
              uVar49 = puVar30[-2];
              uVar56 = puVar30[1];
              uVar55 = *puVar30;
              uVar29 = uVar29 - 0x20;
              uVar52 = puVar31[-1];
              uVar50 = puVar31[-2];
              uVar54 = puVar31[1];
              uVar53 = *puVar31;
              puVar31 = puVar31 + 4;
              puVar30[-1] = CONCAT17((byte)((ulong)uVar51 >> 0x38) ^ (byte)((ulong)uVar52 >> 0x38),
                                     CONCAT16((byte)((ulong)uVar51 >> 0x30) ^
                                              (byte)((ulong)uVar52 >> 0x30),
                                              CONCAT15((byte)((ulong)uVar51 >> 0x28) ^
                                                       (byte)((ulong)uVar52 >> 0x28),
                                                       CONCAT14((byte)((ulong)uVar51 >> 0x20) ^
                                                                (byte)((ulong)uVar52 >> 0x20),
                                                                CONCAT13((byte)((ulong)uVar51 >>
                                                                               0x18) ^
                                                                         (byte)((ulong)uVar52 >>
                                                                               0x18),
                                                                         CONCAT12((byte)((ulong)
                                                  uVar51 >> 0x10) ^ (byte)((ulong)uVar52 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar51 >> 8) ^
                                                           (byte)((ulong)uVar52 >> 8),
                                                           (byte)uVar51 ^ (byte)uVar52)))))));
              puVar30[-2] = CONCAT17((byte)((ulong)uVar49 >> 0x38) ^ (byte)((ulong)uVar50 >> 0x38),
                                     CONCAT16((byte)((ulong)uVar49 >> 0x30) ^
                                              (byte)((ulong)uVar50 >> 0x30),
                                              CONCAT15((byte)((ulong)uVar49 >> 0x28) ^
                                                       (byte)((ulong)uVar50 >> 0x28),
                                                       CONCAT14((byte)((ulong)uVar49 >> 0x20) ^
                                                                (byte)((ulong)uVar50 >> 0x20),
                                                                CONCAT13((byte)((ulong)uVar49 >>
                                                                               0x18) ^
                                                                         (byte)((ulong)uVar50 >>
                                                                               0x18),
                                                                         CONCAT12((byte)((ulong)
                                                  uVar49 >> 0x10) ^ (byte)((ulong)uVar50 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar49 >> 8) ^
                                                           (byte)((ulong)uVar50 >> 8),
                                                           (byte)uVar49 ^ (byte)uVar50)))))));
              puVar30[1] = CONCAT17((byte)((ulong)uVar56 >> 0x38) ^ (byte)((ulong)uVar54 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar56 >> 0x30) ^
                                             (byte)((ulong)uVar54 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar56 >> 0x28) ^
                                                      (byte)((ulong)uVar54 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar56 >> 0x20) ^
                                                               (byte)((ulong)uVar54 >> 0x20),
                                                               CONCAT13((byte)((ulong)uVar56 >> 0x18
                                                                              ) ^ (byte)((ulong)
                                                  uVar54 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar56 >> 0x10) ^
                                                           (byte)((ulong)uVar54 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar56 >> 8) ^
                                                                    (byte)((ulong)uVar54 >> 8),
                                                                    (byte)uVar56 ^ (byte)uVar54)))))
                                            ));
              *puVar30 = CONCAT17((byte)((ulong)uVar55 >> 0x38) ^ (byte)((ulong)uVar53 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar55 >> 0x30) ^
                                           (byte)((ulong)uVar53 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar55 >> 0x28) ^
                                                    (byte)((ulong)uVar53 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar55 >> 0x20) ^
                                                             (byte)((ulong)uVar53 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar55 >> 0x18)
                                                                      ^ (byte)((ulong)uVar53 >> 0x18
                                                                              ),
                                                                      CONCAT12((byte)((ulong)uVar55
                                                                                     >> 0x10) ^
                                                                               (byte)((ulong)uVar53
                                                                                     >> 0x10),
                                                                               CONCAT11((byte)((
                                                  ulong)uVar55 >> 8) ^ (byte)((ulong)uVar53 >> 8),
                                                  (byte)uVar55 ^ (byte)uVar53)))))));
              puVar30 = puVar30 + 4;
            } while (uVar29 != 0);
            if (uVar25 != uVar10) {
              uVar29 = uVar25;
              if ((uVar17 >> 3 & 1) != 0) goto LAB_0054207c;
              goto LAB_005420bc;
            }
          }
          else {
            uVar29 = 0;
LAB_0054207c:
            uVar25 = uVar10 & 0x48;
            lVar32 = uVar29 - uVar25;
            puVar31 = (undefined8 *)((long)&local_b0 + uVar29);
            pbVar20 = local_140 + uVar29 + uVar22;
            do {
              uVar49 = *puVar31;
              uVar51 = *(undefined8 *)pbVar20;
              lVar32 = lVar32 + 8;
              *(ulong *)pbVar20 =
                   CONCAT17((byte)((ulong)uVar51 >> 0x38) ^ (byte)((ulong)uVar49 >> 0x38),
                            CONCAT16((byte)((ulong)uVar51 >> 0x30) ^ (byte)((ulong)uVar49 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar51 >> 0x28) ^
                                              (byte)((ulong)uVar49 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar51 >> 0x20) ^
                                                       (byte)((ulong)uVar49 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar51 >> 0x18) ^
                                                                (byte)((ulong)uVar49 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar51 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar49 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar51 >> 8) ^ (byte)((ulong)uVar49 >> 8),
                                                  (byte)uVar51 ^ (byte)uVar49)))))));
              puVar31 = puVar31 + 1;
              pbVar20 = pbVar20 + 8;
            } while (lVar32 != 0);
            if (uVar25 != uVar10) {
LAB_005420bc:
              do {
                local_140[uVar25 + (uVar22 - 0x140) + 0x140] =
                     local_140[uVar25 + (uVar22 - 0x140) + 0x140] ^
                     *(byte *)((long)&local_b0 + uVar25);
                uVar25 = uVar25 + 1;
              } while (uVar25 < uVar18);
            }
          }
          uVar17 = iVar21 + 1;
          bVar8 = false;
          uVar23 = 0x40;
          iVar21 = 1;
        } while (uVar17 != 2);
        sVar11 = strlen((char *)local_140);
        if (0xfffffffffffffff7 < sVar11) goto LAB_00542858;
        if (sVar11 < 0x17) {
          pvVar40 = (void *)((ulong)&local_198 | 1);
          local_198 = CONCAT71(local_198._1_7_,(char)((int)sVar11 << 1));
          if (sVar11 != 0) goto LAB_0054278c;
        }
        else {
          uVar10 = 0x19;
          if ((sVar11 | 7) != 0x17) {
            uVar10 = (sVar11 | 7) + 1;
          }
          pvVar40 = (void *)FUN_00860984(uVar10);
          local_198 = uVar10 | 1;
          local_190 = sVar11;
          local_188 = pvVar40;
LAB_0054278c:
          memcpy(pvVar40,local_140,sVar11);
        }
        *(undefined1 *)((long)pvVar40 + sVar11) = 0;
                    /* try { // try from 005427a0 to 005427b7 has its CatchHandler @ 00542874 */
        FUN_0053085c(param_1,&local_198,uVar19,param_6,0xffffffff);
        if ((local_198 & 1) == 0) goto LAB_005427c0;
        pvVar40 = local_188;
      }
      free(pvVar40);
      uVar19 = 0;
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return uVar19;
  }
LAB_00542900:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

