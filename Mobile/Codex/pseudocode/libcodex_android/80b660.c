// function: FUN_0080b660
// address: 0x80b660
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0080b660(ulong *param_1,ulong param_2,ushort *param_3,ulong param_4,uint *param_5,
                 uint param_6)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint *puVar11;
  ulong *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  ushort uVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  long lVar33;
  bool bVar34;
  undefined1 uVar35;
  ulong uVar36;
  ulong *puVar37;
  ulong *puVar38;
  long lVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  ulong *puVar43;
  int iVar44;
  undefined2 *puVar45;
  ulong *puVar46;
  ulong *puVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  ulong *puVar52;
  uint uVar53;
  ulong uVar54;
  long lVar55;
  byte *pbVar56;
  ulong *puVar57;
  ulong *puVar58;
  long lVar59;
  ulong *puVar60;
  ulong *puVar61;
  ulong *puVar62;
  ulong *puVar63;
  ulong *puVar64;
  int iVar65;
  ulong uVar66;
  int iVar67;
  int iVar68;
  uint uVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong *local_190;
  uint uStack_184;
  ulong *local_158;
  ulong *local_128;
  ulong local_120;
  ulong *local_118;
  ulong local_110;
  ulong *local_108;
  undefined8 local_100;
  ulong *local_f8;
  ulong *local_f0;
  ulong *local_e8 [4];
  ulong local_c8 [4];
  long local_a8;
  ulong *local_a0;
  long local_98;
  long local_90 [4];
  long local_70;
  
  if (*(char *)((long)param_5 + 1) == '\0') {
    lVar33 = tpidr_el0;
    local_70 = *(long *)(lVar33 + 0x28);
    if ((param_6 >> 5 & 1) == 0) {
      uVar36 = FUN_0080ef48(&local_108,param_1,param_2,param_3,param_4,param_5);
      if (uVar36 - 1 < 0xffffffffffffff87 || uVar36 == 0xffffffffffffff88) {
        uVar36 = (ulong)(local_98 - (long)local_e8[3]) / 5;
        uVar48 = (ulong)((long)local_108 - (long)local_a0) / 7;
        if (uVar48 <= uVar36) {
          uVar36 = uVar48;
        }
        if (uVar36 != 0) {
          puVar45 = (undefined2 *)((long)local_e8[3] + uVar36 * 5);
          do {
            if (((local_100 < local_108) || (local_f8 < local_100)) || (local_f0 < local_f8)) break;
            uVar36 = local_98 - (long)local_e8[3];
            do {
              uVar36 = uVar36 - 5;
              uVar29 = *(ushort *)(local_a8 + (local_c8[0] >> 0x34 & 0xffe));
              local_c8[0] = local_c8[0] << ((ulong)uVar29 & 0x3f);
              *(char *)local_e8[0] = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[1] >> 0x34 & 0xffe));
              local_c8[1] = local_c8[1] << ((ulong)uVar29 & 0x3f);
              *(char *)local_e8[1] = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[2] >> 0x34 & 0xffe));
              local_c8[2] = local_c8[2] << ((ulong)uVar29 & 0x3f);
              *(char *)local_e8[2] = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[3] >> 0x34 & 0xffe));
              local_c8[3] = local_c8[3] << ((ulong)uVar29 & 0x3f);
              *(char *)local_e8[3] = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[0] >> 0x34 & 0xffe));
              local_c8[0] = local_c8[0] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[0] + 1) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[1] >> 0x34 & 0xffe));
              local_c8[1] = local_c8[1] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[1] + 1) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[2] >> 0x34 & 0xffe));
              local_c8[2] = local_c8[2] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[2] + 1) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[3] >> 0x34 & 0xffe));
              local_c8[3] = local_c8[3] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[3] + 1) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[0] >> 0x34 & 0xffe));
              local_c8[0] = local_c8[0] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[0] + 2) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[1] >> 0x34 & 0xffe));
              local_c8[1] = local_c8[1] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[1] + 2) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[2] >> 0x34 & 0xffe));
              local_c8[2] = local_c8[2] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[2] + 2) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[3] >> 0x34 & 0xffe));
              local_c8[3] = local_c8[3] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[3] + 2) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[0] >> 0x34 & 0xffe));
              local_c8[0] = local_c8[0] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[0] + 3) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[1] >> 0x34 & 0xffe));
              local_c8[1] = local_c8[1] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[1] + 3) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[2] >> 0x34 & 0xffe));
              local_c8[2] = local_c8[2] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[2] + 3) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[3] >> 0x34 & 0xffe));
              local_c8[3] = local_c8[3] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[3] + 3) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[0] >> 0x34 & 0xffe));
              local_c8[0] = local_c8[0] << ((ulong)uVar29 & 0x3f);
              *(char *)((long)local_e8[0] + 4) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[1] >> 0x34 & 0xffe));
              uVar48 = (local_c8[0] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (local_c8[0] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              local_e8[0] = (ulong *)((long)local_e8[0] + 5);
              local_c8[1] = local_c8[1] << ((ulong)uVar29 & 0x3f);
              uVar70 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              local_108 = (ulong *)((long)local_108 - (uVar70 >> 3));
              *(char *)((long)local_e8[1] + 4) = (char)(uVar29 >> 8);
              uVar29 = *(ushort *)(local_a8 + (local_c8[2] >> 0x34 & 0xffe));
              uVar48 = (local_c8[1] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (local_c8[1] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              local_e8[1] = (ulong *)((long)local_e8[1] + 5);
              local_c8[2] = local_c8[2] << ((ulong)uVar29 & 0x3f);
              uVar54 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              local_100 = (ulong *)((long)local_100 - (uVar54 >> 3));
              *(char *)((long)local_e8[2] + 4) = (char)(uVar29 >> 8);
              uVar48 = (local_c8[2] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (local_c8[2] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              local_e8[2] = (ulong *)((long)local_e8[2] + 5);
              uVar29 = *(ushort *)(local_a8 + (local_c8[3] >> 0x34 & 0xffe));
              uVar66 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              local_c8[3] = local_c8[3] << ((ulong)uVar29 & 0x3f);
              local_f8 = (ulong *)((long)local_f8 - (uVar66 >> 3));
              uVar48 = (local_c8[3] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (local_c8[3] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              *(char *)((long)local_e8[3] + 4) = (char)(uVar29 >> 8);
              local_e8[3] = (ulong *)((long)local_e8[3] + 5);
              uVar48 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              local_f0 = (ulong *)((long)local_f0 - (uVar48 >> 3));
              local_c8[1] = (*local_100 | 1) << (uVar54 & 7);
              local_c8[2] = (*local_f8 | 1) << (uVar66 & 7);
              local_c8[0] = (*local_108 | 1) << (uVar70 & 7);
              local_c8[3] = (*local_f0 | 1) << (uVar48 & 7);
            } while (local_e8[3] < puVar45);
            uVar66 = (ulong)((long)local_108 - (long)local_a0) / 7;
            uVar48 = uVar36 / 5;
            if (uVar66 <= uVar36 / 5) {
              uVar48 = uVar66;
            }
            puVar45 = (undefined2 *)((long)local_e8[3] + uVar48 * 5);
          } while (uVar48 != 0);
        }
        lVar59 = 0;
        uVar36 = param_2 + 3 >> 2;
        puVar4 = (ulong *)((long)param_1 + (param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU))
                          );
        puVar62 = param_1;
        do {
          uVar48 = (long)puVar4 - (long)puVar62;
          puVar43 = (ulong *)((long)puVar62 + uVar36);
          puVar37 = local_e8[lVar59];
          puVar62 = puVar4;
          if (uVar36 <= uVar48) {
            puVar62 = puVar43;
          }
          if ((puVar62 < puVar37) ||
             (puVar43 = local_e8[lVar59 + -4], puVar43 < (ulong *)(local_90[lVar59] + -8)))
          goto LAB_0080e468;
          uVar66 = *puVar43;
          uVar48 = (local_c8[lVar59] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                   (local_c8[lVar59] & 0x5555555555555555) << 1;
          uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
          uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
          uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
          lVar55 = (long)puVar62 - (long)puVar37;
          uVar48 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
          puVar47 = puVar37;
          if (3 < lVar55) {
            do {
              uVar41 = (uint)uVar48;
              if (puVar43 < local_a0 + 1) {
                if (puVar43 == local_a0) goto joined_r0x0080dda0;
                uVar40 = (int)puVar43 - (int)local_a0;
                uVar35 = (ulong *)((long)puVar43 - (uVar48 >> 3)) < local_a0;
                if (!(bool)uVar35) {
                  uVar40 = (uint)(uVar48 >> 3);
                }
                uVar53 = uVar41 + uVar40 * -8;
                puVar43 = (ulong *)((long)puVar43 - (ulong)uVar40);
                uVar66 = *puVar43;
              }
              else {
                uVar35 = false;
                uVar53 = uVar41 & 7;
                puVar43 = (ulong *)((long)puVar43 - (ulong)(uVar41 >> 3));
                uVar66 = *puVar43;
              }
              uVar48 = (ulong)uVar53;
              if (((ulong *)((long)puVar62 - 3U) <= puVar47) || ((bool)uVar35))
              goto joined_r0x0080dda0;
              pbVar56 = (byte *)((long)param_5 + ((uVar66 << (uVar48 & 0x3f)) >> 0x35) * 2 + 4);
              uVar53 = uVar53 + *pbVar56;
              *(byte *)puVar47 = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((uVar66 << ((ulong)uVar53 & 0x3f)) >> 0x35) * 2 + 4);
              uVar53 = uVar53 + *pbVar56;
              *(byte *)((long)puVar47 + 1) = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((uVar66 << ((ulong)uVar53 & 0x3f)) >> 0x35) * 2 + 4);
              uVar53 = uVar53 + *pbVar56;
              *(byte *)((long)puVar47 + 2) = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((uVar66 << ((ulong)uVar53 & 0x3f)) >> 0x35) * 2 + 4);
              puVar46 = (ulong *)((long)puVar47 + 4);
              uVar53 = uVar53 + *pbVar56;
              uVar48 = (ulong)uVar53;
              *(byte *)((long)puVar47 + 3) = pbVar56[1];
              puVar47 = puVar46;
              if (0x40 < uVar53) goto joined_r0x0080dda0;
            } while( true );
          }
          if (puVar43 < local_a0 + 1) {
            if (puVar43 != local_a0) {
              uVar41 = (int)puVar43 - (int)local_a0;
              if (local_a0 <= (ulong *)((long)puVar43 - (uVar48 >> 3))) {
                uVar41 = (uint)(uVar48 >> 3);
              }
              uVar48 = (ulong)((uint)uVar48 + uVar41 * -8);
              uVar66 = *(ulong *)((long)puVar43 - (ulong)uVar41);
            }
          }
          else {
            uVar66 = uVar48 >> 3;
            uVar48 = (ulong)((uint)uVar48 & 7);
            uVar66 = *(ulong *)((long)puVar43 - uVar66);
          }
joined_r0x0080dda0:
          if (puVar47 < puVar62) {
            lVar39 = (long)puVar62 - (long)puVar47;
            do {
              lVar39 = lVar39 + -1;
              pbVar56 = (byte *)((long)param_5 + ((uVar66 << (uVar48 & 0x3f)) >> 0x35) * 2 + 4);
              uVar48 = (ulong)((int)uVar48 + (uint)*pbVar56);
              *(byte *)puVar47 = pbVar56[1];
              puVar47 = (ulong *)((long)puVar47 + 1);
            } while (lVar39 != 0);
            puVar37 = local_e8[lVar59];
          }
          puVar37 = (ulong *)((long)puVar37 + lVar55);
          local_e8[lVar59] = puVar37;
          if (puVar37 != puVar62) goto LAB_0080e468;
          lVar59 = lVar59 + 1;
        } while (lVar59 != 4);
        uVar36 = param_2;
      }
      if (uVar36 != 0) goto LAB_0080e46c;
    }
    uVar36 = 0xffffffffffffffec;
    if ((param_2 < 6) || (param_4 < 10)) goto LAB_0080e46c;
    uVar29 = *param_3;
    uVar30 = param_3[1];
    uVar31 = param_3[2];
    uVar48 = (ulong)uVar29 + (ulong)uVar30 + (ulong)uVar31 + 6;
    if (param_4 < uVar48) goto LAB_0080e46c;
    uVar66 = param_2 + 3 >> 2;
    puVar4 = (ulong *)((long)param_1 + param_2);
    puVar62 = (ulong *)((long)param_1 + uVar66);
    puVar43 = (ulong *)((long)puVar62 + uVar66);
    puVar37 = (ulong *)((long)puVar43 + uVar66);
    if (puVar4 < puVar37) goto LAB_0080e46c;
    if (uVar29 != 0) {
      puVar47 = (ulong *)(param_3 + 3);
      uVar32 = *(ushort *)((long)param_5 + 2);
      puVar46 = (ulong *)((long)puVar47 + (ulong)uVar29);
      uVar41 = (uint)uVar30;
      if (7 < uVar29) {
        if (*(byte *)((long)puVar46 + -1) == 0) {
LAB_0080dff0:
          uVar36 = 0xffffffffffffffff;
          goto LAB_0080e46c;
        }
        uVar54 = puVar46[-1];
        uVar40 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) ^ 0x1f);
        puVar57 = puVar46 + -1;
        if (uVar41 == 0) goto LAB_0080dfe8;
LAB_0080ded8:
        uVar70 = (ulong)uVar40;
        puVar12 = (ulong *)((long)puVar46 + (ulong)uVar30);
        if (uVar30 < 8) {
          local_118 = (ulong *)(ulong)(byte)*puVar46;
          if (uVar30 < 5) {
            if (uVar41 != 2) {
              if (uVar41 != 3) {
                if (uVar41 != 4) goto LAB_0080df7c;
                goto LAB_0080df64;
              }
              goto LAB_0080df6c;
            }
LAB_0080df74:
            local_118 = (ulong *)((long)local_118 + (ulong)*(byte *)((long)puVar46 + 1) * 0x100);
          }
          else {
            if (uVar30 == 5) {
LAB_0080df5c:
              local_118 = (ulong *)((long)local_118 + ((ulong)*(byte *)((long)puVar46 + 4) << 0x20))
              ;
LAB_0080df64:
              local_118 = (ulong *)((long)local_118 +
                                   (ulong)*(byte *)((long)puVar46 + 3) * 0x1000000);
LAB_0080df6c:
              local_118 = (ulong *)((long)local_118 + (ulong)*(byte *)((long)puVar46 + 2) * 0x10000)
              ;
              goto LAB_0080df74;
            }
            if (uVar41 == 6) {
LAB_0080df54:
              local_118 = (ulong *)((long)local_118 + ((ulong)*(byte *)((long)puVar46 + 5) << 0x28))
              ;
              goto LAB_0080df5c;
            }
            if (uVar41 == 7) {
              local_118 = (ulong *)((ulong)local_118 | (ulong)*(byte *)((long)puVar46 + 6) << 0x30);
              goto LAB_0080df54;
            }
          }
LAB_0080df7c:
          if (*(byte *)((long)puVar12 + -1) != 0) {
            uVar41 = (int)LZCOUNT((uint)*(byte *)((long)puVar12 + -1)) + uVar41 * -8 + 0x29;
            local_128 = puVar46;
            goto LAB_0080df94;
          }
LAB_0080e468:
          uVar36 = 0xffffffffffffffec;
          goto LAB_0080e46c;
        }
        if (*(byte *)((long)puVar12 + -1) == 0) goto LAB_0080dff0;
        local_118 = (ulong *)puVar12[-1];
        uVar41 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar12 + -1)) ^ 0x1f);
        local_128 = puVar12 + -1;
LAB_0080df94:
        uVar71 = (ulong)uVar41;
        if (uVar31 == 0) goto LAB_0080dfe8;
        pbVar56 = (byte *)((long)puVar12 + (ulong)uVar31);
        if (uVar31 < 8) {
          local_120 = (ulong)(byte)*puVar12;
          uVar41 = (uint)uVar31;
          if (uVar31 < 5) {
            if (uVar41 != 2) {
              if (uVar41 != 3) {
                if (uVar41 != 4) goto LAB_0080e09c;
                goto LAB_0080e07c;
              }
              goto LAB_0080e088;
            }
LAB_0080e090:
            local_120 = local_120 + (ulong)*(byte *)((long)puVar12 + 1) * 0x100;
          }
          else {
            if (uVar31 == 5) {
LAB_0080e070:
              local_120 = local_120 + ((ulong)*(byte *)((long)puVar12 + 4) << 0x20);
LAB_0080e07c:
              local_120 = local_120 + (ulong)*(byte *)((long)puVar12 + 3) * 0x1000000;
LAB_0080e088:
              local_120 = local_120 + (ulong)*(byte *)((long)puVar12 + 2) * 0x10000;
              goto LAB_0080e090;
            }
            if (uVar31 == 6) {
LAB_0080e068:
              local_120 = local_120 + ((ulong)*(byte *)((long)puVar12 + 5) << 0x28);
              goto LAB_0080e070;
            }
            if (uVar41 == 7) {
              local_120 = local_120 | (ulong)*(byte *)((long)puVar12 + 6) << 0x30;
              goto LAB_0080e068;
            }
          }
LAB_0080e09c:
          if (pbVar56[-1] == 0) goto LAB_0080e468;
          uVar41 = (int)LZCOUNT((uint)pbVar56[-1]) + uVar41 * -8 + 0x29;
          local_190 = puVar12;
        }
        else {
          if (pbVar56[-1] == 0) goto LAB_0080dff0;
          local_120 = *(ulong *)(pbVar56 + -8);
          uVar41 = 8 - ((uint)LZCOUNT((uint)pbVar56[-1]) ^ 0x1f);
          local_190 = (ulong *)(pbVar56 + -8);
        }
        uVar72 = (ulong)uVar41;
        uVar36 = FUN_0080ee20(&local_108,pbVar56,param_4 - uVar48);
        if (0xffffffffffffff88 < uVar36) goto LAB_0080e46c;
        puVar58 = (ulong *)((long)puVar4 - 3);
        puVar1 = (ulong *)(param_3 + 7);
        puVar2 = puVar46 + 1;
        puVar3 = puVar12 + 1;
        uStack_184 = (uint)uVar32;
        if (((ulong)((long)puVar4 - (long)puVar37) < 8) || (puVar58 <= puVar37)) {
          puVar61 = puVar37;
          puVar52 = puVar43;
          puVar38 = puVar62;
          puVar60 = param_1;
        }
        else {
          uVar36 = (ulong)local_100 & 0xffffffff;
          uVar41 = -uStack_184 & 0x3f;
          puVar52 = param_1;
          puVar61 = local_108;
          do {
            puVar60 = puVar52;
            pbVar56 = (byte *)((long)param_5 + ((uVar54 << (uVar70 & 0x3f)) >> uVar41) * 2 + 4);
            bVar20 = *pbVar56;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << (uVar71 & 0x3f)) >> uVar41) * 2 + 4);
            pbVar17 = (byte *)((long)puVar60 + uVar66);
            *(byte *)puVar60 = pbVar56[1];
            uVar49 = (int)uVar70 + (uint)bVar20;
            bVar20 = *pbVar16;
            pbVar56 = (byte *)((long)param_5 + ((local_120 << (uVar72 & 0x3f)) >> uVar41) * 2 + 4);
            pbVar18 = (byte *)((long)puVar60 + uVar66 * 2);
            *pbVar17 = pbVar16[1];
            uVar40 = (int)uVar71 + (uint)bVar20;
            bVar20 = *pbVar56;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)puVar61 << (uVar36 & 0x3f)) >> uVar41) * 2 + 4);
            pbVar19 = (byte *)((long)puVar60 + uVar66 * 3);
            *pbVar18 = pbVar56[1];
            uVar53 = (int)uVar72 + (uint)bVar20;
            bVar20 = *pbVar16;
            pbVar56 = (byte *)((long)param_5 +
                              ((uVar54 << ((ulong)uVar49 & 0x3f)) >> uVar41) * 2 + 4);
            *pbVar19 = pbVar16[1];
            uVar42 = (int)uVar36 + (uint)bVar20;
            bVar20 = *pbVar56;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << ((ulong)uVar40 & 0x3f)) >> uVar41) * 2 + 4
                              );
            *(byte *)((long)puVar60 + 1) = pbVar56[1];
            uVar49 = uVar49 + bVar20;
            pbVar56 = (byte *)((long)param_5 +
                              ((local_120 << ((ulong)uVar53 & 0x3f)) >> uVar41) * 2 + 4);
            bVar20 = *pbVar16;
            pbVar17[1] = pbVar16[1];
            uVar40 = uVar40 + bVar20;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)puVar61 << ((ulong)uVar42 & 0x3f)) >> uVar41) * 2 + 4);
            bVar20 = *pbVar56;
            pbVar18[1] = pbVar56[1];
            uVar53 = uVar53 + bVar20;
            pbVar56 = (byte *)((long)param_5 +
                              ((uVar54 << ((ulong)uVar49 & 0x3f)) >> uVar41) * 2 + 4);
            bVar20 = *pbVar16;
            pbVar19[1] = pbVar16[1];
            uVar42 = uVar42 + bVar20;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << ((ulong)uVar40 & 0x3f)) >> uVar41) * 2 + 4
                              );
            bVar20 = *pbVar56;
            *(byte *)((long)puVar60 + 2) = pbVar56[1];
            uVar49 = uVar49 + bVar20;
            bVar20 = *pbVar16;
            pbVar56 = (byte *)((long)param_5 +
                              ((local_120 << ((ulong)uVar53 & 0x3f)) >> uVar41) * 2 + 4);
            pbVar17[2] = pbVar16[1];
            uVar40 = uVar40 + bVar20;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)puVar61 << ((ulong)uVar42 & 0x3f)) >> uVar41) * 2 + 4);
            bVar20 = *pbVar56;
            pbVar18[2] = pbVar56[1];
            uVar53 = uVar53 + bVar20;
            pbVar56 = (byte *)((long)param_5 +
                              ((uVar54 << ((ulong)uVar49 & 0x3f)) >> uVar41) * 2 + 4);
            bVar20 = *pbVar16;
            pbVar19[2] = pbVar16[1];
            uVar42 = uVar42 + bVar20;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << ((ulong)uVar40 & 0x3f)) >> uVar41) * 2 + 4
                              );
            bVar20 = *pbVar56;
            *(byte *)((long)puVar60 + 3) = pbVar56[1];
            pbVar56 = (byte *)((long)param_5 +
                              ((local_120 << ((ulong)uVar53 & 0x3f)) >> uVar41) * 2 + 4);
            bVar21 = *pbVar16;
            pbVar17[3] = pbVar16[1];
            bVar22 = *pbVar56;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)puVar61 << ((ulong)uVar42 & 0x3f)) >> uVar41) * 2 + 4);
            pbVar18[3] = pbVar56[1];
            uVar49 = uVar49 + bVar20;
            uVar70 = (ulong)uVar49;
            bVar20 = *pbVar16;
            pbVar19[3] = pbVar16[1];
            uVar69 = (uint)bVar21;
            uVar51 = (uint)bVar22;
            uVar50 = (uint)bVar20;
            if (puVar57 < puVar1) {
              iVar44 = 3;
              uVar71 = (ulong)(uVar40 + uVar69);
              if (puVar2 <= local_128) goto LAB_0080e354;
LAB_0080e3fc:
              iVar65 = 3;
              uVar72 = (ulong)(uVar53 + uVar51);
              if (puVar3 <= local_190) goto LAB_0080e37c;
LAB_0080e410:
              iVar67 = 3;
              uVar36 = (ulong)(uVar42 + uVar50);
              if (local_e8[0] <= local_f8) goto LAB_0080e3a0;
LAB_0080e420:
              uVar40 = (uint)uVar36;
              iVar68 = 3;
            }
            else {
              iVar44 = 0;
              uVar70 = (ulong)(uVar49 & 7);
              puVar57 = (ulong *)((long)puVar57 - (ulong)(uVar49 >> 3));
              uVar54 = *puVar57;
              uVar71 = (ulong)(uVar40 + uVar69);
              if (local_128 < puVar2) goto LAB_0080e3fc;
LAB_0080e354:
              uVar36 = uVar71 >> 3;
              iVar65 = 0;
              uVar71 = (ulong)((uint)uVar71 & 7);
              local_128 = (ulong *)((long)local_128 - uVar36);
              local_118 = (ulong *)*local_128;
              uVar72 = (ulong)(uVar53 + uVar51);
              if (local_190 < puVar3) goto LAB_0080e410;
LAB_0080e37c:
              uVar36 = uVar72 >> 3;
              iVar67 = 0;
              uVar72 = (ulong)((uint)uVar72 & 7);
              local_190 = (ulong *)((long)local_190 - uVar36);
              local_120 = *local_190;
              uVar36 = (ulong)(uVar42 + uVar50);
              if (local_f8 < local_e8[0]) goto LAB_0080e420;
LAB_0080e3a0:
              uVar48 = uVar36 >> 3;
              iVar68 = 0;
              uVar40 = (uint)uVar36 & 7;
              uVar36 = (ulong)uVar40;
              local_f8 = (ulong *)((long)local_f8 - uVar48);
              puVar61 = (ulong *)*local_f8;
              local_108 = puVar61;
            }
            if (puVar58 <= pbVar19 + 4) break;
            uVar40 = (uint)uVar36;
            puVar52 = (ulong *)((long)puVar60 + 4);
          } while (((iVar65 == 0 && iVar44 == 0) && iVar67 == 0) && iVar68 == 0);
          puVar60 = (ulong *)((long)puVar60 + 4);
          local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar40);
          puVar61 = (ulong *)((long)puVar60 + uVar66 * 3);
          puVar52 = (ulong *)((long)puVar60 + uVar66 * 2);
          puVar38 = (ulong *)((long)puVar60 + uVar66);
        }
        uVar41 = (uint)uVar70;
        uVar36 = 0xffffffffffffffec;
        if (((puVar62 < puVar60) || (puVar43 < puVar38)) || (puVar37 < puVar52)) goto LAB_0080e46c;
        if ((long)puVar62 - (long)puVar60 < 4) {
          if (0x40 < uVar41) goto joined_r0x0080ec7c;
          if (puVar57 < puVar1) {
            puVar64 = puVar47;
            if (puVar57 != puVar47) {
              uVar40 = (int)puVar57 - (int)puVar47;
              if (puVar47 <= (ulong *)((long)puVar57 - (ulong)(uVar41 >> 3))) {
                uVar40 = uVar41 >> 3;
              }
              uVar41 = uVar41 + uVar40 * -8;
              goto LAB_0080e668;
            }
          }
          else {
            uVar40 = uVar41 >> 3;
            uVar41 = uVar41 & 7;
LAB_0080e668:
            uVar70 = (ulong)uVar41;
            uVar54 = *(ulong *)((long)puVar57 - (ulong)uVar40);
            puVar64 = (ulong *)((long)puVar57 - (ulong)uVar40);
          }
          if (puVar60 < puVar62) goto LAB_0080e678;
        }
        else {
          if (uVar41 < 0x41) {
            uVar36 = (ulong)(-uStack_184 & 0x3f);
            puVar63 = puVar60;
            do {
              uVar41 = (uint)uVar70;
              puVar60 = puVar63;
              if (puVar57 < puVar1) {
                puVar64 = puVar47;
                if (puVar57 == puVar47) goto joined_r0x0080e830;
                uVar40 = (int)puVar57 - (int)puVar47;
                bVar34 = (ulong *)((long)puVar57 - (uVar70 >> 3)) < puVar47;
                if (!bVar34) {
                  uVar40 = (uint)(uVar70 >> 3);
                }
                uVar41 = uVar41 + uVar40 * -8;
              }
              else {
                bVar34 = false;
                uVar40 = uVar41 >> 3;
                uVar41 = uVar41 & 7;
              }
              uVar70 = (ulong)uVar41;
              puVar57 = (ulong *)((long)puVar57 - (ulong)uVar40);
              uVar54 = *puVar57;
              puVar64 = puVar57;
              if (((ulong *)((long)puVar62 - 3U) <= puVar63) || (bVar34)) goto joined_r0x0080e830;
              pbVar56 = (byte *)((long)param_5 + ((uVar54 << (uVar70 & 0x3f)) >> uVar36) * 2 + 4);
              uVar41 = uVar41 + *pbVar56;
              *(byte *)puVar63 = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((uVar54 << ((ulong)uVar41 & 0x3f)) >> uVar36) * 2 + 4);
              uVar41 = uVar41 + *pbVar56;
              *(byte *)((long)puVar63 + 1) = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((uVar54 << ((ulong)uVar41 & 0x3f)) >> uVar36) * 2 + 4);
              uVar41 = uVar41 + *pbVar56;
              *(byte *)((long)puVar63 + 2) = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((uVar54 << ((ulong)uVar41 & 0x3f)) >> uVar36) * 2 + 4);
              uVar41 = uVar41 + *pbVar56;
              uVar70 = (ulong)uVar41;
              puVar60 = (ulong *)((long)puVar63 + 4);
              *(byte *)((long)puVar63 + 3) = pbVar56[1];
              puVar63 = puVar60;
            } while (uVar41 < 0x41);
          }
joined_r0x0080ec7c:
          puVar64 = (ulong *)&DAT_001772a0;
joined_r0x0080e830:
          if (puVar60 < puVar62) {
LAB_0080e678:
            pbVar56 = (byte *)((long)param_1 + (uVar66 - (long)puVar60));
            do {
              pbVar56 = pbVar56 + -1;
              pbVar16 = (byte *)((long)param_5 +
                                ((uVar54 << (uVar70 & 0x3f)) >> (-uStack_184 & 0x3f)) * 2 + 4);
              uVar41 = (int)uVar70 + (uint)*pbVar16;
              uVar70 = (ulong)uVar41;
              *(byte *)puVar60 = pbVar16[1];
              puVar60 = (ulong *)((long)puVar60 + 1);
            } while (pbVar56 != (byte *)0x0);
          }
        }
        uVar40 = (uint)uVar71;
        if ((long)puVar43 - (long)puVar38 < 4) {
          if (0x40 < uVar40) goto LAB_0080ec84;
          if (local_128 < puVar2) {
            if (local_128 == puVar46) {
              local_128 = puVar46;
              goto LAB_0080e844;
            }
            uVar53 = (int)local_128 - (int)puVar46;
            if (puVar46 <= (ulong *)((long)local_128 - (ulong)(uVar40 >> 3))) {
              uVar53 = uVar40 >> 3;
            }
            uVar40 = uVar40 + uVar53 * -8;
          }
          else {
            uVar53 = uVar40 >> 3;
            uVar40 = uVar40 & 7;
          }
          uVar71 = (ulong)uVar40;
          local_118 = *(ulong **)((long)local_128 - (ulong)uVar53);
          local_128 = (ulong *)((long)local_128 - (ulong)uVar53);
        }
        else if (uVar40 < 0x41) {
          uVar40 = -uStack_184 & 0x3f;
          do {
            uVar53 = (uint)uVar71;
            if (local_128 < puVar2) {
              if (local_128 == puVar46) {
                local_128 = puVar46;
                goto LAB_0080e83c;
              }
              uVar42 = (int)local_128 - (int)puVar46;
              bVar34 = (ulong *)((long)local_128 - (uVar71 >> 3)) < puVar46;
              if (!bVar34) {
                uVar42 = (uint)(uVar71 >> 3);
              }
              uVar53 = uVar53 + uVar42 * -8;
            }
            else {
              bVar34 = false;
              uVar42 = uVar53 >> 3;
              uVar53 = uVar53 & 7;
            }
            uVar71 = (ulong)uVar53;
            local_128 = (ulong *)((long)local_128 - (ulong)uVar42);
            local_118 = (ulong *)*local_128;
            if (((ulong *)((long)puVar43 - 3U) <= puVar38) || (bVar34)) goto LAB_0080e83c;
            pbVar56 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << (uVar71 & 0x3f)) >> uVar40) * 2 + 4);
            uVar53 = uVar53 + *pbVar56;
            *(byte *)puVar38 = pbVar56[1];
            pbVar56 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << ((ulong)uVar53 & 0x3f)) >> uVar40) * 2 + 4
                              );
            uVar53 = uVar53 + *pbVar56;
            *(byte *)((long)puVar38 + 1) = pbVar56[1];
            pbVar56 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << ((ulong)uVar53 & 0x3f)) >> uVar40) * 2 + 4
                              );
            uVar53 = uVar53 + *pbVar56;
            *(byte *)((long)puVar38 + 2) = pbVar56[1];
            pbVar56 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << ((ulong)uVar53 & 0x3f)) >> uVar40) * 2 + 4
                              );
            uVar53 = uVar53 + *pbVar56;
            uVar71 = (ulong)uVar53;
            puVar62 = (ulong *)((long)puVar38 + 4);
            *(byte *)((long)puVar38 + 3) = pbVar56[1];
            puVar38 = puVar62;
          } while (uVar53 < 0x41);
          local_128 = (ulong *)&DAT_001772a0;
LAB_0080e83c:
        }
        else {
LAB_0080ec84:
          local_128 = (ulong *)&DAT_001772a0;
        }
LAB_0080e844:
        uVar40 = (uint)uVar71;
        if (puVar38 < puVar43) {
          do {
            pbVar56 = (byte *)((long)param_5 +
                              ((ulong)((long)local_118 << (uVar71 & 0x3f)) >> (-uStack_184 & 0x3f))
                              * 2 + 4);
            bVar20 = *pbVar56;
            puVar62 = (ulong *)((long)puVar38 + 1);
            *(byte *)puVar38 = pbVar56[1];
            uVar40 = (int)uVar71 + (uint)bVar20;
            uVar71 = (ulong)uVar40;
            puVar38 = puVar62;
          } while (puVar62 < puVar43);
        }
        uVar53 = (uint)uVar72;
        if ((long)puVar37 - (long)puVar52 < 4) {
          if (0x40 < uVar53) goto LAB_0080ec94;
          if (local_190 < puVar3) {
            if (local_190 == puVar12) {
              local_190 = puVar12;
              goto LAB_0080e9e8;
            }
            uVar42 = (int)local_190 - (int)puVar12;
            if (puVar12 <= (ulong *)((long)local_190 - (ulong)(uVar53 >> 3))) {
              uVar42 = uVar53 >> 3;
            }
            uVar53 = uVar53 + uVar42 * -8;
          }
          else {
            uVar42 = uVar53 >> 3;
            uVar53 = uVar53 & 7;
          }
          uVar72 = (ulong)uVar53;
          local_120 = *(ulong *)((long)local_190 - (ulong)uVar42);
          local_190 = (ulong *)((long)local_190 - (ulong)uVar42);
        }
        else if (uVar53 < 0x41) {
          uVar53 = -uStack_184 & 0x3f;
          do {
            uVar42 = (uint)uVar72;
            if (local_190 < puVar3) {
              if (local_190 == puVar12) {
                local_190 = puVar12;
                goto LAB_0080e9e0;
              }
              uVar49 = (int)local_190 - (int)puVar12;
              bVar34 = (ulong *)((long)local_190 - (uVar72 >> 3)) < puVar12;
              if (!bVar34) {
                uVar49 = (uint)(uVar72 >> 3);
              }
              uVar42 = uVar42 + uVar49 * -8;
            }
            else {
              bVar34 = false;
              uVar49 = uVar42 >> 3;
              uVar42 = uVar42 & 7;
            }
            uVar72 = (ulong)uVar42;
            local_190 = (ulong *)((long)local_190 - (ulong)uVar49);
            local_120 = *local_190;
            if (((ulong *)((long)puVar37 - 3U) <= puVar52) || (bVar34)) goto LAB_0080e9e0;
            pbVar56 = (byte *)((long)param_5 + ((local_120 << (uVar72 & 0x3f)) >> uVar53) * 2 + 4);
            uVar42 = uVar42 + *pbVar56;
            *(byte *)puVar52 = pbVar56[1];
            pbVar56 = (byte *)((long)param_5 +
                              ((local_120 << ((ulong)uVar42 & 0x3f)) >> uVar53) * 2 + 4);
            uVar42 = uVar42 + *pbVar56;
            *(byte *)((long)puVar52 + 1) = pbVar56[1];
            pbVar56 = (byte *)((long)param_5 +
                              ((local_120 << ((ulong)uVar42 & 0x3f)) >> uVar53) * 2 + 4);
            uVar42 = uVar42 + *pbVar56;
            *(byte *)((long)puVar52 + 2) = pbVar56[1];
            pbVar56 = (byte *)((long)param_5 +
                              ((local_120 << ((ulong)uVar42 & 0x3f)) >> uVar53) * 2 + 4);
            uVar42 = uVar42 + *pbVar56;
            uVar72 = (ulong)uVar42;
            puVar62 = (ulong *)((long)puVar52 + 4);
            *(byte *)((long)puVar52 + 3) = pbVar56[1];
            puVar52 = puVar62;
          } while (uVar42 < 0x41);
          local_190 = (ulong *)&DAT_001772a0;
LAB_0080e9e0:
        }
        else {
LAB_0080ec94:
          local_190 = (ulong *)&DAT_001772a0;
        }
LAB_0080e9e8:
        uVar53 = (uint)uVar72;
        if (puVar52 < puVar37) {
          do {
            pbVar56 = (byte *)((long)param_5 +
                              ((local_120 << (uVar72 & 0x3f)) >> (-uStack_184 & 0x3f)) * 2 + 4);
            bVar20 = *pbVar56;
            puVar62 = (ulong *)((long)puVar52 + 1);
            *(byte *)puVar52 = pbVar56[1];
            uVar53 = (int)uVar72 + (uint)bVar20;
            uVar72 = (ulong)uVar53;
            puVar52 = puVar62;
          } while (puVar62 < puVar37);
        }
        uVar42 = (uint)local_100;
        if ((long)puVar4 - (long)puVar61 < 4) {
          if ((uint)local_100 < 0x41) {
            if (local_f8 < local_e8[0]) {
              if (local_f8 == local_f0) goto LAB_0080ebbc;
              uVar49 = (int)local_f8 - (int)local_f0;
              if (local_f0 <= (ulong *)((long)local_f8 - (ulong)((uint)local_100 >> 3))) {
                uVar49 = (uint)local_100 >> 3;
              }
              uVar42 = (uint)local_100 + uVar49 * -8;
              local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar42);
            }
            else {
              uVar49 = (uint)local_100 >> 3;
              uVar42 = (uint)local_100 & 7;
              local_100 = (ulong *)((ulong)local_100 & 0xffffffff00000007);
            }
            local_f8 = (ulong *)((long)local_f8 - (ulong)uVar49);
            local_108 = (ulong *)*local_f8;
          }
          else {
            local_f8 = (ulong *)&DAT_001772a0;
          }
        }
        else {
          if ((uint)local_100 < 0x41) {
            uVar49 = -uStack_184 & 0x3f;
            do {
              if (local_f8 < local_e8[0]) {
                if (local_f8 == local_f0) goto LAB_0080ebbc;
                bVar34 = (ulong *)((long)local_f8 - (ulong)(uVar42 >> 3)) < local_f0;
                uVar50 = (int)local_f8 - (int)local_f0;
                if (!bVar34) {
                  uVar50 = uVar42 >> 3;
                }
                uVar42 = uVar42 + uVar50 * -8;
              }
              else {
                uVar50 = uVar42 >> 3;
                bVar34 = false;
                uVar42 = uVar42 & 7;
              }
              local_f8 = (ulong *)((long)local_f8 - (ulong)uVar50);
              local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar42);
              local_108 = (ulong *)*local_f8;
              if ((puVar58 <= puVar61) || (bVar34)) goto LAB_0080ebbc;
              pbVar56 = (byte *)((long)param_5 +
                                ((ulong)((long)local_108 << ((ulong)uVar42 & 0x3f)) >> uVar49) * 2 +
                                4);
              bVar20 = *pbVar56;
              *(byte *)puVar61 = pbVar56[1];
              uVar42 = uVar42 + bVar20;
              pbVar56 = (byte *)((long)param_5 +
                                ((ulong)((long)local_108 << ((ulong)uVar42 & 0x3f)) >> uVar49) * 2 +
                                4);
              uVar42 = uVar42 + *pbVar56;
              *(byte *)((long)puVar61 + 1) = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((ulong)((long)local_108 << ((ulong)uVar42 & 0x3f)) >> uVar49) * 2 +
                                4);
              uVar42 = uVar42 + *pbVar56;
              *(byte *)((long)puVar61 + 2) = pbVar56[1];
              pbVar56 = (byte *)((long)param_5 +
                                ((ulong)((long)local_108 << ((ulong)uVar42 & 0x3f)) >> uVar49) * 2 +
                                4);
              uVar42 = uVar42 + *pbVar56;
              puVar62 = (ulong *)((long)puVar61 + 4);
              local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar42);
              *(byte *)((long)puVar61 + 3) = pbVar56[1];
              puVar61 = puVar62;
            } while (uVar42 < 0x41);
          }
          else {
          }
          local_f8 = (ulong *)&DAT_001772a0;
        }
LAB_0080ebbc:
        if (puVar61 < puVar4) {
          pbVar56 = (byte *)((long)param_1 + (param_2 - (long)puVar61));
          do {
            pbVar56 = pbVar56 + -1;
            pbVar16 = (byte *)((long)param_5 +
                              ((ulong)((long)local_108 << ((ulong)local_100 & 0x3f)) >>
                              (-uStack_184 & 0x3f)) * 2 + 4);
            uVar42 = (uint)local_100 + *pbVar16;
            local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar42);
            *(byte *)puVar61 = pbVar16[1];
            puVar61 = (ulong *)((long)puVar61 + 1);
          } while (pbVar56 != (byte *)0x0);
        }
        if (((((((uVar42 != 0x40 || local_f8 != local_f0) || uVar53 != 0x40) || local_190 != puVar12
               ) || uVar40 != 0x40) || local_128 != puVar46) || uVar41 != 0x40) ||
            puVar64 != puVar47) {
          param_2 = 0xffffffffffffffec;
        }
        uVar36 = param_2;
        goto LAB_0080e46c;
      }
      uVar54 = (ulong)(byte)*puVar47;
      uVar40 = (uint)uVar29;
      if (uVar29 < 5) {
        if (uVar40 != 2) {
          if (uVar40 != 3) {
            if (uVar40 != 4) goto LAB_0080debc;
            goto LAB_0080dea4;
          }
          goto LAB_0080deac;
        }
LAB_0080deb4:
        uVar54 = uVar54 + (ulong)*(byte *)((long)param_3 + 7) * 0x100;
      }
      else {
        if (uVar29 == 5) {
LAB_0080de9c:
          uVar54 = uVar54 + ((ulong)(byte)param_3[5] << 0x20);
LAB_0080dea4:
          uVar54 = uVar54 + (ulong)*(byte *)((long)param_3 + 9) * 0x1000000;
LAB_0080deac:
          uVar54 = uVar54 + (ulong)(byte)param_3[4] * 0x10000;
          goto LAB_0080deb4;
        }
        if (uVar29 == 6) {
LAB_0080de94:
          uVar54 = uVar54 + ((ulong)*(byte *)((long)param_3 + 0xb) << 0x28);
          goto LAB_0080de9c;
        }
        if (uVar40 == 7) {
          uVar54 = uVar54 | (ulong)(byte)param_3[6] << 0x30;
          goto LAB_0080de94;
        }
      }
LAB_0080debc:
      if (*(byte *)((long)puVar46 + -1) == 0) goto LAB_0080e46c;
      uVar40 = (int)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) + uVar40 * -8 + 0x29;
      puVar57 = puVar47;
      if (uVar41 != 0) goto LAB_0080ded8;
    }
LAB_0080dfe8:
    uVar36 = 0xffffffffffffffb8;
LAB_0080e46c:
    if (*(long *)(lVar33 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar36);
    }
    return;
  }
  lVar33 = tpidr_el0;
  local_70 = *(long *)(lVar33 + 0x28);
  if ((param_6 >> 5 & 1) == 0) {
    uVar36 = FUN_0080ef48(&local_108,param_1,param_2,param_3,param_4,param_5);
    if (uVar36 - 1 < 0xffffffffffffff87 || uVar36 == 0xffffffffffffff88) {
      puVar4 = (ulong *)((long)param_1 + (param_2 & ((long)param_2 >> 0x3f ^ 0xffffffffffffffffU)));
      puVar37 = local_e8[3];
      puVar43 = local_e8[2];
      puVar62 = local_e8[1];
      while( true ) {
        uVar48 = (ulong)((long)local_e8[1] - (long)local_e8[0]) / 10;
        uVar66 = (ulong)((long)local_e8[2] - (long)puVar62) / 10;
        uVar36 = (ulong)((long)local_108 - (long)local_a0) / 7;
        if (uVar48 <= uVar36) {
          uVar36 = uVar48;
        }
        uVar48 = (ulong)(local_98 - (long)puVar37) / 10;
        uVar54 = (ulong)((long)local_e8[3] - (long)puVar43) / 10;
        if (uVar66 <= uVar36) {
          uVar36 = uVar66;
        }
        if (uVar54 <= uVar36) {
          uVar36 = uVar54;
        }
        if (uVar48 <= uVar36) {
          uVar36 = uVar48;
        }
        if (((uVar36 == 0 || local_100 < local_108) || local_f8 < local_100) || local_f0 < local_f8)
        break;
        puVar45 = (undefined2 *)((long)puVar37 + uVar36 * 5);
        do {
          puVar5 = (undefined2 *)(local_a8 + (local_c8[0] >> 0x35) * 4);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[1] >> 0x35) * 4);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar21 = *(byte *)((long)puVar5 + 3);
          *(undefined2 *)local_e8[0] = *puVar5;
          local_c8[0] = local_c8[0] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar6 + 1);
          bVar22 = *(byte *)((long)puVar6 + 3);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[2] >> 0x35) * 4);
          puVar7 = (undefined2 *)((long)local_e8[0] + (ulong)bVar21);
          *(undefined2 *)puVar62 = *puVar6;
          local_c8[1] = local_c8[1] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar21 = *(byte *)((long)puVar5 + 3);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[0] >> 0x35) * 4);
          puVar8 = (undefined2 *)((long)puVar62 + (ulong)bVar22);
          *(undefined2 *)puVar43 = *puVar5;
          local_c8[2] = local_c8[2] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar6 + 1);
          bVar22 = *(byte *)((long)puVar6 + 3);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[1] >> 0x35) * 4);
          puVar9 = (undefined2 *)((long)puVar43 + (ulong)bVar21);
          *puVar7 = *puVar6;
          local_c8[0] = local_c8[0] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar21 = *(byte *)((long)puVar5 + 3);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[2] >> 0x35) * 4);
          puVar7 = (undefined2 *)((long)puVar7 + (ulong)bVar22);
          *puVar8 = *puVar5;
          local_c8[1] = local_c8[1] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar6 + 1);
          bVar22 = *(byte *)((long)puVar6 + 3);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[0] >> 0x35) * 4);
          puVar8 = (undefined2 *)((long)puVar8 + (ulong)bVar21);
          *puVar9 = *puVar6;
          local_c8[2] = local_c8[2] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar21 = *(byte *)((long)puVar5 + 3);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[1] >> 0x35) * 4);
          puVar9 = (undefined2 *)((long)puVar9 + (ulong)bVar22);
          *puVar7 = *puVar5;
          local_c8[0] = local_c8[0] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar6 + 1);
          bVar22 = *(byte *)((long)puVar6 + 3);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[2] >> 0x35) * 4);
          puVar7 = (undefined2 *)((long)puVar7 + (ulong)bVar21);
          *puVar8 = *puVar6;
          local_c8[1] = local_c8[1] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar21 = *(byte *)((long)puVar5 + 3);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[0] >> 0x35) * 4);
          puVar8 = (undefined2 *)((long)puVar8 + (ulong)bVar22);
          *puVar9 = *puVar5;
          local_c8[2] = local_c8[2] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar6 + 1);
          bVar22 = *(byte *)((long)puVar6 + 3);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[1] >> 0x35) * 4);
          *puVar7 = *puVar6;
          local_c8[0] = local_c8[0] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar23 = *(byte *)((long)puVar5 + 3);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[2] >> 0x35) * 4);
          *puVar8 = *puVar5;
          local_c8[1] = local_c8[1] << ((ulong)bVar20 & 0x3f);
          puVar9 = (undefined2 *)((long)puVar9 + (ulong)bVar21);
          bVar20 = *(byte *)(puVar6 + 1);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[0] >> 0x35) * 4);
          bVar21 = *(byte *)((long)puVar6 + 3);
          *puVar9 = *puVar6;
          local_c8[2] = local_c8[2] << ((ulong)bVar20 & 0x3f);
          puVar7 = (undefined2 *)((long)puVar7 + (ulong)bVar22);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[1] >> 0x35) * 4);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar22 = *(byte *)((long)puVar5 + 3);
          puVar8 = (undefined2 *)((long)puVar8 + (ulong)bVar23);
          puVar9 = (undefined2 *)((long)puVar9 + (ulong)bVar21);
          *puVar7 = *puVar5;
          local_c8[0] = local_c8[0] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar6 + 1);
          bVar21 = *(byte *)((long)puVar6 + 3);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[2] >> 0x35) * 4);
          uVar36 = (local_c8[0] & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_c8[0] & 0x5555555555555555) << 1
          ;
          uVar36 = (uVar36 & 0xcccccccccccccccc) >> 2 | (uVar36 & 0x3333333333333333) << 2;
          uVar36 = (uVar36 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar36 = (uVar36 & 0xff00ff00ff00ff00) >> 8 | (uVar36 & 0xff00ff00ff00ff) << 8;
          uVar36 = (uVar36 & 0xffff0000ffff0000) >> 0x10 | (uVar36 & 0xffff0000ffff) << 0x10;
          *puVar8 = *puVar6;
          local_c8[1] = local_c8[1] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)(puVar5 + 1);
          bVar23 = *(byte *)((long)puVar5 + 3);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[3] >> 0x35) * 4);
          uVar54 = LZCOUNT(uVar36 >> 0x20 | uVar36 << 0x20);
          uVar36 = (local_c8[1] & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_c8[1] & 0x5555555555555555) << 1
          ;
          uVar36 = (uVar36 & 0xcccccccccccccccc) >> 2 | (uVar36 & 0x3333333333333333) << 2;
          uVar36 = (uVar36 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar36 = (uVar36 & 0xff00ff00ff00ff00) >> 8 | (uVar36 & 0xff00ff00ff00ff) << 8;
          uVar36 = (uVar36 & 0xffff0000ffff0000) >> 0x10 | (uVar36 & 0xffff0000ffff) << 0x10;
          *puVar9 = *puVar5;
          local_108 = (ulong *)((long)local_108 - (uVar54 >> 3));
          local_c8[2] = local_c8[2] << ((ulong)bVar20 & 0x3f);
          bVar20 = *(byte *)((long)puVar6 + 3);
          uVar66 = LZCOUNT(uVar36 >> 0x20 | uVar36 << 0x20);
          uVar36 = (local_c8[2] & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_c8[2] & 0x5555555555555555) << 1
          ;
          uVar36 = (uVar36 & 0xcccccccccccccccc) >> 2 | (uVar36 & 0x3333333333333333) << 2;
          uVar36 = (uVar36 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar36 = (uVar36 & 0xff00ff00ff00ff00) >> 8 | (uVar36 & 0xff00ff00ff00ff) << 8;
          uVar36 = (uVar36 & 0xffff0000ffff0000) >> 0x10 | (uVar36 & 0xffff0000ffff) << 0x10;
          local_c8[3] = local_c8[3] << ((ulong)*(byte *)(puVar6 + 1) & 0x3f);
          *(undefined2 *)puVar37 = *puVar6;
          puVar10 = (undefined2 *)((long)puVar37 + (ulong)bVar20);
          local_100 = (ulong *)((long)local_100 - (uVar66 >> 3));
          local_e8[0] = (ulong *)((long)puVar7 + (ulong)bVar22);
          puVar62 = (ulong *)((long)puVar8 + (ulong)bVar21);
          puVar43 = (ulong *)((long)puVar9 + (ulong)bVar23);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[3] >> 0x35) * 4);
          bVar20 = *(byte *)((long)puVar5 + 3);
          local_c8[3] = local_c8[3] << ((ulong)*(byte *)(puVar5 + 1) & 0x3f);
          *puVar10 = *puVar5;
          puVar10 = (undefined2 *)((long)puVar10 + (ulong)bVar20);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[3] >> 0x35) * 4);
          bVar20 = *(byte *)((long)puVar5 + 3);
          local_c8[3] = local_c8[3] << ((ulong)*(byte *)(puVar5 + 1) & 0x3f);
          puVar6 = (undefined2 *)(local_a8 + (local_c8[3] >> 0x35) * 4);
          uVar48 = *local_108;
          *puVar10 = *puVar5;
          puVar10 = (undefined2 *)((long)puVar10 + (ulong)bVar20);
          bVar20 = *(byte *)((long)puVar6 + 3);
          local_c8[3] = local_c8[3] << ((ulong)*(byte *)(puVar6 + 1) & 0x3f);
          puVar5 = (undefined2 *)(local_a8 + (local_c8[3] >> 0x35) * 4);
          uVar70 = *local_100;
          *puVar10 = *puVar6;
          local_c8[3] = local_c8[3] << ((ulong)*(byte *)(puVar5 + 1) & 0x3f);
          uVar71 = LZCOUNT(uVar36 >> 0x20 | uVar36 << 0x20);
          local_c8[0] = (uVar48 | 1) << (uVar54 & 7);
          local_f8 = (ulong *)((long)local_f8 - (uVar71 >> 3));
          puVar10 = (undefined2 *)((long)puVar10 + (ulong)bVar20);
          bVar20 = *(byte *)((long)puVar5 + 3);
          uVar36 = (local_c8[3] & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_c8[3] & 0x5555555555555555) << 1
          ;
          uVar36 = (uVar36 & 0xcccccccccccccccc) >> 2 | (uVar36 & 0x3333333333333333) << 2;
          uVar36 = (uVar36 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar36 = (uVar36 & 0xff00ff00ff00ff00) >> 8 | (uVar36 & 0xff00ff00ff00ff) << 8;
          uVar36 = (uVar36 & 0xffff0000ffff0000) >> 0x10 | (uVar36 & 0xffff0000ffff) << 0x10;
          uVar48 = *local_f8;
          *puVar10 = *puVar5;
          local_c8[1] = (uVar70 | 1) << (uVar66 & 7);
          uVar36 = LZCOUNT(uVar36 >> 0x20 | uVar36 << 0x20);
          puVar37 = (ulong *)((long)puVar10 + (ulong)bVar20);
          local_f0 = (ulong *)((long)local_f0 - (uVar36 >> 3));
          local_c8[2] = (uVar48 | 1) << (uVar71 & 7);
          local_c8[3] = (*local_f0 | 1) << (uVar36 & 7);
        } while (puVar37 < puVar45);
      }
      lVar59 = 0;
      local_e8[2] = puVar43;
      local_e8[3] = puVar37;
      uVar36 = param_2 + 3 >> 2;
      local_e8[1] = puVar62;
      puVar62 = param_1;
      do {
        uVar48 = (long)puVar4 - (long)puVar62;
        puVar43 = (ulong *)((long)puVar62 + uVar36);
        puVar37 = local_e8[lVar59];
        puVar62 = puVar4;
        if (uVar36 <= uVar48) {
          puVar62 = puVar43;
        }
        if ((puVar62 < puVar37) ||
           (puVar43 = local_e8[lVar59 + -4], puVar43 < (ulong *)(local_90[lVar59] + -8)))
        goto LAB_0080c4d8;
        uVar66 = *puVar43;
        uVar48 = (local_c8[lVar59] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                 (local_c8[lVar59] & 0x5555555555555555) << 1;
        uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
        uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
        uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
        uVar54 = (long)puVar62 - (long)puVar37;
        puVar47 = local_a0 + 1;
        uVar48 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
        iVar44 = (int)local_a0;
        puVar46 = puVar37;
        if (uVar54 < 8) {
          if (puVar43 < puVar47) {
            if (puVar43 != local_a0) {
              uVar41 = (int)puVar43 - iVar44;
              if (local_a0 <= (ulong *)((long)puVar43 - (uVar48 >> 3))) {
                uVar41 = (uint)(uVar48 >> 3);
              }
              puVar43 = (ulong *)((long)puVar43 - (ulong)uVar41);
              uVar48 = (ulong)((uint)uVar48 + uVar41 * -8);
              uVar66 = *puVar43;
            }
          }
          else {
            puVar43 = (ulong *)((long)puVar43 - (uVar48 >> 3));
            uVar48 = (ulong)((uint)uVar48 & 7);
            uVar66 = *puVar43;
          }
        }
        else {
          do {
            uVar41 = (uint)uVar48;
            if (puVar43 < puVar47) {
              if (puVar43 == local_a0) {
                uVar54 = (long)puVar62 - (long)puVar46;
                puVar43 = local_a0;
              }
              else {
                uVar40 = (int)puVar43 - iVar44;
                bVar34 = (ulong *)((long)puVar43 - (uVar48 >> 3)) < local_a0;
                if (!bVar34) {
                  uVar40 = (uint)(uVar48 >> 3);
                }
                uVar48 = (ulong)(uVar41 + uVar40 * -8);
                puVar43 = (ulong *)((long)puVar43 - (ulong)uVar40);
                uVar66 = *puVar43;
                if (puVar46 < (ulong *)((long)puVar62 - 9U)) goto LAB_0080bbd8;
LAB_0080bcd8:
                uVar54 = (long)puVar62 - (long)puVar46;
              }
              goto LAB_0080bd00;
            }
            bVar34 = false;
            uVar48 = (ulong)(uVar41 & 7);
            puVar43 = (ulong *)((long)puVar43 - (ulong)(uVar41 >> 3));
            uVar66 = *puVar43;
            if ((ulong *)((long)puVar62 - 9U) <= puVar46) goto LAB_0080bcd8;
LAB_0080bbd8:
            if (bVar34) goto LAB_0080bcd8;
            puVar11 = param_5 + ((uVar66 << (uVar48 & 0x3f)) >> 0x35) + 1;
            *(short *)puVar46 = (short)*puVar11;
            uVar41 = (int)uVar48 + (uint)*(byte *)((long)puVar11 + 2);
            pbVar56 = (byte *)((long)puVar46 + (ulong)*(byte *)((long)puVar11 + 3));
            puVar11 = param_5 + ((uVar66 << ((ulong)uVar41 & 0x3f)) >> 0x35) + 1;
            *(short *)pbVar56 = (short)*puVar11;
            uVar41 = uVar41 + *(byte *)((long)puVar11 + 2);
            pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
            puVar11 = param_5 + ((uVar66 << ((ulong)uVar41 & 0x3f)) >> 0x35) + 1;
            *(short *)pbVar56 = (short)*puVar11;
            uVar41 = uVar41 + *(byte *)((long)puVar11 + 2);
            pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
            puVar11 = param_5 + ((uVar66 << ((ulong)uVar41 & 0x3f)) >> 0x35) + 1;
            *(short *)pbVar56 = (short)*puVar11;
            bVar20 = *(byte *)((long)puVar11 + 3);
            uVar41 = uVar41 + *(byte *)((long)puVar11 + 2);
            puVar11 = param_5 + ((uVar66 << ((ulong)uVar41 & 0x3f)) >> 0x35) + 1;
            *(short *)(pbVar56 + bVar20) = (short)*puVar11;
            uVar41 = uVar41 + *(byte *)((long)puVar11 + 2);
            uVar48 = (ulong)uVar41;
            puVar46 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
          } while (uVar41 < 0x41);
          uVar54 = (long)puVar62 - (long)puVar46;
          puVar43 = (ulong *)&DAT_001772a0;
        }
LAB_0080bd00:
        if (1 < uVar54) {
          uVar41 = (uint)uVar48;
          while (uVar41 < 0x41) {
            uVar40 = (uint)uVar48;
            if (puVar43 < puVar47) {
              if (puVar43 == local_a0) break;
              uVar53 = (int)puVar43 - iVar44;
              bVar34 = (ulong *)((long)puVar43 - (uVar48 >> 3)) < local_a0;
              if (!bVar34) {
                uVar53 = (uint)(uVar48 >> 3);
              }
              uVar41 = uVar40 + uVar53 * -8;
              puVar43 = (ulong *)((long)puVar43 - (ulong)uVar53);
              uVar66 = *puVar43;
            }
            else {
              bVar34 = false;
              uVar41 = uVar40 & 7;
              puVar43 = (ulong *)((long)puVar43 - (ulong)(uVar40 >> 3));
              uVar66 = *puVar43;
            }
            uVar48 = (ulong)uVar41;
            if (((ulong *)((long)puVar62 - 2U) < puVar46) || (bVar34)) break;
            puVar11 = param_5 + ((uVar66 << (uVar48 & 0x3f)) >> 0x35) + 1;
            *(short *)puVar46 = (short)*puVar11;
            uVar41 = uVar41 + *(byte *)((long)puVar11 + 2);
            uVar48 = (ulong)uVar41;
            puVar46 = (ulong *)((long)puVar46 + (ulong)*(byte *)((long)puVar11 + 3));
          }
          for (; puVar46 <= (ulong *)((long)puVar62 - 2U);
              puVar46 = (ulong *)((long)puVar46 + (ulong)*(byte *)((long)puVar11 + 3))) {
            puVar11 = param_5 + ((uVar66 << (uVar48 & 0x3f)) >> 0x35) + 1;
            *(short *)puVar46 = (short)*puVar11;
            uVar48 = (ulong)((int)uVar48 + (uint)*(byte *)((long)puVar11 + 2));
          }
        }
        puVar43 = puVar46;
        if (puVar46 < puVar62) {
          puVar43 = (ulong *)((long)puVar46 + 1);
          *(byte *)puVar46 =
               *(byte *)((long)param_5 + ((uVar66 << (uVar48 & 0x3f)) >> 0x33 & 0x1ffc) + 4);
        }
        puVar43 = (ulong *)((long)puVar43 + ((long)local_e8[lVar59] - (long)puVar37));
        local_e8[lVar59] = puVar43;
        if (puVar43 != puVar62) goto LAB_0080c4d8;
        lVar59 = lVar59 + 1;
      } while (lVar59 != 4);
      uVar36 = param_2;
    }
    if (uVar36 != 0) goto LAB_0080c4dc;
  }
  uVar36 = 0xffffffffffffffec;
  if ((param_2 < 6) || (param_4 < 10)) goto LAB_0080c4dc;
  uVar29 = *param_3;
  uVar30 = param_3[1];
  uVar31 = param_3[2];
  uVar48 = (ulong)uVar29 + (ulong)uVar30 + (ulong)uVar31 + 6;
  if (param_4 < uVar48) goto LAB_0080c4dc;
  puVar4 = (ulong *)((long)param_1 + param_2);
  uVar66 = param_2 + 3 >> 2;
  puVar62 = (ulong *)((long)param_1 + uVar66);
  puVar43 = (ulong *)((long)puVar62 + uVar66);
  puVar37 = (ulong *)((long)puVar43 + uVar66);
  if (puVar4 < puVar37) goto LAB_0080c4dc;
  if (uVar29 == 0) {
LAB_0080c054:
    uVar36 = 0xffffffffffffffb8;
    goto LAB_0080c4dc;
  }
  uVar41 = *param_5;
  puVar47 = (ulong *)(param_3 + 3);
  puVar46 = (ulong *)((long)puVar47 + (ulong)uVar29);
  uVar40 = (uint)uVar30;
  if (uVar29 < 8) {
    uVar66 = (ulong)(byte)*puVar47;
    uVar53 = (uint)uVar29;
    if (uVar29 < 5) {
      if (uVar53 != 2) {
        if (uVar53 != 3) {
          if (uVar53 != 4) goto LAB_0080bf2c;
          goto LAB_0080bf14;
        }
        goto LAB_0080bf1c;
      }
LAB_0080bf24:
      uVar66 = uVar66 + (ulong)*(byte *)((long)param_3 + 7) * 0x100;
    }
    else {
      if (uVar29 == 5) {
LAB_0080bf0c:
        uVar66 = uVar66 + ((ulong)(byte)param_3[5] << 0x20);
LAB_0080bf14:
        uVar66 = uVar66 + (ulong)*(byte *)((long)param_3 + 9) * 0x1000000;
LAB_0080bf1c:
        uVar66 = uVar66 + (ulong)(byte)param_3[4] * 0x10000;
        goto LAB_0080bf24;
      }
      if (uVar29 == 6) {
LAB_0080bf04:
        uVar66 = uVar66 + ((ulong)*(byte *)((long)param_3 + 0xb) << 0x28);
        goto LAB_0080bf0c;
      }
      if (uVar53 == 7) {
        uVar66 = uVar66 | (ulong)(byte)param_3[6] << 0x30;
        goto LAB_0080bf04;
      }
    }
LAB_0080bf2c:
    if (*(byte *)((long)puVar46 + -1) != 0) {
      uVar53 = (int)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) + uVar53 * -8 + 0x29;
      puVar57 = puVar47;
      if (uVar40 != 0) goto LAB_0080bf48;
      goto LAB_0080c054;
    }
LAB_0080c4d8:
    uVar36 = 0xffffffffffffffec;
    goto LAB_0080c4dc;
  }
  if (*(byte *)((long)puVar46 + -1) == 0) {
LAB_0080c05c:
    uVar36 = 0xffffffffffffffff;
    goto LAB_0080c4dc;
  }
  uVar66 = puVar46[-1];
  uVar53 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) ^ 0x1f);
  puVar57 = puVar46 + -1;
  if (uVar40 == 0) goto LAB_0080c054;
LAB_0080bf48:
  uVar54 = (ulong)uVar53;
  puVar12 = (ulong *)((long)puVar46 + (ulong)uVar30);
  if (uVar30 < 8) {
    uVar70 = (ulong)(byte)*puVar46;
    if (uVar30 < 5) {
      if (uVar40 != 2) {
        if (uVar40 != 3) {
          if (uVar40 != 4) goto LAB_0080bfec;
          goto LAB_0080bfd4;
        }
        goto LAB_0080bfdc;
      }
LAB_0080bfe4:
      uVar70 = uVar70 + (ulong)*(byte *)((long)puVar46 + 1) * 0x100;
    }
    else {
      if (uVar30 == 5) {
LAB_0080bfcc:
        uVar70 = uVar70 + ((ulong)*(byte *)((long)puVar46 + 4) << 0x20);
LAB_0080bfd4:
        uVar70 = uVar70 + (ulong)*(byte *)((long)puVar46 + 3) * 0x1000000;
LAB_0080bfdc:
        uVar70 = uVar70 + (ulong)*(byte *)((long)puVar46 + 2) * 0x10000;
        goto LAB_0080bfe4;
      }
      if (uVar40 == 6) {
LAB_0080bfc4:
        uVar70 = uVar70 + ((ulong)*(byte *)((long)puVar46 + 5) << 0x28);
        goto LAB_0080bfcc;
      }
      if (uVar40 == 7) {
        uVar70 = uVar70 | (ulong)*(byte *)((long)puVar46 + 6) << 0x30;
        goto LAB_0080bfc4;
      }
    }
LAB_0080bfec:
    if (*(byte *)((long)puVar12 + -1) == 0) goto LAB_0080c4d8;
    uVar40 = (int)LZCOUNT((uint)*(byte *)((long)puVar12 + -1)) + uVar40 * -8 + 0x29;
    local_158 = puVar46;
  }
  else {
    if (*(byte *)((long)puVar12 + -1) == 0) goto LAB_0080c05c;
    uVar70 = puVar12[-1];
    uVar40 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar12 + -1)) ^ 0x1f);
    local_158 = puVar12 + -1;
  }
  uVar71 = (ulong)uVar40;
  if (uVar31 == 0) goto LAB_0080c054;
  pbVar56 = (byte *)((long)puVar12 + (ulong)uVar31);
  if (uVar31 < 8) {
    local_110 = (ulong)(byte)*puVar12;
    uVar40 = (uint)uVar31;
    if (uVar31 < 5) {
      if (uVar40 != 2) {
        if (uVar40 != 3) {
          if (uVar40 != 4) goto LAB_0080c0d4;
          goto LAB_0080c0bc;
        }
        goto LAB_0080c0c4;
      }
LAB_0080c0cc:
      local_110 = local_110 + (ulong)*(byte *)((long)puVar12 + 1) * 0x100;
    }
    else {
      if (uVar31 == 5) {
LAB_0080c0b4:
        local_110 = local_110 + ((ulong)*(byte *)((long)puVar12 + 4) << 0x20);
LAB_0080c0bc:
        local_110 = local_110 + (ulong)*(byte *)((long)puVar12 + 3) * 0x1000000;
LAB_0080c0c4:
        local_110 = local_110 + (ulong)*(byte *)((long)puVar12 + 2) * 0x10000;
        goto LAB_0080c0cc;
      }
      if (uVar31 == 6) {
LAB_0080c0ac:
        local_110 = local_110 + ((ulong)*(byte *)((long)puVar12 + 5) << 0x28);
        goto LAB_0080c0b4;
      }
      if (uVar40 == 7) {
        local_110 = local_110 | (ulong)*(byte *)((long)puVar12 + 6) << 0x30;
        goto LAB_0080c0ac;
      }
    }
LAB_0080c0d4:
    if (pbVar56[-1] == 0) goto LAB_0080c4d8;
    uVar40 = (int)LZCOUNT((uint)pbVar56[-1]) + uVar40 * -8 + 0x29;
    local_118 = puVar12;
  }
  else {
    if (pbVar56[-1] == 0) goto LAB_0080c05c;
    local_110 = *(ulong *)(pbVar56 + -8);
    uVar40 = 8 - ((uint)LZCOUNT((uint)pbVar56[-1]) ^ 0x1f);
    local_118 = (ulong *)(pbVar56 + -8);
  }
  uVar72 = (ulong)uVar40;
  uVar36 = FUN_0080ee20(&local_108,pbVar56,param_4 - uVar48);
  if (0xffffffffffffff88 < uVar36) goto LAB_0080c4dc;
  puVar52 = (ulong *)((long)puVar4 - 7);
  puVar1 = puVar46 + 1;
  uVar40 = uVar41 >> 0x10;
  puVar2 = (ulong *)(param_3 + 7);
  puVar3 = puVar12 + 1;
  puVar61 = puVar37;
  puVar60 = puVar43;
  puVar58 = puVar62;
  if ((7 < (ulong)((long)puVar4 - (long)puVar37)) && (puVar37 < puVar52)) {
    uVar53 = -uVar40 & 0x3f;
    uVar36 = (ulong)local_100 & 0xffffffff;
    puVar38 = local_108;
    puVar64 = local_f8;
    do {
      puVar11 = param_5 + ((uVar66 << (uVar54 & 0x3f)) >> uVar53) + 1;
      puVar13 = param_5 + ((uVar70 << (uVar71 & 0x3f)) >> uVar53) + 1;
      puVar14 = param_5 + ((local_110 << (uVar72 & 0x3f)) >> uVar53) + 1;
      *(short *)param_1 = (short)*puVar11;
      bVar20 = *(byte *)((long)puVar11 + 3);
      puVar15 = param_5 + ((ulong)((long)puVar38 << (uVar36 & 0x3f)) >> uVar53) + 1;
      uVar50 = (int)uVar54 + (uint)*(byte *)((long)puVar11 + 2);
      *(short *)puVar58 = (short)*puVar13;
      pbVar56 = (byte *)((long)param_1 + (ulong)bVar20);
      bVar20 = *(byte *)((long)puVar13 + 3);
      uVar51 = (int)uVar71 + (uint)*(byte *)((long)puVar13 + 2);
      *(short *)puVar60 = (short)*puVar14;
      puVar11 = param_5 + ((uVar66 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
      bVar21 = *(byte *)((long)puVar14 + 3);
      uVar42 = (int)uVar72 + (uint)*(byte *)((long)puVar14 + 2);
      *(short *)puVar61 = (short)*puVar15;
      puVar13 = param_5 + ((uVar70 << ((ulong)uVar51 & 0x3f)) >> uVar53) + 1;
      bVar22 = *(byte *)((long)puVar15 + 3);
      pbVar16 = (byte *)((long)puVar58 + (ulong)bVar20);
      uVar49 = (int)uVar36 + (uint)*(byte *)((long)puVar15 + 2);
      *(short *)pbVar56 = (short)*puVar11;
      puVar14 = param_5 + ((local_110 << ((ulong)uVar42 & 0x3f)) >> uVar53) + 1;
      bVar20 = *(byte *)((long)puVar11 + 3);
      uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
      *(short *)pbVar16 = (short)*puVar13;
      pbVar17 = (byte *)((long)puVar60 + (ulong)bVar21);
      puVar11 = param_5 + ((ulong)((long)puVar38 << ((ulong)uVar49 & 0x3f)) >> uVar53) + 1;
      bVar21 = *(byte *)((long)puVar13 + 3);
      uVar51 = uVar51 + *(byte *)((long)puVar13 + 2);
      *(short *)pbVar17 = (short)*puVar14;
      pbVar18 = (byte *)((long)puVar61 + (ulong)bVar22);
      puVar13 = param_5 + ((uVar66 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
      bVar22 = *(byte *)((long)puVar14 + 3);
      uVar42 = uVar42 + *(byte *)((long)puVar14 + 2);
      *(short *)pbVar18 = (short)*puVar11;
      pbVar56 = pbVar56 + bVar20;
      puVar14 = param_5 + ((uVar70 << ((ulong)uVar51 & 0x3f)) >> uVar53) + 1;
      bVar20 = *(byte *)((long)puVar11 + 3);
      uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
      *(short *)pbVar56 = (short)*puVar13;
      pbVar16 = pbVar16 + bVar21;
      bVar21 = *(byte *)((long)puVar13 + 2);
      puVar11 = param_5 + ((local_110 << ((ulong)uVar42 & 0x3f)) >> uVar53) + 1;
      bVar23 = *(byte *)((long)puVar13 + 3);
      *(short *)pbVar16 = (short)*puVar14;
      pbVar17 = pbVar17 + bVar22;
      uVar50 = uVar50 + bVar21;
      bVar21 = *(byte *)((long)puVar14 + 2);
      puVar13 = param_5 + ((ulong)((long)puVar38 << ((ulong)uVar49 & 0x3f)) >> uVar53) + 1;
      bVar22 = *(byte *)((long)puVar14 + 3);
      *(short *)pbVar17 = (short)*puVar11;
      uVar51 = uVar51 + bVar21;
      pbVar18 = pbVar18 + bVar20;
      bVar20 = *(byte *)((long)puVar11 + 2);
      bVar21 = *(byte *)((long)puVar11 + 3);
      puVar11 = param_5 + ((uVar66 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
      *(short *)pbVar18 = (short)*puVar13;
      uVar42 = uVar42 + bVar20;
      bVar20 = *(byte *)((long)puVar13 + 3);
      puVar14 = param_5 + ((uVar70 << ((ulong)uVar51 & 0x3f)) >> uVar53) + 1;
      uVar49 = uVar49 + *(byte *)((long)puVar13 + 2);
      *(short *)(pbVar56 + bVar23) = (short)*puVar11;
      puVar13 = param_5 + ((local_110 << ((ulong)uVar42 & 0x3f)) >> uVar53) + 1;
      bVar24 = *(byte *)((long)puVar11 + 2);
      bVar25 = *(byte *)((long)puVar11 + 3);
      *(short *)(pbVar16 + bVar22) = (short)*puVar14;
      puVar11 = param_5 + ((ulong)((long)puVar38 << ((ulong)uVar49 & 0x3f)) >> uVar53) + 1;
      bVar26 = *(byte *)((long)puVar14 + 2);
      bVar27 = *(byte *)((long)puVar14 + 3);
      uVar50 = uVar50 + bVar24;
      *(short *)(pbVar17 + bVar21) = (short)*puVar13;
      bVar24 = *(byte *)((long)puVar13 + 2);
      bVar28 = *(byte *)((long)puVar13 + 3);
      *(short *)(pbVar18 + bVar20) = (short)*puVar11;
      if (puVar57 < puVar2) {
        iVar44 = 3;
      }
      else {
        uVar69 = uVar50 >> 3;
        iVar44 = 0;
        uVar50 = uVar50 & 7;
        puVar57 = (ulong *)((long)puVar57 - (ulong)uVar69);
        uVar66 = *puVar57;
      }
      uVar54 = (ulong)uVar50;
      uVar51 = uVar51 + bVar26;
      uVar71 = (ulong)uVar51;
      if (local_158 < puVar1) {
        iVar65 = 3;
        uVar72 = (ulong)(uVar42 + bVar24);
        if (puVar3 <= local_118) goto LAB_0080c428;
LAB_0080c4c0:
        iVar67 = 3;
        uVar36 = (ulong)(uVar49 + *(byte *)((long)puVar11 + 2));
        if (local_e8[0] <= puVar64) goto LAB_0080c44c;
LAB_0080c4d0:
        iVar68 = 3;
      }
      else {
        iVar65 = 0;
        uVar71 = (ulong)(uVar51 & 7);
        local_158 = (ulong *)((long)local_158 - (ulong)(uVar51 >> 3));
        uVar70 = *local_158;
        uVar72 = (ulong)(uVar42 + bVar24);
        if (local_118 < puVar3) goto LAB_0080c4c0;
LAB_0080c428:
        uVar36 = uVar72 >> 3;
        iVar67 = 0;
        uVar72 = (ulong)((uint)uVar72 & 7);
        local_118 = (ulong *)((long)local_118 - uVar36);
        local_110 = *local_118;
        uVar36 = (ulong)(uVar49 + *(byte *)((long)puVar11 + 2));
        if (puVar64 < local_e8[0]) goto LAB_0080c4d0;
LAB_0080c44c:
        uVar48 = uVar36 >> 3;
        iVar68 = 0;
        uVar36 = (ulong)((uint)uVar36 & 7);
        puVar64 = (ulong *)((long)puVar64 - uVar48);
        puVar38 = (ulong *)*puVar64;
        local_108 = puVar38;
        local_f8 = puVar64;
      }
      puVar61 = (ulong *)(pbVar18 + bVar20 + *(byte *)((long)puVar11 + 3));
      param_1 = (ulong *)(pbVar56 + bVar23 + bVar25);
      puVar58 = (ulong *)(pbVar16 + bVar22 + bVar27);
      puVar60 = (ulong *)(pbVar17 + bVar21 + bVar28);
    } while ((puVar61 < puVar52) && (((iVar65 == 0 && iVar44 == 0) && iVar67 == 0) && iVar68 == 0));
    local_100 = (ulong *)CONCAT44(local_100._4_4_,(int)uVar36);
  }
  uVar36 = 0xffffffffffffffec;
  if (((puVar62 < param_1) || (puVar43 < puVar58)) || (puVar37 < puVar60)) goto LAB_0080c4dc;
  uVar53 = uVar41 >> 0x10 & 0xff;
  iVar44 = (int)puVar47;
  uVar41 = (uint)uVar54;
  if (7 < (ulong)((long)puVar62 - (long)param_1)) {
    if (uVar53 < 0xc) {
      if (0x40 < uVar41) goto LAB_0080d714;
      uVar41 = -uVar40 & 0x3f;
      do {
        uVar42 = (uint)uVar54;
        if (puVar57 < puVar2) {
          if (puVar57 == puVar47) goto LAB_0080c804;
          uVar49 = (int)puVar57 - iVar44;
          bVar34 = (ulong *)((long)puVar57 - (uVar54 >> 3)) < puVar47;
          if (!bVar34) {
            uVar49 = (uint)(uVar54 >> 3);
          }
          uVar42 = uVar42 + uVar49 * -8;
        }
        else {
          bVar34 = false;
          uVar49 = uVar42 >> 3;
          uVar42 = uVar42 & 7;
        }
        uVar54 = (ulong)uVar42;
        puVar57 = (ulong *)((long)puVar57 - (ulong)uVar49);
        uVar66 = *puVar57;
        if (((ulong *)((long)puVar62 - 9U) <= param_1) || (bVar34)) goto LAB_0080c808;
        puVar11 = param_5 + ((uVar66 << (uVar54 & 0x3f)) >> uVar41) + 1;
        *(short *)param_1 = (short)*puVar11;
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        pbVar56 = (byte *)((long)param_1 + (ulong)*(byte *)((long)puVar11 + 3));
        puVar11 = param_5 + ((uVar66 << ((ulong)uVar42 & 0x3f)) >> uVar41) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((uVar66 << ((ulong)uVar42 & 0x3f)) >> uVar41) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((uVar66 << ((ulong)uVar42 & 0x3f)) >> uVar41) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        bVar20 = *(byte *)((long)puVar11 + 3);
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        puVar11 = param_5 + ((uVar66 << ((ulong)uVar42 & 0x3f)) >> uVar41) + 1;
        *(short *)(pbVar56 + bVar20) = (short)*puVar11;
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        uVar54 = (ulong)uVar42;
        param_1 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
      } while (uVar42 < 0x41);
    }
    else {
      if (0x40 < uVar41) {
LAB_0080d714:
        puVar57 = (ulong *)&DAT_001772a0;
        goto LAB_0080c808;
      }
      uVar41 = -uVar40 & 0x3f;
      do {
        uVar42 = (uint)uVar54;
        if (puVar57 < puVar2) {
          if (puVar57 == puVar47) goto LAB_0080c804;
          uVar49 = (int)puVar57 - iVar44;
          bVar34 = (ulong *)((long)puVar57 - (uVar54 >> 3)) < puVar47;
          if (!bVar34) {
            uVar49 = (uint)(uVar54 >> 3);
          }
          uVar42 = uVar42 + uVar49 * -8;
        }
        else {
          bVar34 = false;
          uVar49 = uVar42 >> 3;
          uVar42 = uVar42 & 7;
        }
        uVar54 = (ulong)uVar42;
        puVar57 = (ulong *)((long)puVar57 - (ulong)uVar49);
        uVar66 = *puVar57;
        if (((ulong *)((long)puVar62 - 7U) <= param_1) || (bVar34)) goto LAB_0080c808;
        puVar11 = param_5 + ((uVar66 << (uVar54 & 0x3f)) >> uVar41) + 1;
        *(short *)param_1 = (short)*puVar11;
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        pbVar56 = (byte *)((long)param_1 + (ulong)*(byte *)((long)puVar11 + 3));
        puVar11 = param_5 + ((uVar66 << ((ulong)uVar42 & 0x3f)) >> uVar41) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((uVar66 << ((ulong)uVar42 & 0x3f)) >> uVar41) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        bVar20 = *(byte *)((long)puVar11 + 3);
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        puVar11 = param_5 + ((uVar66 << ((ulong)uVar42 & 0x3f)) >> uVar41) + 1;
        *(short *)(pbVar56 + bVar20) = (short)*puVar11;
        uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
        uVar54 = (ulong)uVar42;
        param_1 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
      } while (uVar42 < 0x41);
    }
    puVar57 = (ulong *)&DAT_001772a0;
    goto LAB_0080c808;
  }
  if (uVar41 < 0x41) {
    if (puVar57 < puVar2) {
      if (puVar57 == puVar47) {
        puVar57 = puVar47;
        goto LAB_0080c810;
      }
      uVar42 = (int)puVar57 - iVar44;
      if (puVar47 <= (ulong *)((long)puVar57 - (ulong)(uVar41 >> 3))) {
        uVar42 = uVar41 >> 3;
      }
      uVar41 = uVar41 + uVar42 * -8;
    }
    else {
      uVar42 = uVar41 >> 3;
      uVar41 = uVar41 & 7;
    }
    uVar54 = (ulong)uVar41;
    uVar66 = *(ulong *)((long)puVar57 - (ulong)uVar42);
    puVar57 = (ulong *)((long)puVar57 - (ulong)uVar42);
  }
  else {
    puVar57 = (ulong *)&DAT_001772a0;
  }
  goto LAB_0080c810;
LAB_0080c804:
  puVar57 = puVar47;
LAB_0080c808:
LAB_0080c810:
  if (1 < (ulong)((long)puVar62 - (long)param_1)) {
    uVar41 = (uint)uVar54;
    puVar38 = puVar57;
    while (uVar41 < 0x41) {
      uVar41 = (uint)uVar54;
      if (puVar38 < puVar2) {
        puVar57 = puVar47;
        if (puVar38 == puVar47) goto joined_r0x0080c8d0;
        uVar42 = (int)puVar38 - iVar44;
        bVar34 = (ulong *)((long)puVar38 - (uVar54 >> 3)) < puVar47;
        if (!bVar34) {
          uVar42 = (uint)(uVar54 >> 3);
        }
        uVar41 = uVar41 + uVar42 * -8;
      }
      else {
        bVar34 = false;
        uVar42 = uVar41 >> 3;
        uVar41 = uVar41 & 7;
      }
      uVar54 = (ulong)uVar41;
      puVar38 = (ulong *)((long)puVar38 - (ulong)uVar42);
      uVar66 = *puVar38;
      puVar57 = puVar38;
      if (((ulong *)((long)puVar62 - 2U) < param_1) || (bVar34)) goto joined_r0x0080c8d0;
      puVar11 = param_5 + ((uVar66 << (uVar54 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
      *(short *)param_1 = (short)*puVar11;
      uVar41 = uVar41 + *(byte *)((long)puVar11 + 2);
      uVar54 = (ulong)uVar41;
      param_1 = (ulong *)((long)param_1 + (ulong)*(byte *)((long)puVar11 + 3));
    }
    puVar57 = (ulong *)&DAT_001772a0;
joined_r0x0080c8d0:
    for (; param_1 <= (ulong *)((long)puVar62 - 2U);
        param_1 = (ulong *)((long)param_1 + (ulong)*(byte *)((long)puVar11 + 3))) {
      puVar11 = param_5 + ((uVar66 << (uVar54 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
      *(short *)param_1 = (short)*puVar11;
      uVar54 = (ulong)((int)uVar54 + (uint)*(byte *)((long)puVar11 + 2));
    }
  }
  uVar41 = (uint)uVar54;
  if (param_1 < puVar62) {
    puVar11 = param_5 + ((uVar66 << (uVar54 & 0x3f)) >> ((ulong)-uVar40 & 0x3f)) + 1;
    *(byte *)param_1 = (byte)*puVar11;
    if (*(char *)((long)puVar11 + 3) == '\x01') {
      uVar41 = uVar41 + *(byte *)((long)puVar11 + 2);
    }
    else if ((uVar41 < 0x40) && (uVar41 = uVar41 + *(byte *)((long)puVar11 + 2), 0x3f < uVar41)) {
      uVar41 = 0x40;
    }
  }
  iVar44 = (int)puVar46;
  uVar42 = (uint)uVar71;
  if ((ulong)((long)puVar43 - (long)puVar58) < 8) {
    if (uVar42 < 0x41) {
      if (local_158 < puVar1) {
        if (local_158 == puVar46) {
          local_158 = puVar46;
          goto LAB_0080cc2c;
        }
        uVar49 = (int)local_158 - iVar44;
        if (puVar46 <= (ulong *)((long)local_158 - (ulong)(uVar42 >> 3))) {
          uVar49 = uVar42 >> 3;
        }
        uVar42 = uVar42 + uVar49 * -8;
      }
      else {
        uVar49 = uVar42 >> 3;
        uVar42 = uVar42 & 7;
      }
      uVar71 = (ulong)uVar42;
      local_158 = (ulong *)((long)local_158 - (ulong)uVar49);
      uVar70 = *local_158;
LAB_0080cc18:
    }
    else {
      local_158 = (ulong *)&DAT_001772a0;
    }
  }
  else {
    if (uVar53 < 0xc) {
      if (0x40 < uVar42) goto LAB_0080d738;
      uVar42 = -uVar40 & 0x3f;
      do {
        uVar49 = (uint)uVar71;
        if (local_158 < puVar1) {
          if (local_158 == puVar46) goto LAB_0080cc20;
          uVar50 = (int)local_158 - iVar44;
          bVar34 = (ulong *)((long)local_158 - (uVar71 >> 3)) < puVar46;
          if (!bVar34) {
            uVar50 = (uint)(uVar71 >> 3);
          }
          uVar49 = uVar49 + uVar50 * -8;
        }
        else {
          bVar34 = false;
          uVar50 = uVar49 >> 3;
          uVar49 = uVar49 & 7;
        }
        uVar71 = (ulong)uVar49;
        local_158 = (ulong *)((long)local_158 - (ulong)uVar50);
        uVar70 = *local_158;
        if (((ulong *)((long)puVar43 - 9U) <= puVar58) || (bVar34)) goto LAB_0080cc24;
        puVar11 = param_5 + ((uVar70 << (uVar71 & 0x3f)) >> uVar42) + 1;
        *(short *)puVar58 = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        pbVar56 = (byte *)((long)puVar58 + (ulong)*(byte *)((long)puVar11 + 3));
        puVar11 = param_5 + ((uVar70 << ((ulong)uVar49 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((uVar70 << ((ulong)uVar49 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((uVar70 << ((ulong)uVar49 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        bVar20 = *(byte *)((long)puVar11 + 3);
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        puVar11 = param_5 + ((uVar70 << ((ulong)uVar49 & 0x3f)) >> uVar42) + 1;
        *(short *)(pbVar56 + bVar20) = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        uVar71 = (ulong)uVar49;
        puVar58 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
      } while (uVar49 < 0x41);
    }
    else {
      if (0x40 < uVar42) {
LAB_0080d738:
        local_158 = (ulong *)&DAT_001772a0;
        goto LAB_0080cc18;
      }
      uVar42 = -uVar40 & 0x3f;
      do {
        uVar49 = (uint)uVar71;
        if (local_158 < puVar1) {
          if (local_158 == puVar46) goto LAB_0080cc20;
          uVar50 = (int)local_158 - iVar44;
          bVar34 = (ulong *)((long)local_158 - (uVar71 >> 3)) < puVar46;
          if (!bVar34) {
            uVar50 = (uint)(uVar71 >> 3);
          }
          uVar49 = uVar49 + uVar50 * -8;
        }
        else {
          bVar34 = false;
          uVar50 = uVar49 >> 3;
          uVar49 = uVar49 & 7;
        }
        uVar71 = (ulong)uVar49;
        local_158 = (ulong *)((long)local_158 - (ulong)uVar50);
        uVar70 = *local_158;
        if (((ulong *)((long)puVar43 - 7U) <= puVar58) || (bVar34)) goto LAB_0080cc24;
        puVar11 = param_5 + ((uVar70 << (uVar71 & 0x3f)) >> uVar42) + 1;
        *(short *)puVar58 = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        pbVar56 = (byte *)((long)puVar58 + (ulong)*(byte *)((long)puVar11 + 3));
        puVar11 = param_5 + ((uVar70 << ((ulong)uVar49 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((uVar70 << ((ulong)uVar49 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        bVar20 = *(byte *)((long)puVar11 + 3);
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        puVar11 = param_5 + ((uVar70 << ((ulong)uVar49 & 0x3f)) >> uVar42) + 1;
        *(short *)(pbVar56 + bVar20) = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        uVar71 = (ulong)uVar49;
        puVar58 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
      } while (uVar49 < 0x41);
    }
    local_158 = (ulong *)&DAT_001772a0;
LAB_0080cc24:
  }
LAB_0080cc2c:
  if (1 < (ulong)((long)puVar43 - (long)puVar58)) {
    uVar42 = (uint)uVar71;
    puVar62 = local_158;
    while (uVar42 < 0x41) {
      uVar42 = (uint)uVar71;
      if (puVar62 < puVar1) {
        local_158 = puVar46;
        if (puVar62 == puVar46) goto joined_r0x0080cd0c;
        uVar49 = (int)puVar62 - iVar44;
        bVar34 = (ulong *)((long)puVar62 - (uVar71 >> 3)) < puVar46;
        if (!bVar34) {
          uVar49 = (uint)(uVar71 >> 3);
        }
        uVar42 = uVar42 + uVar49 * -8;
      }
      else {
        bVar34 = false;
        uVar49 = uVar42 >> 3;
        uVar42 = uVar42 & 7;
      }
      uVar71 = (ulong)uVar42;
      local_158 = (ulong *)((long)puVar62 - (ulong)uVar49);
      uVar70 = *local_158;
      if (((ulong *)((long)puVar43 - 2U) < puVar58) || (bVar34)) goto joined_r0x0080cd0c;
      puVar11 = param_5 + ((uVar70 << (uVar71 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
      *(short *)puVar58 = (short)*puVar11;
      uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
      uVar71 = (ulong)uVar42;
      puVar58 = (ulong *)((long)puVar58 + (ulong)*(byte *)((long)puVar11 + 3));
      puVar62 = local_158;
    }
    local_158 = (ulong *)&DAT_001772a0;
joined_r0x0080cd0c:
    for (; puVar58 <= (ulong *)((long)puVar43 - 2U);
        puVar58 = (ulong *)((long)puVar58 + (ulong)*(byte *)((long)puVar11 + 3))) {
      puVar11 = param_5 + ((uVar70 << (uVar71 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
      *(short *)puVar58 = (short)*puVar11;
      uVar71 = (ulong)((int)uVar71 + (uint)*(byte *)((long)puVar11 + 2));
    }
  }
  uVar42 = (uint)uVar71;
  if (puVar58 < puVar43) {
    puVar11 = param_5 + ((uVar70 << (uVar71 & 0x3f)) >> ((ulong)-uVar40 & 0x3f)) + 1;
    *(byte *)puVar58 = (byte)*puVar11;
    if (*(char *)((long)puVar11 + 3) == '\x01') {
      uVar42 = uVar42 + *(byte *)((long)puVar11 + 2);
    }
    else if ((uVar42 < 0x40) && (uVar42 = uVar42 + *(byte *)((long)puVar11 + 2), 0x3f < uVar42)) {
      uVar42 = 0x40;
    }
  }
  iVar44 = (int)puVar12;
  uVar49 = (uint)uVar72;
  if (7 < (ulong)((long)puVar37 - (long)puVar60)) {
    if (uVar53 < 0xc) {
      if (0x40 < uVar49) goto LAB_0080d75c;
      uVar49 = -uVar40 & 0x3f;
      do {
        uVar50 = (uint)uVar72;
        if (local_118 < puVar3) {
          if (local_118 == puVar12) goto LAB_0080d054;
          uVar51 = (int)local_118 - iVar44;
          bVar34 = (ulong *)((long)local_118 - (uVar72 >> 3)) < puVar12;
          if (!bVar34) {
            uVar51 = (uint)(uVar72 >> 3);
          }
          uVar50 = uVar50 + uVar51 * -8;
        }
        else {
          bVar34 = false;
          uVar51 = uVar50 >> 3;
          uVar50 = uVar50 & 7;
        }
        uVar72 = (ulong)uVar50;
        local_118 = (ulong *)((long)local_118 - (ulong)uVar51);
        local_110 = *local_118;
        if (((ulong *)((long)puVar37 - 9U) <= puVar60) || (bVar34)) goto LAB_0080d034;
        puVar11 = param_5 + ((local_110 << (uVar72 & 0x3f)) >> uVar49) + 1;
        *(short *)puVar60 = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        pbVar56 = (byte *)((long)puVar60 + (ulong)*(byte *)((long)puVar11 + 3));
        puVar11 = param_5 + ((local_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((local_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((local_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        bVar20 = *(byte *)((long)puVar11 + 3);
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        puVar11 = param_5 + ((local_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)(pbVar56 + bVar20) = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        uVar72 = (ulong)uVar50;
        puVar60 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
      } while (uVar50 < 0x41);
    }
    else {
      if (0x40 < uVar49) {
LAB_0080d75c:
        local_118 = (ulong *)&DAT_001772a0;
        goto LAB_0080d060;
      }
      uVar49 = -uVar40 & 0x3f;
      do {
        uVar50 = (uint)uVar72;
        if (local_118 < puVar3) {
          if (local_118 == puVar12) goto LAB_0080d054;
          uVar51 = (int)local_118 - iVar44;
          bVar34 = (ulong *)((long)local_118 - (uVar72 >> 3)) < puVar12;
          if (!bVar34) {
            uVar51 = (uint)(uVar72 >> 3);
          }
          uVar50 = uVar50 + uVar51 * -8;
        }
        else {
          bVar34 = false;
          uVar51 = uVar50 >> 3;
          uVar50 = uVar50 & 7;
        }
        uVar72 = (ulong)uVar50;
        local_118 = (ulong *)((long)local_118 - (ulong)uVar51);
        local_110 = *local_118;
        if (((ulong *)((long)puVar37 - 7U) <= puVar60) || (bVar34)) goto LAB_0080d034;
        puVar11 = param_5 + ((local_110 << (uVar72 & 0x3f)) >> uVar49) + 1;
        *(short *)puVar60 = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        pbVar56 = (byte *)((long)puVar60 + (ulong)*(byte *)((long)puVar11 + 3));
        puVar11 = param_5 + ((local_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((local_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        bVar20 = *(byte *)((long)puVar11 + 3);
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        puVar11 = param_5 + ((local_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)(pbVar56 + bVar20) = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        uVar72 = (ulong)uVar50;
        puVar60 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
      } while (uVar50 < 0x41);
    }
    local_118 = (ulong *)&DAT_001772a0;
    goto LAB_0080d060;
  }
  if (uVar49 < 0x41) {
    if (local_118 < puVar3) {
      if (local_118 == puVar12) {
        local_118 = puVar12;
        goto LAB_0080d064;
      }
      uVar50 = (int)local_118 - iVar44;
      if (puVar12 <= (ulong *)((long)local_118 - (ulong)(uVar49 >> 3))) {
        uVar50 = uVar49 >> 3;
      }
      uVar49 = uVar49 + uVar50 * -8;
    }
    else {
      uVar50 = uVar49 >> 3;
      uVar49 = uVar49 & 7;
    }
    uVar72 = (ulong)uVar49;
    local_118 = (ulong *)((long)local_118 - (ulong)uVar50);
    local_110 = *local_118;
    goto LAB_0080d060;
  }
  local_118 = (ulong *)&DAT_001772a0;
  goto LAB_0080d064;
LAB_0080cc20:
  local_158 = puVar46;
  goto LAB_0080cc24;
LAB_0080d054:
  local_118 = puVar12;
  goto LAB_0080d060;
LAB_0080d034:
LAB_0080d060:
LAB_0080d064:
  if (1 < (ulong)((long)puVar37 - (long)puVar60)) {
    if ((uint)uVar72 < 0x41) {
      do {
        uVar49 = (uint)uVar72;
        if (local_118 < puVar3) {
          puVar62 = puVar12;
          if (local_118 == puVar12) goto joined_r0x0080d154;
          uVar50 = (int)local_118 - iVar44;
          bVar34 = (ulong *)((long)local_118 - (uVar72 >> 3)) < puVar12;
          if (!bVar34) {
            uVar50 = (uint)(uVar72 >> 3);
          }
          uVar49 = uVar49 + uVar50 * -8;
        }
        else {
          bVar34 = false;
          uVar50 = uVar49 >> 3;
          uVar49 = uVar49 & 7;
        }
        uVar72 = (ulong)uVar49;
        local_118 = (ulong *)((long)local_118 - (ulong)uVar50);
        local_110 = *local_118;
        puVar62 = local_118;
        if (((ulong *)((long)puVar37 - 2U) < puVar60) || (bVar34)) goto joined_r0x0080d154;
        puVar11 = param_5 + ((local_110 << (uVar72 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
        *(short *)puVar60 = (short)*puVar11;
        uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
        uVar72 = (ulong)uVar49;
        puVar60 = (ulong *)((long)puVar60 + (ulong)*(byte *)((long)puVar11 + 3));
      } while (uVar49 < 0x41);
      puVar62 = (ulong *)&DAT_001772a0;
    }
    else {
      puVar62 = (ulong *)&DAT_001772a0;
    }
joined_r0x0080d154:
    for (; local_118 = puVar62, puVar60 <= (ulong *)((long)puVar37 - 2U);
        puVar60 = (ulong *)((long)puVar60 + (ulong)*(byte *)((long)puVar11 + 3))) {
      puVar11 = param_5 + ((local_110 << (uVar72 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
      *(short *)puVar60 = (short)*puVar11;
      uVar72 = (ulong)((int)uVar72 + (uint)*(byte *)((long)puVar11 + 2));
      puVar62 = local_118;
    }
  }
  uVar49 = (uint)uVar72;
  if (puVar60 < puVar37) {
    puVar11 = param_5 + ((local_110 << (uVar72 & 0x3f)) >> ((ulong)-uVar40 & 0x3f)) + 1;
    *(byte *)puVar60 = (byte)*puVar11;
    if (*(char *)((long)puVar11 + 3) == '\x01') {
      uVar49 = uVar49 + *(byte *)((long)puVar11 + 2);
    }
    else if ((uVar49 < 0x40) && (uVar49 = uVar49 + *(byte *)((long)puVar11 + 2), 0x3f < uVar49)) {
      uVar49 = 0x40;
    }
  }
  iVar44 = (int)local_f0;
  if ((ulong)((long)puVar4 - (long)puVar61) < 8) {
    uVar36 = (ulong)local_100 & 0xffffffff;
    if ((uint)local_100 < 0x41) {
      if (local_f8 < local_e8[0]) {
        if (local_f8 == local_f0) goto joined_r0x0080d560;
        uVar50 = (int)local_f8 - iVar44;
        if (local_f0 <= (ulong *)((long)local_f8 - (ulong)((uint)local_100 >> 3))) {
          uVar50 = (uint)local_100 >> 3;
        }
        uVar53 = (uint)local_100 + uVar50 * -8;
        local_f8 = (ulong *)((long)local_f8 - (ulong)uVar50);
        local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar53);
        local_108 = (ulong *)*local_f8;
      }
      else {
        local_f8 = (ulong *)((long)local_f8 - (ulong)((uint)local_100 >> 3));
        uVar53 = (uint)local_100 & 7;
        local_100 = (ulong *)((ulong)local_100 & 0xffffffff00000007);
        local_108 = (ulong *)*local_f8;
      }
      uVar36 = (ulong)uVar53;
    }
    else {
      local_f8 = (ulong *)&DAT_001772a0;
    }
  }
  else {
    uVar36 = (ulong)local_100 & 0xffffffff;
    if (uVar53 < 0xc) {
      if ((uint)local_100 < 0x41) {
        uVar53 = -uVar40 & 0x3f;
        do {
          uVar50 = (uint)uVar36;
          if (local_f8 < local_e8[0]) {
            if (local_f8 == local_f0) goto joined_r0x0080d560;
            uVar51 = (int)local_f8 - iVar44;
            bVar34 = (ulong *)((long)local_f8 - (uVar36 >> 3)) < local_f0;
            if (!bVar34) {
              uVar51 = (uint)(uVar36 >> 3);
            }
            uVar50 = uVar50 + uVar51 * -8;
          }
          else {
            uVar51 = uVar50 >> 3;
            bVar34 = false;
            uVar50 = uVar50 & 7;
          }
          uVar36 = (ulong)uVar50;
          local_f8 = (ulong *)((long)local_f8 - (ulong)uVar51);
          local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar50);
          local_108 = (ulong *)*local_f8;
          if (((ulong *)((long)puVar4 - 9U) <= puVar61) || (bVar34)) goto joined_r0x0080d560;
          puVar11 = param_5 + ((ulong)((long)local_108 << (uVar36 & 0x3f)) >> uVar53) + 1;
          *(short *)puVar61 = (short)*puVar11;
          uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
          pbVar56 = (byte *)((long)puVar61 + (ulong)*(byte *)((long)puVar11 + 3));
          puVar11 = param_5 + ((ulong)((long)local_108 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
          *(short *)pbVar56 = (short)*puVar11;
          uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
          pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
          puVar11 = param_5 + ((ulong)((long)local_108 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
          *(short *)pbVar56 = (short)*puVar11;
          uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
          pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
          puVar11 = param_5 + ((ulong)((long)local_108 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
          *(short *)pbVar56 = (short)*puVar11;
          uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
          puVar13 = param_5 + ((ulong)((long)local_108 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
          bVar20 = *(byte *)((long)puVar11 + 3);
          *(short *)(pbVar56 + bVar20) = (short)*puVar13;
          uVar50 = uVar50 + *(byte *)((long)puVar13 + 2);
          uVar36 = (ulong)uVar50;
          local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar50);
          puVar61 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar13 + 3));
        } while (uVar50 < 0x41);
      }
    }
    else if ((uint)local_100 < 0x41) {
      uVar53 = -uVar40 & 0x3f;
      do {
        uVar50 = (uint)uVar36;
        if (local_f8 < local_e8[0]) {
          if (local_f8 == local_f0) goto joined_r0x0080d560;
          uVar51 = (int)local_f8 - iVar44;
          bVar34 = (ulong *)((long)local_f8 - (uVar36 >> 3)) < local_f0;
          if (!bVar34) {
            uVar51 = (uint)(uVar36 >> 3);
          }
          uVar50 = uVar50 + uVar51 * -8;
        }
        else {
          uVar51 = uVar50 >> 3;
          bVar34 = false;
          uVar50 = uVar50 & 7;
        }
        uVar36 = (ulong)uVar50;
        local_f8 = (ulong *)((long)local_f8 - (ulong)uVar51);
        local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar50);
        local_108 = (ulong *)*local_f8;
        if ((puVar52 <= puVar61) || (bVar34)) goto joined_r0x0080d560;
        puVar11 = param_5 + ((ulong)((long)local_108 << (uVar36 & 0x3f)) >> uVar53) + 1;
        *(short *)puVar61 = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        pbVar56 = (byte *)((long)puVar61 + (ulong)*(byte *)((long)puVar11 + 3));
        puVar11 = param_5 + ((ulong)((long)local_108 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        pbVar56 = pbVar56 + *(byte *)((long)puVar11 + 3);
        puVar11 = param_5 + ((ulong)((long)local_108 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
        *(short *)pbVar56 = (short)*puVar11;
        bVar20 = *(byte *)((long)puVar11 + 3);
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        puVar11 = param_5 + ((ulong)((long)local_108 << ((ulong)uVar50 & 0x3f)) >> uVar53) + 1;
        *(short *)(pbVar56 + bVar20) = (short)*puVar11;
        uVar50 = uVar50 + *(byte *)((long)puVar11 + 2);
        uVar36 = (ulong)uVar50;
        local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar50);
        puVar61 = (ulong *)(pbVar56 + bVar20 + *(byte *)((long)puVar11 + 3));
      } while (uVar50 < 0x41);
    }
    local_f8 = (ulong *)&DAT_001772a0;
  }
joined_r0x0080d560:
  if (1 < (ulong)((long)puVar4 - (long)puVar61)) {
    uVar53 = (uint)uVar36;
    while (uVar53 < 0x41) {
      uVar53 = (uint)uVar36;
      if (local_f8 < local_e8[0]) {
        if (local_f8 == local_f0) goto joined_r0x0080d628;
        uVar50 = (int)local_f8 - iVar44;
        bVar34 = (ulong *)((long)local_f8 - (uVar36 >> 3)) < local_f0;
        if (!bVar34) {
          uVar50 = (uint)(uVar36 >> 3);
        }
        uVar53 = uVar53 + uVar50 * -8;
      }
      else {
        uVar50 = uVar53 >> 3;
        bVar34 = false;
        uVar53 = uVar53 & 7;
      }
      uVar36 = (ulong)uVar53;
      local_f8 = (ulong *)((long)local_f8 - (ulong)uVar50);
      local_100._4_4_ = (undefined4)((ulong)local_100 >> 0x20);
      local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar53);
      local_108 = (ulong *)*local_f8;
      if (((ulong *)((long)puVar4 - 2U) < puVar61) || (bVar34)) goto joined_r0x0080d628;
      puVar11 = param_5 + ((ulong)((long)local_108 << (uVar36 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
      *(short *)puVar61 = (short)*puVar11;
      uVar53 = uVar53 + *(byte *)((long)puVar11 + 2);
      uVar36 = (ulong)uVar53;
      puVar61 = (ulong *)((long)puVar61 + (ulong)*(byte *)((long)puVar11 + 3));
      local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar53);
    }
    local_f8 = (ulong *)&DAT_001772a0;
joined_r0x0080d628:
    for (; puVar61 <= (ulong *)((long)puVar4 - 2U);
        puVar61 = (ulong *)((long)puVar61 + (ulong)*(byte *)((long)puVar11 + 3))) {
      puVar11 = param_5 + ((ulong)((long)local_108 << (uVar36 & 0x3f)) >> (-uVar40 & 0x3f)) + 1;
      *(short *)puVar61 = (short)*puVar11;
      uVar53 = (uint)local_100 + *(byte *)((long)puVar11 + 2);
      uVar36 = (ulong)uVar53;
      local_100._4_4_ = (undefined4)((ulong)local_100 >> 0x20);
      local_100 = (ulong *)CONCAT44(local_100._4_4_,uVar53);
    }
  }
  uVar53 = (uint)uVar36;
  if (puVar61 < puVar4) {
    param_5 = param_5 + ((ulong)((long)local_108 << (uVar36 & 0x3f)) >> ((ulong)-uVar40 & 0x3f)) + 1
    ;
    *(byte *)puVar61 = (byte)*param_5;
    if (*(char *)((long)param_5 + 3) == '\x01') {
      uVar53 = (uint)local_100 + *(byte *)((long)param_5 + 2);
    }
    else {
      uVar53 = (uint)local_100;
      if (((uint)local_100 < 0x40) &&
         (uVar53 = (uint)local_100 + *(byte *)((long)param_5 + 2), 0x3f < uVar53)) {
        uVar53 = 0x40;
      }
    }
  }
  if (((((((uVar53 != 0x40 || local_f8 != local_f0) || uVar49 != 0x40) || local_118 != puVar12) ||
        uVar42 != 0x40) || local_158 != puVar46) || uVar41 != 0x40) || puVar57 != puVar47) {
    param_2 = 0xffffffffffffffec;
  }
  uVar36 = param_2;
LAB_0080c4dc:
  if (*(long *)(lVar33 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar36);
  }
  return;
}

