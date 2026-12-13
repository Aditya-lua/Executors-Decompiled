// function: FUN_004acd50
// address: 0x4acd50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

byte FUN_004acd50(byte *param_1,undefined1 *param_2,uint param_3)

{
  void *__dest;
  byte *pbVar1;
  ulong *puVar2;
  uint *puVar3;
  int *piVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined2 uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  bool bVar25;
  long lVar26;
  code *pcVar27;
  bool bVar28;
  bool bVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  long *plVar33;
  uint uVar34;
  byte *pbVar35;
  uint uVar36;
  uint uVar37;
  byte bVar38;
  byte bVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  undefined8 *puVar44;
  long *plVar45;
  bool bVar46;
  uint uVar47;
  uint uVar48;
  uint *puVar49;
  uint *puVar50;
  long lVar51;
  long lVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  long *plVar56;
  long *plVar57;
  short sVar58;
  uint uVar59;
  uint uVar60;
  ulong uVar61;
  long lVar62;
  uint uVar63;
  uint uVar64;
  ulong uVar65;
  ulong *puVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  undefined8 *puVar74;
  float *pfVar75;
  uint uVar76;
  long lVar77;
  long *plVar78;
  undefined1 uVar79;
  long lVar80;
  long lVar81;
  char *pcVar82;
  float *pfVar83;
  undefined1 uVar84;
  uint uVar85;
  int *piVar86;
  long lVar87;
  float fVar88;
  undefined4 uVar89;
  uint uVar90;
  uint uVar91;
  float fVar92;
  undefined4 uVar93;
  double dVar94;
  undefined1 auVar96 [12];
  int iVar118;
  int iVar119;
  int iVar120;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined8 uVar95;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  float fVar121;
  float fVar122;
  float fVar136;
  float fVar137;
  float fVar138;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  float fVar139;
  float fVar140;
  float fVar141;
  float fVar142;
  undefined1 auVar143 [16];
  float fVar144;
  int iVar145;
  double dVar146;
  int iVar150;
  int iVar151;
  int iVar152;
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  float fVar153;
  float fVar154;
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  float fVar157;
  float fVar158;
  float fVar159;
  float fVar160;
  float fVar161;
  float fVar162;
  float fVar163;
  float local_258;
  uint local_21c;
  float *local_208;
  uint local_1c0;
  uint local_1b0;
  byte *local_188;
  uint local_174;
  uint local_16c;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined8 local_140;
  undefined8 uStack_138;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  float fStack_10c;
  undefined8 local_108;
  undefined8 local_100;
  byte local_f0;
  byte bStack_ef;
  byte bStack_ee;
  byte bStack_ed;
  ushort local_ec;
  undefined1 uStack_ea;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  ulong local_c0;
  ushort local_b8;
  long local_b0;
  undefined1 auStack_a8 [8];
  
  lVar26 = DAT_008833b0;
  lVar52 = tpidr_el0;
  local_b0 = *(long *)(lVar52 + 0x28);
  uVar53 = (uint)*param_1;
  if (*param_1 == 0) {
    uVar41 = 0;
    puVar49 = *(uint **)(DAT_008833b0 + 0x14a8);
    iVar40 = *(int *)(DAT_008833b0 + 0x14a0);
    uVar61 = (ulong)iVar40;
    puVar3 = puVar49 + uVar61 * 4;
  }
  else {
    uVar41 = 0xffffffff;
    pbVar35 = param_1;
    do {
      while (((pbVar1 = pbVar35 + 1, uVar53 != 0x23 || (*pbVar1 != 0x23)) || (pbVar35[2] != 0x23)))
      {
        uVar41 = *(uint *)(&DAT_00171908 + (ulong)(uVar41 & 0xff ^ uVar53) * 4) ^ uVar41 >> 8;
        uVar53 = (uint)*pbVar1;
        pbVar35 = pbVar1;
        if (*pbVar1 == 0) goto LAB_004ace18;
      }
      uVar41 = 0xffffffff;
      uVar53 = (uint)pbVar35[3];
      pbVar35 = pbVar35 + 3;
    } while (uVar53 != 0);
LAB_004ace18:
    uVar41 = ~uVar41;
    puVar49 = *(uint **)(DAT_008833b0 + 0x14a8);
    iVar40 = *(int *)(DAT_008833b0 + 0x14a0);
    uVar61 = (ulong)iVar40;
    puVar3 = puVar49 + uVar61 * 4;
  }
  puVar50 = puVar49;
  if (iVar40 != 0) {
    do {
      uVar65 = uVar61 >> 1;
      puVar49 = puVar50 + uVar65 * 4 + 4;
      uVar61 = uVar61 + ~uVar65;
      if (uVar41 <= puVar50[uVar65 * 4]) {
        puVar49 = puVar50;
        uVar61 = uVar65;
      }
      puVar50 = puVar49;
    } while (uVar61 != 0);
  }
  if (((puVar49 == puVar3) || (*puVar49 != uVar41)) ||
     (plVar78 = *(long **)(puVar49 + 2), plVar78 == (long *)0x0)) {
    plVar78 = (long *)(*(code *)PTR_malloc_0087cbb0)(0x438,DAT_008833c0);
    lVar77 = DAT_008833b0;
    if (DAT_008833b0 != 0) {
      piVar86 = (int *)(DAT_008833b0 + 4);
      lVar81 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar87 = DAT_008833b0 + 0x2970;
      piVar4 = (int *)(lVar87 + lVar81 * 8);
      if (*piVar4 == *piVar86) {
        sVar58 = (short)piVar4[1] + 1;
      }
      else {
        iVar40 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar40;
        sVar58 = 1;
        piVar4 = (int *)(lVar87 + (long)iVar40 * 8);
        lVar81 = (long)iVar40;
        *piVar4 = *piVar86;
        piVar4[1] = 0;
      }
      *(short *)(lVar87 + lVar81 * 8 + 4) = sVar58;
      *(int *)(lVar77 + 0x2964) = *(int *)(lVar77 + 0x2964) + 1;
    }
    FUN_004a4474(plVar78,lVar26,param_1);
    *(uint *)((long)plVar78 + 0x14) = param_3;
    FUN_0049c8dc(lVar26 + 0x14a0,(int)plVar78[2],plVar78);
    if ((param_3 >> 8 & 1) == 0) {
      if (*(int *)((long)plVar78 + 0x2c4) == -1) {
        lVar77 = *(long *)(DAT_008833b0 + 0x2780);
        if (lVar77 != 0) {
          piVar86 = (int *)(lVar77 + 4);
          do {
            if ((*piVar86 == (int)plVar78[2]) && ((*(byte *)((long)piVar86 + 0xe) >> 3 & 1) == 0))
            goto LAB_004acf90;
            piVar86 = (int *)((long)piVar86 + (long)piVar86[-1]);
          } while (piVar86 != (int *)(lVar77 + *(int *)(DAT_008833b0 + 0x2778) + 4));
        }
        goto LAB_004ad05c;
      }
      if (*(long *)(DAT_008833b0 + 0x2780) == 0) goto LAB_004ad05c;
      piVar86 = (int *)(*(long *)(DAT_008833b0 + 0x2780) + (long)*(int *)((long)plVar78 + 0x2c4));
LAB_004acf90:
      *(int *)((long)plVar78 + 0x2c4) = (int)piVar86 - *(int *)(lVar26 + 0x2780);
      FUN_004c9578(plVar78);
      uVar53 = *(uint *)(lVar26 + 0x1460);
      if ((param_3 >> 0xd & 1) != 0) goto LAB_004acfb4;
LAB_004ad078:
      if (uVar53 == *(uint *)(lVar26 + 0x1464)) {
        if (uVar53 == 0) {
          iVar40 = 8;
        }
        else {
          iVar40 = uVar53 + (int)uVar53 / 2;
        }
        if (iVar40 <= (int)(uVar53 + 1)) {
          iVar40 = uVar53 + 1;
        }
        FUN_004b497c(lVar26 + 0x1460,iVar40);
        uVar53 = *(uint *)(lVar26 + 0x1460);
      }
      plVar33 = (long *)(*(long *)(lVar26 + 0x1468) + (long)(int)uVar53 * 8);
    }
    else {
LAB_004ad05c:
      FUN_004c9578(plVar78,0);
      uVar53 = *(uint *)(lVar26 + 0x1460);
      if ((param_3 >> 0xd & 1) == 0) goto LAB_004ad078;
LAB_004acfb4:
      if (uVar53 == 0) {
        if (*(int *)(lVar26 + 0x1464) == 0) {
          FUN_004b497c(lVar26 + 0x1460,8);
          lVar77 = (long)*(int *)(lVar26 + 0x1460);
        }
        else {
          lVar77 = 0;
        }
        plVar33 = (long *)(*(long *)(lVar26 + 0x1468) + lVar77 * 8);
      }
      else {
        if (uVar53 == *(uint *)(lVar26 + 0x1464)) {
          iVar40 = (int)uVar53 / 2;
          if (iVar40 < 2) {
            iVar40 = 1;
          }
          FUN_004b497c(lVar26 + 0x1460,iVar40 + uVar53);
          uVar53 = *(uint *)(lVar26 + 0x1460);
        }
        plVar33 = *(long **)(lVar26 + 0x1468);
        if (0 < (int)uVar53) {
          memmove(plVar33 + 1,plVar33,(ulong)uVar53 << 3);
          plVar33 = *(long **)(lVar26 + 0x1468);
        }
      }
    }
    *plVar33 = (long)plVar78;
    *(int *)(lVar26 + 0x1460) = *(int *)(lVar26 + 0x1460) + 1;
    local_174 = 1;
    plVar33 = plVar78 + 2;
    if (*(int *)(lVar26 + 0x14b8) == (int)*plVar33) {
LAB_004ad118:
                    /* WARNING: Does not return */
      pcVar27 = (code *)SoftwareBreakpoint(0xf000,0x4ad11c);
      (*pcVar27)();
    }
  }
  else {
    local_174 = 0;
    plVar33 = plVar78 + 2;
    if (*(int *)(DAT_008833b0 + 0x14b8) == (int)*plVar33) goto LAB_004ad118;
  }
  iVar40 = *(int *)(lVar26 + 4);
  local_16c = param_3 | 6;
  if (((param_3 ^ 0xffffffff) & 0x30200) != 0) {
    local_16c = param_3;
  }
  if (*(int *)(lVar26 + 0x1490) == 0) {
    bVar38 = *(byte *)(lVar26 + 2);
  }
  else {
    bVar38 = 0;
  }
  iVar7 = (int)plVar78[0x52];
  *(byte *)((long)plVar78 + 0xd5) = bVar38 & 1;
  iVar30 = iVar40 + -1;
  if ((local_16c >> 0x1a & 1) == 0) {
    *(bool *)((long)plVar78 + 0xd3) = iVar7 < iVar30;
    if (iVar7 < iVar30) goto LAB_004ad224;
LAB_004ad17c:
    uVar53 = 0;
    if (iVar7 != iVar40) goto LAB_004ad24c;
LAB_004ad18c:
    local_16c = *(uint *)((long)plVar78 + 0x14);
    iVar30 = *(int *)(lVar26 + 0x1490);
    if (iVar30 == 0) goto LAB_004ad408;
LAB_004ad198:
    lVar77 = *(long *)(*(long *)(lVar26 + 0x1498) + (long)iVar30 * 0x78 + -0x78);
    if (iVar7 != iVar40) goto LAB_004ad414;
LAB_004ad1b4:
    lVar87 = plVar78[0x76];
    if ((int)plVar78[0x21] == 0) goto LAB_004ad430;
LAB_004ad1cc:
    iVar119 = *(int *)(lVar26 + 0x1494);
    iVar118 = iVar30 + 1;
    *(long **)(lVar26 + 0x14c0) = plVar78;
    if (iVar119 <= iVar30) {
LAB_004ad488:
      if (iVar119 == 0) {
        iVar119 = 8;
      }
      else {
        iVar119 = iVar119 + iVar119 / 2;
      }
      if (iVar119 <= iVar118) {
        iVar119 = iVar118;
      }
      FUN_004caff8(lVar26 + 0x1490,iVar119);
    }
  }
  else {
    piVar86 = (int *)(*(long *)(lVar26 + 0x1fe0) + (long)*(int *)(lVar26 + 0x1fe8) * 0x38);
    bVar28 = *(int *)((long)plVar78 + 0x94) != *piVar86;
    bVar29 = plVar78 != *(long **)(piVar86 + 2);
    *(bool *)((long)plVar78 + 0xd3) = (bVar28 || bVar29) || iVar7 < iVar30;
    if (!((bVar28 || bVar29) || iVar7 < iVar30)) goto LAB_004ad17c;
LAB_004ad224:
    *(uint *)((long)plVar78 + 0xef) = *(uint *)((long)plVar78 + 0xef) | 0x8080800;
    uVar53 = 1;
    if (iVar7 == iVar40) goto LAB_004ad18c;
LAB_004ad24c:
    lVar77 = DAT_008833b0;
    uVar41 = (uint)((local_16c & 0x14000000) != 0x4000000) & local_16c >> 0x18;
    uVar47 = local_174;
    if (*(byte *)((long)plVar78 + 0xd6) != uVar41) {
      uVar47 = 1;
    }
    if ((uVar41 == 0) && (uVar47 != 0)) {
      iVar30 = *(int *)(DAT_008833b0 + 0x1470);
      if (iVar30 == *(int *)(DAT_008833b0 + 0x1474)) {
        if (iVar30 == 0) {
          iVar118 = 8;
        }
        else {
          iVar118 = iVar30 + iVar30 / 2;
        }
        if (iVar118 <= iVar30 + 1) {
          iVar118 = iVar30 + 1;
        }
        FUN_004b497c(DAT_008833b0 + 0x1470,iVar118);
        iVar30 = *(int *)(lVar77 + 0x1470);
      }
      *(long **)(*(long *)(lVar77 + 0x1478) + (long)iVar30 * 8) = plVar78;
      iVar30 = *(int *)(lVar77 + 0x1470);
      *(int *)(lVar77 + 0x1470) = iVar30 + 1;
      *(short *)((long)plVar78 + 0xe2) = (short)iVar30;
      *(undefined1 *)((long)plVar78 + 0xd6) = 0;
      *(uint *)((long)plVar78 + 0x14) = local_16c;
      if ((*(byte *)(lVar26 + 0x1ef9) >> 1 & 1) == 0) goto LAB_004ad378;
LAB_004ad3d4:
      uVar89 = *(undefined4 *)(lVar26 + 0x1f34);
    }
    else {
      if (((uVar41 != 0) && (*(byte *)((long)plVar78 + 0xd6) != uVar41)) && (local_174 != 1)) {
        lVar87 = *(long *)(DAT_008833b0 + 0x1478);
        sVar58 = *(short *)((long)plVar78 + 0xe2);
        iVar30 = *(int *)(DAT_008833b0 + 0x1470);
        if (sVar58 + 1 < iVar30) {
          plVar45 = (long *)(lVar87 + (long)(int)sVar58 * 8);
          lVar81 = ~(long)(int)sVar58 + (long)iVar30;
          do {
            plVar45 = plVar45 + 1;
            lVar81 = lVar81 + -1;
            *(short *)(*plVar45 + 0xe2) = *(short *)(*plVar45 + 0xe2) + -1;
          } while (lVar81 != 0);
          sVar58 = *(short *)((long)plVar78 + 0xe2);
        }
        __dest = (void *)(lVar87 + (long)sVar58 * 8);
        memmove(__dest,(void *)((long)__dest + 8),((long)iVar30 + ~(long)sVar58) * 8);
        *(int *)(lVar77 + 0x1470) = *(int *)(lVar77 + 0x1470) + -1;
        *(undefined2 *)((long)plVar78 + 0xe2) = 0xffff;
      }
      *(char *)((long)plVar78 + 0xd6) = (char)uVar41;
      *(uint *)((long)plVar78 + 0x14) = local_16c;
      if ((*(byte *)(lVar26 + 0x1ef9) >> 1 & 1) != 0) goto LAB_004ad3d4;
LAB_004ad378:
      uVar89 = 0;
    }
    *(undefined4 *)(plVar78 + 3) = uVar89;
    *(int *)(plVar78 + 0x52) = iVar40;
    dVar94 = *(double *)(lVar26 + 0x10);
    *(undefined2 *)((long)plVar78 + 0xde) = 0;
    *(float *)((long)plVar78 + 0x294) = (float)dVar94;
    iVar30 = *(int *)(lVar26 + 0x14b0);
    *(int *)(lVar26 + 0x14b0) = iVar30 + 1;
    *(short *)(plVar78 + 0x1c) = (short)iVar30;
    iVar30 = *(int *)(lVar26 + 0x1490);
    if (iVar30 != 0) goto LAB_004ad198;
LAB_004ad408:
    lVar77 = 0;
    if (iVar7 == iVar40) goto LAB_004ad1b4;
LAB_004ad414:
    lVar87 = 0;
    if ((local_16c & 0x7000000) != 0) {
      lVar87 = lVar77;
    }
    if ((int)plVar78[0x21] != 0) goto LAB_004ad1cc;
LAB_004ad430:
    if (*(int *)((long)plVar78 + 0x10c) == 0) {
      FUN_004ca7f0(plVar78 + 0x21,8);
      lVar81 = (long)(int)plVar78[0x21];
    }
    else {
      lVar81 = 0;
    }
    *(int *)(plVar78[0x22] + lVar81 * 4) = (int)plVar78[2];
    *(int *)(plVar78 + 0x21) = (int)plVar78[0x21] + 1;
    iVar119 = *(int *)(lVar26 + 0x1494);
    iVar118 = *(int *)(lVar26 + 0x1490) + 1;
    *(long **)(lVar26 + 0x14c0) = plVar78;
    if (iVar119 <= *(int *)(lVar26 + 0x1490)) goto LAB_004ad488;
  }
  local_188 = (byte *)((long)plVar78 + 0xd3);
  lVar80 = *(long *)(lVar26 + 0x1498) + (long)iVar118 * 0x78;
  *(int *)(lVar26 + 0x1490) = iVar118;
  *(long **)(lVar80 + -0x78) = plVar78;
  uVar95 = *(undefined8 *)(lVar26 + 0x1ea8);
  *(undefined8 *)(lVar80 + -0x68) = *(undefined8 *)(lVar26 + 0x1eb0);
  *(undefined8 *)(lVar80 + -0x70) = uVar95;
  auVar155 = *(undefined1 (*) [16])(lVar26 + 0x1ed8);
  auVar99 = *(undefined1 (*) [16])(lVar26 + 0x1ee8);
  auVar110 = *(undefined1 (*) [16])(lVar26 + 0x1eb8);
  uVar15 = *(undefined8 *)(lVar26 + 0x1ed0);
  uVar95 = *(undefined8 *)(lVar26 + 0x1ec8);
  *(long *)(lVar80 + -0x38) = auVar155._8_8_;
  *(long *)(lVar80 + -0x40) = auVar155._0_8_;
  *(long *)(lVar80 + -0x28) = auVar99._8_8_;
  *(long *)(lVar80 + -0x30) = auVar99._0_8_;
  *(long *)(lVar80 + -0x58) = auVar110._8_8_;
  *(long *)(lVar80 + -0x60) = auVar110._0_8_;
  *(undefined8 *)(lVar80 + -0x48) = uVar15;
  *(undefined8 *)(lVar80 + -0x50) = uVar95;
  lVar81 = DAT_008833b0;
  if ((local_16c >> 0x19 & 1) == 0) {
    bVar38 = 0;
  }
  else {
    bVar38 = *(byte *)(lVar26 + 0x1e68) >> 6 & 1;
  }
  *(undefined2 *)(lVar80 + -0x20) = (short)*(undefined4 *)(DAT_008833b0 + 0x1490);
  *(byte *)(lVar80 + -10) = bVar38;
  *(undefined4 *)(lVar80 + -8) = 0;
  lVar51 = *(long *)(lVar81 + 0x14c0);
  *(short *)(lVar80 + -0x1e) = (short)*(undefined4 *)(lVar51 + 0x108);
  *(short *)(lVar80 + -0x1c) = (short)*(undefined4 *)(lVar51 + 0x1a0);
  *(short *)(lVar80 + -0x1a) = (short)*(undefined4 *)(lVar81 + 0x1f78);
  *(short *)(lVar80 + -0x18) = (short)*(undefined4 *)(lVar81 + 0x1f88);
  *(short *)(lVar80 + -0x16) = (short)*(undefined4 *)(lVar81 + 0x1f98);
  iVar30 = *(int *)(lVar81 + 0x1fa8);
  *(short *)(lVar80 + -0x14) = (short)iVar30;
  *(short *)(lVar80 + -0x12) = (short)*(undefined4 *)(lVar81 + 0x1fc8);
  *(short *)(lVar80 + -0x10) = (short)*(undefined4 *)(lVar81 + 0x1fb8);
  *(short *)(lVar80 + -0xe) = (short)*(undefined4 *)(lVar81 + 0x1fe8);
  *(undefined2 *)(lVar80 + -0xc) = *(undefined2 *)(lVar81 + 0x2680);
  *(undefined2 **)(lVar26 + 0x2898) = (undefined2 *)(lVar80 + -0x20);
  if ((local_16c >> 0x1c & 1) != 0) {
    *(int *)(lVar26 + 0x25f4) = *(int *)(lVar26 + 0x25f4) + 1;
  }
  if (iVar7 == iVar40) {
    uVar41 = *(uint *)(plVar78 + 3);
  }
  else {
    plVar78[0x76] = lVar87;
    plVar78[0x7b] = (long)plVar78;
    plVar78[0x7a] = (long)plVar78;
    plVar78[0x79] = (long)plVar78;
    plVar78[0x78] = (long)plVar78;
    if (((local_16c & 0x3000000) == 0x1000000) && (lVar87 != 0)) {
      plVar78[0x78] = *(long *)(lVar87 + 0x3c0);
    }
    if (((local_16c >> 0x1a & 1) != 0) && (lVar87 != 0)) {
      plVar78[0x79] = *(long *)(lVar87 + 0x3c8);
    }
    if ((((local_16c >> 0x1b & 1) == 0) && ((local_16c & 0x7000000) != 0)) && (lVar87 != 0)) {
      plVar78[0x7a] = *(long *)(lVar87 + 0x3d0);
    }
    uVar41 = *(uint *)(plVar78 + 3);
    if ((uVar41 >> 8 & 1) != 0) {
      plVar45 = plVar78;
      do {
        plVar45 = (long *)plVar45[0x76];
      } while ((*(byte *)((long)plVar45 + 0x19) & 1) != 0);
      plVar78[0x7b] = (long)plVar45;
    }
    plVar78[0x77] = lVar77;
    lVar62 = 0;
    if ((local_16c & 0x1000000) != 0) {
      lVar62 = lVar77;
    }
    plVar78[0x7c] = lVar62;
    if (lVar87 == 0) {
      fVar88 = 1.0;
    }
    else {
      fVar88 = *(float *)(lVar87 + 700) * *(float *)(lVar87 + 0x2b8);
    }
    *(float *)((long)plVar78 + 700) = fVar88;
  }
  uVar89 = *(undefined4 *)(lVar51 + 0x10);
  plVar45 = plVar33;
  if ((uVar41 & 0x100) != 0) {
    plVar45 = (long *)(lVar26 + 0x1e64);
  }
  lVar51 = *plVar45;
  if (iVar30 == *(int *)(lVar81 + 0x1fac)) {
    if (iVar30 == 0) {
      iVar118 = 8;
    }
    else {
      iVar118 = iVar30 + iVar30 / 2;
    }
    if (iVar118 <= iVar30 + 1) {
      iVar118 = iVar30 + 1;
    }
    FUN_004cb4d0(lVar81 + 0x1fa8,iVar118);
    iVar30 = *(int *)(lVar81 + 0x1fa8);
  }
  *(ulong *)(*(long *)(lVar81 + 0x1fb0) + (long)iVar30 * 8) = CONCAT44(uVar89,(int)lVar51);
  *(int *)(lVar81 + 0x1e64) = (int)lVar51;
  *(int *)(lVar81 + 0x1fa8) = *(int *)(lVar81 + 0x1fa8) + 1;
  *(int *)(plVar78 + 0x85) = *(int *)(lVar26 + 0x1e64);
  if ((local_16c >> 0x1a & 1) != 0) {
    iVar30 = *(int *)(lVar26 + 0x1fe8);
    puVar74 = (undefined8 *)(*(long *)(lVar26 + 0x1fe0) + (long)iVar30 * 0x38);
    puVar74[1] = plVar78;
    *(undefined4 *)(puVar74 + 3) = *(undefined4 *)(lVar77 + 0x170);
    if (iVar30 == *(int *)(lVar26 + 0x1fec)) {
      if (iVar30 == 0) {
        iVar118 = 8;
      }
      else {
        iVar118 = iVar30 + iVar30 / 2;
      }
      if (iVar118 <= iVar30 + 1) {
        iVar118 = iVar30 + 1;
      }
      FUN_004cb198(lVar26 + 0x1fe8,iVar118);
      iVar30 = *(int *)(lVar26 + 0x1fe8);
    }
    uVar95 = *puVar74;
    uVar15 = puVar74[1];
    puVar44 = (undefined8 *)(*(long *)(lVar26 + 0x1ff0) + (long)iVar30 * 0x38);
    uVar21 = puVar74[2];
    uVar22 = puVar74[3];
    auVar99 = *(undefined1 (*) [16])(puVar74 + 4);
    puVar44[6] = puVar74[6];
    puVar44[3] = uVar22;
    puVar44[2] = uVar21;
    puVar44[5] = auVar99._8_8_;
    puVar44[4] = auVar99._0_8_;
    puVar44[1] = uVar15;
    *puVar44 = uVar95;
    *(int *)(lVar26 + 0x1fe8) = *(int *)(lVar26 + 0x1fe8) + 1;
    *(undefined4 *)((long)plVar78 + 0x94) = *(undefined4 *)puVar74;
  }
  if ((*(byte *)(lVar26 + 0x1ef8) & 1) == 0) {
    bVar28 = false;
    uVar41 = *(uint *)(lVar26 + 0x1ef8);
joined_r0x004ad800:
    if ((uVar41 >> 1 & 1) == 0) goto LAB_004ad78c;
LAB_004ad82c:
    if ((*(uint *)(lVar26 + 0x1f00) & (int)(*(uint *)((long)plVar78 + 0xef) << 8) >> 0x18) == 0) {
      bVar29 = false;
      bVar46 = false;
      uVar41 = *(uint *)(plVar78 + 3);
    }
    else {
      bVar29 = 0.0 < *(float *)(lVar26 + 0x1f18);
      bVar46 = 0.0 < *(float *)(lVar26 + 0x1f1c);
      uVar41 = *(uint *)(plVar78 + 3);
    }
    if (((*(uint *)((long)plVar78 + 0xef) >> 0x12 & 1) == 0) && ((uVar41 >> 2 & 1) != 0)) {
      *(int *)(lVar26 + 0x1f18) = (int)plVar78[7];
    }
    if (((uVar41 >> 3 & 1) != 0) && ((*(byte *)((long)plVar78 + 0xf1) >> 2 & 1) == 0)) {
      *(undefined4 *)(lVar26 + 0x1f1c) = *(undefined4 *)((long)plVar78 + 0x3c);
    }
    FUN_004b6008(plVar78,lVar26 + 0x1f18);
    uVar41 = *(uint *)(lVar26 + 0x1ef8);
  }
  else {
    uVar41 = *(uint *)(lVar26 + 0x1efc) & (int)(*(uint *)((long)plVar78 + 0xef) << 0x10) >> 0x18;
    bVar28 = uVar41 != 0;
    if ((uVar41 != 0) &&
       (1e-05 < *(float *)(lVar26 + 0x1f14) * *(float *)(lVar26 + 0x1f14) +
                *(float *)(lVar26 + 0x1f10) * *(float *)(lVar26 + 0x1f10))) {
      bVar28 = true;
      *(undefined8 *)((long)plVar78 + 0xf4) = *(undefined8 *)(lVar26 + 0x1f08);
      uVar95 = *(undefined8 *)(lVar26 + 0x1f10);
      *(uint *)((long)plVar78 + 0xef) = *(uint *)((long)plVar78 + 0xef) & 0xfffff1ff;
      *(undefined8 *)((long)plVar78 + 0xfc) = uVar95;
      uVar41 = *(uint *)(lVar26 + 0x1ef8);
      goto joined_r0x004ad800;
    }
    FUN_004abb08(plVar78,lVar26 + 0x1f08);
    uVar41 = *(uint *)(lVar26 + 0x1ef8);
    if ((uVar41 >> 1 & 1) != 0) goto LAB_004ad82c;
LAB_004ad78c:
    bVar46 = false;
    bVar29 = false;
  }
  if ((uVar41 >> 7 & 1) != 0) {
    if (0.0 <= *(float *)(lVar26 + 0x1f28)) {
      *(float *)(plVar78 + 0x15) = *(float *)(lVar26 + 0x1f28);
      *(undefined4 *)(plVar78 + 0x16) = 0;
    }
    if (0.0 <= *(float *)(lVar26 + 0x1f2c)) {
      *(float *)((long)plVar78 + 0xac) = *(float *)(lVar26 + 0x1f2c);
      *(undefined4 *)((long)plVar78 + 0xb4) = 0;
    }
  }
  if ((uVar41 >> 2 & 1) == 0) {
    if (iVar7 != iVar40) {
      plVar78[10] = 0;
    }
  }
  else {
    plVar78[10] = *(long *)(lVar26 + 0x1f20);
  }
  uVar41 = *(uint *)(lVar26 + 0x1ef8);
  if ((uVar41 >> 3 & 1) != 0) {
    bVar38 = *(byte *)(lVar26 + 0x1f38);
    if ((*(uint *)(lVar26 + 0x1f04) == 0) ||
       ((*(uint *)(lVar26 + 0x1f04) & (int)*(uint *)((long)plVar78 + 0xef) >> 0x18) != 0)) {
      bVar39 = *(byte *)((long)plVar78 + 0xcf);
      *(uint *)((long)plVar78 + 0xef) = *(uint *)((long)plVar78 + 0xef) & 0xf1ffffff;
      if ((char)plVar78[0x1a] == '\x01') {
        bVar39 = bVar39 ^ 1;
        *(byte *)((long)plVar78 + 0xcf) = bVar39;
      }
      *(bool *)(plVar78 + 0x1a) = bVar39 != bVar38;
      uVar41 = *(uint *)(lVar26 + 0x1ef8);
    }
  }
  if ((uVar41 >> 5 & 1) != 0) {
    FUN_004aabf4(plVar78,0);
  }
  if (*local_188 == 1) {
    *(uint *)((long)plVar78 + 0xef) = *(uint *)((long)plVar78 + 0xef) & 0xf7f7f7ff;
  }
  *(undefined1 *)((long)plVar78 + 0xd2) = 0;
  lVar77 = DAT_008833b0;
  if (((((*(byte *)(DAT_008833b0 + 0x1ef9) >> 2 & 1) == 0) ||
       (uVar41 = *(uint *)(DAT_008833b0 + 0x1f6c), (uVar41 & 1) == 0)) || ((*local_188 & 1) != 0))
     || ((*(byte *)((long)plVar78 + 0xd4) & 1) != 0)) {
LAB_004ad9bc:
    bVar38 = 0;
    if (*(char *)(lVar80 + -10) == '\x01') goto LAB_004ad9cc;
LAB_004ad9d8:
    *(undefined8 *)(lVar26 + 0x14c0) = 0;
    if (iVar7 != iVar40) goto LAB_004adb34;
LAB_004ad9e8:
    if ((bVar38 & 1) != 0) goto LAB_004adb38;
LAB_004adb40:
    lVar77 = DAT_008833b0;
    piVar86 = (int *)(DAT_008833b0 + 0x1490);
    plVar33 = (long *)(DAT_008833b0 + 0x1498);
    *(long **)(DAT_008833b0 + 0x14c0) = plVar78;
    *(long *)(lVar77 + 0x2898) = *plVar33 + (long)*piVar86 * 0x78 + -0x20;
    if ((int)plVar78[0x3a] == -1) {
      bVar38 = *(byte *)(lVar77 + 0x2c);
      *(undefined8 *)(lVar77 + 0x2318) = 0;
      *(undefined4 *)(lVar77 + 0x11e8) = 0x3f800000;
    }
    else {
      bVar38 = *(byte *)(lVar77 + 0x2c);
      *(long *)(lVar77 + 0x2318) = *(long *)(lVar77 + 0x2340) + (long)(int)plVar78[0x3a] * 0x250;
      *(undefined4 *)(lVar77 + 0x11e8) = 0x3f800000;
    }
    if ((bVar38 >> 4 & 1) != 0) {
      fVar88 = *(float *)(plVar78[4] + 0x18);
      if (fVar88 == 0.0) {
        fVar88 = *(float *)(lVar77 + 0x38);
      }
      *(float *)(lVar77 + 0x11e4) = fVar88;
    }
    uVar79 = *(undefined1 *)((long)plVar78 + 0xd1);
    *(undefined1 *)((long)plVar78 + 0xd1) = 0;
    FUN_004bf128(ZEXT816(0));
    lVar77 = DAT_008833b0;
    *(undefined1 *)((long)plVar78 + 0xd1) = uVar79;
    bVar28 = false;
    if (*(long *)(lVar77 + 0x2318) == 0) {
      bVar28 = *(long *)(*(long *)(lVar77 + 0x14c0) + 0x1c8) == 0;
    }
    *(bool *)(*(long *)(lVar77 + 0x14c0) + 0x178) = bVar28;
    fVar121 = *(float *)(plVar78 + 5);
    fVar139 = *(float *)((long)plVar78 + 0x2c);
    fVar88 = *(float *)(plVar78 + 7);
    fVar144 = *(float *)(plVar78 + 0xd);
    lVar81 = plVar78[0x3c];
    *(undefined4 *)(lVar77 + 0x1ea8) = *(undefined4 *)((long)plVar78 + 0x8c);
    *(undefined4 *)(lVar77 + 0x1eac) = *(undefined4 *)(lVar77 + 0x1e68);
    *(int *)(lVar77 + 0x1eb0) = (int)lVar81;
    *(float *)(lVar77 + 0x1ec4) = fVar121;
    *(float *)(lVar77 + 0x1ec8) = fVar139;
    *(float *)(lVar77 + 0x1ecc) = fVar121 + fVar88;
    *(float *)(lVar77 + 0x1ed0) = fVar139 + fVar144;
    *(float *)(lVar77 + 0x1eb4) = fVar121;
    *(float *)(lVar77 + 0x1eb8) = fVar139;
    *(float *)(lVar77 + 0x1ebc) = fVar121 + fVar88;
    *(float *)(lVar77 + 0x1ec0) = fVar139 + fVar144;
  }
  else {
    if (((uVar41 >> 1 & 1) != 0) && (*(long *)(DAT_008833b0 + 0x14c8) != 0)) {
      plVar45 = *(long **)(*(long *)(DAT_008833b0 + 0x14c8) + 0x3c0);
      if (((long *)plVar78[0x78] == plVar45) || ((long *)plVar45[0x78] == plVar78))
      goto LAB_004ad9bc;
      do {
        if (plVar45 == plVar78) goto LAB_004ad9bc;
        plVar45 = (long *)plVar45[0x77];
      } while (plVar45 != (long *)0x0);
    }
    if (((uVar41 >> 2 & 1) != 0) && (*(long *)(DAT_008833b0 + 0x2020) != 0)) {
      plVar45 = *(long **)(*(long *)(DAT_008833b0 + 0x2020) + 0x3c0);
      if (((long *)plVar78[0x78] == plVar45) || ((long *)plVar45[0x78] == plVar78))
      goto LAB_004ad9bc;
      do {
        if (plVar45 == plVar78) goto LAB_004ad9bc;
        plVar45 = (long *)plVar45[0x77];
      } while (plVar45 != (long *)0x0);
    }
    bVar38 = 1;
    plVar78[0x59] = 0;
    *(undefined1 *)((long)plVar78 + 0xd2) = 1;
    if (*(char *)(lVar80 + -10) != '\x01') goto LAB_004ad9d8;
LAB_004ad9cc:
    if ((long *)plVar78[0x78] != plVar78) goto LAB_004ad9d8;
    *(undefined4 *)(*(long *)(lVar77 + 0x1498) + (long)*(int *)(lVar77 + 0x1490) * 0x78 + -8) =
         *(undefined4 *)(lVar77 + 0xc94);
    iVar30 = *(int *)(lVar77 + 0x1fb8);
    *(undefined4 *)(lVar77 + 0xc94) = *(undefined4 *)(lVar77 + 0x267c);
    *(uint *)(lVar77 + 0x1e68) = *(uint *)(lVar77 + 0x1e68) & 0xffffffbf;
    if (iVar30 == *(int *)(lVar77 + 0x1fbc)) {
      if (iVar30 == 0) {
        iVar118 = 8;
      }
      else {
        iVar118 = iVar30 + iVar30 / 2;
      }
      if (iVar118 <= iVar30 + 1) {
        iVar118 = iVar30 + 1;
      }
      FUN_004cab20(lVar77 + 0x1fb8,iVar118);
      iVar30 = *(int *)(lVar77 + 0x1fb8);
    }
    *(undefined4 *)(*(long *)(lVar77 + 0x1fc0) + (long)iVar30 * 4) =
         *(undefined4 *)(lVar77 + 0x1e68);
    *(int *)(lVar77 + 0x1fb8) = *(int *)(lVar77 + 0x1fb8) + 1;
    *(short *)(lVar77 + 0x2680) = *(short *)(lVar77 + 0x2680) + 1;
    bVar38 = *(byte *)((long)plVar78 + 0xd2);
    *(undefined8 *)(lVar26 + 0x14c0) = 0;
    if (iVar7 == iVar40) goto LAB_004ad9e8;
LAB_004adb34:
    if ((bVar38 & 1) != 0) {
LAB_004adb38:
      FUN_004b6aa4(plVar78);
      goto LAB_004adb40;
    }
    iVar30 = *(int *)((long)plVar78 + 0x10c);
    *(undefined1 *)((long)plVar78 + 0xcc) = 1;
    cVar9 = *(char *)((long)plVar78 + 0xec);
    *(bool *)((long)plVar78 + 0xd7) = param_2 != (undefined1 *)0x0;
    plVar33[0x4c] = 0x7f7fffff7f7fffff;
    plVar33[0x4b] = -0x80000000800001;
    if (iVar30 < 1) {
      uVar89 = 8;
      if (iVar30 != 0) {
        uVar89 = 1;
      }
      FUN_004ca7f0(plVar78 + 0x21,uVar89);
    }
    *(undefined4 *)(plVar78 + 0x21) = 1;
    FUN_004cc488(plVar78[0x59]);
    *(undefined4 *)(plVar78 + 0x3a) = 0xffffffff;
    if (*(char *)((long)plVar78 + 0x434) == '\x01') {
      *(undefined1 *)((long)plVar78 + 0x434) = 0;
      FUN_004a5b18(plVar78[0x59] + 0x10,*(undefined4 *)((long)plVar78 + 0x42c));
      FUN_004a5cb0(plVar78[0x59] + 0x20,(int)plVar78[0x86]);
      ((int *)((long)plVar33 + 0x41c))[0] = 0;
      ((int *)((long)plVar33 + 0x41c))[1] = 0;
    }
    if (*(long *)(lVar26 + 0x2218) == 0) {
      uVar41 = 0;
    }
    else {
      uVar41 = 0;
      if ((local_16c & 0x20000) == 0) {
        uVar41 = (uint)*(byte *)(*(long *)(lVar26 + 0x2218) + 0xcd);
      }
    }
    if (local_174 == 0 &&
        (((uVar53 | uVar41 | (local_16c & 0x10000000) >> 0x1c) ^ 0xffffffff) & 1) == 0) {
      pcVar82 = (char *)plVar78[1];
      iVar30 = strcmp((char *)param_1,pcVar82);
      if (iVar30 != 0) {
        local_120 = (long)(int)plVar78[0x11];
        lVar77 = FUN_0049b498(pcVar82,&local_120,param_1);
        plVar78[1] = lVar77;
        *(int *)(plVar78 + 0x11) = (int)local_120;
      }
    }
    FUN_004b5a98(plVar78,plVar78 + 8,plVar78 + 9);
    if ('\0' < *(char *)((long)plVar78 + 0xeb)) {
      *(char *)((long)plVar78 + 0xeb) = *(char *)((long)plVar78 + 0xeb) + -1;
    }
    if ('\0' < *(char *)((long)plVar78 + 0xec)) {
      *(char *)((long)plVar78 + 0xec) = *(char *)((long)plVar78 + 0xec) + -1;
    }
    if ('\0' < *(char *)((long)plVar78 + 0xed)) {
      *(char *)((long)plVar78 + 0xed) = *(char *)((long)plVar78 + 0xed) + -1;
    }
    if ((local_174 != 0) && (!(bool)(bVar29 & bVar46))) {
      *(undefined1 *)((long)plVar78 + 0xec) = 1;
    }
    uVar41 = 0;
    if ((local_16c & 0x6000000) != 0) {
      uVar41 = uVar53;
    }
    if ((uVar41 == 1) && (*(undefined1 *)((long)plVar78 + 0xec) = 1, (local_16c >> 6 & 1) != 0)) {
      if (!bVar29) {
        *(undefined4 *)(plVar78 + 7) = 0;
        *(undefined4 *)(plVar78 + 6) = 0;
      }
      if (!bVar46) {
        *(undefined4 *)((long)plVar78 + 0x3c) = 0;
        *(undefined4 *)((long)plVar78 + 0x34) = 0;
      }
      plVar78[8] = 0;
      plVar78[9] = 0;
    }
    lVar77 = DAT_008833b0;
    lVar81 = **(long **)(DAT_008833b0 + 0x2010);
    plVar78[4] = lVar81;
    *(long **)(lVar77 + 0x14c0) = plVar78;
    *(long *)(lVar77 + 0x2898) =
         *(long *)(lVar77 + 0x1498) + (long)*(int *)(lVar77 + 0x1490) * 0x78 + -0x20;
    if ((int)plVar78[0x3a] == -1) {
      bVar38 = *(byte *)(lVar77 + 0x2c);
      *(undefined8 *)(lVar77 + 0x2318) = 0;
      *(undefined4 *)(lVar77 + 0x11e8) = 0x3f800000;
    }
    else {
      bVar38 = *(byte *)(lVar77 + 0x2c);
      *(long *)(lVar77 + 0x2318) = *(long *)(lVar77 + 0x2340) + (long)(int)plVar78[0x3a] * 0x250;
      *(undefined4 *)(lVar77 + 0x11e8) = 0x3f800000;
    }
    if ((bVar38 >> 4 & 1) != 0) {
      fVar88 = *(float *)(lVar81 + 0x18);
      if (fVar88 == 0.0) {
        fVar88 = *(float *)(lVar77 + 0x38);
      }
      *(float *)(lVar77 + 0x11e4) = fVar88;
    }
    uVar79 = *(undefined1 *)((long)plVar78 + 0xd1);
    *(undefined1 *)((long)plVar78 + 0xd1) = 0;
    FUN_004bf128(ZEXT816(0));
    lVar77 = DAT_008833b0;
    *(undefined1 *)((long)plVar78 + 0xd1) = uVar79;
    lVar80 = *(long *)(lVar77 + 0x14c0);
    if (*(long *)(lVar77 + 0x2318) == 0) {
      *(bool *)(lVar80 + 0x178) = *(long *)(lVar80 + 0x1c8) == 0;
      if ((local_16c >> 0x18 & 1) == 0) goto LAB_004ae1e4;
LAB_004ae234:
      fVar121 = *(float *)(lVar26 + 0xcc8);
      *(float *)((long)plVar78 + 100) = fVar121;
      fVar88 = *(float *)(lVar26 + 0xc9c);
      uVar89 = *(undefined4 *)(lVar26 + 0xca0);
      *(float *)(plVar78 + 0xb) = fVar88;
      *(undefined4 *)((long)plVar78 + 0x5c) = uVar89;
      if ((local_16c >> 0x1a & 1) == 0) {
        bVar25 = false;
        if (((*(byte *)(plVar78 + 3) >> 1 & 1) == 0) && (fVar121 == 0.0)) {
          if ((local_16c >> 10 & 1) == 0) {
            uVar89 = 0;
          }
          else {
            uVar89 = *(undefined4 *)(lVar26 + 0xca0);
          }
          fVar88 = 0.0;
          bVar25 = false;
          *(undefined4 *)(plVar78 + 0xb) = 0;
          *(undefined4 *)((long)plVar78 + 0x5c) = uVar89;
        }
      }
      else {
        bVar25 = true;
      }
    }
    else {
      *(undefined1 *)(lVar80 + 0x178) = 0;
      if ((local_16c >> 0x18 & 1) != 0) goto LAB_004ae234;
LAB_004ae1e4:
      lVar80 = 0xcd0;
      if ((local_16c & 0x8000000) != 0 || (local_16c & 0x6000000) == 0) {
        lVar80 = 0xca8;
      }
      bVar25 = true;
      *(undefined4 *)((long)plVar78 + 100) = *(undefined4 *)(lVar26 + lVar80);
      fVar88 = *(float *)(lVar26 + 0xc9c);
      uVar89 = *(undefined4 *)(lVar26 + 0xca0);
      *(float *)(plVar78 + 0xb) = fVar88;
      *(undefined4 *)((long)plVar78 + 0x5c) = uVar89;
    }
    fVar121 = 0.0;
    fVar139 = 0.0;
    if (fVar88 < *(float *)(lVar26 + 0xce4)) {
      fVar88 = *(float *)(lVar26 + 0xce4);
    }
    if (fVar88 < *(float *)(lVar26 + 0x1f64)) {
      fVar88 = *(float *)(lVar26 + 0x1f64);
    }
    *(float *)((long)plVar78 + 0x17c) = fVar88;
    fVar88 = *(float *)(lVar26 + 0x1f68);
    *(float *)(plVar78 + 0x30) = fVar88;
    if ((local_16c & 1) == 0) {
      fVar139 = *(float *)(lVar26 + 0x11d8) + *(float *)(lVar26 + 0xcd8) * 2.0;
      *(float *)(plVar78 + 0xd) = fVar139;
      auVar99 = ZEXT416(*(uint *)(lVar26 + 0x11d8));
      if ((local_16c >> 10 & 1) == 0) goto LAB_004ae33c;
LAB_004ae308:
      fVar121 = fVar88 + auVar99._0_4_ + *(float *)(lVar26 + 0xcd8) * 2.0;
      *(float *)((long)plVar78 + 0x6c) = fVar121;
      *(float *)(plVar78 + 0x58) = auVar99._0_4_;
    }
    else {
      *(undefined4 *)(plVar78 + 0xd) = 0;
      auVar99 = ZEXT416(*(uint *)(lVar26 + 0x11d8));
      if ((local_16c >> 10 & 1) != 0) goto LAB_004ae308;
LAB_004ae33c:
      *(undefined4 *)((long)plVar78 + 0x6c) = 0;
      *(int *)(plVar78 + 0x58) = auVar99._0_4_;
    }
    local_1b0 = local_174;
    if ((bVar29) && (*(float *)(plVar78 + 10) != 0.0)) {
      local_1b0 = 1;
    }
    local_1c0 = local_174;
    if ((bVar46) && (*(float *)((long)plVar78 + 0x54) != 0.0)) {
      local_1c0 = 1;
    }
    if ((local_16c & 0x21) == 0) {
      fVar88 = *(float *)(plVar78 + 5);
      auVar99 = ZEXT416((uint)fVar88);
      local_120 = plVar78[5];
      uStack_118 = CONCAT44(fVar139 + *(float *)((long)plVar78 + 0x2c),
                            fVar88 + *(float *)(plVar78 + 7));
      if ((((*(long **)(lVar26 + 0x14c8) == plVar78) && (*(int *)(lVar26 + 0x151c) == 0)) &&
          (*(int *)(lVar26 + 0x1520) == 0)) &&
         (((*(int *)(lVar26 + 0x1534) == 0 &&
           (uVar61 = FUN_004a87bc(&local_120,&uStack_118,1), (uVar61 & 1) != 0)) &&
          ((*(short *)(lVar26 + 0xb4a) == 2 && (*(int *)(lVar77 + 0x1c7c) == -1)))))) {
        uVar89 = *(undefined4 *)((long)plVar78 + 0x8c);
        *(undefined1 *)(plVar78 + 0x1a) = 1;
        *(undefined4 *)(lVar77 + 0x1c80) = uVar89;
        *(undefined4 *)(lVar77 + 0x1c7c) = uVar89;
        *(undefined2 *)(lVar77 + 0x1c84) = 0;
      }
      if ((char)plVar78[0x1a] == '\x01') {
        local_1c0 = local_1c0 | *(byte *)((long)plVar78 + 0xcf);
        *(byte *)((long)plVar78 + 0xcf) = *(byte *)((long)plVar78 + 0xcf) ^ 1;
        if (((*(byte *)((long)plVar78 + 0x15) & 1) == 0) && (*(float *)(lVar77 + 0x2754) <= 0.0)) {
          *(undefined4 *)(lVar77 + 0x2754) = *(undefined4 *)(lVar77 + 0x44);
        }
      }
    }
    else {
      *(undefined1 *)((long)plVar78 + 0xcf) = 0;
    }
    fVar88 = *(float *)(plVar78 + 0x18);
    fVar144 = *(float *)((long)plVar78 + 0xc4);
    bVar38 = 0;
    *(undefined1 *)(plVar78 + 0x1a) = 0;
    bVar6 = bVar29;
    if ((local_16c & 0x40) == 0) {
      bVar6 = true;
    }
    *(undefined4 *)(plVar78 + 0xe) = 0;
    plVar78[0xf] = 0;
    *(float *)((long)plVar78 + 0x74) = fVar139 + fVar121;
    plVar78[0x18] = 0;
    if (!bVar6) {
      bVar38 = *(byte *)((long)plVar78 + 0xcf) ^ 1;
    }
    bVar6 = bVar46;
    if ((local_16c & 0x40) == 0) {
      bVar6 = true;
    }
    if (bVar6) {
      bVar39 = 0;
      if (bVar29) goto LAB_004ae4d4;
LAB_004ae4a8:
      bVar29 = '\0' < (char)plVar78[0x1d];
      bVar6 = bVar29;
      if (bVar46) goto LAB_004ae4dc;
LAB_004ae4b8:
      bVar29 = bVar6;
      bVar46 = '\0' < *(char *)((long)plVar78 + 0xe9);
    }
    else {
      bVar39 = *(byte *)((long)plVar78 + 0xcf) ^ 1;
      if (!bVar29) goto LAB_004ae4a8;
LAB_004ae4d4:
      bVar29 = false;
      bVar6 = false;
      if (!bVar46) goto LAB_004ae4b8;
LAB_004ae4dc:
      bVar46 = false;
    }
    bVar5 = bVar38 & 1 | bVar29 | 2;
    if ((bVar39 & 1) == 0 && !bVar46) {
      bVar5 = bVar38 & 1 | bVar29;
    }
    fVar139 = (float)FUN_004b5bd4(plVar78,plVar78 + 9,bVar5);
    fVar140 = *(float *)(plVar78 + 7);
    fVar121 = fVar140;
    if ((bVar38 & 1) == 0 && bVar29 == false) {
      fVar139 = *(float *)((long)plVar78 + 0x3c);
      if (!((bVar39 & 1) != 0 || bVar46)) goto LAB_004ae55c;
LAB_004ae580:
      if ((bVar39 & 1) == 0) {
        fVar141 = auVar99._0_4_;
        auVar99 = ZEXT416((uint)fVar139);
        if ((*(byte *)((long)plVar78 + 0xea) & fVar141 <= fVar139) == 0) {
          auVar99 = ZEXT416((uint)fVar141);
        }
      }
      fVar141 = auVar99._0_4_;
      *(float *)((long)plVar78 + 0x3c) = fVar141;
      local_1c0 = 1;
      if (fVar140 != fVar121) goto LAB_004ae5c0;
LAB_004ae5b8:
      if (fVar139 != fVar141) goto LAB_004ae5c0;
    }
    else {
      fVar121 = fVar139;
      if (((bVar38 & 1) == 0) &&
         (fVar121 = fVar140, (*(byte *)((long)plVar78 + 0xea) & fVar139 <= fVar140) == 0)) {
        fVar121 = fVar139;
      }
      local_1b0 = 1;
      *(float *)(plVar78 + 7) = fVar121;
      fVar139 = *(float *)((long)plVar78 + 0x3c);
      if (!((bVar39 & 1) == 0 && !bVar46)) goto LAB_004ae580;
LAB_004ae55c:
      fVar141 = fVar139;
      if (fVar140 == fVar121) goto LAB_004ae5b8;
LAB_004ae5c0:
      if (((*(byte *)((long)plVar78 + 0x15) & 1) == 0) && (*(float *)(DAT_008833b0 + 0x2754) <= 0.0)
         ) {
        *(undefined4 *)(DAT_008833b0 + 0x2754) = *(undefined4 *)(DAT_008833b0 + 0x44);
      }
    }
    fVar121 = (float)FUN_004b5e60(plVar78,plVar78[7]);
    *(float *)(plVar78 + 7) = fVar121;
    fVar139 = auVar99._0_4_;
    *(float *)((long)plVar78 + 0x3c) = fVar139;
    if (*(char *)((long)plVar78 + 0xcf) == '\x01') {
      if ((local_16c >> 0x18 & 1) == 0) {
        fVar121 = (fVar121 + *(float *)(plVar78 + 5)) - *(float *)(plVar78 + 5);
        fVar139 = (*(float *)((long)plVar78 + 0x2c) + *(float *)(plVar78 + 0xd)) -
                  *(float *)((long)plVar78 + 0x2c);
      }
      *(float *)(plVar78 + 6) = fVar121;
      *(float *)((long)plVar78 + 0x34) = fVar139;
    }
    else {
      *(float *)(plVar78 + 6) = fVar121;
      *(float *)((long)plVar78 + 0x34) = fVar139;
    }
    if (((uVar53 != 0) &&
        (*(undefined4 *)((long)plVar78 + 0xe4) = 0xffffffff, (local_16c >> 0x1a & 1) != 0)) &&
       (!bVar28 && (local_16c & 0x8000000) == 0)) {
      plVar78[5] = *(long *)(*(long *)(lVar26 + 0x1ff0) + (long)*(int *)(lVar26 + 0x1fe8) * 0x38 +
                            -0x14);
    }
    uVar41 = local_16c & 0x3000000;
    if ((local_16c >> 0x18 & 1) != 0) {
      iVar30 = *(int *)(lVar87 + 0x1b0);
      *(short *)((long)plVar78 + 0xde) = (short)iVar30;
      if (iVar30 == *(int *)(lVar87 + 0x1b4)) {
        if (iVar30 == 0) {
          iVar118 = 8;
        }
        else {
          iVar118 = iVar30 + iVar30 / 2;
        }
        if (iVar118 <= iVar30 + 1) {
          iVar118 = iVar30 + 1;
        }
        FUN_004b497c(lVar87 + 0x1b0,iVar118);
        iVar30 = *(int *)(lVar87 + 0x1b0);
      }
      *(long **)(*(long *)(lVar87 + 0x1b8) + (long)iVar30 * 8) = plVar78;
      *(int *)(lVar87 + 0x1b0) = *(int *)(lVar87 + 0x1b0) + 1;
      if ((!bVar28 && (local_16c & 0x4000000) == 0) && (uVar41 != 0x3000000)) {
        plVar78[5] = *(long *)(lVar87 + 0x118);
      }
    }
    fVar121 = *(float *)((long)plVar78 + 0xf4);
    auVar99 = ZEXT816(0x7f7fffff);
    if ((fVar121 == auVar99._0_4_) || (*(char *)((long)plVar78 + 0xec) != '\0')) {
      if ((local_16c >> 0x1c & 1) == 0) {
        bVar29 = bVar28;
        if ((local_16c & 0x4000000) == 0) {
          bVar29 = true;
        }
        if ((bVar29) || (cVar9 < '\x01')) {
          bVar29 = bVar28;
          if ((local_16c & 0x2000000) == 0) {
            bVar29 = true;
          }
          if ((bVar29) || (uVar41 == 0x3000000)) goto LAB_004ae774;
        }
      }
      uVar89 = FUN_004b61a8(plVar78);
      *(undefined4 *)(plVar78 + 5) = uVar89;
      *(int *)((long)plVar78 + 0x2c) = auVar99._0_4_;
    }
    else {
      *(uint *)((long)plVar78 + 0xef) = *(uint *)((long)plVar78 + 0xef) & 0xfffff1ff;
      *(undefined8 *)((long)plVar78 + 0xf4) = 0x7f7fffff7f7fffff;
      lVar77 = NEON_scvtf(CONCAT44((int)(*(float *)(plVar78 + 0x1f) -
                                        (float)((ulong)plVar78[6] >> 0x20) *
                                        (float)((ulong)*(undefined8 *)((long)plVar78 + 0xfc) >> 0x20
                                               )),
                                   (int)(fVar121 -
                                        (float)plVar78[6] *
                                        (float)*(undefined8 *)((long)plVar78 + 0xfc))),4);
      fVar121 = (float)lVar77 - (float)plVar78[5];
      fVar139 = (float)((ulong)lVar77 >> 0x20) - (float)((ulong)plVar78[5] >> 0x20);
      plVar78[5] = lVar77;
      if ((fVar121 != 0.0) || (fVar139 != 0.0)) {
        if (((*(byte *)((long)plVar78 + 0x15) & 1) == 0) &&
           (*(float *)(DAT_008833b0 + 0x2754) <= 0.0)) {
          *(undefined4 *)(DAT_008833b0 + 0x2754) = *(undefined4 *)(DAT_008833b0 + 0x44);
        }
        fVar140 = *(float *)(plVar33 + 0x23);
        fVar141 = *(float *)((long)plVar33 + 0x11c);
        fVar153 = *(float *)(plVar33 + 0x24);
        fVar154 = *(float *)((long)plVar33 + 0x124);
        plVar78[0x23] =
             CONCAT44(fVar139 + (float)((ulong)plVar78[0x23] >> 0x20),fVar121 + (float)plVar78[0x23]
                     );
        plVar78[0x27] =
             CONCAT44(fVar139 + (float)((ulong)plVar78[0x27] >> 0x20),fVar121 + (float)plVar78[0x27]
                     );
        *(float *)(plVar33 + 0x24) = fVar121 + fVar153;
        *(float *)((long)plVar33 + 0x124) = fVar139 + fVar154;
        *(float *)(plVar33 + 0x23) = fVar121 + fVar140;
        *(float *)((long)plVar33 + 0x11c) = fVar139 + fVar141;
      }
    }
LAB_004ae774:
    uVar61 = *(ulong *)(lVar26 + 0xdac);
    uVar65 = *(ulong *)(lVar26 + 0xdb4);
    fVar139 = (float)*(undefined8 *)(lVar81 + 0x20);
    fVar141 = (float)((ulong)*(undefined8 *)(lVar81 + 0x20) >> 0x20);
    uVar65 = uVar65 ^ (uVar65 ^ uVar61) &
                      CONCAT44(-(uint)((float)(uVar65 >> 0x20) <= (float)(uVar61 >> 0x20)),
                               -(uint)((float)uVar65 <= (float)uVar61));
    fStack_12c = *(float *)(lVar81 + 0xc);
    local_130 = *(float *)(lVar81 + 8);
    fStack_128 = local_130 + *(float *)(lVar81 + 0x10);
    fStack_124 = fStack_12c + *(float *)(lVar81 + 0x14);
    fVar153 = (float)uVar65;
    fVar140 = fVar139 + fVar153;
    fVar154 = (float)(uVar65 >> 0x20);
    fVar121 = fVar141 + fVar154;
    fVar153 = (fVar139 + (float)*(undefined8 *)(lVar81 + 0x28)) - fVar153;
    fVar154 = (fVar141 + (float)((ulong)*(undefined8 *)(lVar81 + 0x28) >> 0x20)) - fVar154;
    if ((((bVar28) || ((local_16c >> 0x18 & 1) != 0)) || (fStack_128 <= local_130)) ||
       (fStack_124 <= fStack_12c)) {
      lVar77 = plVar78[5];
      lVar77 = NEON_scvtf(CONCAT44((int)(float)((ulong)lVar77 >> 0x20),(int)(float)lVar77),4);
      plVar78[5] = lVar77;
      if ((local_16c >> 0x18 & 1) == 0) goto LAB_004ae838;
      lVar77 = 0xcc4;
    }
    else {
      fVar139 = *(float *)((long)plVar78 + 0x34);
      if (((*(byte *)((long)plVar78 + 0xef) & 1) == 0) &&
         ((*(byte *)((long)plVar78 + 0x14) & 1) == 0)) {
        fVar139 = *(float *)(plVar78 + 0xd);
      }
      uVar65 = plVar78[5];
      fVar141 = (float)(uVar65 >> 0x20);
      uVar61 = CONCAT44(fVar121 - fVar139,fVar140 - *(float *)(plVar78 + 6));
      uVar61 = uVar61 ^ (uVar61 ^ uVar65 ^ (uVar65 ^ CONCAT44(fVar154,fVar153)) &
                                           CONCAT44(-(uint)(fVar154 < fVar141),
                                                    -(uint)(fVar153 < (float)uVar65))) &
                        ~CONCAT44(-(uint)(fVar141 < fVar121 - fVar139),
                                  -(uint)((float)uVar65 < fVar140 - *(float *)(plVar78 + 6)));
      uVar61 = NEON_scvtf(CONCAT44((int)(float)(uVar61 >> 0x20),(int)(float)uVar61),4);
      plVar78[5] = uVar61;
LAB_004ae838:
      lVar77 = 0xccc;
      if ((local_16c & 0xc000000) != 0x4000000) {
        lVar77 = 0xca4;
      }
    }
    local_208 = (float *)(plVar78 + 5);
    fVar139 = *(float *)(lVar26 + lVar77);
    uVar42 = uVar53 ^ 1 | (local_16c & 0x1000) >> 0xc;
    *(float *)(plVar78 + 0xc) = fVar139;
    lVar77 = DAT_008833b0;
    uVar47 = uVar42 ^ 1;
    if (uVar42 == 0 && (local_16c & 0x4000000) == 0) {
      uVar47 = (uint)(uVar41 == 0);
    }
    if ((local_16c >> 0x18 & 1) == 0) {
      bVar38 = 1;
      local_e0 = 0;
      uStack_d8 = 0;
      if (bVar25) goto LAB_004ae8d0;
LAB_004ae8a4:
      uVar42 = *(uint *)(plVar78 + 3) >> 3 & (*(uint *)(plVar78 + 3) & 7) >> 2;
    }
    else {
      bVar38 = *(byte *)(plVar78[0x76] + 0xd1) ^ 1;
      local_e0 = 0;
      uStack_d8 = 0;
      if (!bVar25) goto LAB_004ae8a4;
LAB_004ae8d0:
      uVar42 = 1;
      if (*(char *)(lVar26 + 0x81) != '\0') {
        uVar42 = 2;
      }
    }
    uStack_d8 = 0;
    local_e0 = 0;
    fVar141 = *(float *)(lVar26 + 0x11d8) * 1.1;
    fVar139 = fVar139 + 1.0 + *(float *)(lVar26 + 0x11d8) * 0.2;
    if (fVar141 < fVar139) {
      fVar141 = fVar139;
    }
    if (((bVar38 & 1) == 0) || ((*(byte *)((long)plVar78 + 0xcf) & 1) != 0)) {
      uVar84 = 0xff;
      uVar79 = 0xff;
    }
    else {
      local_c0 = CONCAT44(local_c0._4_4_,0xf61cd187);
      local_100 = CONCAT44(local_100._4_4_,(int)auStack_a8 + -0x60) ^ 0x74e8b5bc;
      uVar90 = *(uint *)((long)plVar78 + 0x14);
      if (((((uVar90 >> 1 & 1) == 0) && ((char)plVar78[0x1d] < '\x01')) &&
          (*(char *)((long)plVar78 + 0xe9) < '\x01')) &&
         ((((uVar90 >> 6 & 1) == 0 || ((*(byte *)(plVar78 + 3) & 0xc) != 0)) &&
          (*(char *)((long)plVar78 + 0xcd) != '\0')))) {
        uVar67 = 0xbbe22926;
        uVar63 = 0x4bee3988;
        uVar70 = 0x1238e50e;
        uVar76 = 0x93ad20e9;
        uVar85 = 0x7b03ee4a;
        fVar138 = *(float *)(plVar78 + 0xc) + 1.0 + *(float *)(DAT_008833b0 + 0x11d8) * 0.2;
        fVar139 = *(float *)(DAT_008833b0 + 0x11d8) * 1.35;
        uVar43 = 0xc25665ba;
        uVar91 = 0x754a8186;
        if (fVar139 < fVar138) {
          fVar139 = fVar138;
        }
        fVar138 = (float)(int)((float)(int)fVar139 * 0.75);
        fVar139 = 0.0;
        if (uVar42 != 0) {
          fVar139 = fVar138;
        }
        uVar90 = *(uint *)((long)plVar78 + 0xef) | uVar90;
        uVar31 = 0xf4dac623;
        pcVar82 = (char *)(DAT_008833b0 + 0x1540);
        if ((uVar90 & 1) == 0) {
          fVar121 = fVar121 - *(float *)(plVar78 + 0xd);
        }
        fVar137 = *(float *)(DAT_008833b0 + 0x14b4);
        *(undefined4 *)(plVar78 + 0x2e) = 1;
        uVar55 = 0;
        uVar36 = 0x79622d32;
        uVar60 = 0x6b206574;
        uVar48 = 0x54;
        uVar34 = 0x19b03c4b;
        uVar68 = 0x945024a;
        iVar30 = 10;
        uVar73 = 0x61707865;
        uVar69 = 0x3320646e;
        local_140 = 0x7f7fffff7f7fffff;
        local_150 = 3.4028235e+38;
        fStack_14c = 3.4028235e+38;
        do {
          uVar55 = uVar55 ^ uVar73 + uVar67;
          uVar68 = uVar68 ^ uVar69 + uVar63;
          uVar34 = uVar34 ^ uVar36 + uVar70;
          uVar64 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar48 = uVar48 ^ uVar60 + uVar76;
          uVar59 = uVar68 >> 0x10 | uVar68 << 0x10;
          uVar54 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar43 = uVar64 + uVar43;
          iVar30 = iVar30 + -1;
          uVar85 = uVar59 + uVar85;
          uVar91 = uVar54 + uVar91;
          uVar55 = uVar43 ^ uVar67;
          uVar68 = uVar85 ^ uVar63;
          uVar34 = uVar91 ^ uVar70;
          uVar31 = uVar48 + uVar31;
          uVar32 = uVar55 >> 0x14 | uVar55 << 0xc;
          uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
          uVar55 = uVar31 ^ uVar76;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
          uVar73 = uVar32 + uVar73 + uVar67;
          uVar69 = uVar68 + uVar69 + uVar63;
          uVar36 = uVar34 + uVar36 + uVar70;
          uVar60 = uVar55 + uVar60 + uVar76;
          uVar64 = uVar73 ^ uVar64;
          uVar59 = uVar69 ^ uVar59;
          uVar54 = uVar36 ^ uVar54;
          uVar70 = uVar64 >> 0x18 | uVar64 << 8;
          uVar48 = uVar60 ^ uVar48;
          uVar76 = uVar59 >> 0x18 | uVar59 << 8;
          uVar67 = uVar54 >> 0x18 | uVar54 << 8;
          uVar63 = uVar48 >> 0x18 | uVar48 << 8;
          uVar43 = uVar70 + uVar43;
          uVar85 = uVar76 + uVar85;
          uVar91 = uVar67 + uVar91;
          uVar32 = uVar43 ^ uVar32;
          uVar68 = uVar85 ^ uVar68;
          uVar34 = uVar91 ^ uVar34;
          uVar31 = uVar63 + uVar31;
          uVar68 = uVar68 >> 0x19 | uVar68 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar55 = uVar31 ^ uVar55;
          uVar48 = uVar32 >> 0x19 | uVar32 << 7;
          uVar55 = uVar55 >> 0x19 | uVar55 << 7;
          uVar73 = uVar68 + uVar73;
          uVar69 = uVar34 + uVar69;
          uVar36 = uVar55 + uVar36;
          uVar60 = uVar60 + uVar48;
          uVar63 = uVar63 ^ uVar73;
          uVar70 = uVar69 ^ uVar70;
          uVar76 = uVar36 ^ uVar76;
          uVar63 = uVar63 >> 0x10 | uVar63 << 0x10;
          uVar67 = uVar60 ^ uVar67;
          uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar91 = uVar63 + uVar91;
          uVar31 = uVar70 + uVar31;
          uVar43 = uVar76 + uVar43;
          uVar68 = uVar91 ^ uVar68;
          uVar85 = uVar67 + uVar85;
          uVar34 = uVar31 ^ uVar34;
          uVar55 = uVar43 ^ uVar55;
          uVar64 = uVar68 >> 0x14 | uVar68 << 0xc;
          uVar48 = uVar85 ^ uVar48;
          uVar59 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar54 = uVar55 >> 0x14 | uVar55 << 0xc;
          uVar32 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar73 = uVar64 + uVar73;
          uVar69 = uVar59 + uVar69;
          uVar36 = uVar54 + uVar36;
          uVar60 = uVar32 + uVar60;
          uVar63 = uVar73 ^ uVar63;
          uVar70 = uVar69 ^ uVar70;
          uVar76 = uVar36 ^ uVar76;
          uVar48 = uVar63 >> 0x18 | uVar63 << 8;
          uVar67 = uVar60 ^ uVar67;
          uVar55 = uVar70 >> 0x18 | uVar70 << 8;
          uVar68 = uVar76 >> 0x18 | uVar76 << 8;
          uVar34 = uVar67 >> 0x18 | uVar67 << 8;
          uVar91 = uVar48 + uVar91;
          uVar31 = uVar55 + uVar31;
          uVar43 = uVar68 + uVar43;
          uVar64 = uVar91 ^ uVar64;
          uVar85 = uVar34 + uVar85;
          uVar59 = uVar31 ^ uVar59;
          uVar54 = uVar43 ^ uVar54;
          uVar32 = uVar85 ^ uVar32;
          uVar63 = uVar64 >> 0x19 | uVar64 << 7;
          uVar70 = uVar59 >> 0x19 | uVar59 << 7;
          uVar76 = uVar54 >> 0x19 | uVar54 << 7;
          uVar67 = uVar32 >> 0x19 | uVar32 << 7;
        } while (iVar30 != 0);
        iVar30 = uVar73 + 0x61707865;
        auVar99._4_4_ = iVar30;
        auVar99._0_4_ = iVar30;
        auVar99._8_4_ = iVar30;
        auVar99._12_4_ = iVar30;
        auVar99 = NEON_ushl(auVar99,ZEXT816(0xffffffe8fffffff0),4);
        local_d0 = (ulong)(CONCAT34((int3)uVar69 + 0x20646e,
                                    CONCAT13(auVar99[4],CONCAT12(auVar99[0],(short)iVar30))) ^
                          0x47618400000000) ^ 0xc2793d01;
        FUN_004c15f4(&local_d0);
        if (uVar42 == 0) {
          local_21c = 0;
        }
        else {
          uVar61 = 0;
          pfVar75 = (float *)&DAT_00172144;
          local_21c = 0;
          do {
            fVar158 = pfVar75[-2];
            fVar159 = pfVar75[-1];
            fVar162 = *pfVar75;
            fVar161 = pfVar75[1];
            fVar163 = *(float *)((long)plVar78 + 0x2c);
            fVar136 = *(float *)(plVar78 + 5);
            fVar160 = fVar137 * fVar162;
            fVar157 = fVar137 * fVar161;
            fVar136 = fVar136 + fVar158 * ((fVar136 + *(float *)(plVar78 + 6)) - fVar136);
            fVar163 = fVar163 + fVar159 * ((fVar163 + *(float *)((long)plVar78 + 0x34)) - fVar163);
            fVar142 = fVar136 - fVar160;
            fVar136 = fVar136 + fVar162 * fVar138;
            fVar92 = fVar163 - fVar157;
            fVar163 = fVar163 + fVar161 * fVar138;
            auVar99 = ZEXT416((uint)fVar163);
            fVar122 = fVar142;
            if (fVar136 < fVar142) {
              fVar122 = fVar136;
              fVar136 = fVar142;
            }
            fVar142 = fVar92;
            if (fVar163 < fVar92) {
              fVar142 = fVar163;
              fVar163 = fVar92;
            }
            uStack_118 = CONCAT44(fVar163,fVar136);
            local_120 = CONCAT44(fVar142,fVar122);
            uVar43 = *(uint *)(plVar78[0x22] + (long)(int)plVar78[0x21] * 4 + -4);
            uVar85 = (uint)uVar61;
            uVar91 = uVar43 ^ uVar85 ^ 0xffffffff;
            uVar91 = *(uint *)(&DAT_00171908 + (ulong)(uVar91 & 0xff) * 4) >> 8 ^ ~uVar43 >> 0x10 ^
                     *(uint *)(&DAT_00171908 +
                              (ulong)((*(uint *)(&DAT_00171908 + (ulong)(uVar91 & 0xff) * 4) ^
                                      uVar91 >> 8) & 0xff) * 4);
            uVar91 = *(uint *)(&DAT_00171908 + (ulong)((uVar91 ^ uVar85 >> 0x10) & 0xff) * 4) ^
                     uVar91 >> 8;
            uVar91 = *(uint *)(&DAT_00171908 + (ulong)(uVar91 & 0xff ^ uVar85 >> 0x18) * 4) ^
                     uVar91 >> 8 ^ 0xffffffff;
            if (*(uint *)(*plVar78 + 0x1518) == uVar91) {
              FUN_004c12d0(uVar91,4,uVar61,0);
            }
            FUN_004b507c(&local_120,uVar91,0,2);
            FUN_004ff2c0(&local_120,uVar91,&local_110,&local_f0,0x40800);
            if ((((uint)local_110 & 1) != 0) || (local_f0 != 0)) {
              uVar89 = 5;
              if (uVar61 == 0) {
                uVar89 = 6;
              }
              *(undefined4 *)(DAT_008833b0 + 0x24b8) = uVar89;
              if (local_f0 != 0) {
                if (*(char *)(lVar77 + 0xb45) == '\x01') {
                  uVar89 = FUN_004b5bd4(plVar78,plVar78 + 9,0xffffffff);
                  local_150 = (float)FUN_004b5e60(plVar78,CONCAT44(auVar99._0_4_,uVar89));
                  fStack_14c = auVar99._0_4_;
                  FUN_004a5e50(0,0);
                  local_21c = 3;
                }
                else {
                  local_258 = -3.4028235e+38;
                  fVar122 = fVar140;
                  if (uVar61 != 0) {
                    fVar122 = local_258;
                  }
                  fVar163 = fVar121;
                  fVar136 = fVar153;
                  if (uVar61 < 2) {
                    if (1 < uVar85 - 1) {
                      fVar136 = 3.4028235e+38;
                    }
                    fVar92 = 3.4028235e+38;
                  }
                  else {
                    if (1 < uVar85 - 1) {
                      fVar136 = 3.4028235e+38;
                    }
                    fVar92 = fVar154;
                    if (((uVar90 & 1) != 0) || ((uVar85 & 0x7ffffffe) != 2)) {
                      if ((uVar85 & 0x7ffffffe) != 2) {
                        fVar92 = 3.4028235e+38;
                      }
                      fVar163 = -3.4028235e+38;
                    }
                  }
                  fVar142 = fVar160 + fVar158 * (fVar162 * -fVar138 - fVar160) +
                            (*(float *)(lVar77 + 0x110) - *(float *)(lVar77 + 0x1550));
                  fVar157 = fVar157 + fVar159 * (fVar161 * -fVar138 - fVar157) +
                            (*(float *)(lVar77 + 0x114) - *(float *)(lVar77 + 0x1554));
                  if (fVar142 <= fVar136) {
                    fVar136 = fVar142;
                  }
                  if (fVar122 <= fVar142) {
                    fVar122 = fVar136;
                  }
                  if (fVar157 <= fVar92) {
                    fVar92 = fVar157;
                  }
                  if (fVar163 <= fVar157) {
                    fVar163 = fVar92;
                  }
                  FUN_004c9b04(plVar78,CONCAT44(fVar163,fVar122),&local_140,&local_150);
                }
              }
            }
            if ((((local_f0 & 1) != 0) || (((uint)local_110 & 1) != 0)) ||
               ((uVar61 == 0 && ((*(byte *)((long)plVar78 + 0x17) & 1) == 0)))) {
              auVar99 = NEON_fmov(0x3f800000,4);
              lVar81 = 0x1f;
              if (local_110._0_1_ != '\0') {
                lVar81 = 0x20;
              }
              auVar155 = NEON_fmov(0x3f800000,4);
              lVar80 = 0x21;
              if (local_f0 == 0) {
                lVar80 = lVar81;
              }
              lVar81 = DAT_008833b0 + lVar80 * 0x10;
              auVar110._0_4_ = *(float *)(lVar81 + 0xdcc) * auVar99._0_4_;
              auVar110._4_4_ = *(float *)(lVar81 + 0xdd0) * auVar99._4_4_;
              auVar110._8_4_ = *(float *)(lVar81 + 0xdd4) * auVar99._8_4_;
              auVar110._12_4_ = *(float *)(lVar81 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
              auVar130._0_4_ = -(uint)(auVar155._0_4_ < auVar110._0_4_);
              auVar130._4_4_ = -(uint)(auVar155._4_4_ < auVar110._4_4_);
              auVar130._8_4_ = -(uint)(auVar155._8_4_ < auVar110._8_4_);
              auVar130._12_4_ = -(uint)(auVar155._12_4_ < auVar110._12_4_);
              auVar99 = auVar110 ^ (auVar110 ^ auVar155) & auVar130;
              auVar155._0_4_ = -(uint)(auVar110._0_4_ < 0.0);
              auVar155._4_4_ = -(uint)(auVar110._4_4_ < 0.0);
              auVar155._8_4_ = -(uint)(auVar110._8_4_ < 0.0);
              auVar155._12_4_ = -(uint)(auVar110._12_4_ < 0.0);
              auVar111._0_4_ = auVar99._0_4_ * 255.0 + 0.5;
              auVar111._4_4_ = auVar99._4_4_ * 255.0 + 0.5;
              auVar111._8_4_ = auVar99._8_4_ * 255.0 + 0.5;
              auVar111._12_4_ = auVar99._12_4_ * 255.0 + 0.5;
              auVar131._8_4_ = 0x3f000000;
              auVar131._0_8_ = 0x3f0000003f000000;
              auVar131._12_4_ = 0x3f000000;
              auVar111 = auVar111 ^ (auVar111 ^ auVar131) & auVar155;
              auVar132._8_8_ = 0x1800000010;
              auVar132._0_8_ = 0x800000000;
              auVar112._0_4_ = (int)auVar111._0_4_;
              auVar112._4_4_ = (int)auVar111._4_4_;
              auVar112._8_4_ = (int)auVar111._8_4_;
              auVar112._12_4_ = (int)auVar111._12_4_;
              auVar99 = NEON_ushl(auVar112,auVar132,4);
              auVar155 = NEON_ext(auVar99,auVar99,8,1);
              uVar91 = CONCAT13(auVar99[3] | auVar155[3],
                                CONCAT12(auVar99[2] | auVar155[2],
                                         CONCAT11(auVar99[1] | auVar155[1],auVar99[0] | auVar155[0])
                                        ));
              *(uint *)(auStack_a8 + uVar61 * 4 + -0x38) =
                   uVar91 | (uint)(CONCAT17(auVar99[7] | auVar155[7],
                                            CONCAT16(auVar99[6] | auVar155[6],
                                                     CONCAT15(auVar99[5] | auVar155[5],
                                                              CONCAT14(auVar99[4] | auVar155[4],
                                                                       uVar91)))) >> 0x20);
            }
            uVar61 = uVar61 + 1;
            pfVar75 = pfVar75 + 6;
          } while (uVar42 != uVar61);
        }
        if ((*(byte *)((long)plVar78 + 0x17) & 1) == 0) {
          uVar43 = 0xf;
          if (*(char *)(lVar77 + 0x81) == '\0') {
            uVar43 = 0;
          }
        }
        else {
          uVar43 = *(uint *)(plVar78 + 3) >> 1 & 2 | *(uint *)(plVar78 + 3) & 8;
        }
        uVar61 = 0;
        uVar85 = 0xffffffff;
        uVar63 = 0xffffffff;
        do {
          uVar76 = (uint)uVar61;
          uVar70 = uVar85;
          uVar91 = uVar63;
          if ((uVar43 >> (ulong)(uVar76 & 0x1f) & 1) != 0) {
            fVar136 = *(float *)(plVar78 + 5);
            fVar122 = *(float *)((long)plVar78 + 0x2c);
            fVar92 = *(float *)(lVar77 + 0x14b4);
            fVar163 = fVar122 + *(float *)((long)plVar78 + 0x34);
            fVar137 = fVar136 + *(float *)(plVar78 + 6) + -1.0;
            fVar138 = fVar163 + -1.0;
            if (fVar92 != 0.0) {
              fVar137 = fVar136 + *(float *)(plVar78 + 6);
              fVar138 = fVar163;
            }
            if ((int)uVar76 < 2) {
              fVar142 = fVar139 + fVar122;
              fVar138 = fVar138 - fVar139;
              if (uVar76 == 0) {
                fVar163 = fVar136 - fVar92;
                auVar99 = ZEXT416((uint)(fVar92 + fVar136));
              }
              else {
                fVar163 = fVar137 - fVar92;
                auVar99 = ZEXT416((uint)(fVar92 + fVar137));
              }
            }
            else {
              fVar163 = fVar139 + fVar136;
              auVar99 = ZEXT416((uint)(fVar137 - fVar139));
              if (uVar76 == 2) {
                fVar142 = fVar122 - fVar92;
                fVar138 = fVar92 + fVar122;
              }
              else {
                fVar142 = fVar138 - fVar92;
                fVar138 = fVar92 + fVar138;
              }
            }
            local_120 = CONCAT44(fVar142,fVar163);
            uStack_118 = CONCAT44(fVar138,auVar99._0_4_);
            uVar91 = *(uint *)(plVar78[0x22] + (long)(int)plVar78[0x21] * 4 + -4);
            uVar70 = ~uVar91;
            uVar91 = *(uint *)(&DAT_00171908 +
                              (ulong)((uVar91 ^ 0xffffffff) & 0xff ^ (uVar76 | 4)) * 4) >> 8 ^
                     uVar70 >> 0x10 ^
                     *(uint *)(&DAT_00171908 +
                              (ulong)((*(uint *)(&DAT_00171908 +
                                                (ulong)((uVar91 ^ 0xffffffff) & 0xff ^ (uVar76 | 4))
                                                * 4) ^ uVar70 >> 8) & 0xff) * 4);
            uVar91 = *(uint *)(&DAT_00171908 + (ulong)(uVar91 & 0xff) * 4) ^ uVar91 >> 8;
            uVar91 = *(uint *)(&DAT_00171908 + (ulong)(uVar91 & 0xff) * 4) ^
                     uVar91 >> 8 ^ 0xffffffff;
            if (*(uint *)(*plVar78 + 0x1518) == uVar91) {
              FUN_004c12d0(uVar91,4,uVar61 | 4,0);
            }
            FUN_004b507c(&local_120,uVar91,0,2);
            FUN_004ff2c0(&local_120,uVar91,&local_110,&local_f0,0x40800);
            if (local_110._0_1_ == '\x01') {
              if (*(float *)(lVar77 + 0x1528) <= 0.04) {
                local_110 = (float)((uint)local_110 & 0xffffff00);
                goto LAB_004b2dd8;
              }
              uVar89 = 3;
              if (uVar61 < 2) {
                uVar89 = 4;
              }
              *(undefined4 *)(DAT_008833b0 + 0x24b8) = uVar89;
              if ((local_f0 & 1) != 0) goto LAB_004b2df8;
            }
            else {
LAB_004b2dd8:
              if (local_f0 == 1) {
                uVar89 = 3;
                if (uVar61 < 2) {
                  uVar89 = 4;
                }
                *(undefined4 *)(DAT_008833b0 + 0x24b8) = uVar89;
LAB_004b2df8:
                if (*(char *)(lVar77 + 0xb45) == '\x01') {
                  if ((uVar76 | 2) == 3) {
                    uVar91 = 1 << (1 < uVar61);
                    uVar89 = FUN_004b5bd4(plVar78,plVar78 + 9,uVar91);
                    uVar93 = FUN_004b5e60(plVar78,CONCAT44(auVar99._0_4_,uVar89));
                    uVar89 = auVar99._0_4_;
                    if (uVar61 < 2) {
                      uVar89 = uVar93;
                    }
                    uVar65 = 4;
                    if (uVar61 < 2) {
                      uVar65 = 0;
                    }
                    local_f0 = 0;
                    *(undefined4 *)((ulong)&local_150 | uVar65) = uVar89;
                    local_21c = uVar91 | local_21c;
                    local_110 = (float)((uint)local_110 & 0xffffff00);
                  }
                  FUN_004a5e50(0,0);
                }
                else {
                  plVar45 = *(long **)(lVar77 + 0x14e8);
                  if ((plVar45 == (long *)0x0) ||
                     (*(int *)(lVar77 + 0x14fc) != *(int *)(lVar77 + 4))) {
LAB_004b2eec:
                    if (*pcVar82 == '\x01') goto LAB_004b2efc;
                  }
                  else {
                    plVar57 = plVar78;
                    do {
                      plVar56 = plVar57;
                      plVar57 = (long *)plVar56[0x78];
                    } while (plVar56 != (long *)plVar56[0x78]);
                    if (plVar56 != plVar45) {
                      plVar57 = plVar78;
                      do {
                        if (plVar57 == plVar45) goto LAB_004b2efc;
                      } while ((plVar57 != plVar56) &&
                              (plVar57 = (long *)plVar57[0x76], plVar57 != (long *)0x0));
                      goto LAB_004b2eec;
                    }
LAB_004b2efc:
                    *(undefined1 *)(lVar77 + 0x2660) = 0;
                    *(long *)(lVar77 + 0x2658) = uStack_118;
                    *(long *)(lVar77 + 0x2650) = local_120;
                  }
                  if (((*(byte *)((long)plVar78 + 0x17) & 1) != 0) &&
                     (*(long *)(lVar77 + 0x2650) != local_120 ||
                      *(long *)(lVar77 + 0x2658) != uStack_118)) {
                    *(undefined1 *)(lVar77 + 0x2660) = 1;
                  }
                  lVar81 = uVar61 * 0x1c;
                  fVar137 = *(float *)(plVar78 + 5);
                  fVar122 = *(float *)((long)plVar78 + 0x2c);
                  fVar138 = *(float *)(&UNK_001721a4 + lVar81);
                  if (*(float *)(&UNK_001721ac + lVar81) <= *(float *)(&UNK_001721a4 + lVar81)) {
                    fVar138 = *(float *)(&UNK_001721ac + lVar81);
                  }
                  fVar136 = *(float *)(&UNK_001721a8 + lVar81);
                  if (*(float *)(&UNK_001721b0 + lVar81) <= *(float *)(&UNK_001721a8 + lVar81)) {
                    fVar136 = *(float *)(&UNK_001721b0 + lVar81);
                  }
                  uVar65 = (ulong)(1 < uVar61);
                  fVar163 = *(float *)(lVar77 + 0xfc + uVar65 * 4);
                  fVar136 = fVar136 * *(float *)((long)plVar78 + 0x34) + fVar122;
                  if (uVar61 < 2) {
                    fVar136 = fVar138 * *(float *)(plVar78 + 6) + fVar137;
                  }
                  fVar157 = (*(float *)(lVar77 + 0x110 + uVar65 * 4) -
                            *(float *)(lVar77 + 0x1550 + uVar65 * 4)) + *(float *)(lVar77 + 0x14b4);
                  fVar136 = fVar163 + fVar136;
                  fVar138 = fVar136;
                  fVar92 = fVar137;
                  fVar142 = fVar157;
                  if (uVar61 < 2) {
                    fVar137 = fVar136;
                    fVar138 = fVar122;
                    fVar92 = fVar157;
                    fVar142 = fVar122;
                  }
                  if (*(char *)(lVar77 + 0x2660) == '\x01') {
                    if (fVar163 != 0.0) {
                      fVar142 = fVar138;
                      fVar92 = fVar137;
                      if (0.0 <= fVar163 == fVar136 <= fVar157) goto LAB_004b3008;
                    }
                  }
                  else {
LAB_004b3008:
                    fVar138 = 3.4028235e+38;
                    if (uVar61 == 2) {
                      fVar138 = fVar154;
                    }
                    fVar137 = fVar121;
                    if ((uVar61 != 2 || (uVar90 & 1) != 0) && uVar61 != 3) {
                      fVar137 = -3.4028235e+38;
                    }
                    if (fVar142 <= fVar138) {
                      fVar138 = fVar142;
                    }
                    if (fVar137 <= fVar142) {
                      fVar137 = fVar138;
                    }
                    fVar138 = fVar140;
                    if (uVar61 != 1) {
                      fVar138 = -3.4028235e+38;
                    }
                    fVar122 = fVar153;
                    if (uVar61 != 0) {
                      fVar122 = 3.4028235e+38;
                    }
                    if (fVar92 <= fVar122) {
                      fVar122 = fVar92;
                    }
                    if (fVar138 <= fVar92) {
                      fVar138 = fVar122;
                    }
                    FUN_004c9b04(plVar78,CONCAT44(fVar137,fVar138),&local_140,&local_150);
                  }
                }
              }
            }
            uVar70 = uVar76;
            if (local_110._0_1_ == '\0') {
              uVar70 = uVar85;
            }
            uVar91 = uVar76;
            if (local_f0 == 0) {
              uVar91 = uVar63;
            }
          }
          uVar79 = (undefined1)uVar70;
          uVar61 = uVar61 + 1;
          uVar85 = uVar70;
          uVar63 = uVar91;
        } while (uVar61 != 4);
        FUN_004c1724();
        *(undefined4 *)(plVar78 + 0x2e) = 0;
        if ((*(long *)(lVar77 + 0x2208) != 0) &&
           (*(long **)(*(long *)(lVar77 + 0x2208) + 0x3c0) == plVar78)) {
          if (*(int *)(lVar77 + 0x2070) == 3) {
            lVar81 = 0x940;
            lVar80 = 0x950;
            lVar51 = 0x920;
            lVar62 = 0x930;
LAB_004b310c:
            fVar139 = *(float *)(DAT_008833b0 + lVar62) - *(float *)(DAT_008833b0 + lVar51);
            fVar153 = *(float *)(DAT_008833b0 + lVar80) - *(float *)(DAT_008833b0 + lVar81);
          }
          else {
            fVar139 = 0.0;
            if (*(int *)(lVar77 + 0x2070) == 2) {
              fVar153 = 0.0;
              if (*(char *)(lVar77 + 0x12d) == '\x01') {
                lVar81 = 0x170;
                lVar80 = 0x180;
                lVar51 = 0x150;
                lVar62 = 0x160;
                goto LAB_004b310c;
              }
            }
            else {
              fVar153 = 0.0;
            }
          }
          if ((fVar139 != 0.0) || (fVar153 != 0.0)) {
            fVar154 = *(float *)(lVar77 + 0x40) * 600.0 * *(float *)(DAT_008833b0 + 0x11b0);
            fVar139 = *(float *)(lVar77 + 0x223c) + fVar139 * fVar154;
            fVar153 = fVar153 * fVar154 + *(float *)(lVar77 + 0x2240);
            *(float *)(lVar77 + 0x223c) = fVar139;
            *(float *)(lVar77 + 0x2240) = fVar153;
            fVar154 = *(float *)(plVar78 + 5);
            fVar137 = *(float *)((long)plVar78 + 0x2c);
            fVar138 = *(float *)(plVar78 + 6);
            fVar122 = *(float *)((long)plVar78 + 0x34);
            *(undefined1 *)(lVar77 + 0x222c) = 0;
            *(undefined1 *)(lVar77 + 0x2019) = 1;
            fVar138 = (fVar140 - fVar154) - fVar138;
            fVar122 = (fVar121 - fVar137) - fVar122;
            if (fVar139 < fVar138) {
              fVar139 = fVar138;
            }
            if (fVar153 < fVar122) {
              fVar153 = fVar122;
            }
            *(float *)(lVar77 + 0x223c) = fVar139;
            *(float *)(lVar77 + 0x2240) = fVar153;
            uVar89 = FUN_0049cea8(0x21);
            local_e0 = CONCAT44(local_e0._4_4_,uVar89);
            if ((int)fVar139 != 0 || (int)fVar153 != 0) {
              fVar139 = (float)(int)fVar139;
              fVar140 = (float)(int)fVar153;
              fVar121 = *(float *)((long)plVar78 + 0x3c) + fVar140;
              auVar99 = ZEXT416((uint)fVar121);
              local_150 = (float)FUN_004b5e60(plVar78,CONCAT44(fVar121,*(float *)(plVar78 + 7) +
                                                                       fVar139));
              fStack_14c = auVar99._0_4_;
              *(float *)(lVar77 + 0x223c) = *(float *)(lVar77 + 0x223c) - fVar139;
              *(float *)(lVar77 + 0x2240) = *(float *)(lVar77 + 0x2240) - fVar140;
            }
          }
        }
        fVar139 = *(float *)(plVar78 + 7);
        fVar121 = fVar139;
        if ((local_150 != 3.4028235e+38) &&
           ((*(float *)(plVar78 + 6) != local_150 || (fVar139 != local_150)))) {
          *(float *)(plVar78 + 7) = local_150;
          *(float *)(plVar78 + 6) = local_150;
          fVar121 = local_150;
        }
        fVar153 = *(float *)((long)plVar78 + 0x3c);
        auVar99 = ZEXT416((uint)fVar153);
        fVar140 = fVar153;
        if ((fStack_14c != 3.4028235e+38) &&
           ((*(float *)((long)plVar78 + 0x34) != fStack_14c || (fVar153 != fStack_14c)))) {
          *(float *)((long)plVar78 + 0x3c) = fStack_14c;
          *(float *)((long)plVar78 + 0x34) = fStack_14c;
          fVar140 = fStack_14c;
        }
        fVar137 = *(float *)(plVar78 + 5);
        fVar138 = *(float *)((long)plVar78 + 0x2c);
        fVar154 = fVar137;
        if (((float)local_140 != 3.4028235e+38) &&
           (fVar122 = (float)(int)(float)local_140, fVar137 != fVar122)) {
          *local_208 = fVar122;
          fVar154 = fVar122;
        }
        fVar122 = fVar138;
        if ((local_140._4_4_ != 3.4028235e+38) &&
           (fVar136 = (float)(int)local_140._4_4_, fVar138 != fVar136)) {
          *(float *)((long)plVar78 + 0x2c) = fVar136;
          fVar122 = fVar136;
        }
        if (((((fVar137 != fVar154) || (fVar138 != fVar122)) || (fVar139 != fVar121)) ||
            (fVar153 != fVar140)) &&
           (((*(byte *)((long)plVar78 + 0x15) & 1) == 0 &&
            (*(float *)(DAT_008833b0 + 0x2754) <= 0.0)))) {
          *(undefined4 *)(DAT_008833b0 + 0x2754) = *(undefined4 *)(DAT_008833b0 + 0x44);
        }
        if (uVar91 != 0xffffffff) {
          auVar155 = ZEXT416(*(uint *)(lVar77 + 0x14b4));
          uVar89 = FUN_004c9c4c(plVar78,uVar91);
          *(undefined4 *)(lVar77 + 0x2650) = uVar89;
          *(int *)(lVar77 + 0x2654) = auVar155._0_4_;
          *(int *)(lVar77 + 0x2658) = auVar99._0_4_;
          *(float *)(lVar77 + 0x265c) = fVar140;
        }
        if (local_21c != 0) {
          local_1b0 = local_1b0 | local_21c;
          local_1c0 = local_21c != 1 | local_1c0;
        }
      }
      else {
        uVar91 = 0xffffffff;
        uVar79 = 0xff;
      }
      uVar84 = (undefined1)uVar91;
    }
    fStack_148 = *(float *)(plVar78 + 7);
    fVar121 = *(float *)((long)plVar78 + 0x7c);
    *(undefined1 *)(plVar78 + 0x1b) = uVar79;
    *(undefined1 *)((long)plVar78 + 0xd9) = uVar84;
    if (*(char *)((long)plVar78 + 0xcf) == '\x01') {
      fVar144 = *(float *)(plVar78 + 0xf);
    }
    else {
      fVar139 = 0.0;
      fVar140 = 0.0;
      if (local_174 == 0) {
        fVar140 = *(float *)(plVar78 + 0xb) + *(float *)(plVar78 + 0xb) + *(float *)(plVar78 + 8);
        fVar139 = *(float *)((long)plVar78 + 0x5c) + *(float *)((long)plVar78 + 0x5c) +
                  *(float *)((long)plVar78 + 0x44);
      }
      bVar39 = *(byte *)(plVar78 + 0x19);
      if ((local_1b0 & 1) == 0) {
        fStack_148 = fVar88 + (*(float *)(plVar78 + 0x46) - *(float *)(plVar78 + 0x45));
      }
      fVar88 = *(float *)((long)plVar78 + 0x3c) - (*(float *)((long)plVar78 + 0x74) + fVar121);
      if ((local_1c0 & 1) == 0) {
        fVar88 = fVar144 + (*(float *)((long)plVar78 + 0x234) - *(float *)((long)plVar78 + 0x22c));
      }
      if ((local_16c >> 0xe & 1) == 0) {
        uVar90 = local_16c & 8;
        bVar28 = uVar90 == 0 && fVar88 < fVar139;
        *(bool *)((long)plVar78 + 0xc9) = bVar28;
        if ((local_16c >> 0xf & 1) != 0) goto LAB_004aeec8;
        if (bVar28) {
          uVar90 = 0;
          goto LAB_004aeeac;
        }
        fStack_148 = fStack_148 - 0.0;
joined_r0x004aeec0:
        uVar91 = 0;
        if ((fStack_148 < fVar140) && (uVar91 = 0, uVar90 == 0)) {
          uVar91 = local_16c >> 0xb & 1;
        }
      }
      else {
        bVar28 = true;
        *(undefined1 *)((long)plVar78 + 0xc9) = 1;
        if ((local_16c >> 0xf & 1) == 0) {
          uVar90 = local_16c & 8;
LAB_004aeeac:
          bVar28 = true;
          fStack_148 = fStack_148 - *(float *)(lVar26 + 0xd0c);
          goto joined_r0x004aeec0;
        }
LAB_004aeec8:
        uVar91 = 1;
      }
      *(char *)(plVar78 + 0x19) = (char)uVar91;
      bVar39 = bVar39 != uVar91 | *(char *)((long)plVar78 + 0xcb) << 1;
      *(byte *)((long)plVar78 + 0xcb) = bVar39;
      if ((byte)POPCOUNT(bVar39) < 4) {
        *(undefined1 *)((long)plVar78 + 0xca) = 0;
        if (!(bVar28 || ((uVar91 ^ 0xffffffff) & 1) != 0)) goto LAB_004aefdc;
LAB_004af2ac:
        fVar144 = 0.0;
        if (bVar28) {
LAB_004af000:
          fVar144 = *(float *)(lVar26 + 0xd0c);
        }
      }
      else {
        uVar91 = 1;
        *(undefined1 *)(plVar78 + 0x19) = 1;
        *(undefined1 *)((long)plVar78 + 0xca) = 1;
        if (bVar28) goto LAB_004af2ac;
LAB_004aefdc:
        fVar88 = fVar88 - *(float *)(lVar26 + 0xd0c);
        fVar144 = 0.0;
        bVar28 = (local_16c & 8) == 0;
        *(bool *)((long)plVar78 + 0xc9) = bVar28 && fVar88 < fVar139;
        if (bVar28 && fVar88 < fVar139) goto LAB_004af000;
      }
      fVar88 = 0.0;
      if (uVar91 != 0) {
        fVar88 = *(float *)(lVar26 + 0xd0c);
      }
      fVar121 = fVar121 + fVar88;
      *(float *)(plVar78 + 0x18) = fVar144;
      *(float *)((long)plVar78 + 0xc4) = fVar88;
      fStack_148 = *(float *)(plVar78 + 7);
      fVar144 = fVar144 + *(float *)(plVar78 + 0xf);
      *(float *)(plVar78 + 0xf) = fVar144;
      *(float *)((long)plVar78 + 0x7c) = fVar121;
    }
    uVar90 = local_16c >> 0x1a & 1;
    if ((local_16c & 0x1000000) == 0 || uVar41 == 0x3000000) {
      uVar90 = 1;
    }
    local_150 = *(float *)(plVar78 + 5);
    fStack_14c = *(float *)((long)plVar78 + 0x2c);
    lVar77 = plVar78[5];
    pfVar75 = &local_130;
    if (uVar90 == 0) {
      pfVar75 = (float *)(lVar87 + 0x268);
    }
    uStack_138 = *(undefined8 *)(pfVar75 + 2);
    local_140 = *(undefined8 *)pfVar75;
    pfVar83 = (float *)((long)plVar78 + 100);
    fStack_148 = local_150 + fStack_148;
    fVar88 = (float)local_140;
    fVar139 = (float)((ulong)local_140 >> 0x20);
    fVar140 = (float)uStack_138;
    fVar153 = (float)((ulong)uStack_138 >> 0x20);
    pfVar75 = pfVar83;
    if ((local_16c & 0x401) != 1) {
      pfVar75 = (float *)(lVar26 + 0xce0);
    }
    fVar154 = local_150;
    if (local_150 < fVar88) {
      fVar154 = fVar88;
    }
    *(float *)(plVar78 + 0x43) = fVar154;
    fVar137 = (float)lVar77;
    fVar122 = fVar137 + *(float *)(plVar78 + 0xe);
    fVar138 = (float)((ulong)lVar77 >> 0x20);
    fVar136 = fVar138 + *(float *)((long)plVar78 + 0x74);
    fVar137 = fVar137 + (float)plVar78[6];
    fVar138 = fVar138 + (float)((ulong)plVar78[6] >> 0x20);
    fVar154 = fStack_14c;
    if (fStack_14c < fVar139) {
      fVar154 = fVar139;
    }
    fVar144 = fVar137 - fVar144;
    fVar121 = fVar138 - fVar121;
    *(float *)((long)plVar78 + 0x21c) = fVar154;
    if (fVar140 <= fVar137) {
      fVar137 = fVar140;
    }
    if (fVar153 <= fVar138) {
      fVar138 = fVar153;
    }
    *(float *)(plVar78 + 0x44) = fVar137;
    fVar154 = -*pfVar83;
    *(float *)((long)plVar78 + 0x224) = fVar138;
    plVar78[0x46] = CONCAT44(fVar121,fVar144);
    plVar78[0x45] = CONCAT44(fVar136,fVar122);
    fVar138 = fVar122 + 0.5 + *pfVar83 * 0.5;
    fVar137 = fVar136 + 0.5 + *pfVar75 * 0.5;
    fVar163 = fVar144 + fVar154 * 0.5;
    fVar154 = fVar121 + fVar154 * 0.5;
    iVar145 = -(uint)(0.0 <= fVar138);
    iVar150 = -(uint)(0.0 <= fVar137);
    iVar151 = -(uint)(0.0 <= fVar163);
    iVar152 = -(uint)(0.0 <= fVar154);
    iVar30 = -(uint)(fVar138 == (float)(int)fVar138);
    iVar118 = -(uint)(fVar137 == (float)(int)fVar137);
    iVar119 = -(uint)(fVar163 == (float)(int)fVar163);
    iVar120 = -(uint)(fVar154 == (float)(int)fVar154);
    iVar30 = CONCAT13(~(byte)((uint)iVar145 >> 0x18) & ~(byte)((uint)iVar30 >> 0x18),
                      CONCAT12(~(byte)((uint)iVar145 >> 0x10) & ~(byte)((uint)iVar30 >> 0x10),
                               CONCAT11(~(byte)((uint)iVar145 >> 8) & ~(byte)((uint)iVar30 >> 8),
                                        ~(byte)iVar145 & ~(byte)iVar30)));
    auVar96._0_8_ =
         CONCAT17(~(byte)((uint)iVar150 >> 0x18) & ~(byte)((uint)iVar118 >> 0x18),
                  CONCAT16(~(byte)((uint)iVar150 >> 0x10) & ~(byte)((uint)iVar118 >> 0x10),
                           CONCAT15(~(byte)((uint)iVar150 >> 8) & ~(byte)((uint)iVar118 >> 8),
                                    CONCAT14(~(byte)iVar150 & ~(byte)iVar118,iVar30))));
    auVar96[8] = ~(byte)iVar151 & ~(byte)iVar119;
    auVar96[9] = ~(byte)((uint)iVar151 >> 8) & ~(byte)((uint)iVar119 >> 8);
    auVar96[10] = ~(byte)((uint)iVar151 >> 0x10) & ~(byte)((uint)iVar119 >> 0x10);
    auVar96[0xb] = ~(byte)((uint)iVar151 >> 0x18) & ~(byte)((uint)iVar119 >> 0x18);
    auVar97[0xc] = ~(byte)iVar152 & ~(byte)iVar120;
    auVar97._0_12_ = auVar96;
    auVar97[0xd] = ~(byte)((uint)iVar152 >> 8) & ~(byte)((uint)iVar120 >> 8);
    auVar97[0xe] = ~(byte)((uint)iVar152 >> 0x10) & ~(byte)((uint)iVar120 >> 0x10);
    auVar97[0xf] = ~(byte)((uint)iVar152 >> 0x18) & ~(byte)((uint)iVar120 >> 0x18);
    auVar98._0_4_ = iVar30 + (int)fVar138;
    auVar98._4_4_ = (int)((ulong)auVar96._0_8_ >> 0x20) + (int)fVar137;
    auVar98._8_4_ = auVar96._8_4_ + (int)fVar163;
    auVar98._12_4_ = auVar97._12_4_ + (int)fVar154;
    auVar18._4_4_ = fVar136 - 0.5;
    auVar18._0_4_ = fVar122 - 0.5;
    auVar18._8_4_ = fVar144;
    auVar18._12_4_ = fVar121;
    auVar19._4_4_ = fVar136 - 0.5;
    auVar19._0_4_ = fVar122 - 0.5;
    auVar19._8_4_ = fVar144;
    auVar19._12_4_ = fVar121;
    auVar155 = NEON_ext(auVar18,auVar19,8,1);
    auVar99 = NEON_scvtf(auVar98,4);
    auVar156._0_4_ = -(uint)(fVar140 < auVar99._0_4_);
    auVar156._4_4_ = -(uint)(fVar153 < auVar99._4_4_);
    auVar156._8_4_ = -(uint)(fVar140 < auVar99._8_4_);
    auVar156._12_4_ = -(uint)(fVar153 < auVar99._12_4_);
    fVar121 = ((float)plVar78[8] + (float)plVar78[0xb] * 2.0) - (auVar155._0_4_ - fVar122);
    fVar144 = ((float)((ulong)plVar78[8] >> 0x20) + (float)((ulong)plVar78[0xb] >> 0x20) * 2.0) -
              (auVar155._4_4_ - fVar136);
    auVar147._0_4_ = -(uint)(auVar99._0_4_ < fVar88);
    auVar147._4_4_ = -(uint)(auVar99._4_4_ < fVar139);
    auVar147._8_4_ = -(uint)(auVar99._8_4_ < fVar88);
    auVar147._12_4_ = -(uint)(auVar99._12_4_ < fVar139);
    auVar17._8_4_ = fVar140;
    auVar17._0_8_ = uStack_138;
    auVar17._12_4_ = fVar153;
    auVar99 = auVar99 ^ (auVar99 ^ auVar17) & auVar156;
    iVar30 = -(uint)(fVar121 <= 0.0);
    iVar118 = -(uint)(fVar144 <= 0.0);
    fStack_144 = fStack_14c + *(float *)(plVar78 + 0xd);
    auVar16._8_4_ = fVar88;
    auVar16._0_8_ = local_140;
    auVar16._12_4_ = fVar139;
    auVar99 = auVar99 ^ (auVar99 ^ auVar16) & auVar147;
    auVar123._0_8_ =
         CONCAT17((byte)((uint)fVar144 >> 0x18) & ~(byte)((uint)iVar118 >> 0x18),
                  CONCAT16((byte)((uint)fVar144 >> 0x10) & ~(byte)((uint)iVar118 >> 0x10),
                           CONCAT15((byte)((uint)fVar144 >> 8) & ~(byte)((uint)iVar118 >> 8),
                                    CONCAT14(SUB41(fVar144,0) & ~(byte)iVar118,
                                             CONCAT13((byte)((uint)fVar121 >> 0x18) &
                                                      ~(byte)((uint)iVar30 >> 0x18),
                                                      CONCAT12((byte)((uint)fVar121 >> 0x10) &
                                                               ~(byte)((uint)iVar30 >> 0x10),
                                                               CONCAT11((byte)((uint)fVar121 >> 8) &
                                                                        ~(byte)((uint)iVar30 >> 8),
                                                                        SUB41(fVar121,0) &
                                                                        ~(byte)iVar30)))))));
    auVar123._8_8_ = 0;
    plVar33[0x46] = auVar99._8_8_;
    plVar33[0x45] = auVar99._0_8_;
    plVar78[0x14] = auVar123._0_8_;
    uVar89 = FUN_004b6690(plVar78);
    *(undefined4 *)(plVar78 + 0x13) = uVar89;
    *(int *)((long)plVar78 + 0x9c) = auVar123._0_4_;
    plVar78[0x10] = 0;
    plVar78[0x15] = 0x7f7fffff7f7fffff;
    lVar77 = *(long *)(*(long *)(lVar26 + 0x11c8) + 8);
    FUN_004cd0d0(plVar78[0x59],*(undefined8 *)(lVar77 + 0x28),*(undefined8 *)(lVar77 + 0x30));
    lVar77 = *(long *)(DAT_008833b0 + 0x14c0);
    *(undefined1 *)(lVar77 + 0xce) = 1;
    FUN_004cce2c(*(undefined8 *)(lVar77 + 0x2c8),&local_140,(ulong)&local_140 | 8,0);
    bVar28 = false;
    auVar99 = *(undefined1 (*) [16])
               (*(long *)(*(long *)(lVar77 + 0x2c8) + 0xa8) +
                (long)*(int *)(*(long *)(lVar77 + 0x2c8) + 0xa0) * 0x10 + -0x10);
    *(long *)(lVar77 + 0x270) = auVar99._8_8_;
    *(long *)(lVar77 + 0x268) = auVar99._0_8_;
    if (uVar90 == 0) {
      if ((1 < (int)*(uint *)(lVar87 + 0x1b0)) &&
         (lVar77 = *(long *)(*(long *)(lVar87 + 0x1b8) + (ulong)*(uint *)(lVar87 + 0x1b0) * 8 +
                            -0x10), lVar77 != 0)) {
        if ((*(float *)((long)plVar78 + 0x2c) <
             *(float *)(lVar77 + 0x2c) + *(float *)(lVar77 + 0x34)) &&
           (*(float *)(lVar77 + 0x2c) <
            *(float *)((long)plVar78 + 0x2c) + *(float *)((long)plVar78 + 0x34))) {
          if ((*(float *)(plVar78 + 5) < *(float *)(lVar77 + 0x28) + *(float *)(lVar77 + 0x30)) &&
             (bVar28 = false,
             *(float *)(lVar77 + 0x28) < *(float *)(plVar78 + 5) + *(float *)(plVar78 + 6)))
          goto LAB_004af300;
        }
      }
      bVar28 = false;
      if ((*(int *)(*(long *)((int *)plVar78[0x59] + 2) + (long)*(int *)plVar78[0x59] * 0x48 + -0x20
                   ) == 0) && (*(int *)(*(long *)(lVar87 + 0x2c8) + 0x20) != 0)) {
        bVar28 = true;
        plVar78[0x59] = *(long *)(lVar87 + 0x2c8);
      }
    }
LAB_004af300:
    lVar77 = DAT_008833b0;
    lVar81 = *(long *)(lVar26 + 0x2208);
    if (lVar81 == 0) {
      lVar81 = *(long *)(lVar26 + 0x2020);
    }
    bVar29 = true;
    if (uVar47 == 0) {
      if (lVar81 == 0) {
        bVar29 = false;
      }
      else {
        bVar29 = plVar78[0x7a] == *(long *)(lVar81 + 0x3d0);
      }
    }
    fVar88 = *(float *)(plVar78 + 0xc);
    fVar121 = *(float *)((long)plVar78 + 100);
    uVar41 = *(uint *)((long)plVar78 + 0x14);
    *(undefined1 *)((long)plVar78 + 0xd1) = 0;
    *(undefined4 *)(plVar78 + 0x2e) = 1;
    if (*(char *)((long)plVar78 + 0xcf) == '\x01') {
      uVar89 = *(undefined4 *)(lVar77 + 0xce0);
      *(float *)(lVar77 + 0xce0) = fVar121;
      if (bVar29) {
        lVar81 = 0xb;
        if (*(char *)(lVar77 + 0x2018) == '\0') {
          lVar81 = 0xc;
        }
      }
      else {
        lVar81 = 0xc;
      }
      auVar99 = NEON_fmov(0x3f800000,4);
      lVar81 = lVar77 + lVar81 * 0x10;
      auVar155 = NEON_fmov(0x3f800000,4);
      auVar100._0_4_ = *(float *)(lVar81 + 0xdcc) * auVar99._0_4_;
      auVar100._4_4_ = *(float *)(lVar81 + 0xdd0) * auVar99._4_4_;
      auVar100._8_4_ = *(float *)(lVar81 + 0xdd4) * auVar99._8_4_;
      auVar100._12_4_ = *(float *)(lVar81 + 0xdd8) * *(float *)(lVar77 + 0xc94);
      auVar124._0_4_ = -(uint)(auVar155._0_4_ < auVar100._0_4_);
      auVar124._4_4_ = -(uint)(auVar155._4_4_ < auVar100._4_4_);
      auVar124._8_4_ = -(uint)(auVar155._8_4_ < auVar100._8_4_);
      auVar124._12_4_ = -(uint)(auVar155._12_4_ < auVar100._12_4_);
      auVar99 = auVar100 ^ (auVar100 ^ auVar155) & auVar124;
      fVar88 = auVar99._0_4_ * 255.0 + 0.5;
      fVar121 = auVar99._4_4_ * 255.0 + 0.5;
      fVar139 = auVar99._8_4_ * 255.0 + 0.5;
      fVar144 = auVar99._12_4_ * 255.0 + 0.5;
      auVar125._8_8_ = 0x1800000010;
      auVar125._0_8_ = 0x800000000;
      auVar101._0_4_ =
           (int)(float)((uint)fVar88 ^ ((uint)fVar88 ^ 0x3f000000) & -(uint)(auVar100._0_4_ < 0.0));
      auVar101._4_4_ =
           (int)(float)((uint)fVar121 ^ ((uint)fVar121 ^ 0x3f000000) & -(uint)(auVar100._4_4_ < 0.0)
                       );
      auVar101._8_4_ =
           (int)(float)((uint)fVar139 ^ ((uint)fVar139 ^ 0x3f000000) & -(uint)(auVar100._8_4_ < 0.0)
                       );
      auVar101._12_4_ =
           (int)(float)((uint)fVar144 ^
                       ((uint)fVar144 ^ 0x3f000000) & -(uint)(auVar100._12_4_ < 0.0));
      auVar99 = NEON_ushl(auVar101,auVar125,4);
      auVar155 = NEON_ext(auVar99,auVar99,8,1);
      uVar41 = CONCAT13(auVar99[3] | auVar155[3],
                        CONCAT12(auVar99[2] | auVar155[2],
                                 CONCAT11(auVar99[1] | auVar155[1],auVar99[0] | auVar155[0])));
      FUN_004a2e74(uVar41 | (uint)(CONCAT17(auVar99[7] | auVar155[7],
                                            CONCAT16(auVar99[6] | auVar155[6],
                                                     CONCAT15(auVar99[5] | auVar155[5],
                                                              CONCAT14(auVar99[4] | auVar155[4],
                                                                       uVar41)))) >> 0x20),1);
      *(undefined4 *)(lVar77 + 0xce0) = uVar89;
    }
    else {
      if ((uVar41 >> 7 & 1) == 0) {
        lVar81 = 2;
        if ((uVar41 & 0x1000000) != 0) {
          lVar81 = 3;
        }
        uVar61 = NEON_fmov(0x3f800000,4);
        if ((uVar41 & 0x6000000) != 0) {
          lVar81 = 4;
        }
        fVar139 = 1.0;
        lVar81 = lVar77 + lVar81 * 0x10;
        uVar65 = *(ulong *)(lVar81 + 0xdd0);
        fVar153 = *(float *)(lVar81 + 0xdcc);
        fVar140 = (float)(uVar65 >> 0x20);
        fVar144 = fVar139;
        if (fVar153 <= 1.0) {
          fVar144 = fVar153;
        }
        uVar61 = uVar65 ^ (uVar65 ^ uVar61) &
                          CONCAT44(-(uint)((float)(uVar61 >> 0x20) < fVar140),
                                   -(uint)((float)uVar61 < (float)uVar65));
        fVar137 = (float)uVar61 * 255.0 + 0.5;
        fVar122 = (float)(uVar61 >> 0x20) * 255.0 + 0.5;
        fVar138 = *(float *)(lVar81 + 0xdd8) * *(float *)(lVar77 + 0xc94);
        fVar154 = 0.5;
        uVar61 = CONCAT44(fVar122,fVar137) ^
                 (CONCAT44(fVar122,fVar137) ^ 0x3f0000003f000000) &
                 CONCAT44(-(uint)(fVar140 < 0.0),-(uint)((float)uVar65 < 0.0));
        fVar140 = fVar154;
        if (0.0 <= fVar153) {
          fVar140 = fVar144 * 255.0 + 0.5;
        }
        fVar144 = fVar139;
        if (fVar138 <= 1.0) {
          fVar144 = fVar138;
        }
        uVar95 = NEON_ushl(CONCAT44((int)(float)(uVar61 >> 0x20),(int)(float)uVar61),0x1000000008,4)
        ;
        fVar153 = fVar154;
        if (0.0 <= fVar138) {
          fVar153 = fVar144 * 255.0 + 0.5;
        }
        uVar90 = (uint)uVar95 | (int)fVar140 | (uint)((ulong)uVar95 >> 0x20);
        if ((*(byte *)(lVar77 + 0x1ef8) >> 6 & 1) == 0) {
          uVar90 = uVar90 | (int)fVar153 << 0x18;
        }
        else {
          fVar144 = *(float *)(lVar77 + 0x1f60);
          if (fVar144 <= 1.0) {
            fVar139 = fVar144;
          }
          if (0.0 <= fVar144) {
            fVar154 = fVar139 * 255.0 + 0.5;
          }
          uVar90 = uVar90 & 0xffffff | (int)fVar154 << 0x18;
        }
        if ((uVar90 & 0xff000000) != 0) {
          uVar89 = 0xc0;
          if ((uVar41 & 1) != 0) {
            uVar89 = 0xf0;
          }
          uStack_118 = CONCAT44(*(float *)((long)plVar78 + 0x2c) +
                                (float)((ulong)plVar78[6] >> 0x20),
                                *(float *)(plVar78 + 5) + (float)plVar78[6]);
          local_120 = CONCAT44(*(float *)(plVar78 + 0xd) + *(float *)((long)plVar78 + 0x2c),
                               *(float *)(plVar78 + 5) + 0.0);
          FUN_004d14b0(plVar78[0x59],&local_120,&uStack_118,uVar90,uVar89);
        }
      }
      if ((uVar41 & 1) == 0) {
        auVar99 = NEON_fmov(0x3f800000,4);
        auVar155 = NEON_fmov(0x3f800000,4);
        lVar81 = 0xb0;
        if (!bVar29) {
          lVar81 = 0xa0;
        }
        auVar148._8_4_ = 0x3f000000;
        auVar148._0_8_ = 0x3f0000003f000000;
        auVar148._12_4_ = 0x3f000000;
        lVar81 = DAT_008833b0 + lVar81;
        auVar102._0_4_ = *(float *)(lVar81 + 0xdcc) * auVar99._0_4_;
        auVar102._4_4_ = *(float *)(lVar81 + 0xdd0) * auVar99._4_4_;
        auVar102._8_4_ = *(float *)(lVar81 + 0xdd4) * auVar99._8_4_;
        auVar102._12_4_ = *(float *)(lVar81 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
        auVar126._0_4_ = -(uint)(auVar155._0_4_ < auVar102._0_4_);
        auVar126._4_4_ = -(uint)(auVar155._4_4_ < auVar102._4_4_);
        auVar126._8_4_ = -(uint)(auVar155._8_4_ < auVar102._8_4_);
        auVar126._12_4_ = -(uint)(auVar155._12_4_ < auVar102._12_4_);
        auVar99 = auVar102 ^ (auVar102 ^ auVar155) & auVar126;
        auVar103._0_4_ = -(uint)(auVar102._0_4_ < 0.0);
        auVar103._4_4_ = -(uint)(auVar102._4_4_ < 0.0);
        auVar103._8_4_ = -(uint)(auVar102._8_4_ < 0.0);
        auVar103._12_4_ = -(uint)(auVar102._12_4_ < 0.0);
        auVar104._0_4_ = auVar99._0_4_ * 255.0 + 0.5;
        auVar104._4_4_ = auVar99._4_4_ * 255.0 + 0.5;
        auVar104._8_4_ = auVar99._8_4_ * 255.0 + 0.5;
        auVar104._12_4_ = auVar99._12_4_ * 255.0 + 0.5;
        auVar127._8_8_ = 0x1800000010;
        auVar127._0_8_ = 0x800000000;
        auVar104 = auVar104 ^ (auVar104 ^ auVar148) & auVar103;
        auVar105._0_4_ = (int)auVar104._0_4_;
        auVar105._4_4_ = (int)auVar104._4_4_;
        auVar105._8_4_ = (int)auVar104._8_4_;
        auVar105._12_4_ = (int)auVar104._12_4_;
        auVar99 = NEON_ushl(auVar105,auVar127,4);
        auVar155 = NEON_ext(auVar99,auVar99,8,1);
        uVar90 = CONCAT13(auVar99[3] | auVar155[3],
                          CONCAT12(auVar99[2] | auVar155[2],
                                   CONCAT11(auVar99[1] | auVar155[1],auVar99[0] | auVar155[0])));
        FUN_004d14b0(plVar78[0x59],&local_150,&fStack_148,
                     uVar90 | (uint)(CONCAT17(auVar99[7] | auVar155[7],
                                              CONCAT16(auVar99[6] | auVar155[6],
                                                       CONCAT15(auVar99[5] | auVar155[5],
                                                                CONCAT14(auVar99[4] | auVar155[4],
                                                                         uVar90)))) >> 0x20),0x30);
      }
      if ((uVar41 >> 10 & 1) != 0) {
        auVar99 = NEON_fmov(0x3f800000,4);
        auVar155 = NEON_fmov(0x3f800000,4);
        auVar106._0_4_ = *(float *)(DAT_008833b0 + 0xe9c) * auVar99._0_4_;
        auVar106._4_4_ = *(float *)(DAT_008833b0 + 0xea0) * auVar99._4_4_;
        auVar106._8_4_ = *(float *)(DAT_008833b0 + 0xea4) * auVar99._8_4_;
        auVar106._12_4_ = *(float *)(DAT_008833b0 + 0xea8) * *(float *)(DAT_008833b0 + 0xc94);
        auVar128._0_4_ = -(uint)(auVar155._0_4_ < auVar106._0_4_);
        auVar128._4_4_ = -(uint)(auVar155._4_4_ < auVar106._4_4_);
        auVar128._8_4_ = -(uint)(auVar155._8_4_ < auVar106._8_4_);
        auVar128._12_4_ = -(uint)(auVar155._12_4_ < auVar106._12_4_);
        auVar99 = auVar106 ^ (auVar106 ^ auVar155) & auVar128;
        fVar144 = auVar99._0_4_ * 255.0 + 0.5;
        fVar153 = auVar99._4_4_ * 255.0 + 0.5;
        fVar154 = auVar99._8_4_ * 255.0 + 0.5;
        fVar138 = auVar99._12_4_ * 255.0 + 0.5;
        fVar137 = *(float *)(plVar78 + 5);
        fVar140 = *(float *)((long)plVar78 + 0x2c);
        fVar139 = fVar140 + *(float *)(plVar78 + 0xd);
        auVar107._0_4_ =
             (int)(float)((uint)fVar144 ^
                         ((uint)fVar144 ^ 0x3f000000) & -(uint)(auVar106._0_4_ < 0.0));
        auVar107._4_4_ =
             (int)(float)((uint)fVar153 ^
                         ((uint)fVar153 ^ 0x3f000000) & -(uint)(auVar106._4_4_ < 0.0));
        auVar107._8_4_ =
             (int)(float)((uint)fVar154 ^
                         ((uint)fVar154 ^ 0x3f000000) & -(uint)(auVar106._8_4_ < 0.0));
        auVar107._12_4_ =
             (int)(float)((uint)fVar138 ^
                         ((uint)fVar138 ^ 0x3f000000) & -(uint)(auVar106._12_4_ < 0.0));
        fVar153 = fVar140 + *(float *)((long)plVar78 + 0x34);
        auVar20._8_4_ = 0x10;
        auVar20._0_8_ = 0x800000000;
        auVar20._12_4_ = 0x18;
        auVar99 = NEON_ushl(auVar107,auVar20,4);
        fVar144 = fVar139 + *(float *)((long)plVar78 + 0x6c);
        if (fVar139 < fVar140) {
          fVar139 = fVar140;
        }
        auVar155 = NEON_ext(auVar99,auVar99,8,1);
        fVar140 = fVar137 + *(float *)(plVar78 + 7);
        if (fVar137 + *(float *)(plVar78 + 6) <= fVar137 + *(float *)(plVar78 + 7)) {
          fVar140 = fVar137 + *(float *)(plVar78 + 6);
        }
        uVar90 = CONCAT13(auVar99[3] | auVar155[3],
                          CONCAT12(auVar99[2] | auVar155[2],
                                   CONCAT11(auVar99[1] | auVar155[1],auVar99[0] | auVar155[0])));
        local_120 = CONCAT44(fVar139,fVar137);
        if (fVar153 <= fVar144) {
          fVar144 = fVar153;
        }
        uStack_118 = CONCAT44(fVar144,fVar140);
        FUN_004d14b0(plVar78[0x59],&local_120,&uStack_118,
                     uVar90 | (uint)(CONCAT17(auVar99[7] | auVar155[7],
                                              CONCAT16(auVar99[6] | auVar155[6],
                                                       CONCAT15(auVar99[5] | auVar155[5],
                                                                CONCAT14(auVar99[4] | auVar155[4],
                                                                         uVar90)))) >> 0x20),0x30);
        if ((0.0 < *(float *)(lVar77 + 0xce0)) &&
           (uStack_118._4_4_ < *(float *)((long)plVar78 + 0x2c) + *(float *)((long)plVar78 + 0x34)))
        {
          auVar99 = NEON_fmov(0x3f800000,4);
          auVar155 = NEON_fmov(0x3f800000,4);
          auVar108._0_4_ = *(float *)(DAT_008833b0 + 0xe1c) * auVar99._0_4_;
          auVar108._4_4_ = *(float *)(DAT_008833b0 + 0xe20) * auVar99._4_4_;
          auVar108._8_4_ = *(float *)(DAT_008833b0 + 0xe24) * auVar99._8_4_;
          auVar108._12_4_ = *(float *)(DAT_008833b0 + 0xe28) * *(float *)(DAT_008833b0 + 0xc94);
          auVar129._0_4_ = -(uint)(auVar155._0_4_ < auVar108._0_4_);
          auVar129._4_4_ = -(uint)(auVar155._4_4_ < auVar108._4_4_);
          auVar129._8_4_ = -(uint)(auVar155._8_4_ < auVar108._8_4_);
          auVar129._12_4_ = -(uint)(auVar155._12_4_ < auVar108._12_4_);
          auVar99 = auVar108 ^ (auVar108 ^ auVar155) & auVar129;
          fVar139 = auVar99._0_4_ * 255.0 + 0.5;
          fVar144 = auVar99._4_4_ * 255.0 + 0.5;
          fVar140 = auVar99._8_4_ * 255.0 + 0.5;
          fVar153 = auVar99._12_4_ * 255.0 + 0.5;
          auVar23._8_8_ = 0x1800000010;
          auVar23._0_8_ = 0x800000000;
          auVar109._0_4_ =
               (int)(float)((uint)fVar139 ^
                           ((uint)fVar139 ^ 0x3f000000) & -(uint)(auVar108._0_4_ < 0.0));
          auVar109._4_4_ =
               (int)(float)((uint)fVar144 ^
                           ((uint)fVar144 ^ 0x3f000000) & -(uint)(auVar108._4_4_ < 0.0));
          auVar109._8_4_ =
               (int)(float)((uint)fVar140 ^
                           ((uint)fVar140 ^ 0x3f000000) & -(uint)(auVar108._8_4_ < 0.0));
          auVar109._12_4_ =
               (int)(float)((uint)fVar153 ^
                           ((uint)fVar153 ^ 0x3f000000) & -(uint)(auVar108._12_4_ < 0.0));
          auVar99 = NEON_ushl(auVar109,auVar23,4);
          auVar155 = NEON_ext(auVar99,auVar99,8,1);
          uVar90 = CONCAT13(auVar99[3] | auVar155[3],
                            CONCAT12(auVar99[2] | auVar155[2],
                                     CONCAT11(auVar99[1] | auVar155[1],auVar99[0] | auVar155[0])));
          FUN_004d0208(plVar78[0x59],
                       uVar90 | (uint)(CONCAT17(auVar99[7] | auVar155[7],
                                                CONCAT16(auVar99[6] | auVar155[6],
                                                         CONCAT15(auVar99[5] | auVar155[5],
                                                                  CONCAT14(auVar99[4] | auVar155[4],
                                                                           uVar90)))) >> 0x20));
        }
      }
      if ((char)plVar78[0x19] == '\x01') {
        FUN_00500ebc(0);
        cVar9 = *(char *)((long)plVar78 + 0xc9);
      }
      else {
        cVar9 = *(char *)((long)plVar78 + 0xc9);
      }
      uVar61 = local_e0;
      if (cVar9 == '\x01') {
        FUN_00500ebc(1);
        uVar61 = local_e0;
      }
      local_e0 = uVar61;
      if ((uVar42 != 0) && ((bVar38 & (uVar41 & 2) == 0) != 0)) {
        local_e0._0_4_ = (uint)uVar61;
        uVar41 = (uint)local_e0 >> 0x18;
        fVar139 = (float)(int)fVar141;
        fVar121 = (float)(int)(fVar121 * 0.5 + 0.5);
        fVar88 = fVar88 + fVar121;
        if (uVar41 != 0) {
          fVar144 = *(float *)(plVar78 + 5);
          fVar140 = *(float *)((long)plVar78 + 0x2c);
          lVar77 = plVar78[0x59];
          piVar86 = (int *)(lVar77 + 0x50);
          iVar30 = *piVar86;
          fVar144 = ((fVar144 + *(float *)(plVar78 + 6)) - fVar144) + fVar144;
          fVar140 = ((fVar140 + *(float *)((long)plVar78 + 0x34)) - fVar140) + fVar140;
          if (iVar30 == *(int *)(lVar77 + 0x54)) {
            if (iVar30 == 0) {
              iVar118 = 8;
            }
            else {
              iVar118 = iVar30 + iVar30 / 2;
            }
            if (iVar118 <= iVar30 + 1) {
              iVar118 = iVar30 + 1;
            }
            FUN_004c9d18(piVar86,iVar118);
            iVar30 = *piVar86;
          }
          pfVar75 = (float *)(*(long *)(lVar77 + 0x58) + (long)iVar30 * 8);
          *pfVar75 = fVar144 - fVar139;
          pfVar75[1] = fVar140 - fVar121;
          *(int *)(lVar77 + 0x50) = *(int *)(lVar77 + 0x50) + 1;
          lVar77 = plVar78[0x59];
          piVar86 = (int *)(lVar77 + 0x50);
          iVar30 = *piVar86;
          if (iVar30 == *(int *)(lVar77 + 0x54)) {
            if (iVar30 == 0) {
              iVar118 = 8;
            }
            else {
              iVar118 = iVar30 + iVar30 / 2;
            }
            if (iVar118 <= iVar30 + 1) {
              iVar118 = iVar30 + 1;
            }
            FUN_004c9d18(piVar86,iVar118);
            iVar30 = *piVar86;
          }
          pfVar75 = (float *)(*(long *)(lVar77 + 0x58) + (long)iVar30 * 8);
          *pfVar75 = fVar144 - fVar121;
          pfVar75[1] = fVar140 - fVar139;
          local_120 = CONCAT44(fVar140 - fVar88,fVar144 - fVar88);
          *(int *)(lVar77 + 0x50) = *(int *)(lVar77 + 0x50) + 1;
          FUN_004cf7e8(plVar78[0x59],&local_120,0,3);
          lVar77 = plVar78[0x59];
          FUN_004ced9c(lVar77,*(undefined8 *)(lVar77 + 0x58),*(undefined4 *)(lVar77 + 0x50),
                       uVar61 & 0xffffffff);
          *(undefined4 *)(lVar77 + 0x50) = 0;
        }
        if (uVar42 != 1) {
          uVar42 = local_e0._4_4_;
          uVar41 = local_e0._4_4_ >> 0x18;
          if (uVar41 != 0) {
            fVar144 = *(float *)(plVar78 + 5);
            fVar140 = *(float *)((long)plVar78 + 0x2c);
            lVar77 = plVar78[0x59];
            piVar86 = (int *)(lVar77 + 0x50);
            iVar30 = *piVar86;
            fVar144 = fVar144 + ((fVar144 + *(float *)(plVar78 + 6)) - fVar144) * 0.0;
            fVar140 = ((fVar140 + *(float *)((long)plVar78 + 0x34)) - fVar140) + fVar140;
            if (iVar30 == *(int *)(lVar77 + 0x54)) {
              if (iVar30 == 0) {
                iVar118 = 8;
              }
              else {
                iVar118 = iVar30 + iVar30 / 2;
              }
              if (iVar118 <= iVar30 + 1) {
                iVar118 = iVar30 + 1;
              }
              FUN_004c9d18(piVar86,iVar118);
              iVar30 = *piVar86;
            }
            pfVar75 = (float *)(*(long *)(lVar77 + 0x58) + (long)iVar30 * 8);
            *pfVar75 = fVar144 + fVar121;
            pfVar75[1] = fVar140 - fVar139;
            *(int *)(lVar77 + 0x50) = *(int *)(lVar77 + 0x50) + 1;
            lVar77 = plVar78[0x59];
            piVar86 = (int *)(lVar77 + 0x50);
            iVar30 = *piVar86;
            if (iVar30 == *(int *)(lVar77 + 0x54)) {
              if (iVar30 == 0) {
                iVar118 = 8;
              }
              else {
                iVar118 = iVar30 + iVar30 / 2;
              }
              if (iVar118 <= iVar30 + 1) {
                iVar118 = iVar30 + 1;
              }
              FUN_004c9d18(piVar86,iVar118);
              iVar30 = *piVar86;
            }
            pfVar75 = (float *)(*(long *)(lVar77 + 0x58) + (long)iVar30 * 8);
            *pfVar75 = fVar144 + fVar139;
            pfVar75[1] = fVar140 - fVar121;
            local_120 = CONCAT44(fVar140 - fVar88,fVar88 + fVar144);
            *(int *)(lVar77 + 0x50) = *(int *)(lVar77 + 0x50) + 1;
            FUN_004cf7e8(plVar78[0x59],&local_120,3,6);
            lVar77 = plVar78[0x59];
            FUN_004ced9c(lVar77,*(undefined8 *)(lVar77 + 0x58),*(undefined4 *)(lVar77 + 0x50),uVar42
                        );
            *(undefined4 *)(lVar77 + 0x50) = 0;
          }
        }
      }
      lVar77 = DAT_008833b0;
      if ((bVar38 & 1) != 0) {
        fVar139 = *(float *)(DAT_008833b0 + 0xe1c);
        fVar88 = 1.0;
        fVar144 = *(float *)(DAT_008833b0 + 0xe28) * *(float *)(DAT_008833b0 + 0xc94);
        fVar121 = fVar88;
        if (fVar139 <= 1.0) {
          fVar121 = fVar139;
        }
        fVar141 = *(float *)(DAT_008833b0 + 0xe20);
        fVar140 = 0.5;
        if (0.0 <= fVar139) {
          fVar140 = fVar121 * 255.0 + 0.5;
        }
        fVar121 = fVar88;
        if (fVar141 <= 1.0) {
          fVar121 = fVar141;
        }
        fVar153 = *(float *)(DAT_008833b0 + 0xe24);
        fVar139 = 0.5;
        if (0.0 <= fVar141) {
          fVar139 = fVar121 * 255.0 + 0.5;
        }
        fVar121 = fVar88;
        if (fVar153 <= 1.0) {
          fVar121 = fVar153;
        }
        fVar141 = 0.5;
        if (0.0 <= fVar153) {
          fVar141 = fVar121 * 255.0 + 0.5;
        }
        if (fVar144 <= 1.0) {
          fVar88 = fVar144;
        }
        fVar121 = 0.5;
        if (0.0 <= fVar144) {
          fVar121 = fVar88 * 255.0 + 0.5;
        }
        uVar41 = (int)fVar140 | (int)fVar139 << 8 | (int)fVar141 << 0x10 | (int)fVar121 << 0x18;
        if (0.0 < *pfVar83) {
          if (*(char *)((long)plVar78 + 0x14) < '\0') {
            uVar42 = *(uint *)(plVar78 + 3);
            if ((uVar42 >> 2 & 1) != 0) {
              fVar121 = *(float *)(plVar78 + 0xc);
              fVar139 = fVar121 + *(float *)((long)plVar78 + 0x2c);
              fVar88 = *(float *)(plVar78 + 5) + *(float *)(plVar78 + 6) + -1.0;
              fVar144 = ((*(float *)((long)plVar78 + 0x2c) + *(float *)((long)plVar78 + 0x34) + -1.0
                         ) - fVar121) - fVar139;
              fVar88 = (fVar88 + (fVar88 - fVar88) + 0.5) - fVar121;
              local_120 = CONCAT44(fVar121 * 0.0 + fVar139 + fVar144 * 0.0 + 0.5,fVar88);
              FUN_004cf8c0(fVar121,0xbf490fdb,ZEXT816(0),plVar78[0x59],&local_120,0);
              local_120 = CONCAT44(fVar121 * 0.0 + fVar139 + fVar144 + 0.5,fVar88);
              FUN_004cf8c0(fVar121,ZEXT816(0),plVar78[0x59],&local_120,0);
              lVar81 = plVar78[0x59];
              FUN_004cd500(lVar81,*(undefined8 *)(lVar81 + 0x58),*(undefined4 *)(lVar81 + 0x50),
                           uVar41,0);
              *(undefined4 *)(lVar81 + 0x50) = 0;
              uVar42 = *(uint *)(plVar78 + 3);
            }
            if ((uVar42 >> 3 & 1) != 0) {
              fVar121 = *(float *)(plVar78 + 0xc);
              fVar139 = fVar121 + *(float *)(plVar78 + 5);
              fVar88 = *(float *)((long)plVar78 + 0x2c) + *(float *)((long)plVar78 + 0x34) + -1.0;
              fVar144 = ((*(float *)(plVar78 + 5) + *(float *)(plVar78 + 6) + -1.0) - fVar121) -
                        fVar139;
              fVar88 = (fVar88 + (fVar88 - fVar88) + 0.5) - fVar121;
              local_120 = CONCAT44(fVar88,fVar121 * 0.0 + fVar139 + fVar144 + 0.5);
              FUN_004cf8c0(plVar78[0x59],&local_120,0);
              local_120 = CONCAT44(fVar88,fVar121 * 0.0 + fVar139 + fVar144 * 0.0 + 0.5);
              FUN_004cf8c0(plVar78[0x59],&local_120,0);
              lVar81 = plVar78[0x59];
              FUN_004cd500(lVar81,*(undefined8 *)(lVar81 + 0x58),*(undefined4 *)(lVar81 + 0x50),
                           uVar41,0);
              *(undefined4 *)(lVar81 + 0x50) = 0;
            }
          }
          else {
            local_120 = CONCAT44((float)((ulong)plVar78[5] >> 0x20) +
                                 (float)((ulong)plVar78[6] >> 0x20),
                                 (float)plVar78[5] + (float)plVar78[6]);
            FUN_004d02f8(plVar78[0x59],local_208,&local_120,uVar41,0);
          }
        }
        bVar38 = *(byte *)((long)plVar78 + 0xd9);
        if ((*(byte *)(plVar78 + 0x1b) != 0xff) || (bVar38 != 0xff)) {
          bVar39 = *(byte *)(plVar78 + 0x1b);
          if (bVar38 != 0xff) {
            bVar39 = bVar38;
          }
          lVar81 = 0x1d0;
          if (bVar38 != 0xff) {
            lVar81 = 0x1e0;
          }
          lVar81 = DAT_008833b0 + lVar81;
          fVar139 = *(float *)(lVar81 + 0xdcc);
          fVar88 = 1.0;
          fVar144 = *(float *)(lVar81 + 0xdd8) * *(float *)(DAT_008833b0 + 0xc94);
          fVar121 = fVar88;
          if (fVar139 <= 1.0) {
            fVar121 = fVar139;
          }
          fVar153 = *(float *)(lVar81 + 0xdd0);
          fVar141 = 0.5;
          fVar140 = fVar141;
          if (0.0 <= fVar139) {
            fVar140 = fVar121 * 255.0 + 0.5;
          }
          fVar121 = fVar88;
          if (fVar153 <= 1.0) {
            fVar121 = fVar153;
          }
          fVar154 = *(float *)(lVar81 + 0xdd4);
          fVar139 = fVar141;
          if (0.0 <= fVar153) {
            fVar139 = fVar121 * 255.0 + 0.5;
          }
          fVar121 = fVar88;
          if (fVar154 <= 1.0) {
            fVar121 = fVar154;
          }
          fVar153 = fVar141;
          if (0.0 <= fVar154) {
            fVar153 = fVar121 * 255.0 + 0.5;
          }
          if (fVar144 <= 1.0) {
            fVar88 = fVar144;
          }
          fVar121 = *(float *)(plVar78 + 5);
          fVar154 = *(float *)((long)plVar78 + 0x2c);
          if (0.0 <= fVar144) {
            fVar141 = fVar88 * 255.0 + 0.5;
          }
          fVar144 = *(float *)(plVar78 + 0xc);
          fVar138 = fVar121 + *(float *)(plVar78 + 6) + -1.0;
          fVar137 = fVar154 + *(float *)((long)plVar78 + 0x34) + -1.0;
          fVar88 = 0.0;
          if (bVar39 < 2) {
            if (bVar39 == 0) {
              fVar163 = fVar121 + 0.0;
              fVar122 = fVar121;
              fVar136 = fVar144 + fVar154;
              fVar88 = fVar137 - fVar144;
            }
            else {
              fVar122 = 0.0;
              fVar136 = 0.0;
              fVar163 = 0.0;
              if (bVar39 == 1) {
                fVar122 = fVar138;
                fVar136 = fVar144 + fVar154;
                fVar163 = fVar138;
                fVar88 = fVar137 - fVar144;
              }
            }
          }
          else if (bVar39 == 2) {
            fVar122 = fVar144 + fVar121;
            fVar163 = fVar138 - fVar144;
            fVar88 = fVar154 + 0.0;
            fVar136 = fVar154;
          }
          else {
            fVar163 = 0.0;
            fVar122 = 0.0;
            fVar136 = 0.0;
            if (bVar39 == 3) {
              fVar122 = fVar144 + fVar121;
              fVar163 = fVar138 - fVar144;
              fVar136 = fVar137;
              fVar88 = fVar137;
            }
          }
          lVar81 = (long)(int)(char)bVar39 * 0x1c;
          fVar121 = (float)*(undefined8 *)(&UNK_0017219c + lVar81) * fVar144;
          fVar154 = (float)((ulong)*(undefined8 *)(&UNK_0017219c + lVar81) >> 0x20) * fVar144;
          local_120 = CONCAT44(fVar136 + (float)((ulong)*(undefined8 *)(&UNK_001721a4 + lVar81) >>
                                                0x20) * (fVar88 - fVar136) + 0.5 + fVar154,
                               fVar122 + (float)*(undefined8 *)(&UNK_001721a4 + lVar81) *
                                         (fVar163 - fVar122) + 0.5 + fVar121);
          FUN_004cf8c0(plVar78[0x59],&local_120,0);
          local_120 = CONCAT44(fVar154 + fVar136 + (float)((ulong)*(undefined8 *)
                                                                   (&UNK_001721ac + lVar81) >> 0x20)
                                                   * (fVar88 - fVar136) + 0.5,
                               fVar121 + fVar122 + (float)*(undefined8 *)(&UNK_001721ac + lVar81) *
                                                   (fVar163 - fVar122) + 0.5);
          FUN_004cf8c0(fVar144,plVar78[0x59],&local_120,0);
          lVar81 = plVar78[0x59];
          FUN_004cd500(lVar81,*(undefined8 *)(lVar81 + 0x58),*(undefined4 *)(lVar81 + 0x50),
                       (int)fVar140 | (int)fVar139 << 8 | (int)fVar153 << 0x10 |
                       (int)fVar141 << 0x18,0);
          *(undefined4 *)(lVar81 + 0x50) = 0;
        }
        if ((0.0 < *(float *)(lVar77 + 0xce0)) && ((*(byte *)((long)plVar78 + 0x14) & 1) == 0)) {
          FUN_004d0208(plVar78[0x59],uVar41);
        }
      }
    }
    if (bVar28) {
      plVar78[0x59] = (long)(plVar78 + 0x5a);
      fVar88 = *(float *)(plVar78 + 10);
      if (fVar88 != 0.0) goto LAB_004b120c;
LAB_004b116c:
      fVar121 = 0.0;
      if ((local_16c & 0x808) == 0x800) {
        fVar121 = *(float *)(plVar78 + 8);
      }
      fVar139 = (*(float *)(plVar78 + 6) + *(float *)(plVar78 + 0xb) * -2.0) -
                (*(float *)(plVar78 + 0xe) + *(float *)(plVar78 + 0xf));
      if (fVar121 < fVar139) {
        fVar121 = fVar139;
      }
      fVar139 = *(float *)((long)plVar78 + 0x54);
      if (fVar139 != 0.0) goto LAB_004b1218;
LAB_004b11bc:
      fVar144 = 0.0;
      if ((local_16c >> 3 & 1) == 0) {
        fVar144 = *(float *)((long)plVar78 + 0x44);
      }
      fVar141 = *(float *)((long)plVar78 + 0x5c);
      fVar140 = *(float *)((long)plVar78 + 0x74);
      fVar153 = (*(float *)((long)plVar78 + 0x34) + fVar141 * -2.0) -
                (fVar140 + *(float *)((long)plVar78 + 0x7c));
      if (fVar144 < fVar153) {
        fVar144 = fVar153;
      }
    }
    else {
      fVar88 = *(float *)(plVar78 + 10);
      if (fVar88 == 0.0) goto LAB_004b116c;
LAB_004b120c:
      fVar139 = *(float *)((long)plVar78 + 0x54);
      fVar121 = fVar88;
      if (fVar139 == 0.0) goto LAB_004b11bc;
LAB_004b1218:
      fVar141 = *(float *)((long)plVar78 + 0x5c);
      fVar140 = *(float *)((long)plVar78 + 0x74);
      fVar144 = fVar139;
    }
    fVar154 = *(float *)(plVar78 + 0xb);
    fVar153 = *(float *)((long)plVar78 + 100);
    fVar138 = (float)plVar78[0x13];
    fVar137 = (float)((ulong)plVar78[0x13] >> 0x20);
    uVar61 = CONCAT44(fVar141,fVar154) ^
             (CONCAT44(fVar141,fVar154) ^ CONCAT44(fVar153,fVar153)) &
             ~CONCAT44(-(uint)(fVar153 <= fVar141),-(uint)(fVar153 <= fVar154));
    lVar77 = NEON_scvtf(CONCAT44((int)(((float)((ulong)plVar78[0x45] >> 0x20) - fVar137) +
                                      (float)(uVar61 >> 0x20)),
                                 (int)(((float)plVar78[0x45] - fVar138) + (float)uVar61)),4);
    fVar153 = *(float *)(plVar78 + 0xe);
    plVar78[0x49] = lVar77;
    fVar136 = fVar153 + fVar154 + (*(float *)(plVar78 + 5) - fVar138);
    fVar122 = fVar140 + fVar141 + (*(float *)((long)plVar78 + 0x2c) - fVar137);
    plVar78[0x4a] = CONCAT44(fVar144 + (float)((ulong)lVar77 >> 0x20),fVar121 + (float)lVar77);
    *(float *)(plVar78 + 0x4f) = fVar136;
    plVar78[0x4c] = plVar78[0x4a];
    plVar78[0x4b] = plVar78[0x49];
    *(float *)((long)plVar78 + 0x27c) = fVar122;
    if (fVar88 == 0.0) {
      *(float *)(plVar78 + 0x50) =
           fVar136 + ((*(float *)(plVar78 + 6) + fVar154 * -2.0) -
                     (fVar153 + *(float *)(plVar78 + 0xf)));
    }
    else {
      *(float *)(plVar78 + 0x50) = fVar136 + fVar88;
    }
    if (fVar139 == 0.0) {
      fVar139 = (*(float *)((long)plVar78 + 0x34) + fVar141 * -2.0) -
                (fVar140 + *(float *)((long)plVar78 + 0x7c));
    }
    uVar8 = *(undefined2 *)((long)plVar78 + 0x176);
    *(undefined4 *)((long)plVar78 + 0x176) = 0x10000;
    plVar78[0x2c] = 0;
    *(undefined4 *)(plVar78 + 0x2e) = 0;
    plVar78[0x29] = 0;
    plVar78[0x2a] = 0;
    *(float *)((long)plVar78 + 0x284) = fVar122 + fVar139;
    *(undefined2 *)(plVar78 + 0x2b) = 0;
    *(undefined2 *)((long)plVar78 + 0x174) = uVar8;
    *(undefined1 *)((long)plVar78 + 0x17b) = 0;
    *(float *)((long)plVar78 + 0x15c) = (fVar154 + fVar153) - fVar138;
    dVar146 = (((double)fVar141 + (double)*(float *)((long)plVar78 + 0x2c)) - (double)fVar137) +
              (double)fVar140;
    dVar94 = (((double)fVar154 + (double)*(float *)(plVar78 + 5)) - (double)fVar138) +
             (double)fVar153 + 0.0;
    *(bool *)((long)plVar78 + 0x17a) = 0.0 < *(float *)((long)plVar78 + 0xa4);
    auVar14._8_4_ = SUB84(dVar146,0);
    auVar14._0_8_ = dVar94;
    auVar14._12_4_ = (int)((ulong)dVar146 >> 0x20);
    plVar78[0x25] = CONCAT44((float)auVar14._8_8_,(float)dVar94);
    lVar77 = plVar78[0x25];
    plVar78[0x23] = lVar77;
    plVar78[0x24] = lVar77;
    plVar78[0x26] = lVar77;
    plVar78[0x27] = lVar77;
    plVar78[0x28] = 0;
    plVar78[0x2d] =
         CONCAT44((float)(dVar146 - (double)(float)auVar14._8_8_),
                  (float)(dVar94 - (double)(float)dVar94));
    FUN_00509a40((long)plVar78 + 0x184,uVar53);
    *(undefined4 *)(plVar78 + 0x35) = 0;
    plVar78[0x34] = 0;
    if (*(int *)((long)plVar78 + 0x1b4) < 0) {
      FUN_004b497c(plVar78 + 0x36,0);
    }
    *(undefined4 *)(plVar78 + 0x36) = 0;
    plVar78[0x38] = (long)(plVar78 + 0x53);
    plVar78[0x39] = 0;
    uVar89 = 1;
    *(undefined4 *)((long)plVar78 + 0x1d4) = 1;
    if (lVar87 != 0) {
      uVar89 = *(undefined4 *)(lVar87 + 0x1d4);
    }
    fVar88 = *(float *)(plVar78 + 6);
    *(undefined4 *)(plVar78 + 0x3b) = uVar89;
    if ((local_16c >> 0x18 & 1) == 0) {
      if ((fVar88 <= 0.0) || ((local_16c >> 6 & 1) != 0)) goto LAB_004b13f4;
LAB_004b1fac:
      iVar30 = *(int *)((long)plVar78 + 0x1fc);
      *(float *)((long)plVar78 + 0x1ec) = (float)(int)(fVar88 * 0.65);
      *(float *)(plVar78 + 0x3d) = (float)(int)(fVar88 * 0.65);
    }
    else {
      if ((0.0 < fVar88) && ((*(byte *)(plVar78 + 3) & 0x50) == 0)) goto LAB_004b1fac;
LAB_004b13f4:
      iVar30 = *(int *)((long)plVar78 + 0x1fc);
      fVar88 = (float)(int)(*(float *)(lVar26 + 0x11d8) * 16.0);
      *(float *)((long)plVar78 + 0x1ec) = fVar88;
      *(float *)(plVar78 + 0x3d) = fVar88;
    }
    if (iVar30 < 0) {
      FUN_004cb338(plVar78 + 0x3f,0);
    }
    *(undefined4 *)(plVar78 + 0x3f) = 0;
    *(undefined4 *)(plVar78 + 0x3e) = 0xbf800000;
    if (*(int *)((long)plVar78 + 0x20c) < 0) {
      FUN_004cb338(plVar78 + 0x41,0);
      *(undefined4 *)(plVar78 + 0x41) = 0;
      if ((local_16c >> 0x1b & 1) == 0) goto LAB_004b144c;
LAB_004b1f3c:
      auVar155 = NEON_fmov(0x3f800000,4);
      auVar99 = *(undefined1 (*) [16])(DAT_008833b0 + 0x118c);
      auVar143._0_4_ = -(uint)(auVar155._0_4_ < auVar99._0_4_);
      auVar143._4_4_ = -(uint)(auVar155._4_4_ < auVar99._4_4_);
      auVar143._8_4_ = -(uint)(auVar155._8_4_ < auVar99._8_4_);
      auVar143._12_4_ = -(uint)(auVar155._12_4_ < auVar99._12_4_);
      auVar155 = auVar155 ^ (auVar155 ^ auVar99) & ~auVar143;
      fVar88 = auVar155._0_4_ * 255.0 + 0.5;
      fVar121 = auVar155._4_4_ * 255.0 + 0.5;
      fVar139 = auVar155._8_4_ * 255.0 + 0.5;
      fVar144 = auVar155._12_4_ * 255.0 + 0.5;
      auVar133._8_8_ = 0x1800000010;
      auVar133._0_8_ = 0x800000000;
      auVar113._0_4_ =
           (int)(float)((uint)fVar88 ^ ((uint)fVar88 ^ 0x3f000000) & -(uint)(auVar99._0_4_ < 0.0));
      auVar113._4_4_ =
           (int)(float)((uint)fVar121 ^ ((uint)fVar121 ^ 0x3f000000) & -(uint)(auVar99._4_4_ < 0.0))
      ;
      auVar113._8_4_ =
           (int)(float)((uint)fVar139 ^ ((uint)fVar139 ^ 0x3f000000) & -(uint)(auVar99._8_4_ < 0.0))
      ;
      auVar113._12_4_ =
           (int)(float)((uint)fVar144 ^ ((uint)fVar144 ^ 0x3f000000) & -(uint)(auVar99._12_4_ < 0.0)
                       );
      auVar99 = NEON_ushl(auVar113,auVar133,4);
      auVar155 = NEON_ext(auVar99,auVar99,8,1);
      uVar53 = CONCAT13(auVar99[3] | auVar155[3],
                        CONCAT12(auVar99[2] | auVar155[2],
                                 CONCAT11(auVar99[1] | auVar155[1],auVar99[0] | auVar155[0])));
      *(uint *)((long)plVar78 + 0x1dc) =
           uVar53 | (uint)(CONCAT17(auVar99[7] | auVar155[7],
                                    CONCAT16(auVar99[6] | auVar155[6],
                                             CONCAT15(auVar99[5] | auVar155[5],
                                                      CONCAT14(auVar99[4] | auVar155[4],uVar53))))
                          >> 0x20);
      cVar9 = (char)plVar78[0x1d];
    }
    else {
      *(undefined4 *)(plVar78 + 0x41) = 0;
      if ((local_16c >> 0x1b & 1) != 0) goto LAB_004b1f3c;
LAB_004b144c:
      cVar9 = (char)plVar78[0x1d];
    }
    if ('\0' < cVar9) {
      *(char *)(plVar78 + 0x1d) = cVar9 + -1;
    }
    if ('\0' < *(char *)((long)plVar78 + 0xe9)) {
      *(char *)((long)plVar78 + 0xe9) = *(char *)((long)plVar78 + 0xe9) + -1;
    }
    if ((uVar47 != 0) && (FUN_004aabf4(plVar78,2), plVar78 == *(long **)(lVar26 + 0x2020))) {
      FUN_004b4bf0(plVar78,0);
    }
    if ((((*(char *)(lVar26 + 0x83) == '\x01') && (*(long *)(lVar26 + 0x2020) != 0)) &&
        (*(long **)(*(long *)(lVar26 + 0x2020) + 0x3c0) == plVar78)) &&
       (*(int *)(lVar26 + 0x1534) == 0)) {
      uVar61 = FUN_004acba4(0x1224,0,0);
      lVar77 = DAT_008833b0;
      if (((uVar61 & 1) != 0) && ((*(byte *)(DAT_008833b0 + 0x2818) & 1) == 0)) {
        lVar81 = *(long *)(DAT_008833b0 + 0x14c0);
        *(undefined1 *)(DAT_008833b0 + 0x1532) = 1;
        *(undefined2 *)(lVar77 + 0x2818) = 0x101;
        *(undefined4 *)(lVar77 + 0x281c) = 8;
        *(long *)(lVar77 + 0x2820) = lVar81;
        *(undefined8 *)(lVar77 + 0x2848) = 0;
        *(undefined8 *)(lVar77 + 0x2840) = 0;
        uVar89 = *(undefined4 *)(lVar81 + 0x1a0);
        *(undefined4 *)(lVar77 + 0x2858) = 0;
        *(undefined4 *)(lVar77 + 0x2850) = 0x7f7fffff;
        *(undefined4 *)(lVar77 + 0x2854) = uVar89;
      }
    }
    fVar121 = fStack_144;
    fVar88 = fStack_14c;
    lVar77 = DAT_008833b0;
    if ((local_16c & 1) == 0) {
      fVar139 = *(float *)((long)plVar78 + 100);
      uVar90 = 0xbbe22926;
      uVar42 = 0x93ad20e9;
      uVar41 = 0x7b03ee4a;
      uVar47 = *(uint *)((long)plVar78 + 0x14);
      uVar53 = 0xf4dac623;
      if ((uVar47 >> 5 & 1) == 0) {
        bVar28 = *(int *)(DAT_008833b0 + 0xcc0) != -1;
      }
      else {
        bVar28 = false;
      }
      uVar63 = *(uint *)(DAT_008833b0 + 0x1e68);
      uVar91 = 0x1238e50e;
      fVar141 = fStack_148 - fVar139;
      *(uint *)(DAT_008833b0 + 0x1e68) = uVar63 | 4;
      *(undefined4 *)(plVar78 + 0x2e) = 1;
      uVar70 = 0x4bee3988;
      uVar85 = 0xc25665ba;
      fVar140 = *(float *)(lVar77 + 0xcd4);
      fVar153 = *(float *)(lVar77 + 0x11d8);
      uVar43 = 0x754a8186;
      local_108 = 0;
      local_100 = 0;
      fVar144 = fVar140;
      if (param_2 != (undefined1 *)0x0) {
        fVar144 = fVar140 + fVar153 + *(float *)(lVar77 + 0xcec);
        local_100 = CONCAT44(fStack_14c + *(float *)(lVar77 + 0xcd8),(fVar141 - fVar140) - fVar153);
      }
      fVar139 = local_150 + fVar139;
      uVar76 = 0x79622d32;
      uVar67 = 0x6b206574;
      if (bVar28) {
        if (*(int *)(lVar77 + 0xcc0) == 0) {
          fVar154 = fVar139 + fVar140;
          fVar140 = fVar140 + fVar153 + *(float *)(lVar77 + 0xcec);
          local_108 = CONCAT44(fStack_14c + *(float *)(lVar77 + 0xcd8),fVar154);
        }
        else if (*(int *)(lVar77 + 0xcc0) == 1) {
          fVar154 = fVar141 - fVar144;
          fVar144 = fVar144 + fVar153 + *(float *)(lVar77 + 0xcec);
          local_108 = CONCAT44(fStack_14c + *(float *)(lVar77 + 0xcd8),fVar154 - fVar153);
        }
        uVar48 = 0;
        uVar54 = 0x17e;
        uVar59 = 0x6218ac85;
        uVar64 = 0xa136a8a2;
        iVar30 = 10;
        uVar60 = 0x61707865;
        uVar55 = 0x3320646e;
        uVar68 = 0x79622d32;
        uVar34 = 0x6b206574;
        uVar32 = uVar91;
        uVar72 = uVar90;
        uVar69 = uVar85;
        uVar36 = uVar41;
        uVar31 = uVar43;
        uVar73 = uVar53;
        uVar71 = uVar70;
        uVar37 = uVar42;
        do {
          uVar48 = uVar48 ^ uVar60 + uVar72;
          uVar64 = uVar64 ^ uVar55 + uVar71;
          uVar59 = uVar59 ^ uVar68 + uVar32;
          uVar10 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar54 = uVar54 ^ uVar34 + uVar37;
          uVar11 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar12 = uVar59 >> 0x10 | uVar59 << 0x10;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar69 = uVar10 + uVar69;
          iVar30 = iVar30 + -1;
          uVar36 = uVar11 + uVar36;
          uVar31 = uVar12 + uVar31;
          uVar48 = uVar69 ^ uVar72;
          uVar73 = uVar54 + uVar73;
          uVar64 = uVar36 ^ uVar71;
          uVar59 = uVar31 ^ uVar32;
          uVar13 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar48 = uVar73 ^ uVar37;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar60 = uVar13 + uVar60 + uVar72;
          uVar55 = uVar64 + uVar55 + uVar71;
          uVar68 = uVar59 + uVar68 + uVar32;
          uVar34 = uVar48 + uVar34 + uVar37;
          uVar10 = uVar60 ^ uVar10;
          uVar11 = uVar55 ^ uVar11;
          uVar12 = uVar68 ^ uVar12;
          uVar32 = uVar10 >> 0x18 | uVar10 << 8;
          uVar54 = uVar34 ^ uVar54;
          uVar71 = uVar11 >> 0x18 | uVar11 << 8;
          uVar37 = uVar12 >> 0x18 | uVar12 << 8;
          uVar54 = uVar54 >> 0x18 | uVar54 << 8;
          uVar69 = uVar32 + uVar69;
          uVar36 = uVar71 + uVar36;
          uVar31 = uVar37 + uVar31;
          uVar13 = uVar69 ^ uVar13;
          uVar73 = uVar54 + uVar73;
          uVar64 = uVar36 ^ uVar64;
          uVar59 = uVar31 ^ uVar59;
          uVar48 = uVar73 ^ uVar48;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar59 = uVar59 >> 0x19 | uVar59 << 7;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar72 = uVar13 >> 0x19 | uVar13 << 7;
          uVar60 = uVar64 + uVar60;
          uVar55 = uVar59 + uVar55;
          uVar68 = uVar48 + uVar68;
          uVar34 = uVar34 + uVar72;
          uVar54 = uVar54 ^ uVar60;
          uVar32 = uVar55 ^ uVar32;
          uVar71 = uVar68 ^ uVar71;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar37 = uVar34 ^ uVar37;
          uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar31 = uVar54 + uVar31;
          uVar73 = uVar32 + uVar73;
          uVar69 = uVar71 + uVar69;
          uVar64 = uVar31 ^ uVar64;
          uVar59 = uVar73 ^ uVar59;
          uVar48 = uVar69 ^ uVar48;
          uVar36 = uVar37 + uVar36;
          uVar10 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar11 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar72 = uVar36 ^ uVar72;
          uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar72 = uVar72 >> 0x14 | uVar72 << 0xc;
          uVar60 = uVar10 + uVar60;
          uVar55 = uVar11 + uVar55;
          uVar68 = uVar12 + uVar68;
          uVar34 = uVar72 + uVar34;
          uVar54 = uVar60 ^ uVar54;
          uVar32 = uVar55 ^ uVar32;
          uVar71 = uVar68 ^ uVar71;
          uVar54 = uVar54 >> 0x18 | uVar54 << 8;
          uVar37 = uVar34 ^ uVar37;
          uVar48 = uVar32 >> 0x18 | uVar32 << 8;
          uVar64 = uVar71 >> 0x18 | uVar71 << 8;
          uVar59 = uVar37 >> 0x18 | uVar37 << 8;
          uVar31 = uVar54 + uVar31;
          uVar73 = uVar48 + uVar73;
          uVar69 = uVar64 + uVar69;
          uVar10 = uVar31 ^ uVar10;
          uVar11 = uVar73 ^ uVar11;
          uVar36 = uVar59 + uVar36;
          uVar12 = uVar69 ^ uVar12;
          uVar32 = uVar11 >> 0x19 | uVar11 << 7;
          uVar72 = uVar36 ^ uVar72;
          uVar71 = uVar10 >> 0x19 | uVar10 << 7;
          uVar37 = uVar12 >> 0x19 | uVar12 << 7;
          uVar72 = uVar72 >> 0x19 | uVar72 << 7;
        } while (iVar30 != 0);
        iVar30 = uVar60 + 0x61707865;
        iVar118 = uVar55 + 0x3320646e;
        local_b8 = (ushort)(byte)((char)uVar68 + 0x32U ^ 0x7d);
        local_c0 = CONCAT17((char)((uint)iVar118 >> 0x18),
                            CONCAT16((char)((uint)iVar118 >> 0x10),
                                     CONCAT15((char)((uint)iVar118 >> 8),
                                              CONCAT14((char)iVar118,iVar30)))) ^ 0xffbb91f813566a9b
        ;
        uVar31 = *(uint *)(plVar78[0x22] + (long)(int)plVar78[0x21] * 4 + -4);
        if ((char)iVar30 == -0x65) {
          if (*(uint *)(*plVar78 + 0x1518) == uVar31) goto LAB_004b23cc;
        }
        else {
          uVar69 = (uint3)((uint3)iVar30 ^ 0x566a9b) & 0xff;
          uVar31 = ~uVar31;
          puVar66 = &local_c0;
          uVar73 = uVar31;
          do {
            while (((puVar2 = (ulong *)((long)puVar66 + 1), uVar69 != 0x23 ||
                    (*(byte *)puVar2 != 0x23)) || (*(byte *)((long)puVar66 + 2) != 0x23))) {
              uVar73 = *(uint *)(&DAT_00171908 + (ulong)(uVar73 & 0xff ^ uVar69) * 4) ^ uVar73 >> 8;
              uVar69 = (uint)*(byte *)puVar2;
              puVar66 = puVar2;
              if (*(byte *)puVar2 == 0) goto LAB_004b23b0;
            }
            uVar69 = (uint)*(byte *)((long)puVar66 + 3);
            puVar66 = (ulong *)((long)puVar66 + 3);
            uVar73 = uVar31;
          } while (uVar69 != 0);
LAB_004b23b0:
          uVar31 = ~uVar73;
          if (*(uint *)(*plVar78 + 0x1518) == uVar31) {
LAB_004b23cc:
            FUN_004c12d0(uVar31,0xb,&local_c0,0);
          }
        }
        uVar61 = FUN_004ffec0(uVar31,&local_108);
        if ((uVar61 & 1) != 0) {
          *(undefined1 *)(plVar78 + 0x1a) = 1;
        }
      }
      if (param_2 != (undefined1 *)0x0) {
        uStack_ea = 0;
        *(uint *)(lVar77 + 0x1e68) = *(uint *)(lVar77 + 0x1e68) | 0x20000;
        uVar69 = 0;
        uVar55 = 0x17f;
        uVar60 = 0x206fd7f0;
        uVar36 = 0xaab152de;
        iVar30 = 10;
        uVar73 = 0x61707865;
        uVar31 = 0x3320646e;
        do {
          uVar69 = uVar69 ^ uVar73 + uVar90;
          uVar36 = uVar36 ^ uVar31 + uVar70;
          uVar60 = uVar60 ^ uVar76 + uVar91;
          uVar68 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar55 = uVar55 ^ uVar67 + uVar42;
          uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar48 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar85 = uVar68 + uVar85;
          iVar30 = iVar30 + -1;
          uVar41 = uVar34 + uVar41;
          uVar43 = uVar48 + uVar43;
          uVar69 = uVar85 ^ uVar90;
          uVar36 = uVar41 ^ uVar70;
          uVar60 = uVar43 ^ uVar91;
          uVar53 = uVar55 + uVar53;
          uVar64 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar69 = uVar53 ^ uVar42;
          uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar73 = uVar64 + uVar73 + uVar90;
          uVar31 = uVar36 + uVar31 + uVar70;
          uVar76 = uVar60 + uVar76 + uVar91;
          uVar67 = uVar69 + uVar67 + uVar42;
          uVar68 = uVar73 ^ uVar68;
          uVar34 = uVar31 ^ uVar34;
          uVar48 = uVar76 ^ uVar48;
          uVar90 = uVar68 >> 0x18 | uVar68 << 8;
          uVar55 = uVar67 ^ uVar55;
          uVar91 = uVar34 >> 0x18 | uVar34 << 8;
          uVar70 = uVar48 >> 0x18 | uVar48 << 8;
          uVar42 = uVar55 >> 0x18 | uVar55 << 8;
          uVar85 = uVar90 + uVar85;
          uVar41 = uVar91 + uVar41;
          uVar43 = uVar70 + uVar43;
          uVar64 = uVar85 ^ uVar64;
          uVar36 = uVar41 ^ uVar36;
          uVar60 = uVar43 ^ uVar60;
          uVar53 = uVar42 + uVar53;
          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
          uVar60 = uVar60 >> 0x19 | uVar60 << 7;
          uVar69 = uVar53 ^ uVar69;
          uVar55 = uVar64 >> 0x19 | uVar64 << 7;
          uVar69 = uVar69 >> 0x19 | uVar69 << 7;
          uVar73 = uVar36 + uVar73;
          uVar31 = uVar60 + uVar31;
          uVar76 = uVar69 + uVar76;
          uVar67 = uVar67 + uVar55;
          uVar42 = uVar42 ^ uVar73;
          uVar90 = uVar31 ^ uVar90;
          uVar91 = uVar76 ^ uVar91;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar70 = uVar67 ^ uVar70;
          uVar90 = uVar90 >> 0x10 | uVar90 << 0x10;
          uVar91 = uVar91 >> 0x10 | uVar91 << 0x10;
          uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
          uVar43 = uVar42 + uVar43;
          uVar53 = uVar90 + uVar53;
          uVar85 = uVar91 + uVar85;
          uVar36 = uVar43 ^ uVar36;
          uVar60 = uVar53 ^ uVar60;
          uVar41 = uVar70 + uVar41;
          uVar69 = uVar85 ^ uVar69;
          uVar68 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar55 = uVar41 ^ uVar55;
          uVar34 = uVar60 >> 0x14 | uVar60 << 0xc;
          uVar48 = uVar69 >> 0x14 | uVar69 << 0xc;
          uVar64 = uVar55 >> 0x14 | uVar55 << 0xc;
          uVar73 = uVar68 + uVar73;
          uVar31 = uVar34 + uVar31;
          uVar76 = uVar48 + uVar76;
          uVar67 = uVar64 + uVar67;
          uVar42 = uVar73 ^ uVar42;
          uVar90 = uVar31 ^ uVar90;
          uVar91 = uVar76 ^ uVar91;
          uVar55 = uVar42 >> 0x18 | uVar42 << 8;
          uVar70 = uVar67 ^ uVar70;
          uVar69 = uVar90 >> 0x18 | uVar90 << 8;
          uVar36 = uVar91 >> 0x18 | uVar91 << 8;
          uVar60 = uVar70 >> 0x18 | uVar70 << 8;
          uVar43 = uVar55 + uVar43;
          uVar53 = uVar69 + uVar53;
          uVar85 = uVar36 + uVar85;
          uVar68 = uVar43 ^ uVar68;
          uVar41 = uVar60 + uVar41;
          uVar34 = uVar53 ^ uVar34;
          uVar48 = uVar85 ^ uVar48;
          uVar70 = uVar68 >> 0x19 | uVar68 << 7;
          uVar64 = uVar41 ^ uVar64;
          uVar91 = uVar34 >> 0x19 | uVar34 << 7;
          uVar42 = uVar48 >> 0x19 | uVar48 << 7;
          uVar90 = uVar64 >> 0x19 | uVar64 << 7;
        } while (iVar30 != 0);
        uVar73 = uVar73 + 0x61707865;
        bStack_ef = (byte)(uVar73 >> 8) ^ 0x8a;
        uVar95 = NEON_ushl(CONCAT44(uVar73,uVar73),0xffffffe8fffffff0,4);
        uVar53 = uVar73 & 0xff ^ 0x3b;
        local_f0 = (byte)uVar53;
        bStack_ee = (byte)uVar95 ^ 0xc3;
        bStack_ed = (byte)((ulong)uVar95 >> 0x20) ^ 0xd0;
        local_ec = (short)uVar31 + 0x646eU ^ 0xf772;
        uVar41 = *(uint *)(plVar78[0x22] + (long)(int)plVar78[0x21] * 4 + -4);
        if ((uVar73 & 0xff) != 0x3b) {
          uVar41 = ~uVar41;
          pbVar35 = &local_f0;
          uVar42 = uVar41;
          do {
            while (((pbVar1 = pbVar35 + 1, uVar53 != 0x23 || (*pbVar1 != 0x23)) ||
                   (pbVar35[2] != 0x23))) {
              uVar42 = *(uint *)(&DAT_00171908 + (ulong)(uVar42 & 0xff ^ uVar53) * 4) ^ uVar42 >> 8;
              uVar53 = (uint)*pbVar1;
              pbVar35 = pbVar1;
              if (uVar53 == 0) goto LAB_004b26ec;
            }
            uVar53 = (uint)pbVar35[3];
            pbVar35 = pbVar35 + 3;
            uVar42 = uVar41;
          } while (uVar53 != 0);
LAB_004b26ec:
          uVar41 = ~uVar42;
        }
        if (*(uint *)(*plVar78 + 0x1518) == uVar41) {
          FUN_004c12d0(uVar41,0xb,&local_f0,0);
        }
        uVar61 = FUN_004ffc80(uVar41,&local_100);
        if ((uVar61 & 1) != 0) {
          *param_2 = 0;
        }
      }
      lVar81 = DAT_008833b0;
      fVar138 = 0.0;
      *(undefined4 *)(plVar78 + 0x2e) = 0;
      *(uint *)(lVar77 + 0x1e68) = uVar63;
      fVar154 = 0.0;
      if ((uVar47 & 0x40000) != 0) {
        fVar154 = fVar153 * 0.8;
      }
      if (param_1 == (byte *)0xffffffffffffffff) {
        fStack_10c = *(float *)(lVar81 + 0x11d8);
      }
      else {
        pbVar35 = param_1;
        do {
          if (*pbVar35 == 0x23) {
            if (pbVar35[1] == 0x23) break;
          }
          else if (*pbVar35 == 0) break;
          pbVar1 = pbVar35 + 1;
          bVar28 = pbVar35 != (byte *)0xfffffffffffffffe;
          pbVar35 = pbVar1;
        } while (bVar28);
        fStack_10c = *(float *)(lVar81 + 0x11d8);
        if (param_1 == pbVar35) {
          fVar138 = 0.0;
        }
        else {
          auVar99 = ZEXT816(0x7f7fffff);
          fVar138 = (float)FUN_004e10ac(*(undefined8 *)(lVar81 + 0x11c8),param_1,pbVar35,0);
          iVar30 = (int)fVar138;
          fStack_10c = auVar99._0_4_;
          if ((float)(int)fVar138 < fVar138) {
            iVar30 = iVar30 + 1;
          }
          fVar138 = (float)iVar30;
        }
      }
      local_110 = fVar154 + fVar138;
      fVar154 = *(float *)(lVar77 + 0xcd4);
      fStack_10c = fStack_10c + 0.0;
      if (fVar140 <= fVar154) {
        if (fVar144 <= fVar154) goto LAB_004b2840;
LAB_004b2858:
        fVar144 = fVar144 + *(float *)(lVar77 + 0xcec);
        fVar154 = *(float *)(lVar77 + 0xcb8);
      }
      else {
        fVar140 = fVar140 + *(float *)(lVar77 + 0xcec);
        if (fVar154 < fVar144) goto LAB_004b2858;
LAB_004b2840:
        fVar154 = *(float *)(lVar77 + 0xcb8);
      }
      if (0.0 < fVar154) {
        if (fVar154 < 1.0) {
          fVar137 = ABS(fVar154 + -0.5) * -2.0 + 1.0;
          fVar138 = 1.0;
          if (fVar137 <= 1.0) {
            fVar138 = fVar137;
          }
          fVar122 = 0.0;
          if (0.0 <= fVar137) {
            fVar122 = fVar138;
          }
          fVar137 = (((fVar141 - fVar139) - fVar140) - fVar144) - local_110;
          fVar138 = fVar140;
          if (fVar140 < fVar144) {
            fVar138 = fVar144;
          }
          if (fVar137 <= fVar138) {
            fVar138 = fVar137;
          }
          fVar138 = fVar138 * fVar122;
          if (fVar140 < fVar138) {
            fVar140 = fVar138;
          }
          if (fVar144 < fVar138) {
            fVar144 = fVar138;
          }
        }
      }
      fVar144 = fVar141 - fVar144;
      fVar139 = fVar139 + fVar140;
      fVar140 = fVar144 + *(float *)(lVar77 + 0xcec);
      local_120 = CONCAT44(fVar88,fVar139);
      uStack_118 = CONCAT44(fVar121,fVar144);
      local_d0 = CONCAT44(fVar88,fVar139);
      if (fVar141 <= fVar140) {
        fVar140 = fVar141;
      }
      fStack_c4 = fVar121;
      local_c8 = fVar140;
      if ((uVar47 >> 0x12 & 1) != 0) {
        fVar88 = local_110 + fVar139 + fVar154 * ((fVar144 - fVar139) - local_110);
        if (fVar88 <= fVar144) {
          fVar144 = fVar88;
        }
        fVar121 = fVar139;
        if (fVar139 <= fVar88) {
          fVar121 = fVar144;
        }
        if (fVar139 < fVar121) {
          auVar99 = NEON_fmov(0x3f800000,4);
          auVar155 = NEON_fmov(0x3f800000,4);
          auVar149._8_4_ = 0x3f000000;
          auVar149._0_8_ = 0x3f0000003f000000;
          auVar149._12_4_ = 0x3f000000;
          auVar114._0_4_ = *(float *)(DAT_008833b0 + 0x114c) * auVar99._0_4_;
          auVar114._4_4_ = *(float *)(DAT_008833b0 + 0x1150) * auVar99._4_4_;
          auVar114._8_4_ = *(float *)(DAT_008833b0 + 0x1154) * auVar99._8_4_;
          auVar114._12_4_ = *(float *)(DAT_008833b0 + 0x1158) * *(float *)(DAT_008833b0 + 0xc94);
          auVar134._0_4_ = -(uint)(auVar155._0_4_ < auVar114._0_4_);
          auVar134._4_4_ = -(uint)(auVar155._4_4_ < auVar114._4_4_);
          auVar134._8_4_ = -(uint)(auVar155._8_4_ < auVar114._8_4_);
          auVar134._12_4_ = -(uint)(auVar155._12_4_ < auVar114._12_4_);
          auVar99 = auVar114 ^ (auVar114 ^ auVar155) & auVar134;
          auVar115._0_4_ = -(uint)(auVar114._0_4_ < 0.0);
          auVar115._4_4_ = -(uint)(auVar114._4_4_ < 0.0);
          auVar115._8_4_ = -(uint)(auVar114._8_4_ < 0.0);
          auVar115._12_4_ = -(uint)(auVar114._12_4_ < 0.0);
          auVar116._0_4_ = auVar99._0_4_ * 255.0 + 0.5;
          auVar116._4_4_ = auVar99._4_4_ * 255.0 + 0.5;
          auVar116._8_4_ = auVar99._8_4_ * 255.0 + 0.5;
          auVar116._12_4_ = auVar99._12_4_ * 255.0 + 0.5;
          auVar135._8_8_ = 0x1800000010;
          auVar135._0_8_ = 0x800000000;
          auVar116 = auVar116 ^ (auVar116 ^ auVar149) & auVar115;
          auVar117._0_4_ = (int)auVar116._0_4_;
          auVar117._4_4_ = (int)auVar116._4_4_;
          auVar117._8_4_ = (int)auVar116._8_4_;
          auVar117._12_4_ = (int)auVar116._12_4_;
          auVar99 = NEON_ushl(auVar117,auVar135,4);
          auVar155 = NEON_ext(auVar99,auVar99,8,1);
          uVar53 = CONCAT13(auVar99[3] | auVar155[3],
                            CONCAT12(auVar99[2] | auVar155[2],
                                     CONCAT11(auVar99[1] | auVar155[1],auVar99[0] | auVar155[0])));
          FUN_004e1558(plVar78[0x59],
                       uVar53 | (uint)(CONCAT17(auVar99[7] | auVar155[7],
                                                CONCAT16(auVar99[6] | auVar155[6],
                                                         CONCAT15(auVar99[5] | auVar155[5],
                                                                  CONCAT14(auVar99[4] | auVar155[4],
                                                                           uVar53)))) >> 0x20));
          fVar121 = fVar121 - (float)(int)(fVar153 * 0.8 * 0.5);
          local_c8 = fVar140;
          if (fVar121 <= fVar140) {
            local_c8 = fVar121;
          }
        }
      }
      lVar81 = DAT_008833b0;
      if (param_1 != (byte *)0xffffffffffffffff) {
        pbVar35 = param_1;
        do {
          if (*pbVar35 == 0x23) {
            if (pbVar35[1] == 0x23) break;
          }
          else if (*pbVar35 == 0) break;
          pbVar1 = pbVar35 + 1;
          bVar28 = pbVar35 != (byte *)0xfffffffffffffffe;
          pbVar35 = pbVar1;
        } while (bVar28);
        if (((int)pbVar35 != (int)param_1) &&
           (FUN_004a2698(*(undefined8 *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x2c8),&local_120,
                         &uStack_118,param_1,pbVar35,&local_110,lVar77 + 0xcb8,&local_d0),
           *(char *)(lVar81 + 0x2818) == '\x01')) {
          FUN_004a2354(&local_120,param_1,pbVar35);
        }
      }
      *(undefined4 *)(plVar78 + 0x51) = 0;
      if ((local_16c >> 0x19 & 1) == 0) goto LAB_004b1ecc;
LAB_004b2a7c:
      *(long **)(lVar26 + 0x2688) = plVar78;
      if ((local_16c >> 0x18 & 1) == 0) goto LAB_004b1ed0;
LAB_004b2a84:
      bVar38 = *(byte *)(lVar87 + 0xef);
    }
    else {
      *(undefined4 *)(plVar78 + 0x51) = 0;
      if ((local_16c >> 0x19 & 1) != 0) goto LAB_004b2a7c;
LAB_004b1ecc:
      if ((local_16c >> 0x18 & 1) != 0) goto LAB_004b2a84;
LAB_004b1ed0:
      bVar38 = *(byte *)(lVar26 + 0x82) ^ 1;
    }
    lVar77 = DAT_008833b0;
    *(byte *)((long)plVar78 + 0xef) = bVar38;
    if (local_150 - *(float *)(lVar77 + 0xcfc) <= *(float *)(lVar77 + 0x110)) {
      uVar53 = 0;
      if ((fStack_14c - *(float *)(lVar77 + 0xd00) <= *(float *)(lVar77 + 0x114)) &&
         (*(float *)(lVar77 + 0x110) < *(float *)(lVar77 + 0xcfc) + fStack_148)) {
        uVar53 = (uint)(*(float *)(lVar77 + 0x114) < fStack_144 + *(float *)(lVar77 + 0xd00));
      }
    }
    else {
      uVar53 = 0;
    }
    *(uint *)(plVar78 + 0x3c) = uVar53;
    uVar89 = *(undefined4 *)((long)plVar78 + 0x8c);
    uVar95 = CONCAT44(fStack_14c,local_150);
    auVar24._8_4_ = fStack_148;
    auVar24._0_8_ = uVar95;
    auVar24._12_4_ = fStack_144;
    *(uint *)(lVar77 + 0x1eb0) = uVar53;
    *(undefined4 *)(lVar77 + 0x1ea8) = uVar89;
    *(undefined4 *)(lVar77 + 0x1eac) = *(undefined4 *)(lVar77 + 0x1e68);
    *(long *)(lVar77 + 0x1ecc) = auVar24._8_8_;
    *(undefined8 *)(lVar77 + 0x1ec4) = uVar95;
    *(long *)(lVar77 + 0x1ebc) = auVar24._8_8_;
    *(undefined8 *)(lVar77 + 0x1eb4) = uVar95;
    iVar30 = *(int *)(lVar26 + 0x1e6c);
    if ((iVar30 != 0) && (((int)*plVar33 == iVar30 || (*(int *)((long)plVar78 + 0x8c) == iVar30))))
    {
      FUN_004b6978();
    }
  }
  if ((*(byte *)((long)plVar78 + 0xd2) & 1) == 0) {
    lVar77 = *(long *)(DAT_008833b0 + 0x14c0);
    *(undefined1 *)(lVar77 + 0xce) = 1;
    FUN_004cce2c(*(undefined8 *)(lVar77 + 0x2c8),plVar78 + 0x47,plVar78 + 0x48,1);
    auVar99 = *(undefined1 (*) [16])
               (*(long *)(*(long *)(lVar77 + 0x2c8) + 0xa8) +
                (long)*(int *)(*(long *)(lVar77 + 0x2c8) + 0xa0) * 0x10 + -0x10);
    *(long *)(lVar77 + 0x270) = auVar99._8_8_;
    *(long *)(lVar77 + 0x268) = auVar99._0_8_;
  }
  *(undefined1 *)((long)plVar78 + 0xce) = 0;
  *(short *)((long)plVar78 + 0xda) = *(short *)((long)plVar78 + 0xda) + 1;
  *(undefined4 *)(lVar26 + 0x1ef8) = 0;
  if (iVar7 == iVar40) goto LAB_004ae080;
  if ((*(byte *)((long)plVar78 + 0xd2) & 1) == 0) {
    if ((local_16c & 0x11000000) == 0x1000000) {
      if (((*(byte *)((long)plVar78 + 0x19) & 1) == 0) || (*(char *)(lVar26 + 0x2081) != '\x01')) {
        bVar28 = false;
      }
      else {
        bVar28 = false;
        if (*(long *)(lVar26 + 0x2020) != 0) {
          bVar28 = *(long *)(*(long *)(lVar26 + 0x2020) + 0x3d8) == plVar78[0x7b];
        }
      }
      if ((((*(byte *)(lVar26 + 0x2818) & 1) == 0) && (!bVar28)) &&
         ((*(float *)(plVar78 + 0x44) <= *(float *)(plVar78 + 0x43) ||
          (*(float *)((long)plVar78 + 0x224) <= *(float *)((long)plVar78 + 0x21c))))) {
        if (((char)plVar78[0x1d] < '\x01') && (*(char *)((long)plVar78 + 0xe9) < '\x01')) {
          *(undefined1 *)((long)plVar78 + 0xeb) = 1;
        }
        else {
          *(undefined1 *)((long)plVar78 + 0xec) = 1;
        }
      }
      if (lVar87 != 0) {
        if (((*(byte *)(lVar87 + 0xcf) & 1) != 0) || ('\0' < *(char *)(lVar87 + 0xeb))) {
          *(undefined1 *)((long)plVar78 + 0xeb) = 1;
        }
        if ('\0' < *(char *)(lVar87 + 0xec)) {
          *(undefined1 *)((long)plVar78 + 0xec) = 1;
        }
      }
    }
    if (*(float *)(lVar26 + 0xc94) <= 0.0) {
      *(undefined1 *)((long)plVar78 + 0xeb) = 1;
      cVar9 = *(char *)((long)plVar78 + 0xee);
      *(undefined1 *)((long)plVar78 + 0xd4) = 1;
joined_r0x004ae030:
      bVar39 = 0;
      bVar38 = 0;
    }
    else {
      if (('\0' < *(char *)((long)plVar78 + 0xeb)) || ('\0' < *(char *)((long)plVar78 + 0xec))) {
        cVar9 = *(char *)((long)plVar78 + 0xee);
        *(undefined1 *)((long)plVar78 + 0xd4) = 1;
        goto joined_r0x004ae030;
      }
      bVar39 = 1;
      bVar38 = 1;
      cVar9 = *(char *)((long)plVar78 + 0xee);
      *(bool *)((long)plVar78 + 0xd4) = '\0' < *(char *)((long)plVar78 + 0xed);
    }
    if ('\0' < cVar9) {
      *(char *)((long)plVar78 + 0xee) = cVar9 + -1;
      *(uint *)((long)plVar78 + 0x14) = *(uint *)((long)plVar78 + 0x14) | 0x30200;
      bVar38 = bVar39;
    }
    if (((((*(byte *)((long)plVar78 + 0xcf) & 1) == 0) &&
         ((bVar38 & *(byte *)((long)plVar78 + 0xcc)) != 0)) || ('\0' < (char)plVar78[0x1d])) ||
       ('\0' < *(char *)((long)plVar78 + 0xe9))) {
      bVar28 = false;
    }
    else {
      bVar28 = *(char *)((long)plVar78 + 0xec) < '\x01';
    }
  }
  else {
    bVar28 = true;
  }
  *(bool *)((long)plVar78 + 0xd1) = bVar28;
LAB_004ae080:
  if (((*(byte *)((long)plVar78 + 0xd5) & 1) == 0) &&
     (((local_174 & *(byte *)(lVar26 + 0xb3)) != 0 ||
      ((*(char *)(lVar26 + 0xb4) == '\x01' &&
       (*(int *)(lVar26 + 0x1490) == (int)*(char *)(lVar26 + 0x28e0))))))) {
    if ('\0' < (char)plVar78[0x1d]) {
      *(char *)(plVar78 + 0x1d) = (char)plVar78[0x1d] + '\x01';
    }
    if (*(char *)((long)plVar78 + 0xe9) < '\x01') {
      bVar38 = 0;
      lVar52 = *(long *)(lVar52 + 0x28);
    }
    else {
      bVar38 = 0;
      *(char *)((long)plVar78 + 0xe9) = *(char *)((long)plVar78 + 0xe9) + '\x01';
      lVar52 = *(long *)(lVar52 + 0x28);
    }
  }
  else {
    bVar38 = *(byte *)((long)plVar78 + 0xd1) ^ 1;
    lVar52 = *(long *)(lVar52 + 0x28);
  }
  if (lVar52 != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar38 & 1;
}

