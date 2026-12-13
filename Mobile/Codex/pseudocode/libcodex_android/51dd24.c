// function: FUN_0051dd24
// address: 0x51dd24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051dd24(ulong *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint6 uVar13;
  byte *pbVar14;
  uint uVar15;
  size_t sVar16;
  ulong uVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  ulong *__src;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  int iVar33;
  long *plVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined1 *puVar43;
  uint uVar44;
  uint uVar45;
  void *pvVar46;
  byte *pbVar47;
  byte *pbVar48;
  uint uVar49;
  uint uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  ulong local_810;
  size_t local_808;
  void *local_800;
  ulong local_7f8;
  ulong uStack_7f0;
  void *local_7e8;
  ulong local_7e0 [2];
  void *local_7d0;
  void *local_7c8;
  void *local_7c0;
  undefined8 uStack_7b8;
  byte *local_7b0;
  byte *local_7a8;
  undefined8 local_7a0;
  byte *local_790;
  byte *local_788;
  undefined8 local_780;
  undefined1 auStack_770 [1568];
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  ulong uStack_138;
  ulong local_130;
  uint6 uStack_128;
  ushort uStack_122;
  uint uStack_120;
  byte bStack_11c;
  undefined1 uStack_11b;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ushort local_e0;
  ulong local_d0;
  undefined1 local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  byte local_88;
  byte local_87;
  byte local_86;
  undefined1 uStack_85;
  long local_78;
  
  lVar12 = tpidr_el0;
  local_78 = *(long *)(lVar12 + 0x28);
  uVar28 = 0xbbe22926;
  uVar25 = 0x4bee3988;
  uVar23 = 0x1238e50e;
  uVar36 = 0x93ad20e9;
  uVar19 = 0x7b03ee4a;
  uVar15 = 0xc25665ba;
  uVar39 = 0xf4dac623;
  uVar41 = 0x754a8186;
  if ((char)param_2[0x19] == '\x01') {
    uVar35 = 0;
    uVar21 = 0x1f;
    uVar26 = 0x64f73d56;
    uVar44 = 0x688eac91;
    iVar33 = 10;
    uVar45 = 0x61707865;
    uVar49 = 0x3320646e;
    uVar29 = 0x79622d32;
    uVar37 = 0x6b206574;
    uVar22 = uVar23;
    do {
      uVar35 = uVar35 ^ uVar45 + uVar28;
      uVar44 = uVar44 ^ uVar49 + uVar25;
      uVar26 = uVar26 ^ uVar29 + uVar22;
      uVar42 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar21 = uVar21 ^ uVar37 + uVar36;
      uVar40 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar38 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar15 = uVar42 + uVar15;
      iVar33 = iVar33 + -1;
      uVar19 = uVar40 + uVar19;
      uVar41 = uVar38 + uVar41;
      uVar35 = uVar15 ^ uVar28;
      uVar44 = uVar19 ^ uVar25;
      uVar39 = uVar21 + uVar39;
      uVar26 = uVar41 ^ uVar22;
      uVar20 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar35 = uVar39 ^ uVar36;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar45 = uVar20 + uVar45 + uVar28;
      uVar49 = uVar44 + uVar49 + uVar25;
      uVar29 = uVar26 + uVar29 + uVar22;
      uVar37 = uVar35 + uVar37 + uVar36;
      uVar42 = uVar45 ^ uVar42;
      uVar40 = uVar49 ^ uVar40;
      uVar38 = uVar29 ^ uVar38;
      uVar36 = uVar42 >> 0x18 | uVar42 << 8;
      uVar21 = uVar37 ^ uVar21;
      uVar28 = uVar40 >> 0x18 | uVar40 << 8;
      uVar22 = uVar38 >> 0x18 | uVar38 << 8;
      uVar25 = uVar21 >> 0x18 | uVar21 << 8;
      uVar15 = uVar36 + uVar15;
      uVar19 = uVar28 + uVar19;
      uVar41 = uVar22 + uVar41;
      uVar20 = uVar15 ^ uVar20;
      uVar44 = uVar19 ^ uVar44;
      uVar39 = uVar25 + uVar39;
      uVar26 = uVar41 ^ uVar26;
      uVar44 = uVar44 >> 0x19 | uVar44 << 7;
      uVar35 = uVar39 ^ uVar35;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar21 = uVar20 >> 0x19 | uVar20 << 7;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar45 = uVar44 + uVar45;
      uVar49 = uVar26 + uVar49;
      uVar29 = uVar35 + uVar29;
      uVar37 = uVar37 + uVar21;
      uVar25 = uVar25 ^ uVar45;
      uVar36 = uVar49 ^ uVar36;
      uVar28 = uVar29 ^ uVar28;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar22 = uVar37 ^ uVar22;
      uVar42 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar28 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar41 = uVar25 + uVar41;
      uVar39 = uVar42 + uVar39;
      uVar15 = uVar36 + uVar15;
      uVar44 = uVar41 ^ uVar44;
      uVar19 = uVar28 + uVar19;
      uVar26 = uVar39 ^ uVar26;
      uVar35 = uVar15 ^ uVar35;
      uVar22 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar21 = uVar19 ^ uVar21;
      uVar40 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar38 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar20 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar45 = uVar22 + uVar45;
      uVar49 = uVar40 + uVar49;
      uVar29 = uVar38 + uVar29;
      uVar37 = uVar20 + uVar37;
      uVar25 = uVar45 ^ uVar25;
      uVar42 = uVar49 ^ uVar42;
      uVar36 = uVar29 ^ uVar36;
      uVar21 = uVar25 >> 0x18 | uVar25 << 8;
      uVar28 = uVar37 ^ uVar28;
      uVar35 = uVar42 >> 0x18 | uVar42 << 8;
      uVar44 = uVar36 >> 0x18 | uVar36 << 8;
      uVar26 = uVar28 >> 0x18 | uVar28 << 8;
      uVar41 = uVar21 + uVar41;
      uVar39 = uVar35 + uVar39;
      uVar15 = uVar44 + uVar15;
      uVar22 = uVar41 ^ uVar22;
      uVar19 = uVar26 + uVar19;
      uVar40 = uVar39 ^ uVar40;
      uVar38 = uVar15 ^ uVar38;
      uVar25 = uVar22 >> 0x19 | uVar22 << 7;
      uVar20 = uVar19 ^ uVar20;
      uVar22 = uVar40 >> 0x19 | uVar40 << 7;
      uVar36 = uVar38 >> 0x19 | uVar38 << 7;
      uVar28 = uVar20 >> 0x19 | uVar20 << 7;
    } while (iVar33 != 0);
    iVar33 = uVar49 + 0x3320646e;
    iVar1 = uVar25 + 0x4bee3988;
    iVar2 = uVar19 + 0x7b03ee4a;
    iVar3 = uVar39 + 0xf4dac623;
    iVar4 = uVar37 + 0x6b206574;
    iVar5 = uVar36 + 0x93ad20e9;
    local_f0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar15 + 0xc25665ba)))) ^
               0xa943ed77461d39e;
    local_e0 = (ushort)(byte)((byte)(uVar42 >> 0x18) ^ 0xb0);
    uStack_100 = CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar28 + 0xbbe22926)))) ^
                 0x8ee409c4551982f7;
    uStack_f8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar22 + 0x1238e50e)))) ^
                0x2fabe39ab1b35656;
    uStack_e8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar41 + 0x754a8186)))) ^
                0x9135a84eea0c56f5;
    uStack_108 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar29 + 0x79622d32)))) ^
                 0x5da6096db31b36f5;
    local_110 = CONCAT17((char)((uint)iVar33 >> 0x18),
                         CONCAT16((char)((uint)iVar33 >> 0x10),
                                  CONCAT15((char)((uint)iVar33 >> 8),
                                           CONCAT14((char)iVar33,uVar45 + 0x61707865)))) ^
                0xd9beca76ffa2130d;
    sVar16 = strlen((char *)&local_110);
    if (sVar16 < 0xfffffffffffffff8) {
      if (sVar16 < 0x17) {
        puVar43 = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar16 << 1);
        if (sVar16 != 0) {
          __src = &local_110;
          goto LAB_0051eda4;
        }
      }
      else {
        uVar17 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar17 = (sVar16 | 7) + 1;
        }
        puVar43 = (undefined1 *)FUN_00860984(uVar17);
        param_1[1] = sVar16;
        param_1[2] = (ulong)puVar43;
        __src = &local_110;
        *param_1 = uVar17 | 1;
LAB_0051eda4:
        memcpy(puVar43,__src,sVar16);
      }
LAB_0051edb0:
      puVar43[sVar16] = 0;
      if (*(long *)(lVar12 + 0x28) == local_78) {
        return;
      }
      goto LAB_0051f74c;
    }
    if (*(long *)(lVar12 + 0x28) != local_78) goto LAB_0051f74c;
    FUN_001f3b50(param_1);
    uVar25 = uVar23;
  }
  else {
    uVar17 = FUN_00524878(param_2,*(undefined4 *)(*param_2 + 0x338));
    if ((uVar17 & 1) != 0) {
      FUN_005243c4(param_2 + 0xc,*param_2 + 0x338,*param_2 + 0x338);
      local_788 = (byte *)0x0;
      local_780 = 0;
      local_790 = (byte *)0x0;
      local_7a0 = 0;
      local_7e0[1] = 0;
      local_7e0[0] = 0;
      local_7c8 = (void *)0x0;
      local_7d0 = (void *)0x0;
      uStack_7b8 = 0;
      local_7c0 = (void *)0x0;
      local_7a8 = (byte *)0x0;
      local_7b0 = (byte *)0x0;
                    /* try { // try from 0051e9b8 to 0051e9cb has its CatchHandler @ 0051f6f4 */
      FUN_005c3154(auStack_770,param_2,*(undefined4 *)(*param_2 + 0x338),&local_790,local_7e0);
      pbVar14 = local_7b0;
      if (local_7b0 != (byte *)0x0) {
        if (local_7b0 != local_7a8) {
          pbVar48 = local_7a8;
          do {
            pbVar47 = pbVar48 + -0x18;
            if ((*pbVar47 & 1) != 0) {
              free(*(void **)(pbVar48 + -8));
            }
            pbVar48 = pbVar47;
          } while (pbVar47 != pbVar14);
        }
        local_7a8 = pbVar14;
        free(local_7b0);
      }
      if (local_7c8 != (void *)0x0) {
        local_7c0 = local_7c8;
        free(local_7c8);
      }
      if ((local_7e0[0] & 1) != 0) {
        free(local_7d0);
      }
      pbVar14 = local_790;
      if (local_790 != (byte *)0x0) {
        if (local_790 != local_788) {
          pbVar48 = local_788;
          do {
            pbVar47 = pbVar48 + -0x18;
            if ((*pbVar47 & 1) != 0) {
              free(*(void **)(pbVar48 + -8));
            }
            pbVar48 = pbVar47;
          } while (pbVar47 != pbVar14);
        }
        local_788 = pbVar14;
        free(local_790);
      }
                    /* try { // try from 0051ee68 to 0051ee73 has its CatchHandler @ 0051f6ec */
      FUN_006f75f0(&local_7f8,auStack_770);
      uVar17 = param_2[0xd];
      if (uVar17 != 0) {
        uVar32 = uVar17 - 1;
        uVar45 = *(uint *)(*param_2 + 0x338);
        uVar30 = (ulong)uVar45;
        uVar49 = (uint)uVar17;
        if ((uVar17 & uVar32) == 0) {
          uVar31 = (ulong)(uVar49 - 1 & uVar45);
          plVar34 = *(long **)(param_2[0xc] + uVar31 * 8);
        }
        else {
          uVar31 = uVar30;
          if (uVar17 <= uVar30) {
            uVar29 = 0;
            if (uVar49 != 0) {
              uVar29 = uVar45 / uVar49;
            }
            uVar31 = (ulong)(uVar45 - uVar29 * uVar49);
          }
          plVar34 = *(long **)(param_2[0xc] + uVar31 * 8);
        }
        if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
          if ((uVar17 & uVar32) == 0) {
            do {
              if (plVar34[1] == uVar30) {
                if (*(uint *)(plVar34 + 2) == uVar45) goto LAB_0051ef48;
              }
              else if ((plVar34[1] & uVar32) != uVar31) break;
              plVar34 = (long *)*plVar34;
            } while (plVar34 != (long *)0x0);
          }
          else {
            do {
              uVar32 = plVar34[1];
              if (uVar32 == uVar30) {
                if (*(uint *)(plVar34 + 2) == uVar45) goto LAB_0051ef48;
              }
              else {
                if (uVar17 <= uVar32) {
                  uVar11 = 0;
                  if (uVar17 != 0) {
                    uVar11 = uVar32 / uVar17;
                  }
                  uVar32 = uVar32 - uVar11 * uVar17;
                }
                if (uVar32 != uVar31) break;
              }
              plVar34 = (long *)*plVar34;
            } while (plVar34 != (long *)0x0);
          }
        }
      }
      goto LAB_0051ef50;
    }
    uVar35 = 0;
    uStack_11b = 0;
    uVar21 = 0x20;
    uVar26 = 0x23e19a20;
    uVar44 = 0x19316640;
    iVar33 = 10;
    uVar45 = 0x61707865;
    uVar49 = 0x3320646e;
    uVar29 = 0x79622d32;
    uVar37 = 0x6b206574;
    uVar22 = uVar25;
    do {
      uVar35 = uVar35 ^ uVar45 + uVar28;
      uVar44 = uVar44 ^ uVar49 + uVar22;
      uVar26 = uVar26 ^ uVar29 + uVar23;
      uVar42 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar21 = uVar21 ^ uVar37 + uVar36;
      uVar40 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar38 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar15 = uVar42 + uVar15;
      iVar33 = iVar33 + -1;
      uVar19 = uVar40 + uVar19;
      uVar41 = uVar38 + uVar41;
      uVar35 = uVar15 ^ uVar28;
      uVar44 = uVar19 ^ uVar22;
      uVar39 = uVar21 + uVar39;
      uVar26 = uVar41 ^ uVar23;
      uVar20 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar35 = uVar39 ^ uVar36;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar45 = uVar20 + uVar45 + uVar28;
      uVar49 = uVar44 + uVar49 + uVar22;
      uVar29 = uVar26 + uVar29 + uVar23;
      uVar37 = uVar35 + uVar37 + uVar36;
      uVar42 = uVar45 ^ uVar42;
      uVar40 = uVar49 ^ uVar40;
      uVar38 = uVar29 ^ uVar38;
      uVar28 = uVar42 >> 0x18 | uVar42 << 8;
      uVar21 = uVar37 ^ uVar21;
      uVar23 = uVar40 >> 0x18 | uVar40 << 8;
      uVar22 = uVar38 >> 0x18 | uVar38 << 8;
      uVar36 = uVar21 >> 0x18 | uVar21 << 8;
      uVar15 = uVar28 + uVar15;
      uVar19 = uVar23 + uVar19;
      uVar41 = uVar22 + uVar41;
      uVar20 = uVar15 ^ uVar20;
      uVar44 = uVar19 ^ uVar44;
      uVar39 = uVar36 + uVar39;
      uVar26 = uVar41 ^ uVar26;
      uVar44 = uVar44 >> 0x19 | uVar44 << 7;
      uVar35 = uVar39 ^ uVar35;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar21 = uVar20 >> 0x19 | uVar20 << 7;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar45 = uVar44 + uVar45;
      uVar49 = uVar26 + uVar49;
      uVar29 = uVar35 + uVar29;
      uVar37 = uVar37 + uVar21;
      uVar36 = uVar36 ^ uVar45;
      uVar28 = uVar49 ^ uVar28;
      uVar23 = uVar29 ^ uVar23;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar22 = uVar37 ^ uVar22;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar42 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar23 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar41 = uVar36 + uVar41;
      uVar39 = uVar28 + uVar39;
      uVar15 = uVar42 + uVar15;
      uVar44 = uVar41 ^ uVar44;
      uVar19 = uVar23 + uVar19;
      uVar26 = uVar39 ^ uVar26;
      uVar35 = uVar15 ^ uVar35;
      uVar22 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar21 = uVar19 ^ uVar21;
      uVar40 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar38 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar20 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar45 = uVar22 + uVar45;
      uVar49 = uVar40 + uVar49;
      uVar29 = uVar38 + uVar29;
      uVar37 = uVar20 + uVar37;
      uVar36 = uVar45 ^ uVar36;
      uVar28 = uVar49 ^ uVar28;
      uVar42 = uVar29 ^ uVar42;
      uVar21 = uVar36 >> 0x18 | uVar36 << 8;
      uVar23 = uVar37 ^ uVar23;
      uVar35 = uVar28 >> 0x18 | uVar28 << 8;
      uVar44 = uVar42 >> 0x18 | uVar42 << 8;
      uVar26 = uVar23 >> 0x18 | uVar23 << 8;
      uVar41 = uVar21 + uVar41;
      uVar39 = uVar35 + uVar39;
      uVar15 = uVar44 + uVar15;
      uVar22 = uVar41 ^ uVar22;
      uVar19 = uVar26 + uVar19;
      uVar40 = uVar39 ^ uVar40;
      uVar38 = uVar15 ^ uVar38;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar20 = uVar19 ^ uVar20;
      uVar23 = uVar40 >> 0x19 | uVar40 << 7;
      uVar36 = uVar38 >> 0x19 | uVar38 << 7;
      uVar28 = uVar20 >> 0x19 | uVar20 << 7;
    } while (iVar33 != 0);
    auVar51._4_4_ = uVar35;
    auVar51._0_4_ = uVar35;
    auVar51._8_4_ = uVar35;
    auVar51._12_4_ = uVar35;
    iVar33 = uVar22 + 0x4bee3988;
    iVar1 = uVar19 + 0x7b03ee4a;
    iVar2 = uVar49 + 0x3320646e;
    auVar52[8] = 0xf0;
    auVar52._0_8_ = 0xfffffff800000000;
    auVar52[9] = 0xff;
    auVar52[10] = 0xff;
    auVar52[0xb] = 0xff;
    auVar52[0xc] = 0xe8;
    auVar52[0xd] = 0xff;
    auVar52[0xe] = 0xff;
    auVar52[0xf] = 0xff;
    auVar52 = NEON_ushl(auVar51,auVar52,4);
    iVar3 = uVar39 + 0xf4dac623;
    iVar4 = uVar37 + 0x6b206574;
    iVar5 = uVar36 + 0x93ad20e9;
    local_130 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar15 + 0xc25665ba)))) ^
                0x1caf9b6faa14d629;
    uStack_120 = CONCAT13(auVar52[0xc],CONCAT12(auVar52[8],CONCAT11(auVar52[4],auVar52[0]))) ^
                 0xd73cb3a8;
    uVar13 = CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar41 + 0x754a8186));
    uStack_128 = uVar13 ^ 0x8fce370cc3cf;
    uStack_122 = (ushort)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                   CONCAT16((char)((uint)iVar3 >> 0x10),uVar13)) >> 0x30) ^ 0xe66c;
    bStack_11c = (char)(uVar42 >> 0x18) + 0x40U ^ 2;
    local_150 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar45 + 0x61707865)))) ^
                0x49dd80029b10b11c;
    uStack_148 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar29 + 0x79622d32)))) ^
                 0xd0bfc52c0e9909b3;
    uStack_140 = CONCAT17((char)((uint)iVar33 >> 0x18),
                          CONCAT16((char)((uint)iVar33 >> 0x10),
                                   CONCAT15((char)((uint)iVar33 >> 8),
                                            CONCAT14((char)iVar33,uVar28 + 0xbbe22926)))) ^
                 0xf4c48dcaa2424e35;
    uStack_138 = CONCAT17((char)((uint)iVar5 >> 0x18),
                          CONCAT16((char)((uint)iVar5 >> 0x10),
                                   CONCAT15((char)((uint)iVar5 >> 8),
                                            CONCAT14((char)iVar5,uVar23 + 0x1238e50e)))) ^
                 0x898f18cd986550d6;
    sVar16 = strlen((char *)&local_150);
    if (sVar16 < 0xfffffffffffffff8) {
      if (sVar16 < 0x17) {
        puVar43 = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar16 << 1);
        if (sVar16 == 0) goto LAB_0051edb0;
      }
      else {
        uVar17 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar17 = (sVar16 | 7) + 1;
        }
        puVar43 = (undefined1 *)FUN_00860984(uVar17);
        param_1[1] = sVar16;
        param_1[2] = (ulong)puVar43;
        *param_1 = uVar17 | 1;
      }
      __src = &local_150;
      goto LAB_0051eda4;
    }
  }
  if (*(long *)(lVar12 + 0x28) != local_78) goto LAB_0051f74c;
  FUN_001f3b50(param_1);
  param_1 = (ulong *)(ulong)uVar25;
LAB_0051f6b4:
  if (*(long *)(lVar12 + 0x28) == local_78) {
                    /* try { // try from 0051f6c8 to 0051f6cb has its CatchHandler @ 0051f70c */
    uVar18 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 0051f590 with catch @ 0051f6cc */
    if ((local_810 & 1) != 0) {
      free(local_800);
    }
    if ((local_7f8 & 1) != 0) {
      free(local_7e8);
    }
    FUN_00525bac(auStack_770);
    if (*(long *)(lVar12 + 0x28) == local_78) {
      FUN_0085cbfc(uVar18);
    }
  }
  goto LAB_0051f74c;
LAB_0051ef48:
                    /* try { // try from 0051ef48 to 0051f563 has its CatchHandler @ 0051f70c */
  FUN_00526450(param_2 + 0xc);
LAB_0051ef50:
  pvVar46 = local_7e8;
  uVar30 = uStack_7f0;
  uVar17 = local_7f8;
  uVar22 = 0;
  uVar38 = 0xe;
  uVar40 = 0x512856f8;
  uVar42 = 0x63e644f6;
  iVar33 = 10;
  uVar35 = 0x61707865;
  uVar44 = 0x3320646e;
  uVar26 = 0x79622d32;
  uVar21 = 0x6b206574;
  local_c8 = 0;
  uVar29 = uVar15;
  uVar45 = uVar41;
  uVar49 = uVar39;
  uVar24 = uVar28;
  uVar20 = uVar25;
  uVar37 = uVar19;
  uVar27 = uVar23;
  uVar50 = uVar36;
  do {
    uVar22 = uVar22 ^ uVar35 + uVar24;
    uVar42 = uVar42 ^ uVar44 + uVar20;
    uVar40 = uVar40 ^ uVar26 + uVar27;
    uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar38 = uVar38 ^ uVar21 + uVar50;
    uVar8 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar9 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar29 = uVar7 + uVar29;
    iVar33 = iVar33 + -1;
    uVar37 = uVar8 + uVar37;
    uVar45 = uVar9 + uVar45;
    uVar22 = uVar29 ^ uVar24;
    uVar42 = uVar37 ^ uVar20;
    uVar49 = uVar38 + uVar49;
    uVar40 = uVar45 ^ uVar27;
    uVar10 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar22 = uVar49 ^ uVar50;
    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar35 = uVar10 + uVar35 + uVar24;
    uVar44 = uVar42 + uVar44 + uVar20;
    uVar26 = uVar40 + uVar26 + uVar27;
    uVar21 = uVar22 + uVar21 + uVar50;
    uVar7 = uVar35 ^ uVar7;
    uVar8 = uVar44 ^ uVar8;
    uVar9 = uVar26 ^ uVar9;
    uVar20 = uVar7 >> 0x18 | uVar7 << 8;
    uVar38 = uVar21 ^ uVar38;
    uVar27 = uVar8 >> 0x18 | uVar8 << 8;
    uVar50 = uVar9 >> 0x18 | uVar9 << 8;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar29 = uVar20 + uVar29;
    uVar37 = uVar27 + uVar37;
    uVar45 = uVar50 + uVar45;
    uVar10 = uVar29 ^ uVar10;
    uVar42 = uVar37 ^ uVar42;
    uVar49 = uVar38 + uVar49;
    uVar40 = uVar45 ^ uVar40;
    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
    uVar22 = uVar49 ^ uVar22;
    uVar40 = uVar40 >> 0x19 | uVar40 << 7;
    uVar24 = uVar10 >> 0x19 | uVar10 << 7;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar35 = uVar42 + uVar35;
    uVar44 = uVar40 + uVar44;
    uVar26 = uVar22 + uVar26;
    uVar21 = uVar21 + uVar24;
    uVar38 = uVar38 ^ uVar35;
    uVar20 = uVar44 ^ uVar20;
    uVar27 = uVar26 ^ uVar27;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar50 = uVar21 ^ uVar50;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar45 = uVar38 + uVar45;
    uVar49 = uVar20 + uVar49;
    uVar29 = uVar27 + uVar29;
    uVar42 = uVar45 ^ uVar42;
    uVar37 = uVar50 + uVar37;
    uVar40 = uVar49 ^ uVar40;
    uVar22 = uVar29 ^ uVar22;
    uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar24 = uVar37 ^ uVar24;
    uVar8 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar9 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar35 = uVar7 + uVar35;
    uVar44 = uVar8 + uVar44;
    uVar26 = uVar9 + uVar26;
    uVar21 = uVar24 + uVar21;
    uVar38 = uVar35 ^ uVar38;
    uVar20 = uVar44 ^ uVar20;
    uVar27 = uVar26 ^ uVar27;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar50 = uVar21 ^ uVar50;
    uVar22 = uVar20 >> 0x18 | uVar20 << 8;
    uVar42 = uVar27 >> 0x18 | uVar27 << 8;
    uVar40 = uVar50 >> 0x18 | uVar50 << 8;
    uVar45 = uVar38 + uVar45;
    uVar49 = uVar22 + uVar49;
    uVar29 = uVar42 + uVar29;
    uVar7 = uVar45 ^ uVar7;
    uVar37 = uVar40 + uVar37;
    uVar8 = uVar49 ^ uVar8;
    uVar9 = uVar29 ^ uVar9;
    uVar20 = uVar7 >> 0x19 | uVar7 << 7;
    uVar24 = uVar37 ^ uVar24;
    uVar27 = uVar8 >> 0x19 | uVar8 << 7;
    uVar50 = uVar9 >> 0x19 | uVar9 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
  } while (iVar33 != 0);
  iVar33 = uVar44 + 0x3320646e;
  local_d0 = CONCAT17((char)((uint)iVar33 >> 0x18),
                      CONCAT16((char)((uint)iVar33 >> 0x10),
                               CONCAT15((char)((uint)iVar33 >> 8),
                                        CONCAT14((char)iVar33,uVar35 + 0x61707865)))) ^
             0x2c79a0769c310a0b;
  if ((*(byte *)(param_2 + 0x1b) & 1) == 0) {
    uVar32 = local_7f8 >> 1 & 0x7f;
    if ((local_7f8 & 1) != 0) {
      uVar32 = uStack_7f0;
    }
    if (*(ulong *)(param_2[1] + 0x60) < uVar32) {
      uVar35 = 0;
      uVar21 = 0xd;
      iVar33 = 10;
      uVar45 = 0x61707865;
      uVar49 = 0x3320646e;
      uVar44 = 0xef3b4cc6;
      uVar29 = 0x79622d32;
      uVar26 = 0x58a6e6e0;
      uVar37 = 0x6b206574;
      uStack_85 = 0;
      do {
        uVar35 = uVar35 ^ uVar45 + uVar28;
        uVar44 = uVar44 ^ uVar49 + uVar25;
        uVar26 = uVar26 ^ uVar29 + uVar23;
        uVar22 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar21 = uVar21 ^ uVar37 + uVar36;
        uVar42 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar40 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar15 = uVar22 + uVar15;
        iVar33 = iVar33 + -1;
        uVar19 = uVar42 + uVar19;
        uVar41 = uVar40 + uVar41;
        uVar35 = uVar15 ^ uVar28;
        uVar44 = uVar19 ^ uVar25;
        uVar39 = uVar21 + uVar39;
        uVar26 = uVar41 ^ uVar23;
        uVar38 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar35 = uVar39 ^ uVar36;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar45 = uVar38 + uVar45 + uVar28;
        uVar49 = uVar44 + uVar49 + uVar25;
        uVar29 = uVar26 + uVar29 + uVar23;
        uVar37 = uVar35 + uVar37 + uVar36;
        uVar22 = uVar45 ^ uVar22;
        uVar42 = uVar49 ^ uVar42;
        uVar40 = uVar29 ^ uVar40;
        uVar36 = uVar22 >> 0x18 | uVar22 << 8;
        uVar21 = uVar37 ^ uVar21;
        uVar28 = uVar42 >> 0x18 | uVar42 << 8;
        uVar23 = uVar40 >> 0x18 | uVar40 << 8;
        uVar25 = uVar21 >> 0x18 | uVar21 << 8;
        uVar15 = uVar36 + uVar15;
        uVar19 = uVar28 + uVar19;
        uVar41 = uVar23 + uVar41;
        uVar38 = uVar15 ^ uVar38;
        uVar44 = uVar19 ^ uVar44;
        uVar39 = uVar25 + uVar39;
        uVar26 = uVar41 ^ uVar26;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar35 = uVar39 ^ uVar35;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar21 = uVar38 >> 0x19 | uVar38 << 7;
        uVar45 = uVar44 + uVar45;
        uVar49 = uVar26 + uVar49;
        uVar29 = uVar35 + uVar29;
        uVar37 = uVar37 + uVar21;
        uVar25 = uVar25 ^ uVar45;
        uVar36 = uVar49 ^ uVar36;
        uVar28 = uVar29 ^ uVar28;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar23 = uVar37 ^ uVar23;
        uVar22 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar28 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar41 = uVar25 + uVar41;
        uVar39 = uVar22 + uVar39;
        uVar15 = uVar36 + uVar15;
        uVar44 = uVar41 ^ uVar44;
        uVar26 = uVar39 ^ uVar26;
        uVar35 = uVar15 ^ uVar35;
        uVar19 = uVar28 + uVar19;
        uVar23 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar42 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar21 = uVar19 ^ uVar21;
        uVar40 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar38 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar45 = uVar23 + uVar45;
        uVar49 = uVar42 + uVar49;
        uVar29 = uVar40 + uVar29;
        uVar37 = uVar38 + uVar37;
        uVar25 = uVar45 ^ uVar25;
        uVar22 = uVar49 ^ uVar22;
        uVar36 = uVar29 ^ uVar36;
        uVar21 = uVar25 >> 0x18 | uVar25 << 8;
        uVar28 = uVar37 ^ uVar28;
        uVar35 = uVar22 >> 0x18 | uVar22 << 8;
        uVar44 = uVar36 >> 0x18 | uVar36 << 8;
        uVar26 = uVar28 >> 0x18 | uVar28 << 8;
        uVar41 = uVar21 + uVar41;
        uVar39 = uVar35 + uVar39;
        uVar15 = uVar44 + uVar15;
        uVar23 = uVar41 ^ uVar23;
        uVar42 = uVar39 ^ uVar42;
        uVar19 = uVar26 + uVar19;
        uVar40 = uVar15 ^ uVar40;
        uVar25 = uVar23 >> 0x19 | uVar23 << 7;
        uVar38 = uVar19 ^ uVar38;
        uVar23 = uVar42 >> 0x19 | uVar42 << 7;
        uVar36 = uVar40 >> 0x19 | uVar40 << 7;
        uVar28 = uVar38 >> 0x19 | uVar38 << 7;
      } while (iVar33 != 0);
      iVar33 = uVar49 + 0x3320646e;
      iVar1 = uVar25 + 0x4bee3988;
      iVar2 = uVar37 + 0x6b206574;
      iVar3 = uVar36 + 0x93ad20e9;
      iVar4 = uVar19 + 0x7b03ee4a;
      iVar5 = uVar44 + 0xef3b4cc6;
      iVar6 = uVar39 + 0xf4dac623;
      uVar39 = CONCAT13((char)(uVar22 >> 0x10),
                        CONCAT12((char)(uVar22 >> 8),CONCAT11((char)uVar22,(char)(uVar22 >> 0x18))))
      ;
      uStack_90 = uVar39 ^ 0x84ef5176;
      uStack_8c = (uint)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                  CONCAT16((char)((uint)iVar5 >> 0x10),
                                           CONCAT15((char)((uint)iVar5 >> 8),
                                                    CONCAT14((char)iVar5,uVar39)))) >> 0x20) ^
                  0x5320a50d;
      iVar5 = uVar26 + 0x58a6e6e0;
      local_88 = (byte)iVar5 ^ 0x36;
      local_87 = (byte)((uint)iVar5 >> 8) ^ 0x6d;
      uStack_98 = uVar41 + 0x754a8186 ^ 0xcaf5c58c;
      uStack_94 = (uint)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                  CONCAT16((char)((uint)iVar6 >> 0x10),
                                           CONCAT15((char)((uint)iVar6 >> 8),
                                                    CONCAT14((char)iVar6,uVar41 + 0x754a8186)))) >>
                        0x20) ^ 0x3dcc157c;
      local_86 = (byte)((uint)iVar5 >> 0x10) ^ 0x5e;
      local_a0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar15 + 0xc25665ba)))) ^
                 0xb3775ad69e5283b9;
      uStack_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar28 + 0xbbe22926)))) ^
                  0xe26ce34950b984b1;
      uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar23 + 0x1238e50e)))) ^
                  0x1bf807e5d556ed12;
      uStack_b8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                    CONCAT15((char)((uint)iVar2 >> 8),
                                             CONCAT14((char)iVar2,uVar29 + 0x79622d32)))) ^
                  0xcd38a2dee1f577c3;
      local_c0 = CONCAT17((char)((uint)iVar33 >> 0x18),
                          CONCAT16((char)((uint)iVar33 >> 0x10),
                                   CONCAT15((char)((uint)iVar33 >> 8),
                                            CONCAT14((char)iVar33,uVar45 + 0x61707865)))) ^
                 0xcba7a6751571c87b;
      sVar16 = strlen((char *)&local_c0);
      if (0xfffffffffffffff7 < sVar16) {
        param_1 = &local_810;
        goto LAB_0051f6b4;
      }
      if (sVar16 < 0x17) {
        pvVar46 = (void *)((ulong)&local_810 | 1);
        local_810 = CONCAT71(local_810._1_7_,(char)((int)sVar16 << 1));
        if (sVar16 != 0) goto LAB_0051f574;
      }
      else {
        uVar17 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar17 = (sVar16 | 7) + 1;
        }
        pvVar46 = (void *)FUN_00860984(uVar17);
        local_810 = uVar17 | 1;
        local_808 = sVar16;
        local_800 = pvVar46;
LAB_0051f574:
        memcpy(pvVar46,&local_c0,sVar16);
      }
      *(undefined1 *)((long)pvVar46 + sVar16) = 0;
                    /* try { // try from 0051f590 to 0051f5a3 has its CatchHandler @ 0051f6cc */
      FUN_005231d8(param_2,2,&local_810,*(undefined4 *)(*param_2 + 0x338),0xffffffff);
      if ((local_810 & 1) != 0) {
        free(local_800);
      }
      sVar16 = strlen((char *)&local_d0);
      if (sVar16 < 0xfffffffffffffff8) {
        if (0x16 < sVar16) {
          uVar17 = 0x19;
          if ((sVar16 | 7) != 0x17) {
            uVar17 = (sVar16 | 7) + 1;
          }
                    /* try { // try from 0051f5f8 to 0051f5ff has its CatchHandler @ 0051f70c */
          puVar43 = (undefined1 *)FUN_00860984(uVar17);
          goto LAB_0051f600;
        }
        goto LAB_0051f5d8;
      }
      goto LAB_0051f6b4;
    }
    uStack_7f0 = 0;
    local_7e8 = (void *)0x0;
    local_7f8 = 0;
    param_1[1] = uVar30;
    *param_1 = uVar17;
    param_1[2] = (ulong)pvVar46;
  }
  else {
    sVar16 = strlen((char *)&local_d0);
    if (0xfffffffffffffff7 < sVar16) goto LAB_0051f6b4;
    if (sVar16 < 0x17) {
LAB_0051f5d8:
      puVar43 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar16 << 1);
      if (sVar16 != 0) goto LAB_0051f610;
    }
    else {
      uVar17 = 0x19;
      if ((sVar16 | 7) != 0x17) {
        uVar17 = (sVar16 | 7) + 1;
      }
      puVar43 = (undefined1 *)FUN_00860984(uVar17);
LAB_0051f600:
      param_1[1] = sVar16;
      param_1[2] = (ulong)puVar43;
      *param_1 = uVar17 | 1;
LAB_0051f610:
      memcpy(puVar43,&local_d0,sVar16);
    }
    puVar43[sVar16] = 0;
    if ((local_7f8 & 1) != 0) {
      free(local_7e8);
    }
  }
  FUN_00525bac(auStack_770);
  if (*(long *)(lVar12 + 0x28) == local_78) {
    return;
  }
LAB_0051f74c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

