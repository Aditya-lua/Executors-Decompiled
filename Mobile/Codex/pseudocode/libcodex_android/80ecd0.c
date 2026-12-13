// function: FUN_0080ecd0
// address: 0x80ecd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0080ecd0(uint *param_1,ulong *param_2,ulong param_3,long param_4,ulong param_5,
                  undefined8 param_6,undefined8 param_7,uint param_8)

{
  long lVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint *puVar12;
  ulong *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  ushort *puVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  ulong uVar35;
  bool bVar36;
  undefined1 uVar37;
  ulong *puVar38;
  ulong *puVar39;
  long lVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  ulong *puVar44;
  undefined2 *puVar45;
  ulong *puVar46;
  ulong *puVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  ulong *puVar52;
  ulong uVar53;
  uint uVar54;
  int iVar55;
  ulong uVar56;
  long lVar57;
  byte *pbVar58;
  ulong *puVar59;
  ulong *puVar60;
  long lVar61;
  ulong *puVar62;
  ulong *puVar63;
  ulong *puVar64;
  ulong *puVar65;
  ulong *puVar66;
  int iVar67;
  ulong uVar68;
  int iVar69;
  int iVar70;
  uint uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  ulong *puStack_190;
  uint uStack_184;
  ulong *puStack_158;
  ulong *puStack_128;
  ulong uStack_120;
  ulong *puStack_118;
  ulong uStack_110;
  ulong *puStack_108;
  undefined8 uStack_100;
  ulong *puStack_f8;
  ulong *puStack_f0;
  ulong *apuStack_e8 [4];
  ulong auStack_c8 [4];
  long lStack_a8;
  ulong *puStack_a0;
  long lStack_98;
  long alStack_90 [4];
  long lStack_70;
  
  if (param_3 == 0) {
    return 0xffffffffffffffba;
  }
  if (param_5 == 0) {
    return 0xffffffffffffffec;
  }
  if (param_5 < param_3) {
    uVar53 = 0;
    if (param_3 != 0) {
      uVar53 = (param_5 << 4) / param_3;
    }
    uVar53 = uVar53 & 0xffffffff;
  }
  else {
    uVar53 = 0xf;
  }
  lVar1 = uVar53 * 0x10;
  iVar55 = (int)(param_3 >> 8);
  uVar42 = *(int *)(&DAT_001771a4 + lVar1) + *(int *)(&DAT_001771a8 + lVar1) * iVar55;
  if ((uint)(*(int *)(&DAT_0017719c + lVar1) + *(int *)(&DAT_001771a0 + lVar1) * iVar55) <=
      uVar42 + (uVar42 >> 5)) {
    uVar53 = FUN_008086a0(param_1,param_4,param_5,param_6,param_7,param_8);
    if (0xffffffffffffff88 < uVar53) {
      return uVar53;
    }
    uVar35 = param_5 - uVar53;
    if (param_5 < uVar53 || uVar35 == 0) {
      return 0xffffffffffffffb8;
    }
    puVar21 = (ushort *)(param_4 + uVar53);
    lVar1 = tpidr_el0;
    lStack_70 = *(long *)(lVar1 + 0x28);
    if ((param_8 >> 5 & 1) == 0) {
      uVar53 = FUN_0080ef48(&puStack_108,param_2,param_3,puVar21,uVar35,param_1);
      if (uVar53 - 1 < 0xffffffffffffff87 || uVar53 == 0xffffffffffffff88) {
        uVar53 = (ulong)(lStack_98 - (long)apuStack_e8[3]) / 5;
        uVar48 = (ulong)((long)puStack_108 - (long)puStack_a0) / 7;
        if (uVar48 <= uVar53) {
          uVar53 = uVar48;
        }
        if (uVar53 != 0) {
          puVar45 = (undefined2 *)((long)apuStack_e8[3] + uVar53 * 5);
          do {
            if (((uStack_100 < puStack_108) || (puStack_f8 < uStack_100)) ||
               (puStack_f0 < puStack_f8)) break;
            uVar53 = lStack_98 - (long)apuStack_e8[3];
            do {
              uVar53 = uVar53 - 5;
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[0] >> 0x34 & 0xffe));
              auStack_c8[0] = auStack_c8[0] << ((ulong)uVar31 & 0x3f);
              *(char *)apuStack_e8[0] = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[1] >> 0x34 & 0xffe));
              auStack_c8[1] = auStack_c8[1] << ((ulong)uVar31 & 0x3f);
              *(char *)apuStack_e8[1] = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[2] >> 0x34 & 0xffe));
              auStack_c8[2] = auStack_c8[2] << ((ulong)uVar31 & 0x3f);
              *(char *)apuStack_e8[2] = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[3] >> 0x34 & 0xffe));
              auStack_c8[3] = auStack_c8[3] << ((ulong)uVar31 & 0x3f);
              *(char *)apuStack_e8[3] = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[0] >> 0x34 & 0xffe));
              auStack_c8[0] = auStack_c8[0] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[0] + 1) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[1] >> 0x34 & 0xffe));
              auStack_c8[1] = auStack_c8[1] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[1] + 1) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[2] >> 0x34 & 0xffe));
              auStack_c8[2] = auStack_c8[2] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[2] + 1) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[3] >> 0x34 & 0xffe));
              auStack_c8[3] = auStack_c8[3] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[3] + 1) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[0] >> 0x34 & 0xffe));
              auStack_c8[0] = auStack_c8[0] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[0] + 2) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[1] >> 0x34 & 0xffe));
              auStack_c8[1] = auStack_c8[1] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[1] + 2) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[2] >> 0x34 & 0xffe));
              auStack_c8[2] = auStack_c8[2] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[2] + 2) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[3] >> 0x34 & 0xffe));
              auStack_c8[3] = auStack_c8[3] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[3] + 2) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[0] >> 0x34 & 0xffe));
              auStack_c8[0] = auStack_c8[0] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[0] + 3) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[1] >> 0x34 & 0xffe));
              auStack_c8[1] = auStack_c8[1] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[1] + 3) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[2] >> 0x34 & 0xffe));
              auStack_c8[2] = auStack_c8[2] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[2] + 3) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[3] >> 0x34 & 0xffe));
              auStack_c8[3] = auStack_c8[3] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[3] + 3) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[0] >> 0x34 & 0xffe));
              auStack_c8[0] = auStack_c8[0] << ((ulong)uVar31 & 0x3f);
              *(char *)((long)apuStack_e8[0] + 4) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[1] >> 0x34 & 0xffe));
              uVar48 = (auStack_c8[0] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (auStack_c8[0] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              apuStack_e8[0] = (ulong *)((long)apuStack_e8[0] + 5);
              auStack_c8[1] = auStack_c8[1] << ((ulong)uVar31 & 0x3f);
              uVar72 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              puStack_108 = (ulong *)((long)puStack_108 - (uVar72 >> 3));
              *(char *)((long)apuStack_e8[1] + 4) = (char)(uVar31 >> 8);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[2] >> 0x34 & 0xffe));
              uVar48 = (auStack_c8[1] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (auStack_c8[1] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              apuStack_e8[1] = (ulong *)((long)apuStack_e8[1] + 5);
              auStack_c8[2] = auStack_c8[2] << ((ulong)uVar31 & 0x3f);
              uVar56 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              uStack_100 = (ulong *)((long)uStack_100 - (uVar56 >> 3));
              *(char *)((long)apuStack_e8[2] + 4) = (char)(uVar31 >> 8);
              uVar48 = (auStack_c8[2] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (auStack_c8[2] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              apuStack_e8[2] = (ulong *)((long)apuStack_e8[2] + 5);
              uVar31 = *(ushort *)(lStack_a8 + (auStack_c8[3] >> 0x34 & 0xffe));
              uVar68 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              auStack_c8[3] = auStack_c8[3] << ((ulong)uVar31 & 0x3f);
              puStack_f8 = (ulong *)((long)puStack_f8 - (uVar68 >> 3));
              uVar48 = (auStack_c8[3] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                       (auStack_c8[3] & 0x5555555555555555) << 1;
              uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
              uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
              uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
              *(char *)((long)apuStack_e8[3] + 4) = (char)(uVar31 >> 8);
              apuStack_e8[3] = (ulong *)((long)apuStack_e8[3] + 5);
              uVar48 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
              puStack_f0 = (ulong *)((long)puStack_f0 - (uVar48 >> 3));
              auStack_c8[1] = (*uStack_100 | 1) << (uVar56 & 7);
              auStack_c8[2] = (*puStack_f8 | 1) << (uVar68 & 7);
              auStack_c8[0] = (*puStack_108 | 1) << (uVar72 & 7);
              auStack_c8[3] = (*puStack_f0 | 1) << (uVar48 & 7);
            } while (apuStack_e8[3] < puVar45);
            uVar68 = (ulong)((long)puStack_108 - (long)puStack_a0) / 7;
            uVar48 = uVar53 / 5;
            if (uVar68 <= uVar53 / 5) {
              uVar48 = uVar68;
            }
            puVar45 = (undefined2 *)((long)apuStack_e8[3] + uVar48 * 5);
          } while (uVar48 != 0);
        }
        lVar61 = 0;
        uVar53 = param_3 + 3 >> 2;
        puVar5 = (ulong *)((long)param_2 + (param_3 & ((long)param_3 >> 0x3f ^ 0xffffffffffffffffU))
                          );
        puVar64 = param_2;
        do {
          uVar48 = (long)puVar5 - (long)puVar64;
          puVar44 = (ulong *)((long)puVar64 + uVar53);
          puVar38 = apuStack_e8[lVar61];
          puVar64 = puVar5;
          if (uVar53 <= uVar48) {
            puVar64 = puVar44;
          }
          if ((puVar64 < puVar38) ||
             (puVar44 = apuStack_e8[lVar61 + -4], puVar44 < (ulong *)(alStack_90[lVar61] + -8)))
          goto LAB_0080e468;
          uVar68 = *puVar44;
          uVar48 = (auStack_c8[lVar61] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                   (auStack_c8[lVar61] & 0x5555555555555555) << 1;
          uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
          uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
          uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
          lVar57 = (long)puVar64 - (long)puVar38;
          uVar48 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
          puVar47 = puVar38;
          if (3 < lVar57) {
            do {
              uVar42 = (uint)uVar48;
              if (puVar44 < puStack_a0 + 1) {
                if (puVar44 == puStack_a0) goto joined_r0x0080dda0;
                uVar41 = (int)puVar44 - (int)puStack_a0;
                uVar37 = (ulong *)((long)puVar44 - (uVar48 >> 3)) < puStack_a0;
                if (!(bool)uVar37) {
                  uVar41 = (uint)(uVar48 >> 3);
                }
                uVar54 = uVar42 + uVar41 * -8;
                puVar44 = (ulong *)((long)puVar44 - (ulong)uVar41);
                uVar68 = *puVar44;
              }
              else {
                uVar37 = false;
                uVar54 = uVar42 & 7;
                puVar44 = (ulong *)((long)puVar44 - (ulong)(uVar42 >> 3));
                uVar68 = *puVar44;
              }
              uVar48 = (ulong)uVar54;
              if (((ulong *)((long)puVar64 - 3U) <= puVar47) || ((bool)uVar37))
              goto joined_r0x0080dda0;
              pbVar58 = (byte *)((long)param_1 + ((uVar68 << (uVar48 & 0x3f)) >> 0x35) * 2 + 4);
              uVar54 = uVar54 + *pbVar58;
              *(byte *)puVar47 = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((uVar68 << ((ulong)uVar54 & 0x3f)) >> 0x35) * 2 + 4);
              uVar54 = uVar54 + *pbVar58;
              *(byte *)((long)puVar47 + 1) = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((uVar68 << ((ulong)uVar54 & 0x3f)) >> 0x35) * 2 + 4);
              uVar54 = uVar54 + *pbVar58;
              *(byte *)((long)puVar47 + 2) = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((uVar68 << ((ulong)uVar54 & 0x3f)) >> 0x35) * 2 + 4);
              puVar46 = (ulong *)((long)puVar47 + 4);
              uVar54 = uVar54 + *pbVar58;
              uVar48 = (ulong)uVar54;
              *(byte *)((long)puVar47 + 3) = pbVar58[1];
              puVar47 = puVar46;
              if (0x40 < uVar54) goto joined_r0x0080dda0;
            } while( true );
          }
          if (puVar44 < puStack_a0 + 1) {
            if (puVar44 != puStack_a0) {
              uVar42 = (int)puVar44 - (int)puStack_a0;
              if (puStack_a0 <= (ulong *)((long)puVar44 - (uVar48 >> 3))) {
                uVar42 = (uint)(uVar48 >> 3);
              }
              uVar48 = (ulong)((uint)uVar48 + uVar42 * -8);
              uVar68 = *(ulong *)((long)puVar44 - (ulong)uVar42);
            }
          }
          else {
            uVar68 = uVar48 >> 3;
            uVar48 = (ulong)((uint)uVar48 & 7);
            uVar68 = *(ulong *)((long)puVar44 - uVar68);
          }
joined_r0x0080dda0:
          if (puVar47 < puVar64) {
            lVar40 = (long)puVar64 - (long)puVar47;
            do {
              lVar40 = lVar40 + -1;
              pbVar58 = (byte *)((long)param_1 + ((uVar68 << (uVar48 & 0x3f)) >> 0x35) * 2 + 4);
              uVar48 = (ulong)((int)uVar48 + (uint)*pbVar58);
              *(byte *)puVar47 = pbVar58[1];
              puVar47 = (ulong *)((long)puVar47 + 1);
            } while (lVar40 != 0);
            puVar38 = apuStack_e8[lVar61];
          }
          puVar38 = (ulong *)((long)puVar38 + lVar57);
          apuStack_e8[lVar61] = puVar38;
          if (puVar38 != puVar64) goto LAB_0080e468;
          lVar61 = lVar61 + 1;
        } while (lVar61 != 4);
        uVar53 = param_3;
      }
      if (uVar53 != 0) goto LAB_0080e46c;
    }
    uVar53 = 0xffffffffffffffec;
    if ((param_3 < 6) || (uVar35 < 10)) goto LAB_0080e46c;
    uVar31 = *puVar21;
    uVar32 = puVar21[1];
    uVar33 = puVar21[2];
    uVar48 = (ulong)uVar31 + (ulong)uVar32 + (ulong)uVar33 + 6;
    if (uVar35 < uVar48) goto LAB_0080e46c;
    uVar68 = param_3 + 3 >> 2;
    puVar5 = (ulong *)((long)param_2 + param_3);
    puVar64 = (ulong *)((long)param_2 + uVar68);
    puVar44 = (ulong *)((long)puVar64 + uVar68);
    puVar38 = (ulong *)((long)puVar44 + uVar68);
    if (puVar5 < puVar38) goto LAB_0080e46c;
    if (uVar31 != 0) {
      puVar47 = (ulong *)(puVar21 + 3);
      uVar34 = *(ushort *)((long)param_1 + 2);
      puVar46 = (ulong *)((long)puVar47 + (ulong)uVar31);
      uVar42 = (uint)uVar32;
      if (7 < uVar31) {
        if (*(byte *)((long)puVar46 + -1) == 0) {
LAB_0080dff0:
          uVar53 = 0xffffffffffffffff;
          goto LAB_0080e46c;
        }
        uVar56 = puVar46[-1];
        uVar41 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) ^ 0x1f);
        puVar59 = puVar46 + -1;
        if (uVar42 == 0) goto LAB_0080dfe8;
LAB_0080ded8:
        uVar72 = (ulong)uVar41;
        puVar13 = (ulong *)((long)puVar46 + (ulong)uVar32);
        if (uVar32 < 8) {
          puStack_118 = (ulong *)(ulong)(byte)*puVar46;
          if (uVar32 < 5) {
            if (uVar42 != 2) {
              if (uVar42 != 3) {
                if (uVar42 != 4) goto LAB_0080df7c;
                goto LAB_0080df64;
              }
              goto LAB_0080df6c;
            }
LAB_0080df74:
            puStack_118 = (ulong *)((long)puStack_118 + (ulong)*(byte *)((long)puVar46 + 1) * 0x100)
            ;
          }
          else {
            if (uVar32 == 5) {
LAB_0080df5c:
              puStack_118 = (ulong *)((long)puStack_118 +
                                     ((ulong)*(byte *)((long)puVar46 + 4) << 0x20));
LAB_0080df64:
              puStack_118 = (ulong *)((long)puStack_118 +
                                     (ulong)*(byte *)((long)puVar46 + 3) * 0x1000000);
LAB_0080df6c:
              puStack_118 = (ulong *)((long)puStack_118 +
                                     (ulong)*(byte *)((long)puVar46 + 2) * 0x10000);
              goto LAB_0080df74;
            }
            if (uVar42 == 6) {
LAB_0080df54:
              puStack_118 = (ulong *)((long)puStack_118 +
                                     ((ulong)*(byte *)((long)puVar46 + 5) << 0x28));
              goto LAB_0080df5c;
            }
            if (uVar42 == 7) {
              puStack_118 = (ulong *)((ulong)puStack_118 |
                                     (ulong)*(byte *)((long)puVar46 + 6) << 0x30);
              goto LAB_0080df54;
            }
          }
LAB_0080df7c:
          if (*(byte *)((long)puVar13 + -1) != 0) {
            uVar42 = (int)LZCOUNT((uint)*(byte *)((long)puVar13 + -1)) + uVar42 * -8 + 0x29;
            puStack_128 = puVar46;
            goto LAB_0080df94;
          }
LAB_0080e468:
          uVar53 = 0xffffffffffffffec;
          goto LAB_0080e46c;
        }
        if (*(byte *)((long)puVar13 + -1) == 0) goto LAB_0080dff0;
        puStack_118 = (ulong *)puVar13[-1];
        uVar42 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar13 + -1)) ^ 0x1f);
        puStack_128 = puVar13 + -1;
LAB_0080df94:
        uVar73 = (ulong)uVar42;
        if (uVar33 == 0) goto LAB_0080dfe8;
        pbVar58 = (byte *)((long)puVar13 + (ulong)uVar33);
        if (uVar33 < 8) {
          uStack_120 = (ulong)(byte)*puVar13;
          uVar42 = (uint)uVar33;
          if (uVar33 < 5) {
            if (uVar42 != 2) {
              if (uVar42 != 3) {
                if (uVar42 != 4) goto LAB_0080e09c;
                goto LAB_0080e07c;
              }
              goto LAB_0080e088;
            }
LAB_0080e090:
            uStack_120 = uStack_120 + (ulong)*(byte *)((long)puVar13 + 1) * 0x100;
          }
          else {
            if (uVar33 == 5) {
LAB_0080e070:
              uStack_120 = uStack_120 + ((ulong)*(byte *)((long)puVar13 + 4) << 0x20);
LAB_0080e07c:
              uStack_120 = uStack_120 + (ulong)*(byte *)((long)puVar13 + 3) * 0x1000000;
LAB_0080e088:
              uStack_120 = uStack_120 + (ulong)*(byte *)((long)puVar13 + 2) * 0x10000;
              goto LAB_0080e090;
            }
            if (uVar33 == 6) {
LAB_0080e068:
              uStack_120 = uStack_120 + ((ulong)*(byte *)((long)puVar13 + 5) << 0x28);
              goto LAB_0080e070;
            }
            if (uVar42 == 7) {
              uStack_120 = uStack_120 | (ulong)*(byte *)((long)puVar13 + 6) << 0x30;
              goto LAB_0080e068;
            }
          }
LAB_0080e09c:
          if (pbVar58[-1] == 0) goto LAB_0080e468;
          uVar42 = (int)LZCOUNT((uint)pbVar58[-1]) + uVar42 * -8 + 0x29;
          puStack_190 = puVar13;
        }
        else {
          if (pbVar58[-1] == 0) goto LAB_0080dff0;
          uStack_120 = *(ulong *)(pbVar58 + -8);
          uVar42 = 8 - ((uint)LZCOUNT((uint)pbVar58[-1]) ^ 0x1f);
          puStack_190 = (ulong *)(pbVar58 + -8);
        }
        uVar74 = (ulong)uVar42;
        uVar53 = FUN_0080ee20(&puStack_108,pbVar58,uVar35 - uVar48);
        if (0xffffffffffffff88 < uVar53) goto LAB_0080e46c;
        puVar60 = (ulong *)((long)puVar5 - 3);
        puVar2 = (ulong *)(puVar21 + 7);
        puVar3 = puVar46 + 1;
        puVar4 = puVar13 + 1;
        uStack_184 = (uint)uVar34;
        if (((ulong)((long)puVar5 - (long)puVar38) < 8) || (puVar60 <= puVar38)) {
          puVar63 = puVar38;
          puVar52 = puVar44;
          puVar39 = puVar64;
          puVar62 = param_2;
        }
        else {
          uVar53 = (ulong)uStack_100 & 0xffffffff;
          uVar42 = -uStack_184 & 0x3f;
          puVar52 = param_2;
          puVar63 = puStack_108;
          do {
            puVar62 = puVar52;
            pbVar58 = (byte *)((long)param_1 + ((uVar56 << (uVar72 & 0x3f)) >> uVar42) * 2 + 4);
            bVar22 = *pbVar58;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << (uVar73 & 0x3f)) >> uVar42) * 2 + 4);
            pbVar18 = (byte *)((long)puVar62 + uVar68);
            *(byte *)puVar62 = pbVar58[1];
            uVar49 = (int)uVar72 + (uint)bVar22;
            bVar22 = *pbVar17;
            pbVar58 = (byte *)((long)param_1 + ((uStack_120 << (uVar74 & 0x3f)) >> uVar42) * 2 + 4);
            pbVar19 = (byte *)((long)puVar62 + uVar68 * 2);
            *pbVar18 = pbVar17[1];
            uVar41 = (int)uVar73 + (uint)bVar22;
            bVar22 = *pbVar58;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puVar63 << (uVar53 & 0x3f)) >> uVar42) * 2 + 4);
            pbVar20 = (byte *)((long)puVar62 + uVar68 * 3);
            *pbVar19 = pbVar58[1];
            uVar54 = (int)uVar74 + (uint)bVar22;
            bVar22 = *pbVar17;
            pbVar58 = (byte *)((long)param_1 +
                              ((uVar56 << ((ulong)uVar49 & 0x3f)) >> uVar42) * 2 + 4);
            *pbVar20 = pbVar17[1];
            uVar43 = (int)uVar53 + (uint)bVar22;
            bVar22 = *pbVar58;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << ((ulong)uVar41 & 0x3f)) >> uVar42) * 2 +
                              4);
            *(byte *)((long)puVar62 + 1) = pbVar58[1];
            uVar49 = uVar49 + bVar22;
            pbVar58 = (byte *)((long)param_1 +
                              ((uStack_120 << ((ulong)uVar54 & 0x3f)) >> uVar42) * 2 + 4);
            bVar22 = *pbVar17;
            pbVar18[1] = pbVar17[1];
            uVar41 = uVar41 + bVar22;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puVar63 << ((ulong)uVar43 & 0x3f)) >> uVar42) * 2 + 4);
            bVar22 = *pbVar58;
            pbVar19[1] = pbVar58[1];
            uVar54 = uVar54 + bVar22;
            pbVar58 = (byte *)((long)param_1 +
                              ((uVar56 << ((ulong)uVar49 & 0x3f)) >> uVar42) * 2 + 4);
            bVar22 = *pbVar17;
            pbVar20[1] = pbVar17[1];
            uVar43 = uVar43 + bVar22;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << ((ulong)uVar41 & 0x3f)) >> uVar42) * 2 +
                              4);
            bVar22 = *pbVar58;
            *(byte *)((long)puVar62 + 2) = pbVar58[1];
            uVar49 = uVar49 + bVar22;
            bVar22 = *pbVar17;
            pbVar58 = (byte *)((long)param_1 +
                              ((uStack_120 << ((ulong)uVar54 & 0x3f)) >> uVar42) * 2 + 4);
            pbVar18[2] = pbVar17[1];
            uVar41 = uVar41 + bVar22;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puVar63 << ((ulong)uVar43 & 0x3f)) >> uVar42) * 2 + 4);
            bVar22 = *pbVar58;
            pbVar19[2] = pbVar58[1];
            uVar54 = uVar54 + bVar22;
            pbVar58 = (byte *)((long)param_1 +
                              ((uVar56 << ((ulong)uVar49 & 0x3f)) >> uVar42) * 2 + 4);
            bVar22 = *pbVar17;
            pbVar20[2] = pbVar17[1];
            uVar43 = uVar43 + bVar22;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << ((ulong)uVar41 & 0x3f)) >> uVar42) * 2 +
                              4);
            bVar22 = *pbVar58;
            *(byte *)((long)puVar62 + 3) = pbVar58[1];
            pbVar58 = (byte *)((long)param_1 +
                              ((uStack_120 << ((ulong)uVar54 & 0x3f)) >> uVar42) * 2 + 4);
            bVar23 = *pbVar17;
            pbVar18[3] = pbVar17[1];
            bVar24 = *pbVar58;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puVar63 << ((ulong)uVar43 & 0x3f)) >> uVar42) * 2 + 4);
            pbVar19[3] = pbVar58[1];
            uVar49 = uVar49 + bVar22;
            uVar72 = (ulong)uVar49;
            bVar22 = *pbVar17;
            pbVar20[3] = pbVar17[1];
            uVar71 = (uint)bVar23;
            uVar51 = (uint)bVar24;
            uVar50 = (uint)bVar22;
            if (puVar59 < puVar2) {
              iVar55 = 3;
              uVar73 = (ulong)(uVar41 + uVar71);
              if (puStack_128 < puVar3) goto LAB_0080e3fc;
LAB_0080e354:
              uVar53 = uVar73 >> 3;
              iVar67 = 0;
              uVar73 = (ulong)((uint)uVar73 & 7);
              puStack_128 = (ulong *)((long)puStack_128 - uVar53);
              puStack_118 = (ulong *)*puStack_128;
              uVar74 = (ulong)(uVar54 + uVar51);
              if (puVar4 <= puStack_190) goto LAB_0080e37c;
LAB_0080e410:
              iVar69 = 3;
              uVar53 = (ulong)(uVar43 + uVar50);
              if (puStack_f8 < apuStack_e8[0]) goto LAB_0080e420;
LAB_0080e3a0:
              uVar35 = uVar53 >> 3;
              iVar70 = 0;
              uVar41 = (uint)uVar53 & 7;
              uVar53 = (ulong)uVar41;
              puStack_f8 = (ulong *)((long)puStack_f8 - uVar35);
              puVar63 = (ulong *)*puStack_f8;
              puStack_108 = puVar63;
            }
            else {
              iVar55 = 0;
              uVar72 = (ulong)(uVar49 & 7);
              puVar59 = (ulong *)((long)puVar59 - (ulong)(uVar49 >> 3));
              uVar56 = *puVar59;
              uVar73 = (ulong)(uVar41 + uVar71);
              if (puVar3 <= puStack_128) goto LAB_0080e354;
LAB_0080e3fc:
              iVar67 = 3;
              uVar74 = (ulong)(uVar54 + uVar51);
              if (puStack_190 < puVar4) goto LAB_0080e410;
LAB_0080e37c:
              uVar53 = uVar74 >> 3;
              iVar69 = 0;
              uVar74 = (ulong)((uint)uVar74 & 7);
              puStack_190 = (ulong *)((long)puStack_190 - uVar53);
              uStack_120 = *puStack_190;
              uVar53 = (ulong)(uVar43 + uVar50);
              if (apuStack_e8[0] <= puStack_f8) goto LAB_0080e3a0;
LAB_0080e420:
              uVar41 = (uint)uVar53;
              iVar70 = 3;
            }
            if (puVar60 <= pbVar20 + 4) break;
            uVar41 = (uint)uVar53;
            puVar52 = (ulong *)((long)puVar62 + 4);
          } while (((iVar67 == 0 && iVar55 == 0) && iVar69 == 0) && iVar70 == 0);
          puVar62 = (ulong *)((long)puVar62 + 4);
          uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar41);
          puVar63 = (ulong *)((long)puVar62 + uVar68 * 3);
          puVar52 = (ulong *)((long)puVar62 + uVar68 * 2);
          puVar39 = (ulong *)((long)puVar62 + uVar68);
        }
        uVar42 = (uint)uVar72;
        uVar53 = 0xffffffffffffffec;
        if (((puVar64 < puVar62) || (puVar44 < puVar39)) || (puVar38 < puVar52)) goto LAB_0080e46c;
        if ((long)puVar64 - (long)puVar62 < 4) {
          if (0x40 < uVar42) goto joined_r0x0080ec7c;
          if (puVar59 < puVar2) {
            puVar66 = puVar47;
            if (puVar59 != puVar47) {
              uVar41 = (int)puVar59 - (int)puVar47;
              if (puVar47 <= (ulong *)((long)puVar59 - (ulong)(uVar42 >> 3))) {
                uVar41 = uVar42 >> 3;
              }
              uVar42 = uVar42 + uVar41 * -8;
              goto LAB_0080e668;
            }
          }
          else {
            uVar41 = uVar42 >> 3;
            uVar42 = uVar42 & 7;
LAB_0080e668:
            uVar72 = (ulong)uVar42;
            uVar56 = *(ulong *)((long)puVar59 - (ulong)uVar41);
            puVar66 = (ulong *)((long)puVar59 - (ulong)uVar41);
          }
          if (puVar62 < puVar64) goto LAB_0080e678;
        }
        else {
          if (uVar42 < 0x41) {
            uVar53 = (ulong)(-uStack_184 & 0x3f);
            puVar65 = puVar62;
            do {
              uVar42 = (uint)uVar72;
              puVar62 = puVar65;
              if (puVar59 < puVar2) {
                puVar66 = puVar47;
                if (puVar59 == puVar47) goto joined_r0x0080e830;
                uVar41 = (int)puVar59 - (int)puVar47;
                bVar36 = (ulong *)((long)puVar59 - (uVar72 >> 3)) < puVar47;
                if (!bVar36) {
                  uVar41 = (uint)(uVar72 >> 3);
                }
                uVar42 = uVar42 + uVar41 * -8;
              }
              else {
                bVar36 = false;
                uVar41 = uVar42 >> 3;
                uVar42 = uVar42 & 7;
              }
              uVar72 = (ulong)uVar42;
              puVar59 = (ulong *)((long)puVar59 - (ulong)uVar41);
              uVar56 = *puVar59;
              puVar66 = puVar59;
              if (((ulong *)((long)puVar64 - 3U) <= puVar65) || (bVar36)) goto joined_r0x0080e830;
              pbVar58 = (byte *)((long)param_1 + ((uVar56 << (uVar72 & 0x3f)) >> uVar53) * 2 + 4);
              uVar42 = uVar42 + *pbVar58;
              *(byte *)puVar65 = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((uVar56 << ((ulong)uVar42 & 0x3f)) >> uVar53) * 2 + 4);
              uVar42 = uVar42 + *pbVar58;
              *(byte *)((long)puVar65 + 1) = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((uVar56 << ((ulong)uVar42 & 0x3f)) >> uVar53) * 2 + 4);
              uVar42 = uVar42 + *pbVar58;
              *(byte *)((long)puVar65 + 2) = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((uVar56 << ((ulong)uVar42 & 0x3f)) >> uVar53) * 2 + 4);
              uVar42 = uVar42 + *pbVar58;
              uVar72 = (ulong)uVar42;
              puVar62 = (ulong *)((long)puVar65 + 4);
              *(byte *)((long)puVar65 + 3) = pbVar58[1];
              puVar65 = puVar62;
            } while (uVar42 < 0x41);
          }
joined_r0x0080ec7c:
          puVar66 = (ulong *)&DAT_001772a0;
joined_r0x0080e830:
          if (puVar62 < puVar64) {
LAB_0080e678:
            pbVar58 = (byte *)((long)param_2 + (uVar68 - (long)puVar62));
            do {
              pbVar58 = pbVar58 + -1;
              pbVar17 = (byte *)((long)param_1 +
                                ((uVar56 << (uVar72 & 0x3f)) >> (-uStack_184 & 0x3f)) * 2 + 4);
              uVar42 = (int)uVar72 + (uint)*pbVar17;
              uVar72 = (ulong)uVar42;
              *(byte *)puVar62 = pbVar17[1];
              puVar62 = (ulong *)((long)puVar62 + 1);
            } while (pbVar58 != (byte *)0x0);
          }
        }
        uVar41 = (uint)uVar73;
        if ((long)puVar44 - (long)puVar39 < 4) {
          if (0x40 < uVar41) goto LAB_0080ec84;
          if (puStack_128 < puVar3) {
            if (puStack_128 == puVar46) {
              puStack_128 = puVar46;
              goto LAB_0080e844;
            }
            uVar54 = (int)puStack_128 - (int)puVar46;
            if (puVar46 <= (ulong *)((long)puStack_128 - (ulong)(uVar41 >> 3))) {
              uVar54 = uVar41 >> 3;
            }
            uVar41 = uVar41 + uVar54 * -8;
          }
          else {
            uVar54 = uVar41 >> 3;
            uVar41 = uVar41 & 7;
          }
          uVar73 = (ulong)uVar41;
          puStack_118 = *(ulong **)((long)puStack_128 - (ulong)uVar54);
          puStack_128 = (ulong *)((long)puStack_128 - (ulong)uVar54);
        }
        else if (uVar41 < 0x41) {
          uVar41 = -uStack_184 & 0x3f;
          do {
            uVar54 = (uint)uVar73;
            if (puStack_128 < puVar3) {
              if (puStack_128 == puVar46) {
                puStack_128 = puVar46;
                goto LAB_0080e83c;
              }
              uVar43 = (int)puStack_128 - (int)puVar46;
              bVar36 = (ulong *)((long)puStack_128 - (uVar73 >> 3)) < puVar46;
              if (!bVar36) {
                uVar43 = (uint)(uVar73 >> 3);
              }
              uVar54 = uVar54 + uVar43 * -8;
            }
            else {
              bVar36 = false;
              uVar43 = uVar54 >> 3;
              uVar54 = uVar54 & 7;
            }
            uVar73 = (ulong)uVar54;
            puStack_128 = (ulong *)((long)puStack_128 - (ulong)uVar43);
            puStack_118 = (ulong *)*puStack_128;
            if (((ulong *)((long)puVar44 - 3U) <= puVar39) || (bVar36)) goto LAB_0080e83c;
            pbVar58 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << (uVar73 & 0x3f)) >> uVar41) * 2 + 4);
            uVar54 = uVar54 + *pbVar58;
            *(byte *)puVar39 = pbVar58[1];
            pbVar58 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << ((ulong)uVar54 & 0x3f)) >> uVar41) * 2 +
                              4);
            uVar54 = uVar54 + *pbVar58;
            *(byte *)((long)puVar39 + 1) = pbVar58[1];
            pbVar58 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << ((ulong)uVar54 & 0x3f)) >> uVar41) * 2 +
                              4);
            uVar54 = uVar54 + *pbVar58;
            *(byte *)((long)puVar39 + 2) = pbVar58[1];
            pbVar58 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << ((ulong)uVar54 & 0x3f)) >> uVar41) * 2 +
                              4);
            uVar54 = uVar54 + *pbVar58;
            uVar73 = (ulong)uVar54;
            puVar64 = (ulong *)((long)puVar39 + 4);
            *(byte *)((long)puVar39 + 3) = pbVar58[1];
            puVar39 = puVar64;
          } while (uVar54 < 0x41);
          puStack_128 = (ulong *)&DAT_001772a0;
LAB_0080e83c:
        }
        else {
LAB_0080ec84:
          puStack_128 = (ulong *)&DAT_001772a0;
        }
LAB_0080e844:
        uVar41 = (uint)uVar73;
        if (puVar39 < puVar44) {
          do {
            pbVar58 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_118 << (uVar73 & 0x3f)) >> (-uStack_184 & 0x3f)
                              ) * 2 + 4);
            bVar22 = *pbVar58;
            puVar64 = (ulong *)((long)puVar39 + 1);
            *(byte *)puVar39 = pbVar58[1];
            uVar41 = (int)uVar73 + (uint)bVar22;
            uVar73 = (ulong)uVar41;
            puVar39 = puVar64;
          } while (puVar64 < puVar44);
        }
        uVar54 = (uint)uVar74;
        if ((long)puVar38 - (long)puVar52 < 4) {
          if (0x40 < uVar54) goto LAB_0080ec94;
          if (puStack_190 < puVar4) {
            if (puStack_190 == puVar13) {
              puStack_190 = puVar13;
              goto LAB_0080e9e8;
            }
            uVar43 = (int)puStack_190 - (int)puVar13;
            if (puVar13 <= (ulong *)((long)puStack_190 - (ulong)(uVar54 >> 3))) {
              uVar43 = uVar54 >> 3;
            }
            uVar54 = uVar54 + uVar43 * -8;
          }
          else {
            uVar43 = uVar54 >> 3;
            uVar54 = uVar54 & 7;
          }
          uVar74 = (ulong)uVar54;
          uStack_120 = *(ulong *)((long)puStack_190 - (ulong)uVar43);
          puStack_190 = (ulong *)((long)puStack_190 - (ulong)uVar43);
        }
        else if (uVar54 < 0x41) {
          uVar54 = -uStack_184 & 0x3f;
          do {
            uVar43 = (uint)uVar74;
            if (puStack_190 < puVar4) {
              if (puStack_190 == puVar13) {
                puStack_190 = puVar13;
                goto LAB_0080e9e0;
              }
              uVar49 = (int)puStack_190 - (int)puVar13;
              bVar36 = (ulong *)((long)puStack_190 - (uVar74 >> 3)) < puVar13;
              if (!bVar36) {
                uVar49 = (uint)(uVar74 >> 3);
              }
              uVar43 = uVar43 + uVar49 * -8;
            }
            else {
              bVar36 = false;
              uVar49 = uVar43 >> 3;
              uVar43 = uVar43 & 7;
            }
            uVar74 = (ulong)uVar43;
            puStack_190 = (ulong *)((long)puStack_190 - (ulong)uVar49);
            uStack_120 = *puStack_190;
            if (((ulong *)((long)puVar38 - 3U) <= puVar52) || (bVar36)) goto LAB_0080e9e0;
            pbVar58 = (byte *)((long)param_1 + ((uStack_120 << (uVar74 & 0x3f)) >> uVar54) * 2 + 4);
            uVar43 = uVar43 + *pbVar58;
            *(byte *)puVar52 = pbVar58[1];
            pbVar58 = (byte *)((long)param_1 +
                              ((uStack_120 << ((ulong)uVar43 & 0x3f)) >> uVar54) * 2 + 4);
            uVar43 = uVar43 + *pbVar58;
            *(byte *)((long)puVar52 + 1) = pbVar58[1];
            pbVar58 = (byte *)((long)param_1 +
                              ((uStack_120 << ((ulong)uVar43 & 0x3f)) >> uVar54) * 2 + 4);
            uVar43 = uVar43 + *pbVar58;
            *(byte *)((long)puVar52 + 2) = pbVar58[1];
            pbVar58 = (byte *)((long)param_1 +
                              ((uStack_120 << ((ulong)uVar43 & 0x3f)) >> uVar54) * 2 + 4);
            uVar43 = uVar43 + *pbVar58;
            uVar74 = (ulong)uVar43;
            puVar64 = (ulong *)((long)puVar52 + 4);
            *(byte *)((long)puVar52 + 3) = pbVar58[1];
            puVar52 = puVar64;
          } while (uVar43 < 0x41);
          puStack_190 = (ulong *)&DAT_001772a0;
LAB_0080e9e0:
        }
        else {
LAB_0080ec94:
          puStack_190 = (ulong *)&DAT_001772a0;
        }
LAB_0080e9e8:
        uVar54 = (uint)uVar74;
        if (puVar52 < puVar38) {
          do {
            pbVar58 = (byte *)((long)param_1 +
                              ((uStack_120 << (uVar74 & 0x3f)) >> (-uStack_184 & 0x3f)) * 2 + 4);
            bVar22 = *pbVar58;
            puVar64 = (ulong *)((long)puVar52 + 1);
            *(byte *)puVar52 = pbVar58[1];
            uVar54 = (int)uVar74 + (uint)bVar22;
            uVar74 = (ulong)uVar54;
            puVar52 = puVar64;
          } while (puVar64 < puVar38);
        }
        uVar43 = (uint)uStack_100;
        if ((long)puVar5 - (long)puVar63 < 4) {
          if ((uint)uStack_100 < 0x41) {
            if (puStack_f8 < apuStack_e8[0]) {
              if (puStack_f8 == puStack_f0) goto LAB_0080ebbc;
              uVar49 = (int)puStack_f8 - (int)puStack_f0;
              if (puStack_f0 <= (ulong *)((long)puStack_f8 - (ulong)((uint)uStack_100 >> 3))) {
                uVar49 = (uint)uStack_100 >> 3;
              }
              uVar43 = (uint)uStack_100 + uVar49 * -8;
              uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar43);
            }
            else {
              uVar49 = (uint)uStack_100 >> 3;
              uVar43 = (uint)uStack_100 & 7;
              uStack_100 = (ulong *)((ulong)uStack_100 & 0xffffffff00000007);
            }
            puStack_f8 = (ulong *)((long)puStack_f8 - (ulong)uVar49);
            puStack_108 = (ulong *)*puStack_f8;
          }
          else {
            puStack_f8 = (ulong *)&DAT_001772a0;
          }
        }
        else {
          if ((uint)uStack_100 < 0x41) {
            uVar49 = -uStack_184 & 0x3f;
            do {
              if (puStack_f8 < apuStack_e8[0]) {
                if (puStack_f8 == puStack_f0) goto LAB_0080ebbc;
                bVar36 = (ulong *)((long)puStack_f8 - (ulong)(uVar43 >> 3)) < puStack_f0;
                uVar50 = (int)puStack_f8 - (int)puStack_f0;
                if (!bVar36) {
                  uVar50 = uVar43 >> 3;
                }
                uVar43 = uVar43 + uVar50 * -8;
              }
              else {
                uVar50 = uVar43 >> 3;
                bVar36 = false;
                uVar43 = uVar43 & 7;
              }
              puStack_f8 = (ulong *)((long)puStack_f8 - (ulong)uVar50);
              uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar43);
              puStack_108 = (ulong *)*puStack_f8;
              if ((puVar60 <= puVar63) || (bVar36)) goto LAB_0080ebbc;
              pbVar58 = (byte *)((long)param_1 +
                                ((ulong)((long)puStack_108 << ((ulong)uVar43 & 0x3f)) >> uVar49) * 2
                                + 4);
              bVar22 = *pbVar58;
              *(byte *)puVar63 = pbVar58[1];
              uVar43 = uVar43 + bVar22;
              pbVar58 = (byte *)((long)param_1 +
                                ((ulong)((long)puStack_108 << ((ulong)uVar43 & 0x3f)) >> uVar49) * 2
                                + 4);
              uVar43 = uVar43 + *pbVar58;
              *(byte *)((long)puVar63 + 1) = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((ulong)((long)puStack_108 << ((ulong)uVar43 & 0x3f)) >> uVar49) * 2
                                + 4);
              uVar43 = uVar43 + *pbVar58;
              *(byte *)((long)puVar63 + 2) = pbVar58[1];
              pbVar58 = (byte *)((long)param_1 +
                                ((ulong)((long)puStack_108 << ((ulong)uVar43 & 0x3f)) >> uVar49) * 2
                                + 4);
              uVar43 = uVar43 + *pbVar58;
              puVar64 = (ulong *)((long)puVar63 + 4);
              uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar43);
              *(byte *)((long)puVar63 + 3) = pbVar58[1];
              puVar63 = puVar64;
            } while (uVar43 < 0x41);
          }
          else {
          }
          puStack_f8 = (ulong *)&DAT_001772a0;
        }
LAB_0080ebbc:
        if (puVar63 < puVar5) {
          pbVar58 = (byte *)((long)param_2 + (param_3 - (long)puVar63));
          do {
            pbVar58 = pbVar58 + -1;
            pbVar17 = (byte *)((long)param_1 +
                              ((ulong)((long)puStack_108 << ((ulong)uStack_100 & 0x3f)) >>
                              (-uStack_184 & 0x3f)) * 2 + 4);
            uVar43 = (uint)uStack_100 + *pbVar17;
            uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar43);
            *(byte *)puVar63 = pbVar17[1];
            puVar63 = (ulong *)((long)puVar63 + 1);
          } while (pbVar58 != (byte *)0x0);
        }
        if (((((((uVar43 != 0x40 || puStack_f8 != puStack_f0) || uVar54 != 0x40) ||
               puStack_190 != puVar13) || uVar41 != 0x40) || puStack_128 != puVar46) ||
            uVar42 != 0x40) || puVar66 != puVar47) {
          param_3 = 0xffffffffffffffec;
        }
        uVar53 = param_3;
        goto LAB_0080e46c;
      }
      uVar56 = (ulong)(byte)*puVar47;
      uVar41 = (uint)uVar31;
      if (uVar31 < 5) {
        if (uVar41 != 2) {
          if (uVar41 != 3) {
            if (uVar41 != 4) goto LAB_0080debc;
            goto LAB_0080dea4;
          }
          goto LAB_0080deac;
        }
LAB_0080deb4:
        uVar56 = uVar56 + (ulong)*(byte *)((long)puVar21 + 7) * 0x100;
      }
      else {
        if (uVar31 == 5) {
LAB_0080de9c:
          uVar56 = uVar56 + ((ulong)(byte)puVar21[5] << 0x20);
LAB_0080dea4:
          uVar56 = uVar56 + (ulong)*(byte *)((long)puVar21 + 9) * 0x1000000;
LAB_0080deac:
          uVar56 = uVar56 + (ulong)(byte)puVar21[4] * 0x10000;
          goto LAB_0080deb4;
        }
        if (uVar31 == 6) {
LAB_0080de94:
          uVar56 = uVar56 + ((ulong)*(byte *)((long)puVar21 + 0xb) << 0x28);
          goto LAB_0080de9c;
        }
        if (uVar41 == 7) {
          uVar56 = uVar56 | (ulong)(byte)puVar21[6] << 0x30;
          goto LAB_0080de94;
        }
      }
LAB_0080debc:
      if (*(byte *)((long)puVar46 + -1) == 0) goto LAB_0080e46c;
      uVar41 = (int)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) + uVar41 * -8 + 0x29;
      puVar59 = puVar47;
      if (uVar42 != 0) goto LAB_0080ded8;
    }
LAB_0080dfe8:
    uVar53 = 0xffffffffffffffb8;
LAB_0080e46c:
    if (*(long *)(lVar1 + 0x28) != lStack_70) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar53);
    }
    return uVar53;
  }
  uVar53 = FUN_00809374();
  if (0xffffffffffffff88 < uVar53) {
    return uVar53;
  }
  uVar35 = param_5 - uVar53;
  if (param_5 < uVar53 || uVar35 == 0) {
    return 0xffffffffffffffb8;
  }
  puVar21 = (ushort *)(param_4 + uVar53);
  lVar1 = tpidr_el0;
  lStack_70 = *(long *)(lVar1 + 0x28);
  if ((param_8 >> 5 & 1) == 0) {
    uVar53 = FUN_0080ef48(&puStack_108,param_2,param_3,puVar21,uVar35,param_1);
    if (uVar53 - 1 < 0xffffffffffffff87 || uVar53 == 0xffffffffffffff88) {
      puVar5 = (ulong *)((long)param_2 + (param_3 & ((long)param_3 >> 0x3f ^ 0xffffffffffffffffU)));
      puVar38 = apuStack_e8[3];
      puVar44 = apuStack_e8[2];
      puVar64 = apuStack_e8[1];
      while( true ) {
        uVar48 = (ulong)((long)apuStack_e8[1] - (long)apuStack_e8[0]) / 10;
        uVar68 = (ulong)((long)apuStack_e8[2] - (long)puVar64) / 10;
        uVar53 = (ulong)((long)puStack_108 - (long)puStack_a0) / 7;
        if (uVar48 <= uVar53) {
          uVar53 = uVar48;
        }
        uVar48 = (ulong)(lStack_98 - (long)puVar38) / 10;
        uVar56 = (ulong)((long)apuStack_e8[3] - (long)puVar44) / 10;
        if (uVar68 <= uVar53) {
          uVar53 = uVar68;
        }
        if (uVar56 <= uVar53) {
          uVar53 = uVar56;
        }
        if (uVar48 <= uVar53) {
          uVar53 = uVar48;
        }
        if (((uVar53 == 0 || uStack_100 < puStack_108) || puStack_f8 < uStack_100) ||
            puStack_f0 < puStack_f8) break;
        puVar45 = (undefined2 *)((long)puVar38 + uVar53 * 5);
        do {
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[0] >> 0x35) * 4);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[1] >> 0x35) * 4);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar23 = *(byte *)((long)puVar6 + 3);
          *(undefined2 *)apuStack_e8[0] = *puVar6;
          auStack_c8[0] = auStack_c8[0] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar7 + 1);
          bVar24 = *(byte *)((long)puVar7 + 3);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[2] >> 0x35) * 4);
          puVar8 = (undefined2 *)((long)apuStack_e8[0] + (ulong)bVar23);
          *(undefined2 *)puVar64 = *puVar7;
          auStack_c8[1] = auStack_c8[1] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar23 = *(byte *)((long)puVar6 + 3);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[0] >> 0x35) * 4);
          puVar9 = (undefined2 *)((long)puVar64 + (ulong)bVar24);
          *(undefined2 *)puVar44 = *puVar6;
          auStack_c8[2] = auStack_c8[2] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar7 + 1);
          bVar24 = *(byte *)((long)puVar7 + 3);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[1] >> 0x35) * 4);
          puVar10 = (undefined2 *)((long)puVar44 + (ulong)bVar23);
          *puVar8 = *puVar7;
          auStack_c8[0] = auStack_c8[0] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar23 = *(byte *)((long)puVar6 + 3);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[2] >> 0x35) * 4);
          puVar8 = (undefined2 *)((long)puVar8 + (ulong)bVar24);
          *puVar9 = *puVar6;
          auStack_c8[1] = auStack_c8[1] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar7 + 1);
          bVar24 = *(byte *)((long)puVar7 + 3);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[0] >> 0x35) * 4);
          puVar9 = (undefined2 *)((long)puVar9 + (ulong)bVar23);
          *puVar10 = *puVar7;
          auStack_c8[2] = auStack_c8[2] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar23 = *(byte *)((long)puVar6 + 3);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[1] >> 0x35) * 4);
          puVar10 = (undefined2 *)((long)puVar10 + (ulong)bVar24);
          *puVar8 = *puVar6;
          auStack_c8[0] = auStack_c8[0] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar7 + 1);
          bVar24 = *(byte *)((long)puVar7 + 3);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[2] >> 0x35) * 4);
          puVar8 = (undefined2 *)((long)puVar8 + (ulong)bVar23);
          *puVar9 = *puVar7;
          auStack_c8[1] = auStack_c8[1] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar23 = *(byte *)((long)puVar6 + 3);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[0] >> 0x35) * 4);
          puVar9 = (undefined2 *)((long)puVar9 + (ulong)bVar24);
          *puVar10 = *puVar6;
          auStack_c8[2] = auStack_c8[2] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar7 + 1);
          bVar24 = *(byte *)((long)puVar7 + 3);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[1] >> 0x35) * 4);
          *puVar8 = *puVar7;
          auStack_c8[0] = auStack_c8[0] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar25 = *(byte *)((long)puVar6 + 3);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[2] >> 0x35) * 4);
          *puVar9 = *puVar6;
          auStack_c8[1] = auStack_c8[1] << ((ulong)bVar22 & 0x3f);
          puVar10 = (undefined2 *)((long)puVar10 + (ulong)bVar23);
          bVar22 = *(byte *)(puVar7 + 1);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[0] >> 0x35) * 4);
          bVar23 = *(byte *)((long)puVar7 + 3);
          *puVar10 = *puVar7;
          auStack_c8[2] = auStack_c8[2] << ((ulong)bVar22 & 0x3f);
          puVar8 = (undefined2 *)((long)puVar8 + (ulong)bVar24);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[1] >> 0x35) * 4);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar24 = *(byte *)((long)puVar6 + 3);
          puVar9 = (undefined2 *)((long)puVar9 + (ulong)bVar25);
          puVar10 = (undefined2 *)((long)puVar10 + (ulong)bVar23);
          *puVar8 = *puVar6;
          auStack_c8[0] = auStack_c8[0] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar7 + 1);
          bVar23 = *(byte *)((long)puVar7 + 3);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[2] >> 0x35) * 4);
          uVar53 = (auStack_c8[0] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                   (auStack_c8[0] & 0x5555555555555555) << 1;
          uVar53 = (uVar53 & 0xcccccccccccccccc) >> 2 | (uVar53 & 0x3333333333333333) << 2;
          uVar53 = (uVar53 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar53 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar53 = (uVar53 & 0xff00ff00ff00ff00) >> 8 | (uVar53 & 0xff00ff00ff00ff) << 8;
          uVar53 = (uVar53 & 0xffff0000ffff0000) >> 0x10 | (uVar53 & 0xffff0000ffff) << 0x10;
          *puVar9 = *puVar7;
          auStack_c8[1] = auStack_c8[1] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)(puVar6 + 1);
          bVar25 = *(byte *)((long)puVar6 + 3);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[3] >> 0x35) * 4);
          uVar56 = LZCOUNT(uVar53 >> 0x20 | uVar53 << 0x20);
          uVar53 = (auStack_c8[1] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                   (auStack_c8[1] & 0x5555555555555555) << 1;
          uVar53 = (uVar53 & 0xcccccccccccccccc) >> 2 | (uVar53 & 0x3333333333333333) << 2;
          uVar53 = (uVar53 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar53 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar53 = (uVar53 & 0xff00ff00ff00ff00) >> 8 | (uVar53 & 0xff00ff00ff00ff) << 8;
          uVar53 = (uVar53 & 0xffff0000ffff0000) >> 0x10 | (uVar53 & 0xffff0000ffff) << 0x10;
          *puVar10 = *puVar6;
          puStack_108 = (ulong *)((long)puStack_108 - (uVar56 >> 3));
          auStack_c8[2] = auStack_c8[2] << ((ulong)bVar22 & 0x3f);
          bVar22 = *(byte *)((long)puVar7 + 3);
          uVar68 = LZCOUNT(uVar53 >> 0x20 | uVar53 << 0x20);
          uVar53 = (auStack_c8[2] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                   (auStack_c8[2] & 0x5555555555555555) << 1;
          uVar53 = (uVar53 & 0xcccccccccccccccc) >> 2 | (uVar53 & 0x3333333333333333) << 2;
          uVar53 = (uVar53 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar53 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar53 = (uVar53 & 0xff00ff00ff00ff00) >> 8 | (uVar53 & 0xff00ff00ff00ff) << 8;
          uVar53 = (uVar53 & 0xffff0000ffff0000) >> 0x10 | (uVar53 & 0xffff0000ffff) << 0x10;
          auStack_c8[3] = auStack_c8[3] << ((ulong)*(byte *)(puVar7 + 1) & 0x3f);
          *(undefined2 *)puVar38 = *puVar7;
          puVar11 = (undefined2 *)((long)puVar38 + (ulong)bVar22);
          uStack_100 = (ulong *)((long)uStack_100 - (uVar68 >> 3));
          apuStack_e8[0] = (ulong *)((long)puVar8 + (ulong)bVar24);
          puVar64 = (ulong *)((long)puVar9 + (ulong)bVar23);
          puVar44 = (ulong *)((long)puVar10 + (ulong)bVar25);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[3] >> 0x35) * 4);
          bVar22 = *(byte *)((long)puVar6 + 3);
          auStack_c8[3] = auStack_c8[3] << ((ulong)*(byte *)(puVar6 + 1) & 0x3f);
          *puVar11 = *puVar6;
          puVar11 = (undefined2 *)((long)puVar11 + (ulong)bVar22);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[3] >> 0x35) * 4);
          bVar22 = *(byte *)((long)puVar6 + 3);
          auStack_c8[3] = auStack_c8[3] << ((ulong)*(byte *)(puVar6 + 1) & 0x3f);
          puVar7 = (undefined2 *)(lStack_a8 + (auStack_c8[3] >> 0x35) * 4);
          uVar48 = *puStack_108;
          *puVar11 = *puVar6;
          puVar11 = (undefined2 *)((long)puVar11 + (ulong)bVar22);
          bVar22 = *(byte *)((long)puVar7 + 3);
          auStack_c8[3] = auStack_c8[3] << ((ulong)*(byte *)(puVar7 + 1) & 0x3f);
          puVar6 = (undefined2 *)(lStack_a8 + (auStack_c8[3] >> 0x35) * 4);
          uVar72 = *uStack_100;
          *puVar11 = *puVar7;
          auStack_c8[3] = auStack_c8[3] << ((ulong)*(byte *)(puVar6 + 1) & 0x3f);
          uVar73 = LZCOUNT(uVar53 >> 0x20 | uVar53 << 0x20);
          auStack_c8[0] = (uVar48 | 1) << (uVar56 & 7);
          puStack_f8 = (ulong *)((long)puStack_f8 - (uVar73 >> 3));
          puVar11 = (undefined2 *)((long)puVar11 + (ulong)bVar22);
          bVar22 = *(byte *)((long)puVar6 + 3);
          uVar53 = (auStack_c8[3] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                   (auStack_c8[3] & 0x5555555555555555) << 1;
          uVar53 = (uVar53 & 0xcccccccccccccccc) >> 2 | (uVar53 & 0x3333333333333333) << 2;
          uVar53 = (uVar53 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar53 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar53 = (uVar53 & 0xff00ff00ff00ff00) >> 8 | (uVar53 & 0xff00ff00ff00ff) << 8;
          uVar53 = (uVar53 & 0xffff0000ffff0000) >> 0x10 | (uVar53 & 0xffff0000ffff) << 0x10;
          uVar48 = *puStack_f8;
          *puVar11 = *puVar6;
          auStack_c8[1] = (uVar72 | 1) << (uVar68 & 7);
          uVar53 = LZCOUNT(uVar53 >> 0x20 | uVar53 << 0x20);
          puVar38 = (ulong *)((long)puVar11 + (ulong)bVar22);
          puStack_f0 = (ulong *)((long)puStack_f0 - (uVar53 >> 3));
          auStack_c8[2] = (uVar48 | 1) << (uVar73 & 7);
          auStack_c8[3] = (*puStack_f0 | 1) << (uVar53 & 7);
        } while (puVar38 < puVar45);
      }
      lVar61 = 0;
      apuStack_e8[2] = puVar44;
      apuStack_e8[3] = puVar38;
      uVar53 = param_3 + 3 >> 2;
      apuStack_e8[1] = puVar64;
      puVar64 = param_2;
      do {
        uVar48 = (long)puVar5 - (long)puVar64;
        puVar44 = (ulong *)((long)puVar64 + uVar53);
        puVar38 = apuStack_e8[lVar61];
        puVar64 = puVar5;
        if (uVar53 <= uVar48) {
          puVar64 = puVar44;
        }
        if ((puVar64 < puVar38) ||
           (puVar44 = apuStack_e8[lVar61 + -4], puVar44 < (ulong *)(alStack_90[lVar61] + -8)))
        goto LAB_0080c4d8;
        uVar68 = *puVar44;
        uVar48 = (auStack_c8[lVar61] & 0xaaaaaaaaaaaaaaaa) >> 1 |
                 (auStack_c8[lVar61] & 0x5555555555555555) << 1;
        uVar48 = (uVar48 & 0xcccccccccccccccc) >> 2 | (uVar48 & 0x3333333333333333) << 2;
        uVar48 = (uVar48 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar48 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar48 = (uVar48 & 0xff00ff00ff00ff00) >> 8 | (uVar48 & 0xff00ff00ff00ff) << 8;
        uVar48 = (uVar48 & 0xffff0000ffff0000) >> 0x10 | (uVar48 & 0xffff0000ffff) << 0x10;
        uVar56 = (long)puVar64 - (long)puVar38;
        puVar47 = puStack_a0 + 1;
        uVar48 = LZCOUNT(uVar48 >> 0x20 | uVar48 << 0x20);
        iVar55 = (int)puStack_a0;
        puVar46 = puVar38;
        if (uVar56 < 8) {
          if (puVar44 < puVar47) {
            if (puVar44 != puStack_a0) {
              uVar42 = (int)puVar44 - iVar55;
              if (puStack_a0 <= (ulong *)((long)puVar44 - (uVar48 >> 3))) {
                uVar42 = (uint)(uVar48 >> 3);
              }
              puVar44 = (ulong *)((long)puVar44 - (ulong)uVar42);
              uVar48 = (ulong)((uint)uVar48 + uVar42 * -8);
              uVar68 = *puVar44;
            }
          }
          else {
            puVar44 = (ulong *)((long)puVar44 - (uVar48 >> 3));
            uVar48 = (ulong)((uint)uVar48 & 7);
            uVar68 = *puVar44;
          }
        }
        else {
          do {
            uVar42 = (uint)uVar48;
            if (puVar44 < puVar47) {
              if (puVar44 == puStack_a0) {
                uVar56 = (long)puVar64 - (long)puVar46;
                puVar44 = puStack_a0;
              }
              else {
                uVar41 = (int)puVar44 - iVar55;
                bVar36 = (ulong *)((long)puVar44 - (uVar48 >> 3)) < puStack_a0;
                if (!bVar36) {
                  uVar41 = (uint)(uVar48 >> 3);
                }
                uVar48 = (ulong)(uVar42 + uVar41 * -8);
                puVar44 = (ulong *)((long)puVar44 - (ulong)uVar41);
                uVar68 = *puVar44;
                if (puVar46 < (ulong *)((long)puVar64 - 9U)) goto LAB_0080bbd8;
LAB_0080bcd8:
                uVar56 = (long)puVar64 - (long)puVar46;
              }
              goto LAB_0080bd00;
            }
            bVar36 = false;
            uVar48 = (ulong)(uVar42 & 7);
            puVar44 = (ulong *)((long)puVar44 - (ulong)(uVar42 >> 3));
            uVar68 = *puVar44;
            if ((ulong *)((long)puVar64 - 9U) <= puVar46) goto LAB_0080bcd8;
LAB_0080bbd8:
            if (bVar36) goto LAB_0080bcd8;
            puVar12 = param_1 + ((uVar68 << (uVar48 & 0x3f)) >> 0x35) + 1;
            *(short *)puVar46 = (short)*puVar12;
            uVar42 = (int)uVar48 + (uint)*(byte *)((long)puVar12 + 2);
            pbVar58 = (byte *)((long)puVar46 + (ulong)*(byte *)((long)puVar12 + 3));
            puVar12 = param_1 + ((uVar68 << ((ulong)uVar42 & 0x3f)) >> 0x35) + 1;
            *(short *)pbVar58 = (short)*puVar12;
            uVar42 = uVar42 + *(byte *)((long)puVar12 + 2);
            pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
            puVar12 = param_1 + ((uVar68 << ((ulong)uVar42 & 0x3f)) >> 0x35) + 1;
            *(short *)pbVar58 = (short)*puVar12;
            uVar42 = uVar42 + *(byte *)((long)puVar12 + 2);
            pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
            puVar12 = param_1 + ((uVar68 << ((ulong)uVar42 & 0x3f)) >> 0x35) + 1;
            *(short *)pbVar58 = (short)*puVar12;
            bVar22 = *(byte *)((long)puVar12 + 3);
            uVar42 = uVar42 + *(byte *)((long)puVar12 + 2);
            puVar12 = param_1 + ((uVar68 << ((ulong)uVar42 & 0x3f)) >> 0x35) + 1;
            *(short *)(pbVar58 + bVar22) = (short)*puVar12;
            uVar42 = uVar42 + *(byte *)((long)puVar12 + 2);
            uVar48 = (ulong)uVar42;
            puVar46 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
          } while (uVar42 < 0x41);
          uVar56 = (long)puVar64 - (long)puVar46;
          puVar44 = (ulong *)&DAT_001772a0;
        }
LAB_0080bd00:
        if (1 < uVar56) {
          uVar42 = (uint)uVar48;
          while (uVar42 < 0x41) {
            uVar41 = (uint)uVar48;
            if (puVar44 < puVar47) {
              if (puVar44 == puStack_a0) break;
              uVar54 = (int)puVar44 - iVar55;
              bVar36 = (ulong *)((long)puVar44 - (uVar48 >> 3)) < puStack_a0;
              if (!bVar36) {
                uVar54 = (uint)(uVar48 >> 3);
              }
              uVar42 = uVar41 + uVar54 * -8;
              puVar44 = (ulong *)((long)puVar44 - (ulong)uVar54);
              uVar68 = *puVar44;
            }
            else {
              bVar36 = false;
              uVar42 = uVar41 & 7;
              puVar44 = (ulong *)((long)puVar44 - (ulong)(uVar41 >> 3));
              uVar68 = *puVar44;
            }
            uVar48 = (ulong)uVar42;
            if (((ulong *)((long)puVar64 - 2U) < puVar46) || (bVar36)) break;
            puVar12 = param_1 + ((uVar68 << (uVar48 & 0x3f)) >> 0x35) + 1;
            *(short *)puVar46 = (short)*puVar12;
            uVar42 = uVar42 + *(byte *)((long)puVar12 + 2);
            uVar48 = (ulong)uVar42;
            puVar46 = (ulong *)((long)puVar46 + (ulong)*(byte *)((long)puVar12 + 3));
          }
          for (; puVar46 <= (ulong *)((long)puVar64 - 2U);
              puVar46 = (ulong *)((long)puVar46 + (ulong)*(byte *)((long)puVar12 + 3))) {
            puVar12 = param_1 + ((uVar68 << (uVar48 & 0x3f)) >> 0x35) + 1;
            *(short *)puVar46 = (short)*puVar12;
            uVar48 = (ulong)((int)uVar48 + (uint)*(byte *)((long)puVar12 + 2));
          }
        }
        puVar44 = puVar46;
        if (puVar46 < puVar64) {
          puVar44 = (ulong *)((long)puVar46 + 1);
          *(byte *)puVar46 =
               *(byte *)((long)param_1 + ((uVar68 << (uVar48 & 0x3f)) >> 0x33 & 0x1ffc) + 4);
        }
        puVar44 = (ulong *)((long)puVar44 + ((long)apuStack_e8[lVar61] - (long)puVar38));
        apuStack_e8[lVar61] = puVar44;
        if (puVar44 != puVar64) goto LAB_0080c4d8;
        lVar61 = lVar61 + 1;
      } while (lVar61 != 4);
      uVar53 = param_3;
    }
    if (uVar53 != 0) goto LAB_0080c4dc;
  }
  uVar53 = 0xffffffffffffffec;
  if ((param_3 < 6) || (uVar35 < 10)) goto LAB_0080c4dc;
  uVar31 = *puVar21;
  uVar32 = puVar21[1];
  uVar33 = puVar21[2];
  uVar48 = (ulong)uVar31 + (ulong)uVar32 + (ulong)uVar33 + 6;
  if (uVar35 < uVar48) goto LAB_0080c4dc;
  puVar5 = (ulong *)((long)param_2 + param_3);
  uVar68 = param_3 + 3 >> 2;
  puVar64 = (ulong *)((long)param_2 + uVar68);
  puVar44 = (ulong *)((long)puVar64 + uVar68);
  puVar38 = (ulong *)((long)puVar44 + uVar68);
  if (puVar5 < puVar38) goto LAB_0080c4dc;
  if (uVar31 == 0) {
LAB_0080c054:
    uVar53 = 0xffffffffffffffb8;
    goto LAB_0080c4dc;
  }
  uVar42 = *param_1;
  puVar47 = (ulong *)(puVar21 + 3);
  puVar46 = (ulong *)((long)puVar47 + (ulong)uVar31);
  uVar41 = (uint)uVar32;
  if (uVar31 < 8) {
    uVar68 = (ulong)(byte)*puVar47;
    uVar54 = (uint)uVar31;
    if (uVar31 < 5) {
      if (uVar54 != 2) {
        if (uVar54 != 3) {
          if (uVar54 != 4) goto LAB_0080bf2c;
          goto LAB_0080bf14;
        }
        goto LAB_0080bf1c;
      }
LAB_0080bf24:
      uVar68 = uVar68 + (ulong)*(byte *)((long)puVar21 + 7) * 0x100;
    }
    else {
      if (uVar31 == 5) {
LAB_0080bf0c:
        uVar68 = uVar68 + ((ulong)(byte)puVar21[5] << 0x20);
LAB_0080bf14:
        uVar68 = uVar68 + (ulong)*(byte *)((long)puVar21 + 9) * 0x1000000;
LAB_0080bf1c:
        uVar68 = uVar68 + (ulong)(byte)puVar21[4] * 0x10000;
        goto LAB_0080bf24;
      }
      if (uVar31 == 6) {
LAB_0080bf04:
        uVar68 = uVar68 + ((ulong)*(byte *)((long)puVar21 + 0xb) << 0x28);
        goto LAB_0080bf0c;
      }
      if (uVar54 == 7) {
        uVar68 = uVar68 | (ulong)(byte)puVar21[6] << 0x30;
        goto LAB_0080bf04;
      }
    }
LAB_0080bf2c:
    if (*(byte *)((long)puVar46 + -1) != 0) {
      uVar54 = (int)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) + uVar54 * -8 + 0x29;
      puVar59 = puVar47;
      if (uVar41 != 0) goto LAB_0080bf48;
      goto LAB_0080c054;
    }
LAB_0080c4d8:
    uVar53 = 0xffffffffffffffec;
    goto LAB_0080c4dc;
  }
  if (*(byte *)((long)puVar46 + -1) == 0) {
LAB_0080c05c:
    uVar53 = 0xffffffffffffffff;
    goto LAB_0080c4dc;
  }
  uVar68 = puVar46[-1];
  uVar54 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar46 + -1)) ^ 0x1f);
  puVar59 = puVar46 + -1;
  if (uVar41 == 0) goto LAB_0080c054;
LAB_0080bf48:
  uVar56 = (ulong)uVar54;
  puVar13 = (ulong *)((long)puVar46 + (ulong)uVar32);
  if (uVar32 < 8) {
    uVar72 = (ulong)(byte)*puVar46;
    if (uVar32 < 5) {
      if (uVar41 != 2) {
        if (uVar41 != 3) {
          if (uVar41 != 4) goto LAB_0080bfec;
          goto LAB_0080bfd4;
        }
        goto LAB_0080bfdc;
      }
LAB_0080bfe4:
      uVar72 = uVar72 + (ulong)*(byte *)((long)puVar46 + 1) * 0x100;
    }
    else {
      if (uVar32 == 5) {
LAB_0080bfcc:
        uVar72 = uVar72 + ((ulong)*(byte *)((long)puVar46 + 4) << 0x20);
LAB_0080bfd4:
        uVar72 = uVar72 + (ulong)*(byte *)((long)puVar46 + 3) * 0x1000000;
LAB_0080bfdc:
        uVar72 = uVar72 + (ulong)*(byte *)((long)puVar46 + 2) * 0x10000;
        goto LAB_0080bfe4;
      }
      if (uVar41 == 6) {
LAB_0080bfc4:
        uVar72 = uVar72 + ((ulong)*(byte *)((long)puVar46 + 5) << 0x28);
        goto LAB_0080bfcc;
      }
      if (uVar41 == 7) {
        uVar72 = uVar72 | (ulong)*(byte *)((long)puVar46 + 6) << 0x30;
        goto LAB_0080bfc4;
      }
    }
LAB_0080bfec:
    if (*(byte *)((long)puVar13 + -1) == 0) goto LAB_0080c4d8;
    uVar41 = (int)LZCOUNT((uint)*(byte *)((long)puVar13 + -1)) + uVar41 * -8 + 0x29;
    puStack_158 = puVar46;
  }
  else {
    if (*(byte *)((long)puVar13 + -1) == 0) goto LAB_0080c05c;
    uVar72 = puVar13[-1];
    uVar41 = 8 - ((uint)LZCOUNT((uint)*(byte *)((long)puVar13 + -1)) ^ 0x1f);
    puStack_158 = puVar13 + -1;
  }
  uVar73 = (ulong)uVar41;
  if (uVar33 == 0) goto LAB_0080c054;
  pbVar58 = (byte *)((long)puVar13 + (ulong)uVar33);
  if (uVar33 < 8) {
    uStack_110 = (ulong)(byte)*puVar13;
    uVar41 = (uint)uVar33;
    if (uVar33 < 5) {
      if (uVar41 != 2) {
        if (uVar41 != 3) {
          if (uVar41 != 4) goto LAB_0080c0d4;
          goto LAB_0080c0bc;
        }
        goto LAB_0080c0c4;
      }
LAB_0080c0cc:
      uStack_110 = uStack_110 + (ulong)*(byte *)((long)puVar13 + 1) * 0x100;
    }
    else {
      if (uVar33 == 5) {
LAB_0080c0b4:
        uStack_110 = uStack_110 + ((ulong)*(byte *)((long)puVar13 + 4) << 0x20);
LAB_0080c0bc:
        uStack_110 = uStack_110 + (ulong)*(byte *)((long)puVar13 + 3) * 0x1000000;
LAB_0080c0c4:
        uStack_110 = uStack_110 + (ulong)*(byte *)((long)puVar13 + 2) * 0x10000;
        goto LAB_0080c0cc;
      }
      if (uVar33 == 6) {
LAB_0080c0ac:
        uStack_110 = uStack_110 + ((ulong)*(byte *)((long)puVar13 + 5) << 0x28);
        goto LAB_0080c0b4;
      }
      if (uVar41 == 7) {
        uStack_110 = uStack_110 | (ulong)*(byte *)((long)puVar13 + 6) << 0x30;
        goto LAB_0080c0ac;
      }
    }
LAB_0080c0d4:
    if (pbVar58[-1] == 0) goto LAB_0080c4d8;
    uVar41 = (int)LZCOUNT((uint)pbVar58[-1]) + uVar41 * -8 + 0x29;
    puStack_118 = puVar13;
  }
  else {
    if (pbVar58[-1] == 0) goto LAB_0080c05c;
    uStack_110 = *(ulong *)(pbVar58 + -8);
    uVar41 = 8 - ((uint)LZCOUNT((uint)pbVar58[-1]) ^ 0x1f);
    puStack_118 = (ulong *)(pbVar58 + -8);
  }
  uVar74 = (ulong)uVar41;
  uVar53 = FUN_0080ee20(&puStack_108,pbVar58,uVar35 - uVar48);
  if (0xffffffffffffff88 < uVar53) goto LAB_0080c4dc;
  puVar52 = (ulong *)((long)puVar5 - 7);
  puVar2 = puVar46 + 1;
  uVar41 = uVar42 >> 0x10;
  puVar3 = (ulong *)(puVar21 + 7);
  puVar4 = puVar13 + 1;
  puVar63 = puVar38;
  puVar62 = puVar44;
  puVar60 = puVar64;
  if ((7 < (ulong)((long)puVar5 - (long)puVar38)) && (puVar38 < puVar52)) {
    uVar54 = -uVar41 & 0x3f;
    uVar53 = (ulong)uStack_100 & 0xffffffff;
    puVar39 = puStack_108;
    puVar66 = puStack_f8;
    do {
      puVar12 = param_1 + ((uVar68 << (uVar56 & 0x3f)) >> uVar54) + 1;
      puVar14 = param_1 + ((uVar72 << (uVar73 & 0x3f)) >> uVar54) + 1;
      puVar15 = param_1 + ((uStack_110 << (uVar74 & 0x3f)) >> uVar54) + 1;
      *(short *)param_2 = (short)*puVar12;
      bVar22 = *(byte *)((long)puVar12 + 3);
      puVar16 = param_1 + ((ulong)((long)puVar39 << (uVar53 & 0x3f)) >> uVar54) + 1;
      uVar50 = (int)uVar56 + (uint)*(byte *)((long)puVar12 + 2);
      *(short *)puVar60 = (short)*puVar14;
      pbVar58 = (byte *)((long)param_2 + (ulong)bVar22);
      bVar22 = *(byte *)((long)puVar14 + 3);
      uVar51 = (int)uVar73 + (uint)*(byte *)((long)puVar14 + 2);
      *(short *)puVar62 = (short)*puVar15;
      puVar12 = param_1 + ((uVar68 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
      bVar23 = *(byte *)((long)puVar15 + 3);
      uVar43 = (int)uVar74 + (uint)*(byte *)((long)puVar15 + 2);
      *(short *)puVar63 = (short)*puVar16;
      puVar14 = param_1 + ((uVar72 << ((ulong)uVar51 & 0x3f)) >> uVar54) + 1;
      bVar24 = *(byte *)((long)puVar16 + 3);
      pbVar17 = (byte *)((long)puVar60 + (ulong)bVar22);
      uVar49 = (int)uVar53 + (uint)*(byte *)((long)puVar16 + 2);
      *(short *)pbVar58 = (short)*puVar12;
      puVar15 = param_1 + ((uStack_110 << ((ulong)uVar43 & 0x3f)) >> uVar54) + 1;
      bVar22 = *(byte *)((long)puVar12 + 3);
      uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
      *(short *)pbVar17 = (short)*puVar14;
      pbVar18 = (byte *)((long)puVar62 + (ulong)bVar23);
      puVar12 = param_1 + ((ulong)((long)puVar39 << ((ulong)uVar49 & 0x3f)) >> uVar54) + 1;
      bVar23 = *(byte *)((long)puVar14 + 3);
      uVar51 = uVar51 + *(byte *)((long)puVar14 + 2);
      *(short *)pbVar18 = (short)*puVar15;
      pbVar19 = (byte *)((long)puVar63 + (ulong)bVar24);
      puVar14 = param_1 + ((uVar68 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
      bVar24 = *(byte *)((long)puVar15 + 3);
      uVar43 = uVar43 + *(byte *)((long)puVar15 + 2);
      *(short *)pbVar19 = (short)*puVar12;
      pbVar58 = pbVar58 + bVar22;
      puVar15 = param_1 + ((uVar72 << ((ulong)uVar51 & 0x3f)) >> uVar54) + 1;
      bVar22 = *(byte *)((long)puVar12 + 3);
      uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
      *(short *)pbVar58 = (short)*puVar14;
      pbVar17 = pbVar17 + bVar23;
      bVar23 = *(byte *)((long)puVar14 + 2);
      puVar12 = param_1 + ((uStack_110 << ((ulong)uVar43 & 0x3f)) >> uVar54) + 1;
      bVar25 = *(byte *)((long)puVar14 + 3);
      *(short *)pbVar17 = (short)*puVar15;
      pbVar18 = pbVar18 + bVar24;
      uVar50 = uVar50 + bVar23;
      bVar23 = *(byte *)((long)puVar15 + 2);
      puVar14 = param_1 + ((ulong)((long)puVar39 << ((ulong)uVar49 & 0x3f)) >> uVar54) + 1;
      bVar24 = *(byte *)((long)puVar15 + 3);
      *(short *)pbVar18 = (short)*puVar12;
      uVar51 = uVar51 + bVar23;
      pbVar19 = pbVar19 + bVar22;
      bVar22 = *(byte *)((long)puVar12 + 2);
      bVar23 = *(byte *)((long)puVar12 + 3);
      puVar12 = param_1 + ((uVar68 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
      *(short *)pbVar19 = (short)*puVar14;
      uVar43 = uVar43 + bVar22;
      bVar22 = *(byte *)((long)puVar14 + 3);
      puVar15 = param_1 + ((uVar72 << ((ulong)uVar51 & 0x3f)) >> uVar54) + 1;
      uVar49 = uVar49 + *(byte *)((long)puVar14 + 2);
      *(short *)(pbVar58 + bVar25) = (short)*puVar12;
      puVar14 = param_1 + ((uStack_110 << ((ulong)uVar43 & 0x3f)) >> uVar54) + 1;
      bVar26 = *(byte *)((long)puVar12 + 2);
      bVar27 = *(byte *)((long)puVar12 + 3);
      *(short *)(pbVar17 + bVar24) = (short)*puVar15;
      puVar12 = param_1 + ((ulong)((long)puVar39 << ((ulong)uVar49 & 0x3f)) >> uVar54) + 1;
      bVar28 = *(byte *)((long)puVar15 + 2);
      bVar29 = *(byte *)((long)puVar15 + 3);
      uVar50 = uVar50 + bVar26;
      *(short *)(pbVar18 + bVar23) = (short)*puVar14;
      bVar26 = *(byte *)((long)puVar14 + 2);
      bVar30 = *(byte *)((long)puVar14 + 3);
      *(short *)(pbVar19 + bVar22) = (short)*puVar12;
      if (puVar59 < puVar3) {
        iVar55 = 3;
      }
      else {
        uVar71 = uVar50 >> 3;
        iVar55 = 0;
        uVar50 = uVar50 & 7;
        puVar59 = (ulong *)((long)puVar59 - (ulong)uVar71);
        uVar68 = *puVar59;
      }
      uVar56 = (ulong)uVar50;
      uVar51 = uVar51 + bVar28;
      uVar73 = (ulong)uVar51;
      if (puStack_158 < puVar2) {
        iVar67 = 3;
        uVar74 = (ulong)(uVar43 + bVar26);
        if (puStack_118 < puVar4) goto LAB_0080c4c0;
LAB_0080c428:
        uVar53 = uVar74 >> 3;
        iVar69 = 0;
        uVar74 = (ulong)((uint)uVar74 & 7);
        puStack_118 = (ulong *)((long)puStack_118 - uVar53);
        uStack_110 = *puStack_118;
        uVar53 = (ulong)(uVar49 + *(byte *)((long)puVar12 + 2));
        if (apuStack_e8[0] <= puVar66) goto LAB_0080c44c;
LAB_0080c4d0:
        iVar70 = 3;
      }
      else {
        iVar67 = 0;
        uVar73 = (ulong)(uVar51 & 7);
        puStack_158 = (ulong *)((long)puStack_158 - (ulong)(uVar51 >> 3));
        uVar72 = *puStack_158;
        uVar74 = (ulong)(uVar43 + bVar26);
        if (puVar4 <= puStack_118) goto LAB_0080c428;
LAB_0080c4c0:
        iVar69 = 3;
        uVar53 = (ulong)(uVar49 + *(byte *)((long)puVar12 + 2));
        if (puVar66 < apuStack_e8[0]) goto LAB_0080c4d0;
LAB_0080c44c:
        uVar35 = uVar53 >> 3;
        iVar70 = 0;
        uVar53 = (ulong)((uint)uVar53 & 7);
        puVar66 = (ulong *)((long)puVar66 - uVar35);
        puVar39 = (ulong *)*puVar66;
        puStack_108 = puVar39;
        puStack_f8 = puVar66;
      }
      puVar63 = (ulong *)(pbVar19 + bVar22 + *(byte *)((long)puVar12 + 3));
      param_2 = (ulong *)(pbVar58 + bVar25 + bVar27);
      puVar60 = (ulong *)(pbVar17 + bVar24 + bVar29);
      puVar62 = (ulong *)(pbVar18 + bVar23 + bVar30);
    } while ((puVar63 < puVar52) && (((iVar67 == 0 && iVar55 == 0) && iVar69 == 0) && iVar70 == 0));
    uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,(int)uVar53);
  }
  uVar53 = 0xffffffffffffffec;
  if (((puVar64 < param_2) || (puVar44 < puVar60)) || (puVar38 < puVar62)) goto LAB_0080c4dc;
  uVar54 = uVar42 >> 0x10 & 0xff;
  iVar55 = (int)puVar47;
  uVar42 = (uint)uVar56;
  if (7 < (ulong)((long)puVar64 - (long)param_2)) {
    if (uVar54 < 0xc) {
      if (0x40 < uVar42) goto LAB_0080d714;
      uVar42 = -uVar41 & 0x3f;
      do {
        uVar43 = (uint)uVar56;
        if (puVar59 < puVar3) {
          if (puVar59 == puVar47) goto LAB_0080c804;
          uVar49 = (int)puVar59 - iVar55;
          bVar36 = (ulong *)((long)puVar59 - (uVar56 >> 3)) < puVar47;
          if (!bVar36) {
            uVar49 = (uint)(uVar56 >> 3);
          }
          uVar43 = uVar43 + uVar49 * -8;
        }
        else {
          bVar36 = false;
          uVar49 = uVar43 >> 3;
          uVar43 = uVar43 & 7;
        }
        uVar56 = (ulong)uVar43;
        puVar59 = (ulong *)((long)puVar59 - (ulong)uVar49);
        uVar68 = *puVar59;
        if (((ulong *)((long)puVar64 - 9U) <= param_2) || (bVar36)) goto LAB_0080c808;
        puVar12 = param_1 + ((uVar68 << (uVar56 & 0x3f)) >> uVar42) + 1;
        *(short *)param_2 = (short)*puVar12;
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        pbVar58 = (byte *)((long)param_2 + (ulong)*(byte *)((long)puVar12 + 3));
        puVar12 = param_1 + ((uVar68 << ((ulong)uVar43 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uVar68 << ((ulong)uVar43 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uVar68 << ((ulong)uVar43 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        bVar22 = *(byte *)((long)puVar12 + 3);
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        puVar12 = param_1 + ((uVar68 << ((ulong)uVar43 & 0x3f)) >> uVar42) + 1;
        *(short *)(pbVar58 + bVar22) = (short)*puVar12;
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        uVar56 = (ulong)uVar43;
        param_2 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
      } while (uVar43 < 0x41);
    }
    else {
      if (0x40 < uVar42) {
LAB_0080d714:
        puVar59 = (ulong *)&DAT_001772a0;
        goto LAB_0080c808;
      }
      uVar42 = -uVar41 & 0x3f;
      do {
        uVar43 = (uint)uVar56;
        if (puVar59 < puVar3) {
          if (puVar59 == puVar47) goto LAB_0080c804;
          uVar49 = (int)puVar59 - iVar55;
          bVar36 = (ulong *)((long)puVar59 - (uVar56 >> 3)) < puVar47;
          if (!bVar36) {
            uVar49 = (uint)(uVar56 >> 3);
          }
          uVar43 = uVar43 + uVar49 * -8;
        }
        else {
          bVar36 = false;
          uVar49 = uVar43 >> 3;
          uVar43 = uVar43 & 7;
        }
        uVar56 = (ulong)uVar43;
        puVar59 = (ulong *)((long)puVar59 - (ulong)uVar49);
        uVar68 = *puVar59;
        if (((ulong *)((long)puVar64 - 7U) <= param_2) || (bVar36)) goto LAB_0080c808;
        puVar12 = param_1 + ((uVar68 << (uVar56 & 0x3f)) >> uVar42) + 1;
        *(short *)param_2 = (short)*puVar12;
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        pbVar58 = (byte *)((long)param_2 + (ulong)*(byte *)((long)puVar12 + 3));
        puVar12 = param_1 + ((uVar68 << ((ulong)uVar43 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uVar68 << ((ulong)uVar43 & 0x3f)) >> uVar42) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        bVar22 = *(byte *)((long)puVar12 + 3);
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        puVar12 = param_1 + ((uVar68 << ((ulong)uVar43 & 0x3f)) >> uVar42) + 1;
        *(short *)(pbVar58 + bVar22) = (short)*puVar12;
        uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
        uVar56 = (ulong)uVar43;
        param_2 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
      } while (uVar43 < 0x41);
    }
    puVar59 = (ulong *)&DAT_001772a0;
    goto LAB_0080c808;
  }
  if (uVar42 < 0x41) {
    if (puVar59 < puVar3) {
      if (puVar59 == puVar47) {
        puVar59 = puVar47;
        goto LAB_0080c810;
      }
      uVar43 = (int)puVar59 - iVar55;
      if (puVar47 <= (ulong *)((long)puVar59 - (ulong)(uVar42 >> 3))) {
        uVar43 = uVar42 >> 3;
      }
      uVar42 = uVar42 + uVar43 * -8;
    }
    else {
      uVar43 = uVar42 >> 3;
      uVar42 = uVar42 & 7;
    }
    uVar56 = (ulong)uVar42;
    uVar68 = *(ulong *)((long)puVar59 - (ulong)uVar43);
    puVar59 = (ulong *)((long)puVar59 - (ulong)uVar43);
  }
  else {
    puVar59 = (ulong *)&DAT_001772a0;
  }
LAB_0080c810:
  if (1 < (ulong)((long)puVar64 - (long)param_2)) {
    uVar42 = (uint)uVar56;
    puVar39 = puVar59;
    while (uVar42 < 0x41) {
      uVar42 = (uint)uVar56;
      if (puVar39 < puVar3) {
        puVar59 = puVar47;
        if (puVar39 == puVar47) goto joined_r0x0080c8d0;
        uVar43 = (int)puVar39 - iVar55;
        bVar36 = (ulong *)((long)puVar39 - (uVar56 >> 3)) < puVar47;
        if (!bVar36) {
          uVar43 = (uint)(uVar56 >> 3);
        }
        uVar42 = uVar42 + uVar43 * -8;
      }
      else {
        bVar36 = false;
        uVar43 = uVar42 >> 3;
        uVar42 = uVar42 & 7;
      }
      uVar56 = (ulong)uVar42;
      puVar39 = (ulong *)((long)puVar39 - (ulong)uVar43);
      uVar68 = *puVar39;
      puVar59 = puVar39;
      if (((ulong *)((long)puVar64 - 2U) < param_2) || (bVar36)) goto joined_r0x0080c8d0;
      puVar12 = param_1 + ((uVar68 << (uVar56 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
      *(short *)param_2 = (short)*puVar12;
      uVar42 = uVar42 + *(byte *)((long)puVar12 + 2);
      uVar56 = (ulong)uVar42;
      param_2 = (ulong *)((long)param_2 + (ulong)*(byte *)((long)puVar12 + 3));
    }
    puVar59 = (ulong *)&DAT_001772a0;
joined_r0x0080c8d0:
    for (; param_2 <= (ulong *)((long)puVar64 - 2U);
        param_2 = (ulong *)((long)param_2 + (ulong)*(byte *)((long)puVar12 + 3))) {
      puVar12 = param_1 + ((uVar68 << (uVar56 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
      *(short *)param_2 = (short)*puVar12;
      uVar56 = (ulong)((int)uVar56 + (uint)*(byte *)((long)puVar12 + 2));
    }
  }
  uVar42 = (uint)uVar56;
  if (param_2 < puVar64) {
    puVar12 = param_1 + ((uVar68 << (uVar56 & 0x3f)) >> ((ulong)-uVar41 & 0x3f)) + 1;
    *(byte *)param_2 = (byte)*puVar12;
    if (*(char *)((long)puVar12 + 3) == '\x01') {
      uVar42 = uVar42 + *(byte *)((long)puVar12 + 2);
    }
    else if ((uVar42 < 0x40) && (uVar42 = uVar42 + *(byte *)((long)puVar12 + 2), 0x3f < uVar42)) {
      uVar42 = 0x40;
    }
  }
  iVar55 = (int)puVar46;
  uVar43 = (uint)uVar73;
  if ((ulong)((long)puVar44 - (long)puVar60) < 8) {
    if (uVar43 < 0x41) {
      if (puStack_158 < puVar2) {
        if (puStack_158 == puVar46) {
          puStack_158 = puVar46;
          goto LAB_0080cc2c;
        }
        uVar49 = (int)puStack_158 - iVar55;
        if (puVar46 <= (ulong *)((long)puStack_158 - (ulong)(uVar43 >> 3))) {
          uVar49 = uVar43 >> 3;
        }
        uVar43 = uVar43 + uVar49 * -8;
      }
      else {
        uVar49 = uVar43 >> 3;
        uVar43 = uVar43 & 7;
      }
      uVar73 = (ulong)uVar43;
      puStack_158 = (ulong *)((long)puStack_158 - (ulong)uVar49);
      uVar72 = *puStack_158;
LAB_0080cc18:
    }
    else {
      puStack_158 = (ulong *)&DAT_001772a0;
    }
  }
  else {
    if (uVar54 < 0xc) {
      if (0x40 < uVar43) goto LAB_0080d738;
      uVar43 = -uVar41 & 0x3f;
      do {
        uVar49 = (uint)uVar73;
        if (puStack_158 < puVar2) {
          if (puStack_158 == puVar46) goto LAB_0080cc20;
          uVar50 = (int)puStack_158 - iVar55;
          bVar36 = (ulong *)((long)puStack_158 - (uVar73 >> 3)) < puVar46;
          if (!bVar36) {
            uVar50 = (uint)(uVar73 >> 3);
          }
          uVar49 = uVar49 + uVar50 * -8;
        }
        else {
          bVar36 = false;
          uVar50 = uVar49 >> 3;
          uVar49 = uVar49 & 7;
        }
        uVar73 = (ulong)uVar49;
        puStack_158 = (ulong *)((long)puStack_158 - (ulong)uVar50);
        uVar72 = *puStack_158;
        if (((ulong *)((long)puVar44 - 9U) <= puVar60) || (bVar36)) goto LAB_0080cc24;
        puVar12 = param_1 + ((uVar72 << (uVar73 & 0x3f)) >> uVar43) + 1;
        *(short *)puVar60 = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        pbVar58 = (byte *)((long)puVar60 + (ulong)*(byte *)((long)puVar12 + 3));
        puVar12 = param_1 + ((uVar72 << ((ulong)uVar49 & 0x3f)) >> uVar43) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uVar72 << ((ulong)uVar49 & 0x3f)) >> uVar43) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uVar72 << ((ulong)uVar49 & 0x3f)) >> uVar43) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        bVar22 = *(byte *)((long)puVar12 + 3);
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        puVar12 = param_1 + ((uVar72 << ((ulong)uVar49 & 0x3f)) >> uVar43) + 1;
        *(short *)(pbVar58 + bVar22) = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        uVar73 = (ulong)uVar49;
        puVar60 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
      } while (uVar49 < 0x41);
    }
    else {
      if (0x40 < uVar43) {
LAB_0080d738:
        puStack_158 = (ulong *)&DAT_001772a0;
        goto LAB_0080cc18;
      }
      uVar43 = -uVar41 & 0x3f;
      do {
        uVar49 = (uint)uVar73;
        if (puStack_158 < puVar2) {
          if (puStack_158 == puVar46) goto LAB_0080cc20;
          uVar50 = (int)puStack_158 - iVar55;
          bVar36 = (ulong *)((long)puStack_158 - (uVar73 >> 3)) < puVar46;
          if (!bVar36) {
            uVar50 = (uint)(uVar73 >> 3);
          }
          uVar49 = uVar49 + uVar50 * -8;
        }
        else {
          bVar36 = false;
          uVar50 = uVar49 >> 3;
          uVar49 = uVar49 & 7;
        }
        uVar73 = (ulong)uVar49;
        puStack_158 = (ulong *)((long)puStack_158 - (ulong)uVar50);
        uVar72 = *puStack_158;
        if (((ulong *)((long)puVar44 - 7U) <= puVar60) || (bVar36)) goto LAB_0080cc24;
        puVar12 = param_1 + ((uVar72 << (uVar73 & 0x3f)) >> uVar43) + 1;
        *(short *)puVar60 = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        pbVar58 = (byte *)((long)puVar60 + (ulong)*(byte *)((long)puVar12 + 3));
        puVar12 = param_1 + ((uVar72 << ((ulong)uVar49 & 0x3f)) >> uVar43) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uVar72 << ((ulong)uVar49 & 0x3f)) >> uVar43) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        bVar22 = *(byte *)((long)puVar12 + 3);
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        puVar12 = param_1 + ((uVar72 << ((ulong)uVar49 & 0x3f)) >> uVar43) + 1;
        *(short *)(pbVar58 + bVar22) = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        uVar73 = (ulong)uVar49;
        puVar60 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
      } while (uVar49 < 0x41);
    }
    puStack_158 = (ulong *)&DAT_001772a0;
LAB_0080cc24:
  }
LAB_0080cc2c:
  if (1 < (ulong)((long)puVar44 - (long)puVar60)) {
    uVar43 = (uint)uVar73;
    puVar64 = puStack_158;
    while (uVar43 < 0x41) {
      uVar43 = (uint)uVar73;
      if (puVar64 < puVar2) {
        puStack_158 = puVar46;
        if (puVar64 == puVar46) goto joined_r0x0080cd0c;
        uVar49 = (int)puVar64 - iVar55;
        bVar36 = (ulong *)((long)puVar64 - (uVar73 >> 3)) < puVar46;
        if (!bVar36) {
          uVar49 = (uint)(uVar73 >> 3);
        }
        uVar43 = uVar43 + uVar49 * -8;
      }
      else {
        bVar36 = false;
        uVar49 = uVar43 >> 3;
        uVar43 = uVar43 & 7;
      }
      uVar73 = (ulong)uVar43;
      puStack_158 = (ulong *)((long)puVar64 - (ulong)uVar49);
      uVar72 = *puStack_158;
      if (((ulong *)((long)puVar44 - 2U) < puVar60) || (bVar36)) goto joined_r0x0080cd0c;
      puVar12 = param_1 + ((uVar72 << (uVar73 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
      *(short *)puVar60 = (short)*puVar12;
      uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
      uVar73 = (ulong)uVar43;
      puVar60 = (ulong *)((long)puVar60 + (ulong)*(byte *)((long)puVar12 + 3));
      puVar64 = puStack_158;
    }
    puStack_158 = (ulong *)&DAT_001772a0;
joined_r0x0080cd0c:
    for (; puVar60 <= (ulong *)((long)puVar44 - 2U);
        puVar60 = (ulong *)((long)puVar60 + (ulong)*(byte *)((long)puVar12 + 3))) {
      puVar12 = param_1 + ((uVar72 << (uVar73 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
      *(short *)puVar60 = (short)*puVar12;
      uVar73 = (ulong)((int)uVar73 + (uint)*(byte *)((long)puVar12 + 2));
    }
  }
  uVar43 = (uint)uVar73;
  if (puVar60 < puVar44) {
    puVar12 = param_1 + ((uVar72 << (uVar73 & 0x3f)) >> ((ulong)-uVar41 & 0x3f)) + 1;
    *(byte *)puVar60 = (byte)*puVar12;
    if (*(char *)((long)puVar12 + 3) == '\x01') {
      uVar43 = uVar43 + *(byte *)((long)puVar12 + 2);
    }
    else if ((uVar43 < 0x40) && (uVar43 = uVar43 + *(byte *)((long)puVar12 + 2), 0x3f < uVar43)) {
      uVar43 = 0x40;
    }
  }
  iVar55 = (int)puVar13;
  uVar49 = (uint)uVar74;
  if (7 < (ulong)((long)puVar38 - (long)puVar62)) {
    if (uVar54 < 0xc) {
      if (0x40 < uVar49) goto LAB_0080d75c;
      uVar49 = -uVar41 & 0x3f;
      do {
        uVar50 = (uint)uVar74;
        if (puStack_118 < puVar4) {
          if (puStack_118 == puVar13) goto LAB_0080d054;
          uVar51 = (int)puStack_118 - iVar55;
          bVar36 = (ulong *)((long)puStack_118 - (uVar74 >> 3)) < puVar13;
          if (!bVar36) {
            uVar51 = (uint)(uVar74 >> 3);
          }
          uVar50 = uVar50 + uVar51 * -8;
        }
        else {
          bVar36 = false;
          uVar51 = uVar50 >> 3;
          uVar50 = uVar50 & 7;
        }
        uVar74 = (ulong)uVar50;
        puStack_118 = (ulong *)((long)puStack_118 - (ulong)uVar51);
        uStack_110 = *puStack_118;
        if (((ulong *)((long)puVar38 - 9U) <= puVar62) || (bVar36)) goto LAB_0080d034;
        puVar12 = param_1 + ((uStack_110 << (uVar74 & 0x3f)) >> uVar49) + 1;
        *(short *)puVar62 = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        pbVar58 = (byte *)((long)puVar62 + (ulong)*(byte *)((long)puVar12 + 3));
        puVar12 = param_1 + ((uStack_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uStack_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uStack_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        bVar22 = *(byte *)((long)puVar12 + 3);
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        puVar12 = param_1 + ((uStack_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)(pbVar58 + bVar22) = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        uVar74 = (ulong)uVar50;
        puVar62 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
      } while (uVar50 < 0x41);
    }
    else {
      if (0x40 < uVar49) {
LAB_0080d75c:
        puStack_118 = (ulong *)&DAT_001772a0;
        goto LAB_0080d060;
      }
      uVar49 = -uVar41 & 0x3f;
      do {
        uVar50 = (uint)uVar74;
        if (puStack_118 < puVar4) {
          if (puStack_118 == puVar13) goto LAB_0080d054;
          uVar51 = (int)puStack_118 - iVar55;
          bVar36 = (ulong *)((long)puStack_118 - (uVar74 >> 3)) < puVar13;
          if (!bVar36) {
            uVar51 = (uint)(uVar74 >> 3);
          }
          uVar50 = uVar50 + uVar51 * -8;
        }
        else {
          bVar36 = false;
          uVar51 = uVar50 >> 3;
          uVar50 = uVar50 & 7;
        }
        uVar74 = (ulong)uVar50;
        puStack_118 = (ulong *)((long)puStack_118 - (ulong)uVar51);
        uStack_110 = *puStack_118;
        if (((ulong *)((long)puVar38 - 7U) <= puVar62) || (bVar36)) goto LAB_0080d034;
        puVar12 = param_1 + ((uStack_110 << (uVar74 & 0x3f)) >> uVar49) + 1;
        *(short *)puVar62 = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        pbVar58 = (byte *)((long)puVar62 + (ulong)*(byte *)((long)puVar12 + 3));
        puVar12 = param_1 + ((uStack_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((uStack_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        bVar22 = *(byte *)((long)puVar12 + 3);
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        puVar12 = param_1 + ((uStack_110 << ((ulong)uVar50 & 0x3f)) >> uVar49) + 1;
        *(short *)(pbVar58 + bVar22) = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        uVar74 = (ulong)uVar50;
        puVar62 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
      } while (uVar50 < 0x41);
    }
    puStack_118 = (ulong *)&DAT_001772a0;
    goto LAB_0080d060;
  }
  if (uVar49 < 0x41) {
    if (puStack_118 < puVar4) {
      if (puStack_118 == puVar13) {
        puStack_118 = puVar13;
        goto LAB_0080d064;
      }
      uVar50 = (int)puStack_118 - iVar55;
      if (puVar13 <= (ulong *)((long)puStack_118 - (ulong)(uVar49 >> 3))) {
        uVar50 = uVar49 >> 3;
      }
      uVar49 = uVar49 + uVar50 * -8;
    }
    else {
      uVar50 = uVar49 >> 3;
      uVar49 = uVar49 & 7;
    }
    uVar74 = (ulong)uVar49;
    puStack_118 = (ulong *)((long)puStack_118 - (ulong)uVar50);
    uStack_110 = *puStack_118;
    goto LAB_0080d060;
  }
  puStack_118 = (ulong *)&DAT_001772a0;
  goto LAB_0080d064;
LAB_0080c804:
  puVar59 = puVar47;
LAB_0080c808:
  goto LAB_0080c810;
LAB_0080cc20:
  puStack_158 = puVar46;
  goto LAB_0080cc24;
LAB_0080d054:
  puStack_118 = puVar13;
  goto LAB_0080d060;
LAB_0080d034:
LAB_0080d060:
LAB_0080d064:
  if (1 < (ulong)((long)puVar38 - (long)puVar62)) {
    if ((uint)uVar74 < 0x41) {
      do {
        uVar49 = (uint)uVar74;
        if (puStack_118 < puVar4) {
          puVar64 = puVar13;
          if (puStack_118 == puVar13) goto joined_r0x0080d154;
          uVar50 = (int)puStack_118 - iVar55;
          bVar36 = (ulong *)((long)puStack_118 - (uVar74 >> 3)) < puVar13;
          if (!bVar36) {
            uVar50 = (uint)(uVar74 >> 3);
          }
          uVar49 = uVar49 + uVar50 * -8;
        }
        else {
          bVar36 = false;
          uVar50 = uVar49 >> 3;
          uVar49 = uVar49 & 7;
        }
        uVar74 = (ulong)uVar49;
        puStack_118 = (ulong *)((long)puStack_118 - (ulong)uVar50);
        uStack_110 = *puStack_118;
        puVar64 = puStack_118;
        if (((ulong *)((long)puVar38 - 2U) < puVar62) || (bVar36)) goto joined_r0x0080d154;
        puVar12 = param_1 + ((uStack_110 << (uVar74 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
        *(short *)puVar62 = (short)*puVar12;
        uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
        uVar74 = (ulong)uVar49;
        puVar62 = (ulong *)((long)puVar62 + (ulong)*(byte *)((long)puVar12 + 3));
      } while (uVar49 < 0x41);
      puVar64 = (ulong *)&DAT_001772a0;
    }
    else {
      puVar64 = (ulong *)&DAT_001772a0;
    }
joined_r0x0080d154:
    for (; puStack_118 = puVar64, puVar62 <= (ulong *)((long)puVar38 - 2U);
        puVar62 = (ulong *)((long)puVar62 + (ulong)*(byte *)((long)puVar12 + 3))) {
      puVar12 = param_1 + ((uStack_110 << (uVar74 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
      *(short *)puVar62 = (short)*puVar12;
      uVar74 = (ulong)((int)uVar74 + (uint)*(byte *)((long)puVar12 + 2));
      puVar64 = puStack_118;
    }
  }
  uVar49 = (uint)uVar74;
  if (puVar62 < puVar38) {
    puVar12 = param_1 + ((uStack_110 << (uVar74 & 0x3f)) >> ((ulong)-uVar41 & 0x3f)) + 1;
    *(byte *)puVar62 = (byte)*puVar12;
    if (*(char *)((long)puVar12 + 3) == '\x01') {
      uVar49 = uVar49 + *(byte *)((long)puVar12 + 2);
    }
    else if ((uVar49 < 0x40) && (uVar49 = uVar49 + *(byte *)((long)puVar12 + 2), 0x3f < uVar49)) {
      uVar49 = 0x40;
    }
  }
  iVar55 = (int)puStack_f0;
  if ((ulong)((long)puVar5 - (long)puVar63) < 8) {
    uVar53 = (ulong)uStack_100 & 0xffffffff;
    if ((uint)uStack_100 < 0x41) {
      if (puStack_f8 < apuStack_e8[0]) {
        if (puStack_f8 == puStack_f0) goto joined_r0x0080d560;
        uVar50 = (int)puStack_f8 - iVar55;
        if (puStack_f0 <= (ulong *)((long)puStack_f8 - (ulong)((uint)uStack_100 >> 3))) {
          uVar50 = (uint)uStack_100 >> 3;
        }
        uVar54 = (uint)uStack_100 + uVar50 * -8;
        puStack_f8 = (ulong *)((long)puStack_f8 - (ulong)uVar50);
        uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar54);
        puStack_108 = (ulong *)*puStack_f8;
      }
      else {
        puStack_f8 = (ulong *)((long)puStack_f8 - (ulong)((uint)uStack_100 >> 3));
        uVar54 = (uint)uStack_100 & 7;
        uStack_100 = (ulong *)((ulong)uStack_100 & 0xffffffff00000007);
        puStack_108 = (ulong *)*puStack_f8;
      }
      uVar53 = (ulong)uVar54;
    }
    else {
      puStack_f8 = (ulong *)&DAT_001772a0;
    }
  }
  else {
    uVar53 = (ulong)uStack_100 & 0xffffffff;
    if (uVar54 < 0xc) {
      if ((uint)uStack_100 < 0x41) {
        uVar54 = -uVar41 & 0x3f;
        do {
          uVar50 = (uint)uVar53;
          if (puStack_f8 < apuStack_e8[0]) {
            if (puStack_f8 == puStack_f0) goto joined_r0x0080d560;
            uVar51 = (int)puStack_f8 - iVar55;
            bVar36 = (ulong *)((long)puStack_f8 - (uVar53 >> 3)) < puStack_f0;
            if (!bVar36) {
              uVar51 = (uint)(uVar53 >> 3);
            }
            uVar50 = uVar50 + uVar51 * -8;
          }
          else {
            uVar51 = uVar50 >> 3;
            bVar36 = false;
            uVar50 = uVar50 & 7;
          }
          uVar53 = (ulong)uVar50;
          puStack_f8 = (ulong *)((long)puStack_f8 - (ulong)uVar51);
          uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar50);
          puStack_108 = (ulong *)*puStack_f8;
          if (((ulong *)((long)puVar5 - 9U) <= puVar63) || (bVar36)) goto joined_r0x0080d560;
          puVar12 = param_1 + ((ulong)((long)puStack_108 << (uVar53 & 0x3f)) >> uVar54) + 1;
          *(short *)puVar63 = (short)*puVar12;
          uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
          pbVar58 = (byte *)((long)puVar63 + (ulong)*(byte *)((long)puVar12 + 3));
          puVar12 = param_1 + ((ulong)((long)puStack_108 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
          *(short *)pbVar58 = (short)*puVar12;
          uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
          pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
          puVar12 = param_1 + ((ulong)((long)puStack_108 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
          *(short *)pbVar58 = (short)*puVar12;
          uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
          pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
          puVar12 = param_1 + ((ulong)((long)puStack_108 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
          *(short *)pbVar58 = (short)*puVar12;
          uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
          puVar14 = param_1 + ((ulong)((long)puStack_108 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
          bVar22 = *(byte *)((long)puVar12 + 3);
          *(short *)(pbVar58 + bVar22) = (short)*puVar14;
          uVar50 = uVar50 + *(byte *)((long)puVar14 + 2);
          uVar53 = (ulong)uVar50;
          uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar50);
          puVar63 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar14 + 3));
        } while (uVar50 < 0x41);
      }
    }
    else if ((uint)uStack_100 < 0x41) {
      uVar54 = -uVar41 & 0x3f;
      do {
        uVar50 = (uint)uVar53;
        if (puStack_f8 < apuStack_e8[0]) {
          if (puStack_f8 == puStack_f0) goto joined_r0x0080d560;
          uVar51 = (int)puStack_f8 - iVar55;
          bVar36 = (ulong *)((long)puStack_f8 - (uVar53 >> 3)) < puStack_f0;
          if (!bVar36) {
            uVar51 = (uint)(uVar53 >> 3);
          }
          uVar50 = uVar50 + uVar51 * -8;
        }
        else {
          uVar51 = uVar50 >> 3;
          bVar36 = false;
          uVar50 = uVar50 & 7;
        }
        uVar53 = (ulong)uVar50;
        puStack_f8 = (ulong *)((long)puStack_f8 - (ulong)uVar51);
        uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar50);
        puStack_108 = (ulong *)*puStack_f8;
        if ((puVar52 <= puVar63) || (bVar36)) goto joined_r0x0080d560;
        puVar12 = param_1 + ((ulong)((long)puStack_108 << (uVar53 & 0x3f)) >> uVar54) + 1;
        *(short *)puVar63 = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        pbVar58 = (byte *)((long)puVar63 + (ulong)*(byte *)((long)puVar12 + 3));
        puVar12 = param_1 + ((ulong)((long)puStack_108 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        pbVar58 = pbVar58 + *(byte *)((long)puVar12 + 3);
        puVar12 = param_1 + ((ulong)((long)puStack_108 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
        *(short *)pbVar58 = (short)*puVar12;
        bVar22 = *(byte *)((long)puVar12 + 3);
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        puVar12 = param_1 + ((ulong)((long)puStack_108 << ((ulong)uVar50 & 0x3f)) >> uVar54) + 1;
        *(short *)(pbVar58 + bVar22) = (short)*puVar12;
        uVar50 = uVar50 + *(byte *)((long)puVar12 + 2);
        uVar53 = (ulong)uVar50;
        uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar50);
        puVar63 = (ulong *)(pbVar58 + bVar22 + *(byte *)((long)puVar12 + 3));
      } while (uVar50 < 0x41);
    }
    puStack_f8 = (ulong *)&DAT_001772a0;
  }
joined_r0x0080d560:
  if (1 < (ulong)((long)puVar5 - (long)puVar63)) {
    uVar54 = (uint)uVar53;
    while (uVar54 < 0x41) {
      uVar54 = (uint)uVar53;
      if (puStack_f8 < apuStack_e8[0]) {
        if (puStack_f8 == puStack_f0) goto joined_r0x0080d628;
        uVar50 = (int)puStack_f8 - iVar55;
        bVar36 = (ulong *)((long)puStack_f8 - (uVar53 >> 3)) < puStack_f0;
        if (!bVar36) {
          uVar50 = (uint)(uVar53 >> 3);
        }
        uVar54 = uVar54 + uVar50 * -8;
      }
      else {
        uVar50 = uVar54 >> 3;
        bVar36 = false;
        uVar54 = uVar54 & 7;
      }
      uVar53 = (ulong)uVar54;
      puStack_f8 = (ulong *)((long)puStack_f8 - (ulong)uVar50);
      uStack_100._4_4_ = (undefined4)((ulong)uStack_100 >> 0x20);
      uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar54);
      puStack_108 = (ulong *)*puStack_f8;
      if (((ulong *)((long)puVar5 - 2U) < puVar63) || (bVar36)) goto joined_r0x0080d628;
      puVar12 = param_1 + ((ulong)((long)puStack_108 << (uVar53 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
      *(short *)puVar63 = (short)*puVar12;
      uVar54 = uVar54 + *(byte *)((long)puVar12 + 2);
      uVar53 = (ulong)uVar54;
      puVar63 = (ulong *)((long)puVar63 + (ulong)*(byte *)((long)puVar12 + 3));
      uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar54);
    }
    puStack_f8 = (ulong *)&DAT_001772a0;
joined_r0x0080d628:
    for (; puVar63 <= (ulong *)((long)puVar5 - 2U);
        puVar63 = (ulong *)((long)puVar63 + (ulong)*(byte *)((long)puVar12 + 3))) {
      puVar12 = param_1 + ((ulong)((long)puStack_108 << (uVar53 & 0x3f)) >> (-uVar41 & 0x3f)) + 1;
      *(short *)puVar63 = (short)*puVar12;
      uVar54 = (uint)uStack_100 + *(byte *)((long)puVar12 + 2);
      uVar53 = (ulong)uVar54;
      uStack_100._4_4_ = (undefined4)((ulong)uStack_100 >> 0x20);
      uStack_100 = (ulong *)CONCAT44(uStack_100._4_4_,uVar54);
    }
  }
  uVar54 = (uint)uVar53;
  if (puVar63 < puVar5) {
    param_1 = param_1 + ((ulong)((long)puStack_108 << (uVar53 & 0x3f)) >> ((ulong)-uVar41 & 0x3f)) +
                        1;
    *(byte *)puVar63 = (byte)*param_1;
    if (*(char *)((long)param_1 + 3) == '\x01') {
      uVar54 = (uint)uStack_100 + *(byte *)((long)param_1 + 2);
    }
    else {
      uVar54 = (uint)uStack_100;
      if (((uint)uStack_100 < 0x40) &&
         (uVar54 = (uint)uStack_100 + *(byte *)((long)param_1 + 2), 0x3f < uVar54)) {
        uVar54 = 0x40;
      }
    }
  }
  if (((((((uVar54 != 0x40 || puStack_f8 != puStack_f0) || uVar49 != 0x40) || puStack_118 != puVar13
         ) || uVar43 != 0x40) || puStack_158 != puVar46) || uVar42 != 0x40) || puVar59 != puVar47) {
    param_3 = 0xffffffffffffffec;
  }
  uVar53 = param_3;
LAB_0080c4dc:
  if (*(long *)(lVar1 + 0x28) != lStack_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar53);
  }
  return uVar53;
}

