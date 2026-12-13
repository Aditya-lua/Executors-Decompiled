// function: FUN_006d8f20
// address: 0x6d8f20
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_006d8f20(byte *param_1,byte *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  byte bVar20;
  undefined8 *__ptr;
  long lVar21;
  void *pvVar22;
  bool bVar23;
  bool bVar24;
  uint uVar25;
  int iVar26;
  size_t sVar27;
  byte *pbVar28;
  void *pvVar29;
  long lVar30;
  size_t sVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  byte *pbVar40;
  uint uVar41;
  int *piVar42;
  byte *pbVar43;
  ulong uVar44;
  ulong uVar45;
  uint uVar46;
  byte *pbVar47;
  void *pvVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  int *piVar52;
  char *pcVar53;
  uint uVar54;
  ulong uVar55;
  ulong uVar56;
  uint uVar57;
  char *pcVar58;
  uint uVar59;
  ulong uVar60;
  int *piVar61;
  undefined8 uVar62;
  ulong uVar63;
  ulong uVar64;
  byte *pbVar65;
  ulong uVar66;
  byte *pbVar67;
  ulong uVar68;
  int *piVar69;
  ulong uVar70;
  int *piVar71;
  undefined1 auVar72 [16];
  ulong local_1a0;
  byte *local_158;
  byte *local_150;
  undefined8 local_148;
  ulong local_140;
  ulong local_138;
  void *local_130;
  ulong local_120;
  ulong local_118;
  byte *local_110;
  undefined1 local_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  long local_e8;
  undefined4 local_e0;
  uint local_d0;
  ushort local_cc;
  uint local_c0;
  ushort local_bc;
  uint local_b0;
  ushort local_ac;
  uint uStack_a0;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  ulong local_90;
  undefined1 local_88;
  ulong local_80;
  undefined1 local_78;
  long local_70;
  
  lVar16 = tpidr_el0;
  local_70 = *(long *)(lVar16 + 0x28);
  uVar1 = 0xbbe22926;
  uVar10 = 0x4bee3988;
  uVar11 = 0x1238e50e;
  uVar12 = 0x93ad20e9;
  uVar13 = 0xc25665ba;
  uVar14 = 0x7b03ee4a;
  uVar5 = 0x754a8186;
  uVar15 = 0xf4dac623;
  uVar39 = 0;
  uVar46 = 0x79622d32;
  uVar41 = 0x6b206574;
  uVar49 = 8;
  uVar50 = 0x7b07f1dc;
  uVar51 = 0x52da2d0c;
  iVar26 = 10;
  uVar38 = 0x61707865;
  uVar37 = 0x3320646e;
  local_78 = 0;
  uVar59 = uVar5;
  uVar33 = uVar15;
  uVar25 = uVar1;
  uVar54 = uVar13;
  uVar57 = uVar10;
  uVar35 = uVar14;
  uVar34 = uVar11;
  uVar36 = uVar12;
  do {
    uVar39 = uVar39 ^ uVar38 + uVar25;
    uVar51 = uVar51 ^ uVar37 + uVar57;
    uVar50 = uVar50 ^ uVar46 + uVar34;
    uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar49 = uVar49 ^ uVar41 + uVar36;
    uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar54 = uVar6 + uVar54;
    iVar26 = iVar26 + -1;
    uVar35 = uVar7 + uVar35;
    uVar59 = uVar8 + uVar59;
    uVar39 = uVar54 ^ uVar25;
    uVar51 = uVar35 ^ uVar57;
    uVar33 = uVar49 + uVar33;
    uVar50 = uVar59 ^ uVar34;
    uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar39 = uVar33 ^ uVar36;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar38 = uVar9 + uVar38 + uVar25;
    uVar37 = uVar51 + uVar37 + uVar57;
    uVar46 = uVar50 + uVar46 + uVar34;
    uVar41 = uVar39 + uVar41 + uVar36;
    uVar6 = uVar38 ^ uVar6;
    uVar7 = uVar37 ^ uVar7;
    uVar34 = uVar6 >> 0x18 | uVar6 << 8;
    uVar49 = uVar41 ^ uVar49;
    uVar57 = uVar7 >> 0x18 | uVar7 << 8;
    uVar8 = uVar46 ^ uVar8;
    uVar49 = uVar49 >> 0x18 | uVar49 << 8;
    uVar36 = uVar8 >> 0x18 | uVar8 << 8;
    uVar54 = uVar34 + uVar54;
    uVar35 = uVar57 + uVar35;
    uVar9 = uVar54 ^ uVar9;
    uVar51 = uVar35 ^ uVar51;
    uVar33 = uVar49 + uVar33;
    uVar59 = uVar36 + uVar59;
    uVar39 = uVar33 ^ uVar39;
    uVar50 = uVar59 ^ uVar50;
    uVar51 = uVar51 >> 0x19 | uVar51 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar25 = uVar9 >> 0x19 | uVar9 << 7;
    uVar38 = uVar51 + uVar38;
    uVar46 = uVar39 + uVar46;
    uVar37 = uVar50 + uVar37;
    uVar41 = uVar41 + uVar25;
    uVar49 = uVar49 ^ uVar38;
    uVar57 = uVar46 ^ uVar57;
    uVar34 = uVar37 ^ uVar34;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar36 = uVar41 ^ uVar36;
    uVar6 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar57 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar59 = uVar49 + uVar59;
    uVar54 = uVar6 + uVar54;
    uVar33 = uVar57 + uVar33;
    uVar51 = uVar59 ^ uVar51;
    uVar39 = uVar54 ^ uVar39;
    uVar35 = uVar34 + uVar35;
    uVar50 = uVar33 ^ uVar50;
    uVar36 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar25 = uVar35 ^ uVar25;
    uVar7 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar8 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar38 = uVar36 + uVar38;
    uVar37 = uVar7 + uVar37;
    uVar46 = uVar8 + uVar46;
    uVar49 = uVar38 ^ uVar49;
    uVar41 = uVar25 + uVar41;
    uVar57 = uVar37 ^ uVar57;
    uVar6 = uVar46 ^ uVar6;
    uVar34 = uVar41 ^ uVar34;
    uVar49 = uVar49 >> 0x18 | uVar49 << 8;
    uVar39 = uVar57 >> 0x18 | uVar57 << 8;
    uVar51 = uVar6 >> 0x18 | uVar6 << 8;
    uVar50 = uVar34 >> 0x18 | uVar34 << 8;
    uVar59 = uVar49 + uVar59;
    uVar33 = uVar39 + uVar33;
    uVar54 = uVar51 + uVar54;
    uVar35 = uVar50 + uVar35;
    uVar36 = uVar59 ^ uVar36;
    uVar7 = uVar33 ^ uVar7;
    uVar8 = uVar54 ^ uVar8;
    uVar25 = uVar35 ^ uVar25;
    uVar57 = uVar36 >> 0x19 | uVar36 << 7;
    uVar34 = uVar7 >> 0x19 | uVar7 << 7;
    uVar36 = uVar8 >> 0x19 | uVar8 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
  } while (iVar26 != 0);
  iVar26 = uVar37 + 0x3320646e;
  uVar64 = *(ulong *)(param_1 + 8);
  pbVar43 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar43 = param_1 + 1;
    uVar64 = (ulong)(*param_1 >> 1);
  }
  local_80 = CONCAT17((char)((uint)iVar26 >> 0x18),
                      CONCAT16((char)((uint)iVar26 >> 0x10),
                               CONCAT15((char)((uint)iVar26 >> 8),
                                        CONCAT14((char)iVar26,uVar38 + 0x61707865)))) ^
             0x5595a3d68f6c63ae;
  sVar27 = strlen((char *)&local_80);
  if (sVar27 != 0) {
    if ((long)sVar27 <= (long)uVar64) {
      pbVar40 = pbVar43 + uVar64;
      pbVar28 = pbVar43;
      do {
        pbVar28 = memchr(pbVar28,(uVar38 + 0x61707865 ^ 0x8f6c63ae) & 0xff,(uVar64 - sVar27) + 1);
        if (pbVar28 == (byte *)0x0) break;
        iVar26 = memcmp(pbVar28,&local_80,sVar27);
        if (iVar26 == 0) {
          uVar62 = 0;
          if ((pbVar28 == pbVar40) || ((long)pbVar28 - (long)pbVar43 == -1)) goto LAB_006db940;
          goto LAB_006d9bb8;
        }
        pbVar28 = pbVar28 + 1;
        uVar64 = (long)pbVar40 - (long)pbVar28;
      } while ((long)sVar27 <= (long)uVar64);
    }
    uVar62 = 0;
    goto LAB_006db940;
  }
LAB_006d9bb8:
  local_e0 = 0x3f800000;
  bVar3 = *param_2;
  uVar64 = (ulong)bVar3;
  piVar42 = *(int **)(param_2 + 8);
  bVar23 = (bVar3 & 1) == 0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  local_e8 = 0;
  local_f0 = (undefined8 *)0x0;
  piVar69 = (int *)(ulong)(bVar3 >> 1);
  if (!bVar23) {
    piVar69 = piVar42;
  }
  if (piVar69 != (int *)0x0) {
    uVar68 = 0;
    piVar71 = (int *)0x0;
    do {
      pbVar43 = param_2 + 1;
      if (!bVar23) {
        pbVar43 = *(byte **)(param_2 + 0x10);
      }
      bVar3 = pbVar43[(long)piVar71];
      uVar63 = (ulong)bVar3;
      uVar59 = (uint)bVar3;
      if (bVar3 < 0x28) {
        if ((1L << (uVar63 & 0x3f) & 0x100002600U) == 0) {
          if ((1L << (uVar63 & 0x3f) & 0x8400000000U) == 0) goto LAB_006d9cbc;
          for (piVar61 = (int *)((long)piVar71 + 1); piVar61 < piVar69;
              piVar61 = (int *)(lVar32 + (long)piVar61)) {
            if (pbVar43[(long)piVar61] == uVar59) {
              piVar61 = (int *)((long)piVar61 + 1);
              uVar68 = uVar63;
              goto LAB_006d9c28;
            }
            lVar32 = 1;
            if ((int *)((long)piVar61 + 1) < piVar69 && pbVar43[(long)piVar61] == 0x5c) {
              lVar32 = 2;
            }
          }
          uVar68 = uVar63;
        }
        else {
          piVar61 = (int *)((long)piVar71 + 1);
        }
      }
      else {
LAB_006d9cbc:
        piVar61 = piVar69;
        if (pbVar43[(long)piVar71] == 0x5b) {
          uVar45 = 0xffffffffffffffff;
          uVar70 = 0;
          do {
            uVar60 = uVar70;
            uVar66 = uVar45;
            if ((long)piVar71 + uVar66 + (1 - (long)piVar69) == -1) goto LAB_006d9d44;
            uVar45 = uVar66 + 1;
            uVar70 = (ulong)((int)uVar60 + 1);
          } while ((pbVar43 + (long)piVar71)[uVar66 + 2] == 0x3d);
          if (((pbVar43 + (long)piVar71)[uVar66 + 2] == 0x5b) && (-1 < (int)uVar45)) {
            lVar32 = (uVar45 & 0x7fffffff) + 2;
            lVar30 = lVar32 + (long)piVar71;
            piVar52 = (int *)(lVar32 + lVar30);
            if (piVar69 < piVar52) {
              uVar68 = 0x5d;
            }
            else {
              uVar60 = uVar60 & 0x7fffffff;
              pbVar28 = pbVar43 + (long)piVar71 + uVar60 + 3;
              do {
                if (pbVar43[lVar30] == 0x5d) {
                  uVar68 = uVar60;
                  pbVar40 = pbVar28;
                  if ((int)uVar45 != 0) {
                    do {
                      if (*pbVar40 != 0x3d) goto LAB_006d9ed4;
                      uVar68 = uVar68 - 1;
                      pbVar40 = pbVar40 + 1;
                    } while (uVar68 != 0);
                  }
                  if (pbVar43[lVar30 + (uVar45 & 0x7fffffff) + 1] == 0x5d) {
                    if (piVar52 != (int *)0xffffffffffffffff) {
                      piVar61 = piVar52;
                    }
                    uVar68 = 0x5d;
                    goto LAB_006d9c28;
                  }
                }
LAB_006d9ed4:
                lVar30 = lVar30 + 1;
                pbVar28 = pbVar28 + 1;
                piVar52 = (int *)(lVar30 + lVar32);
              } while (piVar52 <= piVar69);
              uVar68 = 0x5d;
            }
            goto LAB_006d9c28;
          }
        }
LAB_006d9d44:
        if ((uVar59 == 0x5f) || ((uVar59 & 0xffffffdf) - 0x41 < 0x1a)) {
          uVar64 = (long)piVar69 - (long)piVar71;
          piVar61 = piVar71;
          if (piVar71 <= piVar69 && uVar64 != 0) {
            do {
              bVar3 = pbVar43[(long)piVar61];
              if (((9 < bVar3 - 0x30) && (bVar3 != 0x5f)) && (0x19 < (bVar3 & 0xffffffdf) - 0x41))
              goto LAB_006d9dc0;
              piVar61 = (int *)((long)piVar61 + 1);
            } while (piVar69 != piVar61);
            piVar61 = piVar69;
          }
LAB_006d9dc0:
          if ((ulong)((long)piVar61 - (long)piVar71) <= uVar64) {
            uVar64 = (long)piVar61 - (long)piVar71;
          }
          if (0xfffffffffffffff7 < uVar64) goto LAB_006dba24;
          if (uVar64 < 0x17) {
            local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar64 << 1));
            pbVar28 = (byte *)((ulong)&local_120 | 1);
            if (uVar64 != 0) goto LAB_006d9e2c;
            *(byte *)((ulong)&local_120 | 1) = 0;
          }
          else {
            uVar63 = 0x19;
            if ((uVar64 | 7) != 0x17) {
              uVar63 = (uVar64 | 7) + 1;
            }
                    /* try { // try from 006d9e0c to 006d9e13 has its CatchHandler @ 006dbb7c */
            pbVar28 = (byte *)FUN_00860984(uVar63);
            local_120 = uVar63 | 1;
            local_118 = uVar64;
            local_110 = pbVar28;
LAB_006d9e2c:
            memmove(pbVar28,pbVar43 + (long)piVar71,uVar64);
            pbVar28[uVar64] = 0;
          }
          if ((((int)uVar68 != 0x2e) && ((int)uVar68 != 0x3a)) &&
             (uVar64 = FUN_006e1e60(&local_120), (uVar64 & 1) == 0)) {
                    /* try { // try from 006d9e5c to 006d9e6b has its CatchHandler @ 006dbb54 */
            FUN_003f522c(&local_100,&local_120,&local_120);
          }
          pbVar43 = param_2 + 1;
          if ((*param_2 & 1) != 0) {
            pbVar43 = *(byte **)(param_2 + 0x10);
          }
          uVar68 = (ulong)(pbVar43 + (long)piVar61)[-1];
          if ((local_120 & 1) != 0) {
            free(local_110);
          }
          uVar64 = (ulong)*param_2;
          piVar42 = *(int **)(param_2 + 8);
        }
        else {
          piVar61 = (int *)((long)piVar71 + 1);
          uVar68 = uVar63;
        }
      }
LAB_006d9c28:
      bVar23 = (uVar64 & 1) == 0;
      piVar69 = (int *)(uVar64 >> 1);
      if (!bVar23) {
        piVar69 = piVar42;
      }
      piVar71 = piVar61;
    } while (piVar61 < piVar69);
    if (local_e8 != 0) {
      bVar23 = (*param_1 & 1) == 0;
      uVar64 = (ulong)(*param_1 >> 1);
      if (!bVar23) {
        uVar64 = *(ulong *)(param_1 + 8);
      }
      if (uVar64 != 0) {
        pvVar48 = (void *)((ulong)&local_140 | 1);
        pbVar43 = (byte *)((ulong)&local_120 | 1);
        piVar69 = (int *)0x0;
        piVar42 = (int *)0x0;
        local_1a0 = 0xffffffff;
        piVar61 = (int *)0x0;
        bVar20 = 0;
        bVar3 = 0;
        uVar68 = 0;
LAB_006d9f9c:
        pbVar28 = param_1 + 1;
        if (!bVar23) {
          pbVar28 = *(byte **)(param_1 + 0x10);
        }
        pvVar29 = memchr(pbVar28 + uVar68,10,uVar64 - uVar68);
        uVar63 = uVar64;
        if ((long)pvVar29 - (long)pbVar28 != 0xffffffffffffffff && pvVar29 != (void *)0x0) {
          uVar63 = (long)pvVar29 - (long)pbVar28;
        }
        uVar45 = uVar64 - uVar68;
        if (uVar63 - uVar68 <= uVar64 - uVar68) {
          uVar45 = uVar63 - uVar68;
        }
        if (uVar45 < 0xfffffffffffffff8) {
          if (uVar45 < 0x17) {
            local_140 = CONCAT71(local_140._1_7_,(char)((int)uVar45 << 1));
            pvVar29 = pvVar48;
            if (uVar45 != 0) goto LAB_006da028;
          }
          else {
            uVar64 = 0x19;
            if ((uVar45 | 7) != 0x17) {
              uVar64 = (uVar45 | 7) + 1;
            }
                    /* try { // try from 006da010 to 006da017 has its CatchHandler @ 006dbb88 */
            pvVar29 = (void *)FUN_00860984(uVar64);
            local_140 = uVar64 | 1;
            local_138 = uVar45;
            local_130 = pvVar29;
LAB_006da028:
            memmove(pvVar29,pbVar28 + uVar68,uVar45);
          }
          *(undefined1 *)((long)pvVar29 + uVar45) = 0;
          local_158 = (byte *)0x0;
          local_150 = (byte *)0x0;
          local_148 = 0;
          uVar64 = (ulong)(*param_1 >> 1);
          if ((*param_1 & 1) != 0) {
            uVar64 = *(ulong *)(param_1 + 8);
          }
          if (uVar63 < uVar64) {
            uVar63 = uVar63 + 1;
          }
          bVar23 = (local_140 & 1) == 0;
          uVar64 = local_140 >> 1 & 0x7f;
          if (!bVar23) {
            uVar64 = local_138;
          }
          if (uVar64 != 0) {
            uVar45 = local_1a0;
            uVar68 = 0;
            uVar70 = 0;
LAB_006da088:
            if (-1 < (int)uVar45) {
              uVar66 = uVar45 + 2 + uVar68;
              if (uVar66 <= uVar64) {
                pvVar29 = pvVar48;
                if (!bVar23) {
                  pvVar29 = local_130;
                }
                do {
                  pvVar22 = pvVar29;
                  uVar70 = uVar45;
                  if (*(char *)((long)pvVar29 + uVar68) == ']') {
                    for (; uVar70 != 0; uVar70 = uVar70 - 1) {
                      if (*(char *)((long)pvVar22 + 1 + uVar68) != '=') goto LAB_006da0c4;
                      pvVar22 = (void *)((long)pvVar22 + 1);
                    }
                    if (*(char *)((long)pvVar29 + uVar68 + uVar45 + 1) == ']') goto LAB_006da168;
                  }
LAB_006da0c4:
                  uVar68 = uVar68 + 1;
                  uVar66 = uVar68 + uVar45 + 2;
                  if (uVar64 < uVar66) break;
                } while( true );
              }
              goto LAB_006da658;
            }
            if (bVar3 != 0) {
              if (uVar68 < uVar64) {
                pvVar29 = pvVar48;
                if (!bVar23) {
                  pvVar29 = local_130;
                }
                do {
                  if (*(byte *)((long)pvVar29 + uVar68) == bVar3) {
                    bVar3 = 0;
                    uVar70 = 0x22;
                    lVar32 = 1;
                    goto LAB_006da2a8;
                  }
                  lVar32 = 1;
                  if (uVar68 + 1 < uVar64 && *(char *)((long)pvVar29 + uVar68) == '\\') {
                    lVar32 = 2;
                  }
                  uVar68 = lVar32 + uVar68;
                } while (uVar68 < uVar64);
              }
              lVar32 = 0;
LAB_006da2a8:
              uVar66 = lVar32 + uVar68;
LAB_006da2ac:
              uVar60 = uVar70;
              goto LAB_006da2b0;
            }
            pvVar29 = pvVar48;
            if (!bVar23) {
              pvVar29 = local_130;
            }
            bVar3 = *(byte *)((long)pvVar29 + uVar68);
            uVar60 = (ulong)bVar3;
            if (bVar3 < 0x2e) {
              if ((1L << (uVar60 & 0x3f) & 0x100002200U) != 0) {
                bVar3 = 0;
                uVar66 = uVar68 + 1;
                goto LAB_006da2ac;
              }
              if ((1L << (uVar60 & 0x3f) & 0x8400000000U) != 0) goto LAB_006da300;
              if (uVar60 != 0x2d) goto LAB_006da2f8;
              if ((uVar64 <= uVar68 + 1) || (*(char *)((long)pvVar29 + uVar68 + 1) != '-'))
              goto LAB_006da344;
              uVar45 = uVar68 + 2;
              if ((uVar45 < uVar64) && (*(char *)((long)pvVar29 + uVar45) == '[')) {
                uVar44 = 0xffffffffffffffff;
                uVar66 = 0;
                lVar32 = uVar68 + 2;
                do {
                  lVar30 = lVar32;
                  uVar60 = uVar66;
                  if ((uVar68 - uVar64) + 3 + uVar44 == -1) goto LAB_006db8e8;
                  lVar21 = uVar44 + uVar68;
                  uVar44 = uVar44 + 1;
                  uVar66 = (ulong)((int)uVar60 + 1);
                  lVar32 = lVar30 + 1;
                } while (*(char *)((long)pvVar29 + lVar21 + 4) == '=');
                if ((*(char *)((long)pvVar29 + uVar44 + uVar68 + 3) == '[') && (-1 < (int)uVar44)) {
                  uVar55 = uVar44 & 0x7fffffff;
                  lVar32 = uVar68 + uVar55 + 4;
                  uVar66 = uVar55 + 2 + lVar32;
                  if (uVar66 <= uVar64) {
                    uVar60 = uVar60 & 0x7fffffff;
                    local_1a0 = (ulong)(uint)((int)lVar30 - (int)uVar45);
                    pcVar53 = (char *)((long)pvVar29 + uVar60 + uVar68 + 5);
                    do {
                      if (*(char *)((long)pvVar29 + lVar32) == ']') {
                        uVar68 = uVar60;
                        pcVar58 = pcVar53;
                        if ((int)uVar44 != 0) {
                          do {
                            if (*pcVar58 != '=') goto LAB_006da4ac;
                            uVar68 = uVar68 - 1;
                            pcVar58 = pcVar58 + 1;
                          } while (uVar68 != 0);
                        }
                        if (*(char *)((long)pvVar29 + lVar32 + uVar55 + 1) == ']')
                        goto LAB_006da63c;
                      }
LAB_006da4ac:
                      lVar32 = lVar32 + 1;
                      pcVar53 = pcVar53 + 1;
                      uVar66 = lVar32 + uVar55 + 2;
                      if (uVar64 < uVar66) break;
                    } while( true );
                  }
LAB_006dac7c:
                  local_1a0 = uVar44 & 0xffffffff;
                  goto LAB_006db8f0;
                }
              }
LAB_006db8e8:
              local_1a0 = 0xffffffff;
LAB_006db8f0:
              bVar3 = 0;
              goto LAB_006da65c;
            }
LAB_006da2f8:
            if (bVar3 == 0x60) {
LAB_006da300:
              for (uVar68 = uVar68 + 1; uVar68 < uVar64; uVar68 = lVar32 + uVar68) {
                if (*(byte *)((long)pvVar29 + uVar68) == bVar3) {
                  bVar3 = 0;
                  lVar32 = 1;
                  goto LAB_006da544;
                }
                lVar32 = 1;
                if (uVar68 + 1 < uVar64 && *(char *)((long)pvVar29 + uVar68) == '\\') {
                  lVar32 = 2;
                }
              }
              lVar32 = 0;
LAB_006da544:
              uVar66 = lVar32 + uVar68;
            }
            else {
LAB_006da344:
              if (*(char *)((long)pvVar29 + uVar68) == '[') {
                uVar44 = 0xffffffffffffffff;
                uVar45 = 0;
                uVar66 = uVar68;
                do {
                  uVar56 = uVar66;
                  uVar55 = uVar45;
                  if ((uVar68 - uVar64) + 1 + uVar44 == -1) goto LAB_006da3e8;
                  lVar32 = uVar44 + uVar68;
                  uVar44 = uVar44 + 1;
                  uVar45 = (ulong)((int)uVar55 + 1);
                  uVar66 = uVar56 + 1;
                } while (*(char *)((long)pvVar29 + lVar32 + 2) == '=');
                if ((*(char *)((long)pvVar29 + uVar44 + uVar68 + 1) == '[') && (-1 < (int)uVar44)) {
                  lVar32 = (uVar44 & 0x7fffffff) + 2;
                  lVar30 = lVar32 + uVar68;
                  uVar66 = lVar32 + lVar30;
                  if (uVar66 <= uVar64) {
                    uVar55 = uVar55 & 0x7fffffff;
                    pcVar53 = (char *)((long)pvVar29 + uVar55 + uVar68 + 3);
                    do {
                      if (*(char *)((long)pvVar29 + lVar30) == ']') {
                        uVar68 = uVar55;
                        pcVar58 = pcVar53;
                        if ((int)uVar44 != 0) {
                          do {
                            if (*pcVar58 != '=') goto LAB_006da45c;
                            uVar68 = uVar68 - 1;
                            pcVar58 = pcVar58 + 1;
                          } while (uVar68 != 0);
                        }
                        if (*(char *)((long)pvVar29 + lVar30 + (uVar44 & 0x7fffffff) + 1) == ']')
                        goto LAB_006da624;
                      }
LAB_006da45c:
                      lVar30 = lVar30 + 1;
                      pcVar53 = pcVar53 + 1;
                      uVar66 = lVar30 + lVar32;
                      if (uVar64 < uVar66) goto LAB_006dac7c;
                    } while( true );
                  }
                  local_1a0 = (ulong)(uint)((int)uVar56 - (int)uVar68);
                  goto LAB_006db8f0;
                }
              }
LAB_006da3e8:
              if ((bVar3 == 0x5f) || ((byte)((bVar3 & 0xdf) + 0xbf) < 0x1a)) {
                uVar45 = uVar64 - uVar68;
                uVar66 = uVar68;
                if (uVar68 <= uVar64 && uVar45 != 0) {
                  do {
                    bVar3 = *(byte *)((long)pvVar29 + uVar66);
                    if (((9 < bVar3 - 0x30) && (bVar3 != 0x5f)) &&
                       (0x19 < (bVar3 & 0xffffffdf) - 0x41)) goto LAB_006da554;
                    uVar66 = uVar66 + 1;
                  } while (uVar64 != uVar66);
                  uVar66 = uVar64;
                }
LAB_006da554:
                if (uVar66 - uVar68 <= uVar45) {
                  uVar45 = uVar66 - uVar68;
                }
                if (0xfffffffffffffff7 < uVar45) goto LAB_006dbad0;
                if (uVar45 < 0x17) {
                  local_120 = CONCAT71(local_120._1_7_,(char)((int)uVar45 << 1));
                  pbVar28 = pbVar43;
                  if (uVar45 != 0) goto LAB_006da5ac;
                }
                else {
                  uVar64 = 0x19;
                  if ((uVar45 | 7) != 0x17) {
                    uVar64 = (uVar45 | 7) + 1;
                  }
                    /* try { // try from 006da594 to 006da59b has its CatchHandler @ 006dbaf0 */
                  pbVar28 = (byte *)FUN_00860984(uVar64);
                  local_120 = uVar64 | 1;
                  local_118 = uVar45;
                  local_110 = pbVar28;
LAB_006da5ac:
                  memmove(pbVar28,(void *)((long)pvVar29 + uVar68),uVar45);
                }
                pbVar28[uVar45] = 0;
                local_108 = (int)uVar70 == 0x2e || (int)uVar70 == 0x3a;
                    /* try { // try from 006da5d8 to 006da5e3 has its CatchHandler @ 006dbaf8 */
                FUN_006e1cd4(&local_158,&local_120);
                if ((local_120 & 1) != 0) {
                  free(local_110);
                }
                bVar3 = 0;
                pvVar29 = pvVar48;
                if ((local_140 & 1) != 0) {
                  pvVar29 = local_130;
                }
                uVar60 = (ulong)*(byte *)((long)pvVar29 + (uVar66 - 1));
              }
              else {
                local_120._0_3_ = (uint3)(ushort)local_120;
                local_120 = CONCAT71(local_120._1_7_,2);
                local_108 = 0;
                *pbVar43 = bVar3;
                    /* try { // try from 006da41c to 006da427 has its CatchHandler @ 006dbafc */
                FUN_006e1cd4(&local_158,&local_120);
                if ((local_120 & 1) != 0) {
                  free(local_110);
                }
                bVar3 = 0;
                uVar66 = uVar68 + 1;
              }
            }
            goto LAB_006da2b0;
          }
LAB_006da65c:
          pbVar28 = local_158;
          if (local_158 == local_150) goto joined_r0x006da8ac;
          uVar39 = 0;
          uVar49 = 0x1b;
          uVar51 = 0x364c6092;
          uVar50 = 0x3945972;
          iVar26 = 10;
          uVar38 = 0x61707865;
          uVar37 = 0x3320646e;
          uVar46 = 0x79622d32;
          uVar41 = 0x6b206574;
          local_88 = 0;
          uVar34 = uVar10;
          uVar25 = uVar1;
          uVar35 = uVar14;
          uVar33 = uVar13;
          uVar36 = uVar12;
          uVar57 = uVar11;
          uVar54 = uVar15;
          uVar59 = uVar5;
          do {
            uVar39 = uVar39 ^ uVar38 + uVar25;
            uVar51 = uVar51 ^ uVar46 + uVar57;
            uVar50 = uVar50 ^ uVar37 + uVar34;
            uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar49 = uVar49 ^ uVar41 + uVar36;
            uVar8 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar33 = uVar6 + uVar33;
            iVar26 = iVar26 + -1;
            uVar59 = uVar8 + uVar59;
            uVar35 = uVar7 + uVar35;
            uVar39 = uVar33 ^ uVar25;
            uVar51 = uVar59 ^ uVar57;
            uVar54 = uVar49 + uVar54;
            uVar50 = uVar35 ^ uVar34;
            uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar39 = uVar54 ^ uVar36;
            uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar38 = uVar9 + uVar38 + uVar25;
            uVar37 = uVar50 + uVar37 + uVar34;
            uVar46 = uVar51 + uVar46 + uVar57;
            uVar41 = uVar39 + uVar41 + uVar36;
            uVar6 = uVar38 ^ uVar6;
            uVar7 = uVar37 ^ uVar7;
            uVar8 = uVar46 ^ uVar8;
            uVar57 = uVar6 >> 0x18 | uVar6 << 8;
            uVar49 = uVar41 ^ uVar49;
            uVar34 = uVar7 >> 0x18 | uVar7 << 8;
            uVar36 = uVar8 >> 0x18 | uVar8 << 8;
            uVar49 = uVar49 >> 0x18 | uVar49 << 8;
            uVar33 = uVar57 + uVar33;
            uVar35 = uVar34 + uVar35;
            uVar59 = uVar36 + uVar59;
            uVar9 = uVar33 ^ uVar9;
            uVar54 = uVar49 + uVar54;
            uVar50 = uVar35 ^ uVar50;
            uVar51 = uVar59 ^ uVar51;
            uVar39 = uVar54 ^ uVar39;
            uVar50 = uVar50 >> 0x19 | uVar50 << 7;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            uVar25 = uVar9 >> 0x19 | uVar9 << 7;
            uVar38 = uVar50 + uVar38;
            uVar37 = uVar51 + uVar37;
            uVar46 = uVar39 + uVar46;
            uVar41 = uVar41 + uVar25;
            uVar49 = uVar49 ^ uVar38;
            uVar57 = uVar37 ^ uVar57;
            uVar34 = uVar46 ^ uVar34;
            uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar36 = uVar41 ^ uVar36;
            uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar59 = uVar49 + uVar59;
            uVar54 = uVar57 + uVar54;
            uVar33 = uVar34 + uVar33;
            uVar50 = uVar59 ^ uVar50;
            uVar51 = uVar54 ^ uVar51;
            uVar39 = uVar33 ^ uVar39;
            uVar35 = uVar36 + uVar35;
            uVar6 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar7 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar25 = uVar35 ^ uVar25;
            uVar8 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar38 = uVar6 + uVar38;
            uVar37 = uVar7 + uVar37;
            uVar46 = uVar8 + uVar46;
            uVar41 = uVar25 + uVar41;
            uVar49 = uVar38 ^ uVar49;
            uVar57 = uVar37 ^ uVar57;
            uVar34 = uVar46 ^ uVar34;
            uVar49 = uVar49 >> 0x18 | uVar49 << 8;
            uVar36 = uVar41 ^ uVar36;
            uVar39 = uVar57 >> 0x18 | uVar57 << 8;
            uVar50 = uVar34 >> 0x18 | uVar34 << 8;
            uVar51 = uVar36 >> 0x18 | uVar36 << 8;
            uVar59 = uVar49 + uVar59;
            uVar54 = uVar39 + uVar54;
            uVar33 = uVar50 + uVar33;
            uVar6 = uVar59 ^ uVar6;
            uVar7 = uVar54 ^ uVar7;
            uVar35 = uVar51 + uVar35;
            uVar8 = uVar33 ^ uVar8;
            uVar57 = uVar7 >> 0x19 | uVar7 << 7;
            uVar25 = uVar35 ^ uVar25;
            uVar34 = uVar6 >> 0x19 | uVar6 << 7;
            uVar36 = uVar8 >> 0x19 | uVar8 << 7;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
          } while (iVar26 != 0);
          iVar26 = uVar37 + 0x3320646e;
          local_90 = CONCAT17((char)((uint)iVar26 >> 0x18),
                              CONCAT16((char)((uint)iVar26 >> 0x10),
                                       CONCAT15((char)((uint)iVar26 >> 8),
                                                CONCAT14((char)iVar26,uVar38 + 0x61707865)))) ^
                     0xcbd3ecabba350dc2;
          piVar71 = piVar42;
          if ((local_158[0x18] & 1) != 0) {
            pbVar40 = local_150;
            if (local_158 == local_150) goto joined_r0x006da8ac;
            goto LAB_006db67c;
          }
          uVar39 = 0;
          uVar49 = 0x1a;
          uVar50 = 0x737aadc3;
          uVar51 = 0x8560173e;
          iVar26 = 10;
          uVar37 = 0x61707865;
          uVar38 = 0x3320646e;
          uVar46 = 0x79622d32;
          uVar41 = 0x6b206574;
          uVar34 = uVar10;
          uVar25 = uVar1;
          uVar35 = uVar14;
          uVar33 = uVar13;
          uVar36 = uVar12;
          uVar57 = uVar11;
          uVar54 = uVar15;
          uVar59 = uVar5;
          do {
            uVar39 = uVar39 ^ uVar37 + uVar25;
            uVar51 = uVar51 ^ uVar38 + uVar34;
            uVar50 = uVar50 ^ uVar46 + uVar57;
            uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar49 = uVar49 ^ uVar41 + uVar36;
            uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar33 = uVar6 + uVar33;
            iVar26 = iVar26 + -1;
            uVar35 = uVar7 + uVar35;
            uVar59 = uVar8 + uVar59;
            uVar39 = uVar33 ^ uVar25;
            uVar54 = uVar49 + uVar54;
            uVar51 = uVar35 ^ uVar34;
            uVar50 = uVar59 ^ uVar57;
            uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar39 = uVar54 ^ uVar36;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar37 = uVar9 + uVar37 + uVar25;
            uVar38 = uVar51 + uVar38 + uVar34;
            uVar46 = uVar50 + uVar46 + uVar57;
            uVar41 = uVar39 + uVar41 + uVar36;
            uVar6 = uVar37 ^ uVar6;
            uVar7 = uVar38 ^ uVar7;
            uVar8 = uVar46 ^ uVar8;
            uVar49 = uVar41 ^ uVar49;
            uVar57 = uVar6 >> 0x18 | uVar6 << 8;
            uVar34 = uVar7 >> 0x18 | uVar7 << 8;
            uVar36 = uVar8 >> 0x18 | uVar8 << 8;
            uVar49 = uVar49 >> 0x18 | uVar49 << 8;
            uVar33 = uVar57 + uVar33;
            uVar35 = uVar34 + uVar35;
            uVar59 = uVar36 + uVar59;
            uVar54 = uVar49 + uVar54;
            uVar9 = uVar33 ^ uVar9;
            uVar51 = uVar35 ^ uVar51;
            uVar50 = uVar59 ^ uVar50;
            uVar39 = uVar54 ^ uVar39;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            uVar50 = uVar50 >> 0x19 | uVar50 << 7;
            uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            uVar25 = uVar9 >> 0x19 | uVar9 << 7;
            uVar37 = uVar51 + uVar37;
            uVar38 = uVar50 + uVar38;
            uVar46 = uVar39 + uVar46;
            uVar41 = uVar41 + uVar25;
            uVar49 = uVar49 ^ uVar37;
            uVar57 = uVar38 ^ uVar57;
            uVar34 = uVar46 ^ uVar34;
            uVar6 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar36 = uVar41 ^ uVar36;
            uVar49 = uVar57 >> 0x10 | uVar57 << 0x10;
            uVar57 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar59 = uVar6 + uVar59;
            uVar54 = uVar49 + uVar54;
            uVar33 = uVar57 + uVar33;
            uVar51 = uVar59 ^ uVar51;
            uVar50 = uVar54 ^ uVar50;
            uVar39 = uVar33 ^ uVar39;
            uVar35 = uVar34 + uVar35;
            uVar36 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar25 = uVar35 ^ uVar25;
            uVar7 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar8 = uVar39 >> 0x14 | uVar39 << 0xc;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar38 = uVar36 + uVar38;
            uVar37 = uVar7 + uVar37;
            uVar46 = uVar8 + uVar46;
            uVar49 = uVar38 ^ uVar49;
            uVar41 = uVar25 + uVar41;
            uVar6 = uVar37 ^ uVar6;
            uVar57 = uVar46 ^ uVar57;
            uVar34 = uVar41 ^ uVar34;
            uVar39 = uVar49 >> 0x18 | uVar49 << 8;
            uVar49 = uVar6 >> 0x18 | uVar6 << 8;
            uVar51 = uVar57 >> 0x18 | uVar57 << 8;
            uVar50 = uVar34 >> 0x18 | uVar34 << 8;
            uVar54 = uVar39 + uVar54;
            uVar59 = uVar49 + uVar59;
            uVar33 = uVar51 + uVar33;
            uVar36 = uVar54 ^ uVar36;
            uVar35 = uVar50 + uVar35;
            uVar7 = uVar59 ^ uVar7;
            uVar8 = uVar33 ^ uVar8;
            uVar57 = uVar36 >> 0x19 | uVar36 << 7;
            uVar25 = uVar35 ^ uVar25;
            uVar34 = uVar7 >> 0x19 | uVar7 << 7;
            uVar36 = uVar8 >> 0x19 | uVar8 << 7;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
          } while (iVar26 != 0);
          bVar4 = *local_158;
          iVar26 = uVar37 + 0x61707865;
          auVar72[4] = (char)iVar26;
          auVar72._0_4_ = iVar26;
          auVar72[5] = (char)((uint)iVar26 >> 8);
          auVar72[6] = (char)((uint)iVar26 >> 0x10);
          auVar72[7] = (char)((uint)iVar26 >> 0x18);
          auVar72._8_4_ = iVar26;
          auVar72._12_4_ = iVar26;
          auVar72 = NEON_ushl(auVar72,ZEXT816(0xffffffe8fffffff0),4);
          local_ac = (ushort)(byte)((char)uVar38 + 0x6eU ^ 0x26);
          sVar27 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar27 = *(size_t *)(local_158 + 8);
          }
          local_b0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar26)) ^ 0x99a04252;
          sVar31 = strlen((char *)&local_b0);
          if (sVar27 == sVar31) {
            pbVar40 = *(byte **)(pbVar28 + 0x10);
            if ((bVar4 & 1) == 0) {
              pbVar40 = pbVar28 + 1;
            }
            iVar26 = memcmp(pbVar40,&local_b0,sVar27);
            pbVar40 = local_158;
            if (!(bool)((iVar26 == 0 && piVar61 == piVar42) & bVar20)) goto LAB_006dacb8;
            uVar64 = (long)local_150 - (long)local_158 >> 5;
            if ((uVar64 < 3) || ((local_158[0x38] & 1) != 0)) {
LAB_006dab9c:
              if (1 < uVar64) {
                lVar32 = uVar64 - 1;
                bVar23 = true;
                pbVar65 = pbVar40;
                do {
                  pbVar67 = pbVar65 + 0x20;
                  bVar4 = *pbVar67;
                  uVar64 = (ulong)(bVar4 >> 1);
                  if ((bVar4 & 1) != 0) {
                    uVar64 = *(ulong *)(pbVar65 + 0x28);
                  }
                  if (uVar64 == 1) {
                    pbVar47 = *(byte **)(pbVar65 + 0x30);
                    if ((bVar4 & 1) == 0) {
                      pbVar47 = pbVar65 + 0x21;
                    }
                    if ((*pbVar47 == 0x3d) || (*pbVar47 == 0x3b)) break;
                    bVar24 = *pbVar47 == 0x2c;
                    if ((!bVar24) && (!(bool)(bVar23 ^ 1))) goto LAB_006dac28;
                  }
                  else if (bVar23) {
LAB_006dac28:
                    if ((pbVar65[0x38] & 1) == 0) {
                      pbVar47 = *(byte **)(pbVar65 + 0x30);
                      if ((bVar4 & 1) == 0) {
                        pbVar47 = pbVar65 + 0x21;
                      }
                      if (((*pbVar47 == 0x5f) || ((*pbVar47 & 0xffffffdf) - 0x41 < 0x1a)) &&
                         (uVar64 = FUN_006e1e60(pbVar67), (uVar64 & 1) == 0)) {
                    /* try { // try from 006dac64 to 006dac6f has its CatchHandler @ 006dbb50 */
                        lVar30 = FUN_003f5668(&local_100,pbVar67);
                        if (lVar30 == 0) goto LAB_006dac74;
                        goto LAB_006dac98;
                      }
                    }
                    bVar24 = true;
                  }
                  else {
LAB_006dac74:
                    bVar24 = false;
                  }
                  bVar23 = bVar24;
                  lVar32 = lVar32 + -1;
                  pbVar65 = pbVar67;
                } while (lVar32 != 0);
              }
              goto LAB_006dacb8;
            }
            bVar4 = local_158[0x20];
            sVar27 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar27 = *(size_t *)(local_158 + 0x28);
            }
            sVar31 = strlen((char *)&local_90);
            if (sVar27 != sVar31) goto LAB_006dab9c;
            pbVar65 = pbVar40 + 0x21;
            if ((bVar4 & 1) != 0) {
              pbVar65 = *(byte **)(pbVar40 + 0x30);
            }
            iVar26 = memcmp(pbVar65,&local_90,sVar27);
            if (iVar26 != 0) goto LAB_006dab9c;
                    /* try { // try from 006dac88 to 006dac93 has its CatchHandler @ 006dbaec */
            lVar32 = FUN_003f5668(&local_100,pbVar40 + 0x40);
            if (lVar32 == 0) goto LAB_006dacb8;
LAB_006dac98:
            bVar23 = true;
            bVar20 = 1;
            if (pbVar40 != local_150) goto LAB_006db7bc;
            goto LAB_006db7ec;
          }
LAB_006dacb8:
          bVar4 = *pbVar28;
          sVar27 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar27 = *(size_t *)(pbVar28 + 8);
          }
          sVar31 = strlen((char *)&local_80);
          if (sVar27 == sVar31) {
            pbVar40 = *(byte **)(pbVar28 + 0x10);
            if ((bVar4 & 1) == 0) {
              pbVar40 = pbVar28 + 1;
            }
            iVar26 = memcmp(pbVar40,&local_80,sVar27);
            if ((iVar26 == 0) && (piVar52 = piVar61, (long)local_150 - (long)local_158 == 0x20)) {
              do {
                if (piVar52 == piVar42) {
                  bVar20 = 1;
                  pbVar40 = local_150;
                  pbVar28 = local_158;
                  if (local_158 != local_150) goto LAB_006db67c;
                  goto joined_r0x006da8ac;
                }
                iVar26 = *piVar52;
                piVar52 = piVar52 + 1;
              } while (iVar26 == 0);
            }
          }
          if (sVar27 == 3) {
            pbVar40 = *(byte **)(pbVar28 + 0x10);
            if ((bVar4 & 1) == 0) {
              pbVar40 = pbVar28 + 1;
            }
            if (*(short *)pbVar40 != 0x6f66 || pbVar40[2] != 0x72) goto LAB_006dad70;
LAB_006db520:
            if (piVar42 < piVar69) {
              piVar71 = piVar42 + 1;
              *piVar42 = 1;
              pbVar40 = local_150;
              pbVar28 = local_158;
              piVar42 = piVar71;
              if (local_158 == local_150) goto joined_r0x006da8ac;
              goto LAB_006db67c;
            }
            sVar27 = (long)piVar42 - (long)piVar61;
            uVar64 = ((long)sVar27 >> 2) + 1;
            if (uVar64 >> 0x3e != 0) goto LAB_006dba58;
            uVar68 = (long)piVar69 - (long)piVar61 >> 1;
            if (uVar68 <= uVar64) {
              uVar68 = uVar64;
            }
            if (0x7ffffffffffffffb < (ulong)((long)piVar69 - (long)piVar61)) {
              uVar68 = 0x3fffffffffffffff;
            }
            if (uVar68 >> 0x3e != 0) goto LAB_006dba40;
                    /* try { // try from 006db584 to 006db587 has its CatchHandler @ 006dbb70 */
            lVar32 = FUN_00860984(uVar68 << 2);
            puVar2 = (undefined4 *)(lVar32 + sVar27);
            piVar69 = (int *)(lVar32 + uVar68 * 4);
            piVar42 = puVar2 + -((long)sVar27 >> 2);
            *puVar2 = 1;
            memcpy(piVar42,piVar61,sVar27);
joined_r0x006db8e0:
            if (piVar61 != (int *)0x0) {
              free(piVar61);
            }
            pbVar40 = local_150;
            piVar61 = piVar42;
            pbVar28 = local_158;
            piVar71 = puVar2 + 1;
            piVar42 = puVar2 + 1;
            if (local_158 != local_150) {
LAB_006db67c:
              piVar42 = piVar71;
              if ((pbVar28[0x18] & 1) == 0) {
                bVar4 = *pbVar28;
                sVar27 = (ulong)(bVar4 >> 1);
                if ((bVar4 & 1) != 0) {
                  sVar27 = *(size_t *)(pbVar28 + 8);
                }
                sVar31 = strlen((char *)&local_90);
                if (sVar27 == sVar31) {
                  pbVar65 = *(byte **)(pbVar28 + 0x10);
                  if ((bVar4 & 1) == 0) {
                    pbVar65 = pbVar28 + 1;
                  }
                  iVar26 = memcmp(pbVar65,&local_90,sVar27);
                  if (iVar26 == 0) {
                    if (piVar69 <= piVar71) {
                      sVar27 = (long)piVar71 - (long)piVar61;
                      uVar64 = ((long)sVar27 >> 2) + 1;
                      if (uVar64 >> 0x3e == 0) {
                        uVar68 = (long)piVar69 - (long)piVar61 >> 1;
                        if (uVar68 <= uVar64) {
                          uVar68 = uVar64;
                        }
                        if (0x7ffffffffffffffb < (ulong)((long)piVar69 - (long)piVar61)) {
                          uVar68 = 0x3fffffffffffffff;
                        }
                        if (uVar68 >> 0x3e == 0) {
                    /* try { // try from 006db760 to 006db763 has its CatchHandler @ 006dbb98 */
                          lVar32 = FUN_00860984(uVar68 << 2);
                          puVar2 = (undefined4 *)(lVar32 + sVar27);
                          piVar69 = (int *)(lVar32 + uVar68 * 4);
                          piVar42 = puVar2 + 1;
                          *puVar2 = 2;
                          memcpy(puVar2 + -((long)sVar27 >> 2),piVar61,sVar27);
                          if (piVar61 != (int *)0x0) {
                            free(piVar61);
                          }
                          piVar61 = puVar2 + -((long)sVar27 >> 2);
                          goto LAB_006db670;
                        }
                        goto LAB_006dba0c;
                      }
                      goto LAB_006db9f4;
                    }
                    piVar42 = piVar71 + 1;
                    *piVar71 = 2;
                    goto LAB_006db670;
                  }
                }
                if (sVar27 == 3) {
                  pbVar65 = *(byte **)(pbVar28 + 0x10);
                  if ((bVar4 & 1) == 0) {
                    pbVar65 = pbVar28 + 1;
                  }
                  if ((*(short *)pbVar65 == 0x6e65 && pbVar65[2] == 100) && (piVar61 != piVar71)) {
                    if (piVar71[-1] != 3) {
                      piVar42 = piVar71 + -1;
                    }
                  }
                }
              }
LAB_006db670:
              pbVar28 = pbVar28 + 0x20;
              piVar71 = piVar42;
              if (pbVar28 == pbVar40) goto LAB_006db7a0;
              goto LAB_006db67c;
            }
          }
          else {
LAB_006dad70:
            uVar39 = 0;
            uVar49 = 0x1c;
            uVar50 = 0xfcf9efd3;
            uVar51 = 0x2d3e1b72;
            iVar26 = 10;
            uVar37 = 0x61707865;
            uVar38 = 0x3320646e;
            uVar46 = 0x79622d32;
            uVar41 = 0x6b206574;
            uVar34 = uVar10;
            uVar25 = uVar1;
            uVar35 = uVar14;
            uVar33 = uVar13;
            uVar36 = uVar12;
            uVar57 = uVar11;
            uVar54 = uVar15;
            uVar59 = uVar5;
            do {
              uVar39 = uVar39 ^ uVar37 + uVar25;
              uVar51 = uVar51 ^ uVar38 + uVar34;
              uVar50 = uVar50 ^ uVar46 + uVar57;
              uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar49 = uVar49 ^ uVar41 + uVar36;
              uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar33 = uVar6 + uVar33;
              iVar26 = iVar26 + -1;
              uVar35 = uVar7 + uVar35;
              uVar59 = uVar8 + uVar59;
              uVar39 = uVar33 ^ uVar25;
              uVar54 = uVar49 + uVar54;
              uVar51 = uVar35 ^ uVar34;
              uVar50 = uVar59 ^ uVar57;
              uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar39 = uVar54 ^ uVar36;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar37 = uVar9 + uVar37 + uVar25;
              uVar38 = uVar51 + uVar38 + uVar34;
              uVar46 = uVar50 + uVar46 + uVar57;
              uVar41 = uVar39 + uVar41 + uVar36;
              uVar6 = uVar37 ^ uVar6;
              uVar7 = uVar38 ^ uVar7;
              uVar8 = uVar46 ^ uVar8;
              uVar49 = uVar41 ^ uVar49;
              uVar57 = uVar6 >> 0x18 | uVar6 << 8;
              uVar34 = uVar7 >> 0x18 | uVar7 << 8;
              uVar36 = uVar8 >> 0x18 | uVar8 << 8;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar33 = uVar57 + uVar33;
              uVar35 = uVar34 + uVar35;
              uVar59 = uVar36 + uVar59;
              uVar54 = uVar49 + uVar54;
              uVar9 = uVar33 ^ uVar9;
              uVar51 = uVar35 ^ uVar51;
              uVar50 = uVar59 ^ uVar50;
              uVar39 = uVar54 ^ uVar39;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar50 = uVar50 >> 0x19 | uVar50 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              uVar25 = uVar9 >> 0x19 | uVar9 << 7;
              uVar37 = uVar51 + uVar37;
              uVar38 = uVar50 + uVar38;
              uVar46 = uVar39 + uVar46;
              uVar41 = uVar41 + uVar25;
              uVar49 = uVar49 ^ uVar37;
              uVar57 = uVar38 ^ uVar57;
              uVar34 = uVar46 ^ uVar34;
              uVar6 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar36 = uVar41 ^ uVar36;
              uVar49 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar57 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar59 = uVar6 + uVar59;
              uVar54 = uVar49 + uVar54;
              uVar33 = uVar57 + uVar33;
              uVar51 = uVar59 ^ uVar51;
              uVar50 = uVar54 ^ uVar50;
              uVar39 = uVar33 ^ uVar39;
              uVar35 = uVar34 + uVar35;
              uVar36 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar25 = uVar35 ^ uVar25;
              uVar7 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar8 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar38 = uVar36 + uVar38;
              uVar37 = uVar7 + uVar37;
              uVar46 = uVar8 + uVar46;
              uVar49 = uVar38 ^ uVar49;
              uVar41 = uVar25 + uVar41;
              uVar6 = uVar37 ^ uVar6;
              uVar57 = uVar46 ^ uVar57;
              uVar34 = uVar41 ^ uVar34;
              uVar39 = uVar49 >> 0x18 | uVar49 << 8;
              uVar49 = uVar6 >> 0x18 | uVar6 << 8;
              uVar51 = uVar57 >> 0x18 | uVar57 << 8;
              uVar50 = uVar34 >> 0x18 | uVar34 << 8;
              uVar54 = uVar39 + uVar54;
              uVar59 = uVar49 + uVar59;
              uVar33 = uVar51 + uVar33;
              uVar36 = uVar54 ^ uVar36;
              uVar35 = uVar50 + uVar35;
              uVar7 = uVar59 ^ uVar7;
              uVar8 = uVar33 ^ uVar8;
              uVar57 = uVar36 >> 0x19 | uVar36 << 7;
              uVar25 = uVar35 ^ uVar25;
              uVar34 = uVar7 >> 0x19 | uVar7 << 7;
              uVar36 = uVar8 >> 0x19 | uVar8 << 7;
              uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            } while (iVar26 != 0);
            iVar26 = uVar37 + 0x61707865;
            auVar17[4] = (char)iVar26;
            auVar17._0_4_ = iVar26;
            auVar17[5] = (char)((uint)iVar26 >> 8);
            auVar17[6] = (char)((uint)iVar26 >> 0x10);
            auVar17[7] = (char)((uint)iVar26 >> 0x18);
            auVar17._8_4_ = iVar26;
            auVar17._12_4_ = iVar26;
            auVar72 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
            local_bc = (ushort)(byte)((char)uVar38 + 0x6eU ^ 0x91);
            local_c0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar26)) ^ 0xb8ec0334;
            sVar31 = strlen((char *)&local_c0);
            if (sVar27 == sVar31) {
              pbVar40 = *(byte **)(pbVar28 + 0x10);
              if ((bVar4 & 1) == 0) {
                pbVar40 = pbVar28 + 1;
              }
              iVar26 = memcmp(pbVar40,&local_c0,sVar27);
              if (iVar26 == 0) goto LAB_006db520;
            }
            uStack_9a = 0;
            uVar39 = 0;
            uVar49 = 0x12;
            uVar50 = 0x77a4358b;
            uVar51 = 0x5a5b5450;
            iVar26 = 10;
            uVar37 = 0x61707865;
            uVar38 = 0x3320646e;
            uVar46 = 0x79622d32;
            uVar41 = 0x6b206574;
            uVar34 = uVar10;
            uVar25 = uVar1;
            uVar35 = uVar14;
            uVar33 = uVar13;
            uVar36 = uVar12;
            uVar57 = uVar11;
            uVar54 = uVar15;
            uVar59 = uVar5;
            do {
              uVar39 = uVar39 ^ uVar37 + uVar25;
              uVar51 = uVar51 ^ uVar38 + uVar34;
              uVar50 = uVar50 ^ uVar46 + uVar57;
              uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar49 = uVar49 ^ uVar41 + uVar36;
              uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar33 = uVar6 + uVar33;
              iVar26 = iVar26 + -1;
              uVar35 = uVar7 + uVar35;
              uVar59 = uVar8 + uVar59;
              uVar39 = uVar33 ^ uVar25;
              uVar54 = uVar49 + uVar54;
              uVar51 = uVar35 ^ uVar34;
              uVar50 = uVar59 ^ uVar57;
              uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar39 = uVar54 ^ uVar36;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar37 = uVar9 + uVar37 + uVar25;
              uVar38 = uVar51 + uVar38 + uVar34;
              uVar46 = uVar50 + uVar46 + uVar57;
              uVar41 = uVar39 + uVar41 + uVar36;
              uVar6 = uVar37 ^ uVar6;
              uVar7 = uVar38 ^ uVar7;
              uVar8 = uVar46 ^ uVar8;
              uVar49 = uVar41 ^ uVar49;
              uVar57 = uVar6 >> 0x18 | uVar6 << 8;
              uVar34 = uVar7 >> 0x18 | uVar7 << 8;
              uVar36 = uVar8 >> 0x18 | uVar8 << 8;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar33 = uVar57 + uVar33;
              uVar35 = uVar34 + uVar35;
              uVar59 = uVar36 + uVar59;
              uVar54 = uVar49 + uVar54;
              uVar9 = uVar33 ^ uVar9;
              uVar51 = uVar35 ^ uVar51;
              uVar50 = uVar59 ^ uVar50;
              uVar39 = uVar54 ^ uVar39;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar50 = uVar50 >> 0x19 | uVar50 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              uVar25 = uVar9 >> 0x19 | uVar9 << 7;
              uVar37 = uVar51 + uVar37;
              uVar38 = uVar50 + uVar38;
              uVar46 = uVar39 + uVar46;
              uVar41 = uVar41 + uVar25;
              uVar49 = uVar49 ^ uVar37;
              uVar57 = uVar38 ^ uVar57;
              uVar34 = uVar46 ^ uVar34;
              uVar6 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar36 = uVar41 ^ uVar36;
              uVar49 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar57 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar59 = uVar6 + uVar59;
              uVar54 = uVar49 + uVar54;
              uVar33 = uVar57 + uVar33;
              uVar51 = uVar59 ^ uVar51;
              uVar50 = uVar54 ^ uVar50;
              uVar39 = uVar33 ^ uVar39;
              uVar35 = uVar34 + uVar35;
              uVar36 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar25 = uVar35 ^ uVar25;
              uVar7 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar8 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar38 = uVar36 + uVar38;
              uVar37 = uVar7 + uVar37;
              uVar46 = uVar8 + uVar46;
              uVar49 = uVar38 ^ uVar49;
              uVar41 = uVar25 + uVar41;
              uVar6 = uVar37 ^ uVar6;
              uVar57 = uVar46 ^ uVar57;
              uVar34 = uVar41 ^ uVar34;
              uVar39 = uVar49 >> 0x18 | uVar49 << 8;
              uVar49 = uVar6 >> 0x18 | uVar6 << 8;
              uVar51 = uVar57 >> 0x18 | uVar57 << 8;
              uVar50 = uVar34 >> 0x18 | uVar34 << 8;
              uVar54 = uVar39 + uVar54;
              uVar59 = uVar49 + uVar59;
              uVar33 = uVar51 + uVar33;
              uVar36 = uVar54 ^ uVar36;
              uVar35 = uVar50 + uVar35;
              uVar7 = uVar59 ^ uVar7;
              uVar8 = uVar33 ^ uVar8;
              uVar57 = uVar36 >> 0x19 | uVar36 << 7;
              uVar25 = uVar35 ^ uVar25;
              uVar34 = uVar7 >> 0x19 | uVar7 << 7;
              uVar36 = uVar8 >> 0x19 | uVar8 << 7;
              uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            } while (iVar26 != 0);
            iVar26 = uVar37 + 0x61707865;
            bVar4 = *pbVar28;
            bStack_9b = (byte)(uVar38 + 0x646e >> 8) ^ 0x81;
            auVar18[4] = (char)iVar26;
            auVar18._0_4_ = iVar26;
            auVar18[5] = (char)((uint)iVar26 >> 8);
            auVar18[6] = (char)((uint)iVar26 >> 0x10);
            auVar18[7] = (char)((uint)iVar26 >> 0x18);
            auVar18._8_4_ = iVar26;
            auVar18._12_4_ = iVar26;
            auVar72 = NEON_ushl(auVar18,ZEXT816(0xffffffe8fffffff0),4);
            bStack_9c = (byte)(uVar38 + 0x646e) ^ 10;
            sVar27 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar27 = *(size_t *)(pbVar28 + 8);
            }
            uStack_a0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar26)) ^ 0x55730544;
            sVar31 = strlen((char *)&uStack_a0);
            if (sVar27 == sVar31) {
              pbVar40 = *(byte **)(pbVar28 + 0x10);
              if ((bVar4 & 1) == 0) {
                pbVar40 = pbVar28 + 1;
              }
              iVar26 = memcmp(pbVar40,&uStack_a0,sVar27);
              if (iVar26 == 0) {
                if (piVar42 < piVar69) {
                  piVar71 = piVar42 + 1;
                  *piVar42 = 3;
                  pbVar40 = local_150;
                  pbVar28 = local_158;
                  piVar42 = piVar71;
                  if (local_158 != local_150) goto LAB_006db67c;
                  goto joined_r0x006da8ac;
                }
                sVar27 = (long)piVar42 - (long)piVar61;
                uVar64 = ((long)sVar27 >> 2) + 1;
                if (uVar64 >> 0x3e == 0) {
                  uVar68 = (long)piVar69 - (long)piVar61 >> 1;
                  if (uVar68 <= uVar64) {
                    uVar68 = uVar64;
                  }
                  if (0x7ffffffffffffffb < (ulong)((long)piVar69 - (long)piVar61)) {
                    uVar68 = 0x3fffffffffffffff;
                  }
                  if (uVar68 >> 0x3e == 0) {
                    /* try { // try from 006db8b8 to 006db8bb has its CatchHandler @ 006dbb44 */
                    lVar32 = FUN_00860984(uVar68 << 2);
                    puVar2 = (undefined4 *)(lVar32 + sVar27);
                    piVar69 = (int *)(lVar32 + uVar68 * 4);
                    piVar42 = puVar2 + -((long)sVar27 >> 2);
                    *puVar2 = 3;
                    memcpy(piVar42,piVar61,sVar27);
                    goto joined_r0x006db8e0;
                  }
                  goto LAB_006dbaa0;
                }
                goto LAB_006dbab8;
              }
            }
            uVar39 = 0;
            uVar49 = 0x1d;
            uVar50 = 0xf8cba234;
            uVar51 = 0x63a06310;
            iVar26 = 10;
            uVar37 = 0x61707865;
            uVar38 = 0x3320646e;
            uVar46 = 0x79622d32;
            uVar41 = 0x6b206574;
            uVar34 = uVar10;
            uVar25 = uVar1;
            uVar35 = uVar14;
            uVar33 = uVar13;
            uVar36 = uVar12;
            uVar57 = uVar11;
            uVar54 = uVar15;
            uVar59 = uVar5;
            do {
              uVar39 = uVar39 ^ uVar37 + uVar25;
              uVar51 = uVar51 ^ uVar38 + uVar34;
              uVar50 = uVar50 ^ uVar46 + uVar57;
              uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar49 = uVar49 ^ uVar41 + uVar36;
              uVar7 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar33 = uVar6 + uVar33;
              iVar26 = iVar26 + -1;
              uVar35 = uVar7 + uVar35;
              uVar59 = uVar8 + uVar59;
              uVar39 = uVar33 ^ uVar25;
              uVar54 = uVar49 + uVar54;
              uVar51 = uVar35 ^ uVar34;
              uVar50 = uVar59 ^ uVar57;
              uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar39 = uVar54 ^ uVar36;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar37 = uVar9 + uVar37 + uVar25;
              uVar38 = uVar51 + uVar38 + uVar34;
              uVar46 = uVar50 + uVar46 + uVar57;
              uVar41 = uVar39 + uVar41 + uVar36;
              uVar6 = uVar37 ^ uVar6;
              uVar7 = uVar38 ^ uVar7;
              uVar8 = uVar46 ^ uVar8;
              uVar49 = uVar41 ^ uVar49;
              uVar57 = uVar6 >> 0x18 | uVar6 << 8;
              uVar34 = uVar7 >> 0x18 | uVar7 << 8;
              uVar36 = uVar8 >> 0x18 | uVar8 << 8;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar33 = uVar57 + uVar33;
              uVar35 = uVar34 + uVar35;
              uVar59 = uVar36 + uVar59;
              uVar54 = uVar49 + uVar54;
              uVar9 = uVar33 ^ uVar9;
              uVar51 = uVar35 ^ uVar51;
              uVar50 = uVar59 ^ uVar50;
              uVar39 = uVar54 ^ uVar39;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar50 = uVar50 >> 0x19 | uVar50 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              uVar25 = uVar9 >> 0x19 | uVar9 << 7;
              uVar37 = uVar51 + uVar37;
              uVar38 = uVar50 + uVar38;
              uVar46 = uVar39 + uVar46;
              uVar41 = uVar41 + uVar25;
              uVar49 = uVar49 ^ uVar37;
              uVar57 = uVar38 ^ uVar57;
              uVar34 = uVar46 ^ uVar34;
              uVar6 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar36 = uVar41 ^ uVar36;
              uVar49 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar57 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar59 = uVar6 + uVar59;
              uVar54 = uVar49 + uVar54;
              uVar33 = uVar57 + uVar33;
              uVar51 = uVar59 ^ uVar51;
              uVar50 = uVar54 ^ uVar50;
              uVar39 = uVar33 ^ uVar39;
              uVar35 = uVar34 + uVar35;
              uVar36 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar25 = uVar35 ^ uVar25;
              uVar7 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar8 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar38 = uVar36 + uVar38;
              uVar37 = uVar7 + uVar37;
              uVar46 = uVar8 + uVar46;
              uVar49 = uVar38 ^ uVar49;
              uVar41 = uVar25 + uVar41;
              uVar6 = uVar37 ^ uVar6;
              uVar57 = uVar46 ^ uVar57;
              uVar34 = uVar41 ^ uVar34;
              uVar39 = uVar49 >> 0x18 | uVar49 << 8;
              uVar49 = uVar6 >> 0x18 | uVar6 << 8;
              uVar51 = uVar57 >> 0x18 | uVar57 << 8;
              uVar50 = uVar34 >> 0x18 | uVar34 << 8;
              uVar54 = uVar39 + uVar54;
              uVar59 = uVar49 + uVar59;
              uVar33 = uVar51 + uVar33;
              uVar36 = uVar54 ^ uVar36;
              uVar35 = uVar50 + uVar35;
              uVar7 = uVar59 ^ uVar7;
              uVar8 = uVar33 ^ uVar8;
              uVar57 = uVar36 >> 0x19 | uVar36 << 7;
              uVar25 = uVar35 ^ uVar25;
              uVar34 = uVar7 >> 0x19 | uVar7 << 7;
              uVar36 = uVar8 >> 0x19 | uVar8 << 7;
              uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            } while (iVar26 != 0);
            iVar26 = uVar37 + 0x61707865;
            auVar19[4] = (char)iVar26;
            auVar19._0_4_ = iVar26;
            auVar19[5] = (char)((uint)iVar26 >> 8);
            auVar19[6] = (char)((uint)iVar26 >> 0x10);
            auVar19[7] = (char)((uint)iVar26 >> 0x18);
            auVar19._8_4_ = iVar26;
            auVar19._12_4_ = iVar26;
            auVar72 = NEON_ushl(auVar19,ZEXT816(0xffffffe8fffffff0),4);
            local_cc = (ushort)(byte)((char)uVar38 + 0x6eU ^ 0x97);
            local_d0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar26)) ^ 0xd6b0c054;
            sVar31 = strlen((char *)&local_d0);
            if (sVar27 == sVar31) {
              pbVar40 = *(byte **)(pbVar28 + 0x10);
              if ((bVar4 & 1) == 0) {
                pbVar40 = pbVar28 + 1;
              }
              iVar26 = memcmp(pbVar40,&local_d0,sVar27);
              if (iVar26 != 0) goto LAB_006db4b4;
              do {
                if (piVar42 == piVar61) break;
                piVar42 = piVar42 + -1;
              } while (*piVar42 != 3);
LAB_006db610:
              pbVar40 = local_150;
              pbVar28 = local_158;
              piVar71 = piVar42;
              if (local_158 != local_150) goto LAB_006db67c;
            }
            else {
LAB_006db4b4:
              if (sVar27 == 2) {
                pbVar40 = *(byte **)(pbVar28 + 0x10);
                if ((bVar4 & 1) == 0) {
                  pbVar40 = pbVar28 + 1;
                }
                if (*(short *)pbVar40 != 0x6669) goto LAB_006db4e0;
              }
              else {
LAB_006db4e0:
                uVar64 = FUN_00244bc8(pbVar28,&DAT_00150390);
                if (((uVar64 & 1) == 0) || ((long)local_150 - (long)local_158 != 0x20))
                goto LAB_006db610;
              }
              if (piVar69 <= piVar42) {
                sVar27 = (long)piVar42 - (long)piVar61;
                uVar64 = ((long)sVar27 >> 2) + 1;
                if (uVar64 >> 0x3e == 0) {
                  uVar68 = (long)piVar69 - (long)piVar61 >> 1;
                  if (uVar68 <= uVar64) {
                    uVar68 = uVar64;
                  }
                  if (0x7ffffffffffffffb < (ulong)((long)piVar69 - (long)piVar61)) {
                    uVar68 = 0x3fffffffffffffff;
                  }
                  if (uVar68 >> 0x3e == 0) {
                    /* try { // try from 006db84c to 006db84f has its CatchHandler @ 006dbb48 */
                    lVar32 = FUN_00860984(uVar68 << 2);
                    puVar2 = (undefined4 *)(lVar32 + sVar27);
                    piVar69 = (int *)(lVar32 + uVar68 * 4);
                    piVar42 = puVar2 + -((long)sVar27 >> 2);
                    *puVar2 = 0;
                    memcpy(piVar42,piVar61,sVar27);
                    goto joined_r0x006db8e0;
                  }
                  goto LAB_006dba70;
                }
                goto LAB_006dba88;
              }
              *piVar42 = 0;
              pbVar40 = local_150;
              pbVar28 = local_158;
              piVar71 = piVar42 + 1;
              piVar42 = piVar42 + 1;
              if (local_158 != local_150) goto LAB_006db67c;
            }
          }
joined_r0x006da8ac:
          if (local_158 != (byte *)0x0) goto LAB_006db7b0;
          goto LAB_006db628;
        }
        if (*(long *)(lVar16 + 0x28) == local_70) {
                    /* try { // try from 006db9ec to 006db9f3 has its CatchHandler @ 006dbb9c */
          FUN_001f3b50(&local_140);
LAB_006db9f4:
          if (*(long *)(lVar16 + 0x28) == local_70) {
                    /* try { // try from 006dba08 to 006dba23 has its CatchHandler @ 006dbba8 */
            FUN_006e5a58();
LAB_006dba0c:
            if (*(long *)(lVar16 + 0x28) == local_70) {
              FUN_00266a44();
LAB_006dba24:
              if (*(long *)(lVar16 + 0x28) == local_70) {
                    /* try { // try from 006dba38 to 006dba3f has its CatchHandler @ 006dbb80 */
                FUN_001f3b50(&local_120);
LAB_006dba40:
                if (*(long *)(lVar16 + 0x28) != local_70) goto LAB_006dbc04;
                    /* try { // try from 006dba54 to 006dba6f has its CatchHandler @ 006dbb78 */
                FUN_00266a44();
LAB_006dba58:
                if (*(long *)(lVar16 + 0x28) == local_70) {
                  FUN_006e5a58();
LAB_006dba70:
                  if (*(long *)(lVar16 + 0x28) == local_70) {
                    /* try { // try from 006dba84 to 006dba9f has its CatchHandler @ 006dbb74 */
                    FUN_00266a44();
LAB_006dba88:
                    if (*(long *)(lVar16 + 0x28) == local_70) {
                      FUN_006e5a58();
LAB_006dbaa0:
                      if (*(long *)(lVar16 + 0x28) == local_70) {
                    /* try { // try from 006dbab4 to 006dbacf has its CatchHandler @ 006dbb4c */
                        FUN_00266a44();
LAB_006dbab8:
                        if (*(long *)(lVar16 + 0x28) == local_70) {
                          FUN_006e5a58();
LAB_006dbad0:
                          if (*(long *)(lVar16 + 0x28) == local_70) {
                    /* try { // try from 006dbae4 to 006dbaeb has its CatchHandler @ 006dbaf4 */
                            uVar62 = FUN_001f3b50(&local_120);
                    /* catch() { ... } // from try @ 006dba08 with catch @ 006dbba8 */
                            FUN_006e4d0c(&local_158);
                    /* catch() { ... } // from try @ 006dac88 with catch @ 006dbaec */
                            if ((local_140 & 1) != 0) {
                              free(local_130);
                            }
                            if (piVar61 != (int *)0x0) {
                              free(piVar61);
                            }
                            FUN_0033ed90(&local_100);
                            if (*(long *)(lVar16 + 0x28) == local_70) {
                              FUN_0085cbfc(uVar62);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_006dbc04;
      }
    }
  }
  uVar62 = 0;
  pvVar48 = local_100;
  __ptr = local_f0;
  goto joined_r0x006db924;
LAB_006da168:
  if (uVar66 == 0xffffffffffffffff) {
LAB_006da658:
    local_1a0 = uVar45;
    goto LAB_006da65c;
  }
  uVar60 = 0x5d;
LAB_006da2b0:
  bVar23 = (local_140 & 1) == 0;
  local_1a0 = 0xffffffff;
  uVar64 = local_140 >> 1 & 0x7f;
  if (!bVar23) {
    uVar64 = local_138;
  }
  uVar45 = 0xffffffff;
  uVar68 = uVar66;
  uVar70 = uVar60;
  if (uVar64 <= uVar66) goto LAB_006da65c;
  goto LAB_006da088;
LAB_006da63c:
  bVar3 = 0;
  uVar60 = uVar70;
  if (uVar66 == 0xffffffffffffffff) goto LAB_006da65c;
  goto LAB_006da2b0;
LAB_006da624:
  if (uVar66 == 0xffffffffffffffff) {
    local_1a0 = uVar44 & 0xffffffff;
    bVar3 = 0;
    goto LAB_006da65c;
  }
  bVar3 = 0;
  uVar60 = 0x5d;
  goto LAB_006da2b0;
LAB_006db7a0:
  if (local_158 == (byte *)0x0) {
LAB_006db628:
    bVar23 = false;
  }
  else {
LAB_006db7b0:
    bVar23 = false;
    pbVar40 = local_158;
    if (local_158 != local_150) {
LAB_006db7bc:
      pbVar28 = local_150;
      do {
        pbVar65 = pbVar28 + -0x20;
        if ((*pbVar65 & 1) != 0) {
          free(*(void **)(pbVar28 + -0x10));
        }
        pbVar28 = pbVar65;
      } while (pbVar65 != pbVar40);
    }
LAB_006db7ec:
    local_150 = pbVar40;
    free(pbVar40);
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  if (bVar23) {
    uVar62 = 1;
    goto joined_r0x006db9c0;
  }
  bVar23 = (*param_1 & 1) == 0;
  uVar64 = (ulong)(*param_1 >> 1);
  if (!bVar23) {
    uVar64 = *(ulong *)(param_1 + 8);
  }
  uVar68 = uVar63;
  if (uVar64 <= uVar63) goto LAB_006db9a8;
  goto LAB_006d9f9c;
LAB_006db9a8:
  uVar62 = 0;
joined_r0x006db9c0:
  pvVar48 = local_100;
  __ptr = local_f0;
  if (piVar61 != (int *)0x0) {
    free(piVar61);
    pvVar48 = local_100;
    __ptr = local_f0;
  }
joined_r0x006db924:
  while (__ptr != (void *)0x0) {
    pvVar29 = (void *)*__ptr;
    local_100 = pvVar48;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    pvVar48 = local_100;
    __ptr = pvVar29;
  }
  local_100 = (void *)0x0;
  if (pvVar48 != (void *)0x0) {
    free(pvVar48);
  }
LAB_006db940:
  if (*(long *)(lVar16 + 0x28) == local_70) {
    return uVar62;
  }
LAB_006dbc04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

