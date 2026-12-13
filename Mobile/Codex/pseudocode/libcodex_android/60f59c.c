// function: FUN_0060f59c
// address: 0x60f59c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0060f59c(int *param_1,undefined8 param_2,byte *param_3,int *param_4)

{
  char *pcVar1;
  ulong uVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  byte *pbVar14;
  bool bVar15;
  uint uVar16;
  ulong *puVar17;
  size_t sVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 uVar21;
  uint uVar22;
  uint *__src;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  byte *pbVar34;
  byte *pbVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  byte *pbVar42;
  uint uVar43;
  byte *pbVar44;
  uint uVar45;
  size_t sVar46;
  uint uVar47;
  byte *pbVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  ulong uVar52;
  long *plVar53;
  uint uVar54;
  int *piVar55;
  uint uVar56;
  short *psVar57;
  undefined1 *__dest;
  void *pvVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  byte *pbVar62;
  undefined1 auVar63 [16];
  ulong local_110;
  undefined8 uStack_108;
  void *local_100;
  ulong local_f8;
  ulong local_f0;
  void *local_e8;
  undefined8 local_e0;
  ulong uStack_d8;
  short *local_d0;
  undefined8 local_c0;
  size_t local_b8;
  void *local_b0;
  uint local_a0;
  ushort local_9c;
  uint local_90;
  undefined1 local_8c;
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  *(undefined2 *)(param_1 + 0xf) = 0x101;
  param_1[0x30] = -1;
  param_1[0x32] = -1;
  *(undefined2 *)(param_1 + 0x33) = 0xff;
  *param_1 = 7;
  param_1[0xe] = 7;
  pbVar62 = (byte *)(param_1 + 2);
  param_1[4] = 0;
  param_1[5] = 0;
  pbVar62[0] = 0;
  pbVar62[1] = 0;
  pbVar62[2] = 0;
  pbVar62[3] = 0;
  pbVar62[4] = 0;
  pbVar62[5] = 0;
  pbVar62[6] = 0;
  pbVar62[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  piVar55 = param_1 + 0x10;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  piVar55[0] = 0;
  piVar55[1] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x2e] = -1;
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
                    /* try { // try from 0060fa54 to 0060fa67 has its CatchHandler @ 006111cc */
  FUN_0060a64c(&local_c0,param_2,param_4,0);
  uVar51 = local_c0;
  if (param_4[0xe] < param_1[0xe]) {
LAB_0060fa80:
    sVar18 = local_c0 >> 1 & 0x7f;
    if ((local_c0 & 1) != 0) {
      sVar18 = local_b8;
    }
    uVar52 = sVar18 + 1;
    if (uVar52 < 0xfffffffffffffff8) {
      if (uVar52 < 0x17) {
        uStack_d8 = 0;
        __dest = (undefined1 *)((ulong)&local_e0 | 2);
        local_d0 = (short *)0x0;
        local_e0 = (ulong)CONCAT11(0x28,(char)((int)uVar52 << 1));
        if (sVar18 != 0) goto LAB_0060fb48;
      }
      else {
        uVar2 = 0x19;
        if ((uVar52 | 7) != 0x17) {
          uVar2 = (uVar52 | 7) + 1;
        }
                    /* try { // try from 0060fb24 to 0060fb2b has its CatchHandler @ 006111a0 */
        local_d0 = (short *)FUN_00860984(uVar2);
        local_e0 = uVar2 | 1;
        __dest = (undefined1 *)((long)local_d0 + 1);
        *(undefined1 *)local_d0 = 0x28;
        uStack_d8 = uVar52;
LAB_0060fb48:
        pvVar58 = local_b0;
        if ((uVar51 & 1) == 0) {
          pvVar58 = (void *)((long)&local_c0 + 1);
        }
        memmove(__dest,pvVar58,sVar18);
      }
      __dest[sVar18] = 0;
                    /* try { // try from 0060fb68 to 0060fb7b has its CatchHandler @ 00611184 */
      puVar17 = (ulong *)FUN_0081c200(&local_e0,&DAT_0014fd04,1);
      local_b8 = puVar17[1];
      pvVar58 = (void *)puVar17[2];
      puVar17[1] = 0;
      puVar17[2] = 0;
      uVar51 = *puVar17;
      *puVar17 = 0;
      if (((byte)local_c0 & 1) != 0) {
        free(local_b0);
      }
      local_c0 = uVar51;
      local_b0 = pvVar58;
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      goto LAB_0060fbc4;
    }
  }
  else {
    bVar3 = *param_3;
    uVar52 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar52 = *(ulong *)(param_3 + 8);
    }
    if (uVar52 == 1) {
      pbVar34 = *(byte **)(param_3 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar34 = param_3 + 1;
      }
      if ((*pbVar34 == 0x2d) && (*param_4 == 7)) goto LAB_0060fa80;
    }
LAB_0060fbc4:
    if ((local_c0 & 1) == 0) {
      sVar18 = local_c0 >> 1 & 0x7f;
      pvVar58 = (void *)((long)&local_c0 + 1);
    }
    else {
      sVar18 = local_b8;
      pvVar58 = local_b0;
    }
                    /* try { // try from 0060fbe0 to 0060fbe7 has its CatchHandler @ 006111c8 */
    puVar17 = (ulong *)FUN_0081c200(param_3,pvVar58,sVar18);
    uVar51 = puVar17[1];
    pbVar34 = (byte *)puVar17[2];
    puVar17[1] = 0;
    puVar17[2] = 0;
    uVar52 = *puVar17;
    *puVar17 = 0;
    if ((*pbVar62 & 1) != 0) {
      free(*(void **)(param_1 + 6));
    }
    *(ulong *)(param_1 + 2) = uVar52;
    *(ulong *)(param_1 + 4) = uVar51;
    *(byte **)(param_1 + 6) = pbVar34;
    sVar18 = local_c0 >> 1 & 0x7f;
    if ((local_c0 & 1) != 0) {
      sVar18 = local_b8;
    }
    pbVar62 = (byte *)((long)param_1 + 9);
    uVar2 = uVar52 >> 1 & 0x7f;
    if ((uVar52 & 1) != 0) {
      pbVar62 = pbVar34;
      uVar2 = uVar51;
    }
    if (uVar2 - sVar18 <= uVar2) {
      uVar2 = uVar2 - sVar18;
    }
    if (uVar2 < 0xfffffffffffffff8) {
      if (uVar2 < 0x17) {
        pvVar58 = (void *)((ulong)&local_f8 | 1);
        local_f8 = CONCAT71(local_f8._1_7_,(char)((int)uVar2 << 1));
        if (uVar2 != 0) goto LAB_0060fca0;
      }
      else {
        uVar51 = 0x19;
        if ((uVar2 | 7) != 0x17) {
          uVar51 = (uVar2 | 7) + 1;
        }
                    /* try { // try from 0060fc84 to 0060fc8b has its CatchHandler @ 006111d8 */
        pvVar58 = (void *)FUN_00860984(uVar51);
        local_f8 = uVar51 | 1;
        local_f0 = uVar2;
        local_e8 = pvVar58;
LAB_0060fca0:
        memmove(pvVar58,pbVar62,uVar2);
      }
      *(undefined1 *)((long)pvVar58 + uVar2) = 0;
                    /* try { // try from 0060fcb4 to 0060fcbf has its CatchHandler @ 006111a8 */
      FUN_007f1e5c(&local_e0,&local_f8);
      puVar17 = (ulong *)(param_1 + 8);
      if ((*puVar17 & 1) != 0) {
        free(*(void **)(param_1 + 0xc));
      }
      uVar51 = local_e0;
      local_e0 = local_e0 & 0xffffffffffff0000;
      *(ulong *)(param_1 + 10) = uStack_d8;
      *puVar17 = uVar51;
      *(short **)(param_1 + 0xc) = local_d0;
      if ((local_f8 & 1) != 0) {
        free(local_e8);
      }
      if ((char)param_4[0xf] == '\x01') {
        if ((*puVar17 & 1) == 0) {
          uStack_108 = *(undefined8 *)(param_1 + 10);
          local_110 = *puVar17;
          local_100 = *(void **)(param_1 + 0xc);
        }
        else {
                    /* try { // try from 0060fd3c to 0060fd43 has its CatchHandler @ 00611168 */
          FUN_0024a7cc(&local_110,*(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_1 + 10));
        }
                    /* try { // try from 0060fd44 to 0060fd4f has its CatchHandler @ 0061116c */
        FUN_007f1e5c(&local_e0,&local_110);
        uVar51 = local_e0 >> 1 & 0x7f;
        if ((local_e0 & 1) != 0) {
          uVar51 = uStack_d8;
        }
        if (uVar51 == 3) {
          psVar57 = local_d0;
          if ((local_e0 & 1) == 0) {
            psVar57 = (short *)((long)&local_e0 + 1);
          }
          *(bool *)(param_1 + 0xf) = *psVar57 == 0x6f6e && (char)psVar57[1] == 't';
        }
        else {
          *(undefined1 *)(param_1 + 0xf) = 0;
        }
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xf) = 0;
      }
      uVar4 = *(undefined1 *)((long)param_4 + 0x71);
      *(undefined1 *)((long)param_1 + 0x3d) = *(undefined1 *)((long)param_4 + 0x3d);
      *(undefined1 *)((long)param_1 + 0x71) = uVar4;
      if (param_1 != param_4) {
                    /* try { // try from 0060fe08 to 0060fe0f has its CatchHandler @ 0061119c */
        FUN_005f31e0(piVar55,*(long *)(param_4 + 0x10),*(long *)(param_4 + 0x12),
                     (*(long *)(param_4 + 0x12) - *(long *)(param_4 + 0x10) >> 3) *
                     -0x5555555555555555);
      }
      uVar32 = 0;
      local_7c = 0;
      uVar54 = 0xbbe22926;
      uVar60 = 0x1238e50e;
      uVar24 = 0xc25665ba;
      uVar59 = 0x93ad20e9;
      uVar26 = 0x4bee3988;
      uVar61 = 0x7b03ee4a;
      uVar30 = 0xf4dac623;
      uVar28 = 0x754a8186;
      uVar50 = 0x79622d32;
      uVar56 = 0x3320646e;
      uVar38 = 0x10;
      uVar39 = 0xc546e906;
      uVar40 = 0xabdcd02e;
      iVar33 = 10;
      uVar31 = 0x61707865;
      uVar29 = 0x3320646e;
      uVar27 = 0x79622d32;
      uVar22 = 0x6b206574;
      uVar49 = uVar30;
      uVar45 = uVar28;
      uVar47 = uVar54;
      uVar41 = uVar24;
      uVar43 = uVar26;
      uVar23 = uVar61;
      uVar16 = uVar60;
      uVar25 = uVar59;
      do {
        uVar32 = uVar32 ^ uVar31 + uVar47;
        uVar39 = uVar39 ^ uVar27 + uVar16;
        uVar40 = uVar40 ^ uVar29 + uVar43;
        uVar5 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar38 = uVar38 ^ uVar22 + uVar25;
        uVar6 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar7 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar41 = uVar5 + uVar41;
        iVar33 = iVar33 + -1;
        uVar45 = uVar6 + uVar45;
        uVar23 = uVar7 + uVar23;
        uVar32 = uVar41 ^ uVar47;
        uVar39 = uVar45 ^ uVar16;
        uVar49 = uVar38 + uVar49;
        uVar40 = uVar23 ^ uVar43;
        uVar8 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar32 = uVar49 ^ uVar25;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar31 = uVar8 + uVar31 + uVar47;
        uVar29 = uVar40 + uVar29 + uVar43;
        uVar27 = uVar39 + uVar27 + uVar16;
        uVar22 = uVar32 + uVar22 + uVar25;
        uVar5 = uVar31 ^ uVar5;
        uVar7 = uVar29 ^ uVar7;
        uVar6 = uVar27 ^ uVar6;
        uVar16 = uVar5 >> 0x18 | uVar5 << 8;
        uVar38 = uVar22 ^ uVar38;
        uVar43 = uVar7 >> 0x18 | uVar7 << 8;
        uVar25 = uVar6 >> 0x18 | uVar6 << 8;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar41 = uVar16 + uVar41;
        uVar23 = uVar43 + uVar23;
        uVar45 = uVar25 + uVar45;
        uVar8 = uVar41 ^ uVar8;
        uVar49 = uVar38 + uVar49;
        uVar40 = uVar23 ^ uVar40;
        uVar39 = uVar45 ^ uVar39;
        uVar32 = uVar49 ^ uVar32;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar47 = uVar8 >> 0x19 | uVar8 << 7;
        uVar31 = uVar40 + uVar31;
        uVar29 = uVar39 + uVar29;
        uVar27 = uVar32 + uVar27;
        uVar22 = uVar22 + uVar47;
        uVar38 = uVar38 ^ uVar31;
        uVar16 = uVar29 ^ uVar16;
        uVar43 = uVar27 ^ uVar43;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar25 = uVar22 ^ uVar25;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar45 = uVar38 + uVar45;
        uVar49 = uVar16 + uVar49;
        uVar41 = uVar43 + uVar41;
        uVar40 = uVar45 ^ uVar40;
        uVar39 = uVar49 ^ uVar39;
        uVar32 = uVar41 ^ uVar32;
        uVar23 = uVar25 + uVar23;
        uVar5 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar7 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar47 = uVar23 ^ uVar47;
        uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar31 = uVar5 + uVar31;
        uVar29 = uVar7 + uVar29;
        uVar27 = uVar6 + uVar27;
        uVar22 = uVar47 + uVar22;
        uVar38 = uVar31 ^ uVar38;
        uVar16 = uVar29 ^ uVar16;
        uVar43 = uVar27 ^ uVar43;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar25 = uVar22 ^ uVar25;
        uVar32 = uVar16 >> 0x18 | uVar16 << 8;
        uVar40 = uVar43 >> 0x18 | uVar43 << 8;
        uVar39 = uVar25 >> 0x18 | uVar25 << 8;
        uVar45 = uVar38 + uVar45;
        uVar49 = uVar32 + uVar49;
        uVar41 = uVar40 + uVar41;
        uVar5 = uVar45 ^ uVar5;
        uVar7 = uVar49 ^ uVar7;
        uVar23 = uVar39 + uVar23;
        uVar6 = uVar41 ^ uVar6;
        uVar16 = uVar7 >> 0x19 | uVar7 << 7;
        uVar47 = uVar23 ^ uVar47;
        uVar43 = uVar5 >> 0x19 | uVar5 << 7;
        uVar25 = uVar6 >> 0x19 | uVar6 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      } while (iVar33 != 0);
      uVar45 = uVar31 + 0x61707865 ^ 0x8a;
      bVar15 = (*(byte *)(param_1 + 2) & 1) != 0;
      pbVar62 = (byte *)((long)param_1 + 9);
      if (bVar15) {
        pbVar62 = *(byte **)(param_1 + 6);
      }
      local_80 = CONCAT31((int3)(uVar31 + 0x61707865 >> 8),(char)uVar45) ^ 0x4a01e200;
      uVar51 = (ulong)(*(byte *)(param_1 + 2) >> 1);
      if (bVar15) {
        uVar51 = *(ulong *)(param_1 + 4);
      }
      sVar18 = strlen((char *)&local_80);
      uVar52 = sVar18;
      if (uVar51 <= sVar18) {
        uVar52 = uVar51;
      }
      pbVar34 = pbVar62 + uVar52;
      pbVar35 = pbVar34;
      if (uVar52 != 0) {
        uVar45 = uVar45 & 0xff;
        pbVar42 = pbVar62;
        while( true ) {
          lVar20 = uVar52 - (long)pbVar42;
          for (uVar51 = (ulong)(pbVar62 + lVar20) & 3; uVar51 != 0; uVar51 = uVar51 - 1) {
            if (*pbVar42 == uVar45) goto LAB_00610994;
            pbVar42 = pbVar42 + 1;
          }
          if (pbVar62 + lVar20 + -1 < (byte *)0x3) break;
          pbVar42 = pbVar42 + 3;
          while (pbVar42[-3] != uVar45) {
            if (pbVar42[-2] == uVar45) {
              pbVar42 = pbVar42 + -2;
              goto LAB_00610994;
            }
            if (pbVar42[-1] == uVar45) {
              pbVar42 = pbVar42 + -1;
              goto LAB_00610994;
            }
            if (*pbVar42 == uVar45) goto LAB_00610994;
            pbVar44 = pbVar42 + 1;
            pbVar42 = pbVar42 + 4;
            if (pbVar44 == pbVar34) goto LAB_006109f8;
          }
          pbVar42 = pbVar42 + -3;
LAB_00610994:
          pbVar48 = (byte *)((ulong)&local_80 | 1);
          pbVar44 = pbVar42;
          sVar46 = sVar18;
          do {
            sVar46 = sVar46 - 1;
            pbVar44 = pbVar44 + 1;
            pbVar14 = pbVar42;
            if (sVar46 == 0) break;
            if (pbVar44 == pbVar34) goto LAB_006109f8;
            bVar3 = *pbVar48;
            pbVar48 = pbVar48 + 1;
            pbVar14 = pbVar35;
          } while (*pbVar44 == bVar3);
          pbVar35 = pbVar14;
          pbVar42 = pbVar42 + 1;
          if (pbVar42 == pbVar34) break;
        }
      }
LAB_006109f8:
      uVar45 = 0x6b206574;
      if ((pbVar35 == pbVar34 && sVar18 != 0) || (pbVar35 != pbVar62)) {
        bVar3 = *(byte *)(param_1 + 8);
        uVar51 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar51 = *(ulong *)(param_1 + 10);
        }
        if (uVar51 == 1) {
          pcVar1 = (char *)((long)param_1 + 0x21);
          if ((bVar3 & 1) != 0) {
            pcVar1 = *(char **)(param_1 + 0xc);
          }
          if (*pcVar1 == '#') {
            uVar41 = 0;
            uVar29 = 0x12;
            uVar31 = 0xfba8027c;
            uVar23 = 0x1bd0610e;
            iVar33 = 10;
            uVar49 = 0x61707865;
            do {
              uVar41 = uVar41 ^ uVar49 + uVar54;
              uVar23 = uVar23 ^ uVar56 + uVar26;
              uVar31 = uVar31 ^ uVar50 + uVar60;
              uVar32 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar29 = uVar29 ^ uVar45 + uVar59;
              uVar27 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar22 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar24 = uVar32 + uVar24;
              iVar33 = iVar33 + -1;
              uVar61 = uVar27 + uVar61;
              uVar28 = uVar22 + uVar28;
              uVar41 = uVar24 ^ uVar54;
              uVar30 = uVar29 + uVar30;
              uVar23 = uVar61 ^ uVar26;
              uVar31 = uVar28 ^ uVar60;
              uVar39 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar41 = uVar30 ^ uVar59;
              uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar56 = uVar23 + uVar56 + uVar26;
              uVar49 = uVar39 + uVar49 + uVar54;
              uVar50 = uVar31 + uVar50 + uVar60;
              uVar45 = uVar41 + uVar45 + uVar59;
              uVar27 = uVar56 ^ uVar27;
              uVar22 = uVar50 ^ uVar22;
              uVar29 = uVar45 ^ uVar29;
              uVar32 = uVar49 ^ uVar32;
              uVar40 = uVar27 >> 0x18 | uVar27 << 8;
              uVar22 = uVar22 >> 0x18 | uVar22 << 8;
              uVar29 = uVar29 >> 0x18 | uVar29 << 8;
              uVar27 = uVar32 >> 0x18 | uVar32 << 8;
              uVar61 = uVar40 + uVar61;
              uVar28 = uVar22 + uVar28;
              uVar30 = uVar29 + uVar30;
              uVar24 = uVar27 + uVar24;
              uVar23 = uVar61 ^ uVar23;
              uVar31 = uVar28 ^ uVar31;
              uVar41 = uVar30 ^ uVar41;
              uVar39 = uVar24 ^ uVar39;
              uVar23 = uVar23 >> 0x19 | uVar23 << 7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar41 = uVar41 >> 0x19 | uVar41 << 7;
              uVar32 = uVar39 >> 0x19 | uVar39 << 7;
              uVar49 = uVar23 + uVar49;
              uVar56 = uVar31 + uVar56;
              uVar50 = uVar41 + uVar50;
              uVar45 = uVar45 + uVar32;
              uVar29 = uVar29 ^ uVar49;
              uVar27 = uVar56 ^ uVar27;
              uVar40 = uVar50 ^ uVar40;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar22 = uVar45 ^ uVar22;
              uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar39 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar28 = uVar29 + uVar28;
              uVar30 = uVar27 + uVar30;
              uVar24 = uVar39 + uVar24;
              uVar23 = uVar28 ^ uVar23;
              uVar31 = uVar30 ^ uVar31;
              uVar41 = uVar24 ^ uVar41;
              uVar61 = uVar22 + uVar61;
              uVar40 = uVar23 >> 0x14 | uVar23 << 0xc;
              uVar32 = uVar61 ^ uVar32;
              uVar38 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar16 = uVar41 >> 0x14 | uVar41 << 0xc;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar49 = uVar40 + uVar49;
              uVar56 = uVar38 + uVar56;
              uVar50 = uVar16 + uVar50;
              uVar29 = uVar49 ^ uVar29;
              uVar45 = uVar32 + uVar45;
              uVar27 = uVar56 ^ uVar27;
              uVar39 = uVar50 ^ uVar39;
              uVar29 = uVar29 >> 0x18 | uVar29 << 8;
              uVar22 = uVar45 ^ uVar22;
              uVar41 = uVar27 >> 0x18 | uVar27 << 8;
              uVar23 = uVar39 >> 0x18 | uVar39 << 8;
              uVar31 = uVar22 >> 0x18 | uVar22 << 8;
              uVar28 = uVar29 + uVar28;
              uVar30 = uVar41 + uVar30;
              uVar24 = uVar23 + uVar24;
              uVar40 = uVar28 ^ uVar40;
              uVar61 = uVar31 + uVar61;
              uVar38 = uVar30 ^ uVar38;
              uVar16 = uVar24 ^ uVar16;
              uVar26 = uVar40 >> 0x19 | uVar40 << 7;
              uVar32 = uVar61 ^ uVar32;
              uVar60 = uVar38 >> 0x19 | uVar38 << 7;
              uVar59 = uVar16 >> 0x19 | uVar16 << 7;
              uVar54 = uVar32 >> 0x19 | uVar32 << 7;
            } while (iVar33 != 0);
            iVar33 = uVar49 + 0x61707865;
            auVar63[4] = (char)iVar33;
            auVar63._0_4_ = iVar33;
            auVar63[5] = (char)((uint)iVar33 >> 8);
            auVar63[6] = (char)((uint)iVar33 >> 0x10);
            auVar63[7] = (char)((uint)iVar33 >> 0x18);
            auVar63._8_4_ = iVar33;
            auVar63._12_4_ = iVar33;
            auVar63 = NEON_ushl(auVar63,ZEXT816(0xffffffe8fffffff0),4);
            local_9c = (ushort)(byte)((char)uVar56 + 0x6eU ^ 0xb3);
            local_a0 = CONCAT13(auVar63[4],CONCAT12(auVar63[0],(short)iVar33)) ^ 0x3eb2ac6c;
            sVar18 = strlen((char *)&local_a0);
            if (0xfffffffffffffff7 < sVar18) goto LAB_00611130;
            if (sVar18 < 0x17) {
              psVar57 = (short *)((ulong)&local_e0 | 1);
              local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar18 << 1));
              if (sVar18 == 0) goto LAB_00610f20;
            }
            else {
              uVar51 = 0x19;
              if ((sVar18 | 7) != 0x17) {
                uVar51 = (sVar18 | 7) + 1;
              }
                    /* try { // try from 006110f4 to 006110fb has its CatchHandler @ 006111d4 */
              psVar57 = (short *)FUN_00860984(uVar51);
              local_e0 = uVar51 | 1;
              uStack_d8 = sVar18;
              local_d0 = psVar57;
            }
            __src = &local_a0;
            goto LAB_00610f14;
          }
        }
        if ((*(ulong *)(param_4 + 0x16) & 1) == 0) {
          uStack_d8 = *(ulong *)(param_4 + 0x18);
          local_e0 = *(ulong *)(param_4 + 0x16);
          local_d0 = *(short **)(param_4 + 0x1a);
          bVar3 = *(byte *)(param_1 + 0x16);
        }
        else {
                    /* try { // try from 00610f38 to 00610f3f has its CatchHandler @ 006111d4 */
          FUN_0024a7cc(&local_e0,*(undefined8 *)(param_4 + 0x1a),*(undefined8 *)(param_4 + 0x18));
          bVar3 = *(byte *)(param_1 + 0x16);
        }
      }
      else {
        uVar41 = 0;
        uVar29 = 0x11;
        uVar31 = 0x817d1f39;
        uVar23 = 0x12aa5ce;
        iVar33 = 10;
        uVar49 = 0x61707865;
        local_8c = 0;
        do {
          uVar41 = uVar41 ^ uVar49 + uVar54;
          uVar23 = uVar23 ^ uVar56 + uVar26;
          uVar31 = uVar31 ^ uVar50 + uVar60;
          uVar32 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar29 = uVar29 ^ uVar45 + uVar59;
          uVar27 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar22 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar24 = uVar32 + uVar24;
          iVar33 = iVar33 + -1;
          uVar61 = uVar27 + uVar61;
          uVar28 = uVar22 + uVar28;
          uVar41 = uVar24 ^ uVar54;
          uVar30 = uVar29 + uVar30;
          uVar23 = uVar61 ^ uVar26;
          uVar31 = uVar28 ^ uVar60;
          uVar39 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar41 = uVar30 ^ uVar59;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar56 = uVar23 + uVar56 + uVar26;
          uVar49 = uVar39 + uVar49 + uVar54;
          uVar50 = uVar31 + uVar50 + uVar60;
          uVar45 = uVar41 + uVar45 + uVar59;
          uVar27 = uVar56 ^ uVar27;
          uVar22 = uVar50 ^ uVar22;
          uVar29 = uVar45 ^ uVar29;
          uVar32 = uVar49 ^ uVar32;
          uVar40 = uVar27 >> 0x18 | uVar27 << 8;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar29 = uVar29 >> 0x18 | uVar29 << 8;
          uVar27 = uVar32 >> 0x18 | uVar32 << 8;
          uVar61 = uVar40 + uVar61;
          uVar28 = uVar22 + uVar28;
          uVar30 = uVar29 + uVar30;
          uVar24 = uVar27 + uVar24;
          uVar23 = uVar61 ^ uVar23;
          uVar31 = uVar28 ^ uVar31;
          uVar41 = uVar30 ^ uVar41;
          uVar39 = uVar24 ^ uVar39;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          uVar32 = uVar39 >> 0x19 | uVar39 << 7;
          uVar49 = uVar23 + uVar49;
          uVar56 = uVar31 + uVar56;
          uVar50 = uVar41 + uVar50;
          uVar45 = uVar45 + uVar32;
          uVar29 = uVar29 ^ uVar49;
          uVar27 = uVar56 ^ uVar27;
          uVar40 = uVar50 ^ uVar40;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar22 = uVar45 ^ uVar22;
          uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar39 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar28 = uVar29 + uVar28;
          uVar30 = uVar27 + uVar30;
          uVar24 = uVar39 + uVar24;
          uVar23 = uVar28 ^ uVar23;
          uVar31 = uVar30 ^ uVar31;
          uVar41 = uVar24 ^ uVar41;
          uVar61 = uVar22 + uVar61;
          uVar40 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar32 = uVar61 ^ uVar32;
          uVar38 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar16 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar49 = uVar40 + uVar49;
          uVar56 = uVar38 + uVar56;
          uVar50 = uVar16 + uVar50;
          uVar29 = uVar49 ^ uVar29;
          uVar45 = uVar32 + uVar45;
          uVar27 = uVar56 ^ uVar27;
          uVar39 = uVar50 ^ uVar39;
          uVar29 = uVar29 >> 0x18 | uVar29 << 8;
          uVar22 = uVar45 ^ uVar22;
          uVar41 = uVar27 >> 0x18 | uVar27 << 8;
          uVar23 = uVar39 >> 0x18 | uVar39 << 8;
          uVar31 = uVar22 >> 0x18 | uVar22 << 8;
          uVar28 = uVar29 + uVar28;
          uVar30 = uVar41 + uVar30;
          uVar24 = uVar23 + uVar24;
          uVar40 = uVar28 ^ uVar40;
          uVar61 = uVar31 + uVar61;
          uVar38 = uVar30 ^ uVar38;
          uVar16 = uVar24 ^ uVar16;
          uVar26 = uVar40 >> 0x19 | uVar40 << 7;
          uVar32 = uVar61 ^ uVar32;
          uVar60 = uVar38 >> 0x19 | uVar38 << 7;
          uVar59 = uVar16 >> 0x19 | uVar16 << 7;
          uVar54 = uVar32 >> 0x19 | uVar32 << 7;
        } while (iVar33 != 0);
        iVar33 = uVar49 + 0x61707865;
        auVar10[4] = (char)iVar33;
        auVar10._0_4_ = iVar33;
        auVar10[5] = (char)((uint)iVar33 >> 8);
        auVar10[6] = (char)((uint)iVar33 >> 0x10);
        auVar10[7] = (char)((uint)iVar33 >> 0x18);
        auVar10._8_4_ = iVar33;
        auVar10._12_4_ = iVar33;
        auVar63 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
        local_90 = CONCAT13(auVar63[4],CONCAT12(auVar63[0],(short)iVar33)) ^ 0x91c5d6e9;
        sVar18 = strlen((char *)&local_90);
        if (0xfffffffffffffff7 < sVar18) goto LAB_00611130;
        if (sVar18 < 0x17) {
          psVar57 = (short *)((ulong)&local_e0 | 1);
          local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar18 << 1));
          if (sVar18 != 0) goto LAB_00610f10;
        }
        else {
          uVar51 = 0x19;
          if ((sVar18 | 7) != 0x17) {
            uVar51 = (sVar18 | 7) + 1;
          }
                    /* try { // try from 00610ef8 to 00610eff has its CatchHandler @ 006111d4 */
          psVar57 = (short *)FUN_00860984(uVar51);
          local_e0 = uVar51 | 1;
          uStack_d8 = sVar18;
          local_d0 = psVar57;
LAB_00610f10:
          __src = &local_90;
LAB_00610f14:
          memcpy(psVar57,__src,sVar18);
        }
LAB_00610f20:
        *(undefined1 *)((long)psVar57 + sVar18) = 0;
        bVar3 = *(byte *)(param_1 + 0x16);
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)(param_1 + 0x1a));
      }
      *(ulong *)(param_1 + 0x18) = uStack_d8;
      *(ulong *)(param_1 + 0x16) = local_e0;
      *(short **)(param_1 + 0x1a) = local_d0;
                    /* try { // try from 00610f6c to 00610f73 has its CatchHandler @ 006111a4 */
      puVar19 = (undefined8 *)FUN_00860984(0x100);
      *(int *)(puVar19 + 3) = *param_4;
      uVar11 = *(undefined8 *)(param_4 + 4);
      uVar21 = *(undefined8 *)(param_4 + 2);
      uVar37 = *(undefined8 *)(param_4 + 0x22);
      uVar12 = *(undefined8 *)(param_4 + 0x24);
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      puVar19[5] = uVar11;
      puVar19[4] = uVar21;
      uVar11 = *(undefined8 *)(param_4 + 10);
      uVar21 = *(undefined8 *)(param_4 + 8);
      *puVar19 = &DAT_0086fbb0;
      uVar36 = *(undefined8 *)(param_4 + 6);
      puVar19[8] = uVar11;
      puVar19[7] = uVar21;
      uVar11 = *(undefined8 *)(param_4 + 0x12);
      uVar21 = *(undefined8 *)(param_4 + 0x10);
      puVar19[6] = uVar36;
      uVar36 = *(undefined8 *)(param_4 + 0xc);
      puVar19[0xc] = uVar11;
      puVar19[0xb] = uVar21;
      uVar11 = *(undefined8 *)(param_4 + 0x18);
      uVar21 = *(undefined8 *)(param_4 + 0x16);
      puVar19[9] = uVar36;
      iVar13 = param_4[0xf];
      iVar33 = param_4[0xe];
      puVar19[0xf] = uVar11;
      puVar19[0xe] = uVar21;
      uVar11 = *(undefined8 *)(param_4 + 0x20);
      uVar21 = *(undefined8 *)(param_4 + 0x1e);
      *(short *)((long)puVar19 + 0x54) = (short)iVar13;
      uVar36 = *(undefined8 *)(param_4 + 0x14);
      puVar19[0x13] = uVar11;
      puVar19[0x12] = uVar21;
      puVar19[0x15] = uVar12;
      puVar19[0x14] = uVar37;
      uVar11 = *(undefined8 *)(param_4 + 0x28);
      uVar21 = *(undefined8 *)(param_4 + 0x26);
      auVar63 = *(undefined1 (*) [16])(param_4 + 0x2a);
      puVar19[0xd] = uVar36;
      uVar37 = *(undefined8 *)(param_4 + 0x1a);
      puVar19[0x17] = uVar11;
      puVar19[0x16] = uVar21;
      puVar19[0x19] = auVar63._8_8_;
      puVar19[0x18] = auVar63._0_8_;
      uVar11 = *(undefined8 *)(param_4 + 0x30);
      uVar21 = *(undefined8 *)(param_4 + 0x2e);
      puVar19[0x10] = uVar37;
      param_4[6] = 0;
      param_4[7] = 0;
      param_4[8] = 0;
      param_4[9] = 0;
      *(short *)(puVar19 + 0x11) = (short)param_4[0x1c];
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0x10] = 0;
      param_4[0x11] = 0;
      param_4[0x12] = 0;
      param_4[0x13] = 0;
      param_4[0x14] = 0;
      param_4[0x15] = 0;
      param_4[0x16] = 0;
      param_4[0x17] = 0;
      param_4[0x18] = 0;
      param_4[0x19] = 0;
      param_4[0x1a] = 0;
      param_4[0x1b] = 0;
      param_4[0x1e] = 0;
      param_4[0x1f] = 0;
      param_4[0x20] = 0;
      param_4[0x21] = 0;
      param_4[0x22] = 0;
      param_4[0x23] = 0;
      param_4[0x24] = 0;
      param_4[0x25] = 0;
      param_4[0x26] = 0;
      param_4[0x27] = 0;
      param_4[0x28] = 0;
      param_4[0x29] = 0;
      *(undefined8 *)((long)puVar19 + 0xde) = *(undefined8 *)((long)param_4 + 0xc6);
      uVar37 = *(undefined8 *)(param_4 + 0x38);
      puVar19[0x1b] = uVar11;
      puVar19[0x1a] = uVar21;
      uVar11 = *(undefined8 *)(param_4 + 0x36);
      uVar21 = *(undefined8 *)(param_4 + 0x34);
      param_4[0x2a] = 0;
      param_4[0x2b] = 0;
      param_4[0x2c] = 0;
      param_4[0x2d] = 0;
      param_4[0x34] = 0;
      param_4[0x35] = 0;
      param_4[0x36] = 0;
      param_4[0x37] = 0;
      param_4[0x38] = 0;
      param_4[0x39] = 0;
      plVar53 = *(long **)(param_1 + 0x28);
      puVar19[1] = 0;
      puVar19[2] = 0;
      *(int *)(puVar19 + 10) = iVar33;
      puVar19[0x1e] = uVar11;
      puVar19[0x1d] = uVar21;
      puVar19[0x1f] = uVar37;
      *(undefined8 **)(param_1 + 0x26) = puVar19 + 3;
      *(undefined8 **)(param_1 + 0x28) = puVar19;
      if ((plVar53 != (long *)0x0) &&
         (lVar20 = FUN_0085c9a0(0xffffffffffffffff,plVar53 + 1), lVar20 == 0)) {
        (**(code **)(*plVar53 + 0x10))(plVar53);
        FUN_0081a3bc(plVar53);
      }
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (*(long *)(lVar9 + 0x28) == local_70) {
        return;
      }
      goto LAB_00611218;
    }
    if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_00611218;
                    /* try { // try from 00611128 to 0061112f has its CatchHandler @ 006111d8 */
    FUN_001f3b50(&local_f8);
LAB_00611130:
    if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_00611218;
                    /* try { // try from 00611144 to 0061114b has its CatchHandler @ 006111d4 */
    FUN_001f3b50(&local_e0);
  }
  if (*(long *)(lVar9 + 0x28) == local_70) {
                    /* try { // try from 00611160 to 00611167 has its CatchHandler @ 006111a0 */
    uVar21 = FUN_001f3b50(&local_e0);
                    /* catch() { ... } // from try @ 0060fd3c with catch @ 00611168 */
                    /* catch() { ... } // from try @ 0060fc84 with catch @ 006111d8
                       catch() { ... } // from try @ 00611128 with catch @ 006111d8 */
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    FUN_00526810(param_1);
    if (*(long *)(lVar9 + 0x28) == local_70) {
      FUN_0085cbfc(uVar21);
    }
  }
LAB_00611218:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

