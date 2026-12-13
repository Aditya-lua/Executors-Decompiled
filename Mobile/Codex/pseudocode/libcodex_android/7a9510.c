// function: FUN_007a9510
// address: 0x7a9510
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

uint FUN_007a9510(long *param_1,undefined8 param_2,int param_3,int *param_4,int param_5,long param_6
                 ,int *param_7)

{
  int iVar1;
  long *plVar2;
  void *__src;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  size_t sVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  bool bVar17;
  bool bVar18;
  uint uVar19;
  undefined8 *puVar20;
  size_t sVar21;
  ulong *puVar22;
  long lVar23;
  void *pvVar24;
  int *piVar25;
  undefined8 uVar26;
  int *piVar27;
  uint uVar28;
  int *piVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  long *plVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  ulong uVar38;
  int iVar39;
  uint uVar40;
  ulong uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  int *piVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  int *piVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  size_t __n;
  int *piVar58;
  uint uVar59;
  uint uVar60;
  undefined8 *puVar61;
  uint uVar62;
  ulong uVar63;
  uint uVar64;
  uint uVar65;
  undefined1 auVar66 [16];
  undefined8 uVar67;
  undefined8 *local_2a0;
  ulong local_298;
  void *local_290;
  undefined8 local_288;
  undefined1 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  byte local_268 [16];
  void *local_258;
  undefined1 auStack_250 [8];
  byte local_248 [8];
  undefined2 *puStack_240;
  void *local_238;
  int *local_230;
  int *local_228;
  int *local_220;
  void *local_218 [3];
  void *local_200;
  undefined8 uStack_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined1 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulong local_1c0;
  undefined2 *puStack_1b8;
  void *local_1b0;
  undefined1 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  int *local_190;
  int *local_188;
  int *local_180;
  undefined8 *local_178;
  ulong local_170;
  long local_168;
  void *local_160 [3];
  void *local_148 [3];
  void *local_130;
  void *pvStack_128;
  void *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 local_108;
  void *pvStack_100;
  uint local_e0;
  ushort local_dc;
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  ushort local_bc;
  undefined8 local_b0;
  ulong local_a0;
  ushort local_98;
  long local_88;
  
  sVar12 = tpidr_el0;
  local_88 = *(long *)(sVar12 + 0x28);
  uVar64 = 0xbbe22926;
  uVar30 = 0x4bee3988;
  uVar31 = 0x1238e50e;
  uVar59 = 0x93ad20e9;
  uVar65 = 0xc25665ba;
  uVar62 = 0x7b03ee4a;
  uVar19 = 0x754a8186;
  *param_7 = -1;
  plVar33 = param_1 + 0xd;
  lVar32 = *plVar33 + (long)(int)param_2 * 0x60;
  *(undefined1 *)((long)param_1 + 0x181) = 0;
  iVar4 = *(int *)(lVar32 + 0x1c);
  iVar39 = *(int *)(lVar32 + 0x20);
  uVar60 = 0xf4dac623;
  if (iVar4 == iVar39) {
    if (*(char *)(lVar32 + 0x58) == '\x01') {
      bVar7 = *(byte *)(lVar32 + 0x28);
      sVar21 = (ulong)(bVar7 >> 1);
      if ((bVar7 & 1) != 0) {
        sVar21 = *(size_t *)(lVar32 + 0x30);
      }
      uVar38 = sVar21 + 3;
      if (0xfffffffffffffff7 < uVar38) {
LAB_007ace3c:
        if (*(long *)(sVar12 + 0x28) != local_88) goto LAB_007ad3a4;
        FUN_001f3b50(&local_1c8);
        goto LAB_007ace58;
      }
      if (uVar38 < 0x17) {
        uVar34 = (int)uVar38 << 1;
        local_1c0 = 0;
        puStack_1b8 = (undefined2 *)0x0;
        local_1c8 = (void *)(ulong)(byte)uVar34;
      }
      else {
        uVar63 = 0x19;
        if ((uVar38 | 7) != 0x17) {
          uVar63 = (uVar38 | 7) + 1;
        }
        puStack_1b8 = (undefined2 *)FUN_00860984(uVar63);
        local_1c8 = (void *)(uVar63 | 1);
        uVar34 = (uint)local_1c8 & 0xff;
        local_1c0 = uVar38;
      }
      bVar17 = (uVar34 & 1) == 0;
      puVar3 = puStack_1b8;
      if (bVar17) {
        puVar3 = (undefined2 *)((long)&local_1c8 + 1);
      }
      pvVar24 = (void *)((ulong)&local_1c8 | 4);
      if (!bVar17) {
        pvVar24 = (void *)((long)puStack_1b8 + 3);
      }
      *(undefined1 *)(puVar3 + 1) = 0x20;
      *puVar3 = 0x6669;
      if (sVar21 != 0) {
        __src = (void *)(lVar32 + 0x29);
        if ((bVar7 & 1) != 0) {
          __src = *(void **)(lVar32 + 0x38);
        }
        memmove(pvVar24,__src,sVar21);
      }
      *(undefined1 *)((long)pvVar24 + sVar21) = 0;
      uVar42 = 0;
      uVar44 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar49 = 0x23;
      uVar51 = 0x39014b97;
      uVar53 = 0x2eff56a4;
      iVar39 = 10;
      uVar34 = 0x61707865;
      uVar55 = 0x3320646e;
      do {
        uVar42 = uVar42 ^ uVar34 + uVar64;
        uVar53 = uVar53 ^ uVar55 + uVar30;
        uVar51 = uVar51 ^ uVar44 + uVar31;
        uVar36 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar49 = uVar49 ^ uVar47 + uVar59;
        uVar45 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar43 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar65 = uVar36 + uVar65;
        iVar39 = iVar39 + -1;
        uVar62 = uVar45 + uVar62;
        uVar19 = uVar43 + uVar19;
        uVar42 = uVar65 ^ uVar64;
        uVar53 = uVar62 ^ uVar30;
        uVar60 = uVar49 + uVar60;
        uVar51 = uVar19 ^ uVar31;
        uVar40 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar42 = uVar60 ^ uVar59;
        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar34 = uVar40 + uVar34 + uVar64;
        uVar55 = uVar53 + uVar55 + uVar30;
        uVar44 = uVar51 + uVar44 + uVar31;
        uVar47 = uVar42 + uVar47 + uVar59;
        uVar36 = uVar34 ^ uVar36;
        uVar45 = uVar55 ^ uVar45;
        uVar43 = uVar44 ^ uVar43;
        uVar31 = uVar36 >> 0x18 | uVar36 << 8;
        uVar49 = uVar47 ^ uVar49;
        uVar59 = uVar45 >> 0x18 | uVar45 << 8;
        uVar64 = uVar43 >> 0x18 | uVar43 << 8;
        uVar30 = uVar49 >> 0x18 | uVar49 << 8;
        uVar65 = uVar31 + uVar65;
        uVar62 = uVar59 + uVar62;
        uVar19 = uVar64 + uVar19;
        uVar40 = uVar65 ^ uVar40;
        uVar53 = uVar62 ^ uVar53;
        uVar60 = uVar30 + uVar60;
        uVar51 = uVar19 ^ uVar51;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar42 = uVar60 ^ uVar42;
        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
        uVar49 = uVar40 >> 0x19 | uVar40 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar34 = uVar53 + uVar34;
        uVar55 = uVar51 + uVar55;
        uVar44 = uVar42 + uVar44;
        uVar47 = uVar47 + uVar49;
        uVar30 = uVar30 ^ uVar34;
        uVar31 = uVar55 ^ uVar31;
        uVar59 = uVar44 ^ uVar59;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar64 = uVar47 ^ uVar64;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
        uVar19 = uVar30 + uVar19;
        uVar60 = uVar31 + uVar60;
        uVar65 = uVar59 + uVar65;
        uVar53 = uVar19 ^ uVar53;
        uVar62 = uVar64 + uVar62;
        uVar51 = uVar60 ^ uVar51;
        uVar42 = uVar65 ^ uVar42;
        uVar36 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar49 = uVar62 ^ uVar49;
        uVar45 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar43 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar40 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar34 = uVar36 + uVar34;
        uVar55 = uVar45 + uVar55;
        uVar44 = uVar43 + uVar44;
        uVar47 = uVar40 + uVar47;
        uVar30 = uVar34 ^ uVar30;
        uVar31 = uVar55 ^ uVar31;
        uVar59 = uVar44 ^ uVar59;
        uVar49 = uVar30 >> 0x18 | uVar30 << 8;
        uVar64 = uVar47 ^ uVar64;
        uVar42 = uVar31 >> 0x18 | uVar31 << 8;
        uVar53 = uVar59 >> 0x18 | uVar59 << 8;
        uVar51 = uVar64 >> 0x18 | uVar64 << 8;
        uVar19 = uVar49 + uVar19;
        uVar60 = uVar42 + uVar60;
        uVar65 = uVar53 + uVar65;
        uVar36 = uVar19 ^ uVar36;
        uVar62 = uVar51 + uVar62;
        uVar45 = uVar60 ^ uVar45;
        uVar43 = uVar65 ^ uVar43;
        uVar30 = uVar36 >> 0x19 | uVar36 << 7;
        uVar40 = uVar62 ^ uVar40;
        uVar31 = uVar45 >> 0x19 | uVar45 << 7;
        uVar59 = uVar43 >> 0x19 | uVar43 << 7;
        uVar64 = uVar40 >> 0x19 | uVar40 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar55 + 0x3320646e;
      local_98 = (ushort)(byte)((char)uVar44 + 0x32U ^ 0xcc);
      local_a0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                          CONCAT16((char)((uint)iVar39 >> 0x10),
                                   CONCAT15((char)((uint)iVar39 >> 8),
                                            CONCAT14((char)iVar39,uVar34 + 0x61707865)))) ^
                 0xc0364cb212551265;
      sVar21 = strlen((char *)&local_a0);
                    /* try { // try from 007aa284 to 007aa28f has its CatchHandler @ 007ad2cc */
      puVar22 = (ulong *)FUN_0081c200(&local_1c8,&local_a0,sVar21);
      local_120 = (void *)puVar22[2];
      pvStack_128 = (void *)puVar22[1];
      local_130 = (void *)*puVar22;
      puVar22[1] = 0;
      puVar22[2] = 0;
      *puVar22 = 0;
                    /* try { // try from 007aa2ac to 007aa2bb has its CatchHandler @ 007ad2ac */
      FUN_005dafcc(param_6,&local_130);
      if (((ulong)local_130 & 1) != 0) {
        free(local_120);
      }
      if (((ulong)local_1c8 & 1) != 0) {
        free(puStack_1b8);
      }
    }
    if ((iVar4 != -1) && (iVar4 != param_3)) {
      piVar54 = (int *)param_1[0x32];
      do {
        if (piVar54 == (int *)param_1[0x33]) {
          if (param_4 == (int *)0x0) goto LAB_007aa508;
          if (iVar4 != *param_4) {
            piVar54 = *(int **)(param_4 + 2);
            goto joined_r0x007aa4ec;
          }
          break;
        }
        iVar39 = *piVar54;
        piVar54 = piVar54 + 8;
      } while (iVar39 != iVar4);
    }
    goto LAB_007aa348;
  }
  plVar2 = param_1 + 0x20;
  if (param_4 != (int *)0x0) {
    plVar2 = (long *)(param_4 + 8);
  }
  if (*plVar2 != plVar2[1]) {
    uVar38 = (ulong)(int)param_2;
    iVar37 = *(int *)(*plVar2 + uVar38 * 4);
    iVar16 = param_3;
    if (((-1 < iVar37) && (iVar37 < (int)param_1[0x13])) && (iVar37 != param_3)) {
      piVar54 = (int *)param_1[0x32];
      do {
        if (piVar54 == (int *)param_1[0x33]) {
          iVar16 = iVar37;
          if ((param_4 != (int *)0x0) && (iVar16 = param_3, iVar37 != *param_4)) {
            piVar54 = *(int **)(param_4 + 2);
            goto joined_r0x007a9f24;
          }
          break;
        }
        iVar35 = *piVar54;
        piVar54 = piVar54 + 8;
      } while (iVar35 != iVar37);
    }
    goto joined_r0x007aa530;
  }
  uVar19 = 0;
  goto LAB_007ab0f0;
  while (iVar39 = *piVar54, piVar54 = piVar54 + 1, iVar4 != iVar39) {
joined_r0x007aa4ec:
    if (piVar54 == *(int **)(param_4 + 4)) goto LAB_007aa508;
  }
LAB_007aa348:
  uVar19 = FUN_0079eec8(param_1,iVar4,param_3,param_4,param_6);
  goto LAB_007ab0f0;
LAB_007aa508:
  uVar19 = 1;
  *param_7 = iVar4;
  goto LAB_007ab0f0;
  while( true ) {
    iVar35 = *piVar54;
    piVar54 = piVar54 + 1;
    iVar16 = param_3;
    if (iVar37 == iVar35) break;
joined_r0x007a9f24:
    iVar16 = iVar37;
    if (piVar54 == *(int **)(param_4 + 4)) break;
  }
joined_r0x007aa530:
  if (param_5 < 0x30) {
    uVar36 = 0;
    uVar40 = 0x18;
    uVar43 = 0xb9a829a9;
    uVar45 = 0x29fd0a84;
    iVar37 = 10;
    uVar42 = 0x61707865;
    uVar53 = 0x3320646e;
    uVar51 = 0x79622d32;
    uVar49 = 0x6b206574;
    uVar52 = uVar30;
    uVar28 = uVar31;
    uVar56 = uVar64;
    uVar44 = uVar65;
    uVar47 = uVar62;
    uVar34 = uVar19;
    uVar55 = uVar60;
    uVar57 = uVar59;
    do {
      uVar36 = uVar36 ^ uVar42 + uVar56;
      uVar45 = uVar45 ^ uVar53 + uVar52;
      uVar43 = uVar43 ^ uVar51 + uVar28;
      uVar8 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar40 = uVar40 ^ uVar49 + uVar57;
      uVar9 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar10 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar44 = uVar8 + uVar44;
      iVar37 = iVar37 + -1;
      uVar47 = uVar9 + uVar47;
      uVar34 = uVar10 + uVar34;
      uVar36 = uVar44 ^ uVar56;
      uVar55 = uVar40 + uVar55;
      uVar45 = uVar47 ^ uVar52;
      uVar43 = uVar34 ^ uVar28;
      uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar36 = uVar55 ^ uVar57;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar42 = uVar11 + uVar42 + uVar56;
      uVar53 = uVar45 + uVar53 + uVar52;
      uVar51 = uVar43 + uVar51 + uVar28;
      uVar49 = uVar36 + uVar49 + uVar57;
      uVar8 = uVar42 ^ uVar8;
      uVar9 = uVar53 ^ uVar9;
      uVar10 = uVar51 ^ uVar10;
      uVar28 = uVar8 >> 0x18 | uVar8 << 8;
      uVar40 = uVar49 ^ uVar40;
      uVar52 = uVar9 >> 0x18 | uVar9 << 8;
      uVar57 = uVar10 >> 0x18 | uVar10 << 8;
      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
      uVar44 = uVar28 + uVar44;
      uVar47 = uVar52 + uVar47;
      uVar34 = uVar57 + uVar34;
      uVar11 = uVar44 ^ uVar11;
      uVar55 = uVar40 + uVar55;
      uVar45 = uVar47 ^ uVar45;
      uVar43 = uVar34 ^ uVar43;
      uVar36 = uVar55 ^ uVar36;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar56 = uVar11 >> 0x19 | uVar11 << 7;
      uVar42 = uVar45 + uVar42;
      uVar53 = uVar43 + uVar53;
      uVar51 = uVar36 + uVar51;
      uVar49 = uVar49 + uVar56;
      uVar40 = uVar40 ^ uVar42;
      uVar28 = uVar53 ^ uVar28;
      uVar52 = uVar51 ^ uVar52;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar57 = uVar49 ^ uVar57;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar34 = uVar40 + uVar34;
      uVar55 = uVar28 + uVar55;
      uVar44 = uVar52 + uVar44;
      uVar45 = uVar34 ^ uVar45;
      uVar43 = uVar55 ^ uVar43;
      uVar36 = uVar44 ^ uVar36;
      uVar47 = uVar57 + uVar47;
      uVar8 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar9 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar56 = uVar47 ^ uVar56;
      uVar10 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar42 = uVar8 + uVar42;
      uVar53 = uVar9 + uVar53;
      uVar51 = uVar10 + uVar51;
      uVar49 = uVar56 + uVar49;
      uVar40 = uVar42 ^ uVar40;
      uVar28 = uVar53 ^ uVar28;
      uVar52 = uVar51 ^ uVar52;
      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
      uVar57 = uVar49 ^ uVar57;
      uVar36 = uVar28 >> 0x18 | uVar28 << 8;
      uVar45 = uVar52 >> 0x18 | uVar52 << 8;
      uVar43 = uVar57 >> 0x18 | uVar57 << 8;
      uVar34 = uVar40 + uVar34;
      uVar55 = uVar36 + uVar55;
      uVar44 = uVar45 + uVar44;
      uVar8 = uVar34 ^ uVar8;
      uVar9 = uVar55 ^ uVar9;
      uVar47 = uVar43 + uVar47;
      uVar10 = uVar44 ^ uVar10;
      uVar28 = uVar9 >> 0x19 | uVar9 << 7;
      uVar56 = uVar47 ^ uVar56;
      uVar52 = uVar8 >> 0x19 | uVar8 << 7;
      uVar57 = uVar10 >> 0x19 | uVar10 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    } while (iVar37 != 0);
    iVar37 = uVar42 + 0x61707865;
    auVar66[4] = (char)iVar37;
    auVar66._0_4_ = iVar37;
    auVar66[5] = (char)((uint)iVar37 >> 8);
    auVar66[6] = (char)((uint)iVar37 >> 0x10);
    auVar66[7] = (char)((uint)iVar37 >> 0x18);
    auVar66._8_4_ = iVar37;
    auVar66._12_4_ = iVar37;
    auVar66 = NEON_ushl(auVar66,ZEXT816(0xffffffe8fffffff0),4);
    local_bc = (ushort)(byte)((char)uVar53 + 0x6eU ^ 0xba);
    local_c0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar37)) ^ 0xd2d5f328;
    if (((iVar16 == iVar39) && (iVar39 != -1)) && (iVar39 != param_3)) {
      piVar54 = (int *)param_1[0x32];
      do {
        if (piVar54 == (int *)param_1[0x33]) {
          if (param_4 == (int *)0x0) goto LAB_007ab4b0;
          if (iVar39 != *param_4) {
            piVar54 = *(int **)(param_4 + 2);
            goto joined_r0x007ab494;
          }
          break;
        }
        iVar37 = *piVar54;
        piVar54 = piVar54 + 8;
      } while (iVar37 != iVar39);
    }
    goto LAB_007aa7f8;
  }
  FUN_007a0750(&local_1c8,param_1,iVar4,iVar16,param_4);
                    /* try { // try from 007a9f74 to 007a9f8b has its CatchHandler @ 007ad294 */
  FUN_007a0750(&local_200,param_1,iVar39,iVar16,param_4);
  uVar19 = *(uint *)(param_1 + 0x13);
  sVar21 = (size_t)(int)uVar19;
  local_298 = 0;
  local_290 = (void *)0x0;
  local_2a0 = (undefined8 *)0x0;
  if (-1 < (int)uVar19) {
    uVar63 = sVar21 - 1 >> 6;
    pvVar24 = (void *)(uVar63 + 1);
                    /* try { // try from 007a9fac to 007a9faf has its CatchHandler @ 007ad2e8 */
    puVar20 = (undefined8 *)FUN_00860984((long)pvVar24 * 8);
    if (uVar19 < 0x41) {
      *puVar20 = 0;
    }
    else {
      puVar20[uVar63] = 0;
    }
    local_2a0 = puVar20;
    local_298 = sVar21;
    local_290 = pvVar24;
    if (sVar21 >> 6 != 0) {
      memset(puVar20,0,(sVar21 >> 6) << 3);
    }
    if ((uVar19 & 0x3f) != 0) {
      puVar20[sVar21 >> 6] =
           puVar20[sVar21 >> 6] &
           (0xffffffffffffffffU >> (-(sVar21 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
    uVar63 = 0;
    do {
      while( true ) {
        uVar48 = uVar63 >> 6;
        uVar46 = 1L << (uVar63 & 0x3f);
        if (((uVar46 & *(ulong *)((long)local_1c8 + uVar48 * 8)) == 0) &&
           ((*(ulong *)((long)local_200 + uVar48 * 8) & uVar46) == 0)) break;
        uVar63 = uVar63 + 1;
        puVar20[uVar48] = puVar20[uVar48] | uVar46;
        if (uVar19 == uVar63) goto LAB_007aa418;
      }
      uVar63 = uVar63 + 1;
      puVar20[uVar48] = puVar20[uVar48] & (uVar46 ^ 0xffffffffffffffff);
    } while (uVar19 != uVar63);
LAB_007aa418:
    lVar23 = *param_1;
    lVar32 = param_1[4];
    uVar63 = uVar38 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)puVar20 + uVar63) = *(ulong *)((long)puVar20 + uVar63) | 1L << (uVar38 & 0x3f);
                    /* try { // try from 007aa440 to 007aa447 has its CatchHandler @ 007ad278 */
    uVar38 = FUN_00521fd4(lVar23,sVar21 + 1,(int)lVar32);
    if ((uVar38 & 1) == 0) {
      uVar19 = 0;
    }
    else {
                    /* try { // try from 007aa454 to 007aa463 has its CatchHandler @ 007ad260 */
      FUN_00797728(&local_130,(int)param_1[0x13],&local_2a0,plVar33);
      uVar38 = ((long)local_110 - (long)local_118 >> 3) * -0x5555555555555555;
      if (0 < (int)uVar38) {
        uVar63 = 0;
        do {
          if ((*(ulong *)((long)pvStack_100 + (uVar63 >> 6) * 8) >> (uVar63 & 0x3f) & 1) != 0) {
                    /* try { // try from 007aaffc to 007ab023 has its CatchHandler @ 007ad250 */
            uVar19 = FUN_007a09b8(param_1,param_2,&local_2a0,param_3,param_4,param_5,param_6,1,
                                  param_7);
            goto LAB_007ab024;
          }
          uVar63 = uVar63 + 1;
        } while ((uVar38 & 0x7fffffff) != uVar63);
      }
                    /* try { // try from 007aa4b8 to 007aa4d7 has its CatchHandler @ 007ad250 */
      uVar19 = FUN_007dc208(param_1,param_2,&local_2a0,iVar16,param_3,param_4,param_5,param_6,
                            param_7);
LAB_007ab024:
      if (pvStack_100 != (void *)0x0) {
        free(pvStack_100);
      }
      puVar20 = local_118;
      if (local_118 != (undefined8 *)0x0) {
        if (local_118 != local_110) {
          do {
            puVar61 = local_110 + -3;
            pvVar24 = (void *)*puVar61;
            if (pvVar24 != (void *)0x0) {
              local_110[-2] = pvVar24;
              free(pvVar24);
            }
            local_110 = puVar61;
          } while (puVar61 != puVar20);
        }
        local_110 = puVar20;
        free(local_118);
      }
      if (local_130 != (void *)0x0) {
        pvStack_128 = local_130;
        free(local_130);
      }
    }
    if (local_2a0 != (undefined8 *)0x0) {
      free(local_2a0);
    }
    local_148[0] = local_1c8;
    if (local_200 != (void *)0x0) {
      free(local_200);
      local_148[0] = local_1c8;
    }
    goto joined_r0x007aac48;
  }
LAB_007ace58:
  if (*(long *)(sVar12 + 0x28) != local_88) goto LAB_007ad3a4;
                    /* try { // try from 007ace6c to 007ace73 has its CatchHandler @ 007ad2e8 */
  FUN_00542a88(&local_2a0);
  goto LAB_007ace74;
  while (iVar37 = *piVar54, piVar54 = piVar54 + 1, iVar39 != iVar37) {
joined_r0x007ab494:
    if (piVar54 == *(int **)(param_4 + 4)) goto LAB_007ab4b0;
  }
LAB_007aa7f8:
  if (((iVar16 == iVar4) && (iVar4 != -1)) && (iVar4 != param_3)) {
    piVar54 = (int *)param_1[0x32];
    do {
      if (piVar54 == (int *)param_1[0x33]) {
        if (param_4 == (int *)0x0) goto LAB_007ab67c;
        if (iVar4 != *param_4) {
          piVar54 = *(int **)(param_4 + 2);
          goto joined_r0x007ab660;
        }
        break;
      }
      iVar37 = *piVar54;
      piVar54 = piVar54 + 8;
    } while (iVar37 != iVar4);
  }
  goto LAB_007aa84c;
LAB_007ab4b0:
  FUN_007a0750(&local_1c8,param_1,iVar4,iVar39,param_4);
                    /* try { // try from 007ab4d0 to 007ab53b has its CatchHandler @ 007ad1e4 */
  uVar63 = FUN_007dfb44(param_1,iVar4,&local_1c8);
  if ((uVar63 & 1) == 0) {
    if ((*(byte *)(*param_1 + 200) & 1) == 0) {
      uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
                    /* try { // try from 007ab548 to 007ab55f has its CatchHandler @ 007ad100 */
      FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x28);
                    /* try { // try from 007ab560 to 007ab56f has its CatchHandler @ 007ad0e4 */
      FUN_00311508(&local_130,&local_200,&local_c0);
                    /* try { // try from 007ab574 to 007ab57f has its CatchHandler @ 007ad0c4 */
      FUN_005dafcc(param_6,&local_130);
      if (((byte)local_130 & 1) == 0) {
        if (((ulong)local_200 & 1) != 0) goto LAB_007abff0;
LAB_007ab590:
        lVar32 = *(long *)(param_6 + 0x30);
        uVar26 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      else {
        free(local_120);
        if (((ulong)local_200 & 1) == 0) goto LAB_007ab590;
LAB_007abff0:
        free(local_1f0);
        lVar32 = *(long *)(param_6 + 0x30);
        uVar26 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      if (lVar32 != 0) {
        FUN_0085c940(1,lVar32 + 8);
      }
      local_130 = (void *)0x0;
      pvStack_128 = (void *)0x0;
      local_120 = (void *)0x0;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      iVar37 = (int)((ulong)uVar26 >> 0x20) + 1;
      pvStack_100 = auVar66._8_8_;
      local_108 = auVar66._0_8_;
      local_118 = (undefined8 *)
                  CONCAT17((char)((uint)iVar37 >> 0x18),
                           CONCAT16((char)((uint)iVar37 >> 0x10),
                                    CONCAT15((char)((uint)iVar37 >> 8),
                                             CONCAT14((char)iVar37,(int)uVar26))));
                    /* try { // try from 007ab5d4 to 007ab60b has its CatchHandler @ 007ad114 */
      uVar19 = FUN_0079838c(param_1,iVar4,iVar39,param_4,param_5 + 1,&local_130);
      *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
      if ((uVar19 & 1) != 0) {
        FUN_00662260(param_6,&local_130);
                    /* try { // try from 007ab60c to 007ab61b has its CatchHandler @ 007ad060 */
        FUN_0029a058(&local_200,&DAT_001571f4);
                    /* try { // try from 007ab61c to 007ab627 has its CatchHandler @ 007ad040 */
        FUN_005dafcc(param_6,&local_200);
        if (((ulong)local_200 & 1) != 0) {
          free(local_1f0);
        }
        *param_7 = iVar39;
      }
      FUN_006624fc(&local_130);
      local_148[0] = local_1c8;
      goto joined_r0x007aac48;
    }
  }
  else if ((*(byte *)(*param_1 + 200) & 1) == 0) {
    uVar63 = uVar38 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_1c8 + uVar63) =
         *(ulong *)((long)local_1c8 + uVar63) | 1L << (uVar38 & 0x3f);
    uVar19 = FUN_007a09b8(param_1,param_2,&local_1c8,param_3,param_4,param_5,param_6,1,param_7);
    local_148[0] = local_1c8;
    goto joined_r0x007aac48;
  }
  goto LAB_007ab718;
LAB_007ab67c:
  FUN_007a0750(&local_1c8,param_1,iVar39,iVar4,param_4);
                    /* try { // try from 007ab69c to 007ab707 has its CatchHandler @ 007ad1cc */
  uVar63 = FUN_007dfb44(param_1,iVar39,&local_1c8);
  if ((uVar63 & 1) == 0) {
    if ((*(byte *)(*param_1 + 200) & 1) == 0) {
      uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
                    /* try { // try from 007ab980 to 007ab997 has its CatchHandler @ 007ad0b8 */
      FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x40);
                    /* try { // try from 007ab998 to 007ab9a7 has its CatchHandler @ 007ad0b4 */
      FUN_00311508(&local_130,&local_200,&local_c0);
                    /* try { // try from 007ab9ac to 007ab9b7 has its CatchHandler @ 007ad0b0 */
      FUN_005dafcc(param_6,&local_130);
      if (((byte)local_130 & 1) == 0) {
        if (((ulong)local_200 & 1) != 0) goto LAB_007ac104;
LAB_007ab9c8:
        lVar32 = *(long *)(param_6 + 0x30);
        uVar26 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      else {
        free(local_120);
        if (((ulong)local_200 & 1) == 0) goto LAB_007ab9c8;
LAB_007ac104:
        free(local_1f0);
        lVar32 = *(long *)(param_6 + 0x30);
        uVar26 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      if (lVar32 != 0) {
        FUN_0085c940(1,lVar32 + 8);
      }
      local_130 = (void *)0x0;
      pvStack_128 = (void *)0x0;
      local_120 = (void *)0x0;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      iVar37 = (int)((ulong)uVar26 >> 0x20) + 1;
      pvStack_100 = auVar66._8_8_;
      local_108 = auVar66._0_8_;
      local_118 = (undefined8 *)
                  CONCAT17((char)((uint)iVar37 >> 0x18),
                           CONCAT16((char)((uint)iVar37 >> 0x10),
                                    CONCAT15((char)((uint)iVar37 >> 8),
                                             CONCAT14((char)iVar37,(int)uVar26))));
                    /* try { // try from 007aba0c to 007aba47 has its CatchHandler @ 007ad110 */
      uVar19 = FUN_0079838c(param_1,iVar39,iVar4,param_4,param_5 + 1,&local_130);
      *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
      if ((uVar19 & 1) != 0) {
        FUN_00662260(param_6,&local_130);
                    /* try { // try from 007aba48 to 007aba57 has its CatchHandler @ 007ad020 */
        FUN_0029a058(&local_200,&DAT_001571f4);
                    /* try { // try from 007aba58 to 007aba63 has its CatchHandler @ 007ad01c */
        FUN_005dafcc(param_6,&local_200);
        if (((ulong)local_200 & 1) != 0) {
          free(local_1f0);
        }
        *param_7 = iVar4;
      }
      FUN_006624fc(&local_130);
      local_148[0] = local_1c8;
      goto joined_r0x007aac48;
    }
  }
  else if ((*(byte *)(*param_1 + 200) & 1) == 0) {
    uVar63 = uVar38 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_1c8 + uVar63) =
         *(ulong *)((long)local_1c8 + uVar63) | 1L << (uVar38 & 0x3f);
    uVar19 = FUN_007a09b8(param_1,param_2,&local_1c8,param_3,param_4,param_5,param_6,1,param_7);
    local_148[0] = local_1c8;
    goto joined_r0x007aac48;
  }
LAB_007ab718:
  uVar19 = 0;
  local_148[0] = local_1c8;
  goto joined_r0x007aac48;
  while (iVar37 = *piVar54, piVar54 = piVar54 + 1, iVar4 != iVar37) {
joined_r0x007ab660:
    if (piVar54 == *(int **)(param_4 + 4)) goto LAB_007ab67c;
  }
LAB_007aa84c:
  FUN_007a0750(local_148,param_1,iVar4,iVar16,param_4);
                    /* try { // try from 007aa86c to 007aa887 has its CatchHandler @ 007ad268 */
  FUN_007a0750(local_160,param_1,iVar39,iVar16,param_4);
  uVar34 = *(uint *)(param_1 + 0x13);
  uVar63 = (ulong)(int)uVar34;
  local_168 = 0;
  local_178 = (undefined8 *)0x0;
  local_170 = 0;
  if (uVar34 == 0) {
    local_188 = (int *)0x0;
    lVar23 = 1;
    local_190 = (int *)0x0;
    local_180 = (int *)0x0;
  }
  else {
    sVar21 = sVar12;
    if ((int)uVar34 < 0) {
LAB_007ace74:
      if (*(long *)(sVar21 + 0x28) == local_88) {
                    /* try { // try from 007ace84 to 007ace8b has its CatchHandler @ 007ad29c */
        FUN_00542a88(&local_178);
LAB_007ace8c:
        if (*(long *)(sVar12 + 0x28) == local_88) {
                    /* try { // try from 007acea0 to 007acebf has its CatchHandler @ 007ad210 */
          FUN_00266a44();
LAB_007acea4:
          if (*(long *)(sVar12 + 0x28) == local_88) {
            uVar26 = FUN_00466110(&local_230);
                    /* catch() { ... } // from try @ 007accc8 with catch @ 007acec0 */
            if ((local_268[0] & 1) != 0) {
              free(local_258);
            }
            FUN_006624fc(&local_2a0);
            FUN_006624fc(&local_200);
            FUN_006624fc(&local_1c8);
            if ((local_248[0] & 1) != 0) {
              free(local_238);
            }
            if (local_230 != (int *)0x0) {
              local_228 = local_230;
              free(local_230);
            }
            if (local_218[0] != (void *)0x0) {
              free(local_218[0]);
            }
            FUN_007982d4(&local_130);
            if (local_190 != (int *)0x0) {
              local_188 = local_190;
              free(local_190);
            }
            if (local_178 != (undefined8 *)0x0) {
              free(local_178);
            }
            if (local_160[0] != (void *)0x0) {
              free(local_160[0]);
            }
            if (local_148[0] != (void *)0x0) {
              free(local_148[0]);
            }
            if (*(long *)(sVar12 + 0x28) == local_88) {
              FUN_0085cbfc(uVar26);
            }
          }
        }
      }
      goto LAB_007ad3a4;
    }
    uVar46 = uVar63 - 1 >> 6;
    lVar23 = uVar46 + 1;
                    /* try { // try from 007aa8b4 to 007aa8b7 has its CatchHandler @ 007ad29c */
    puVar20 = (undefined8 *)FUN_00860984(lVar23 * 8);
    if (uVar34 < 0x41) {
      *puVar20 = 0;
    }
    else {
      puVar20[uVar46] = 0;
    }
    sVar21 = uVar63 >> 6;
    local_178 = puVar20;
    local_170 = uVar63;
    local_168 = lVar23;
    if (sVar21 != 0) {
      memset(puVar20,0,sVar21 << 3);
    }
    if ((uVar34 & 0x3f) != 0) {
      puVar20[sVar21] =
           puVar20[sVar21] & (0xffffffffffffffffU >> (-(uVar63 & 0x3f) & 0x3f) ^ 0xffffffffffffffff)
      ;
    }
    piVar50 = (int *)0x0;
    piVar54 = (int *)0x0;
    uVar63 = 0;
    local_188 = (int *)0x0;
    local_190 = (int *)0x0;
    local_180 = (int *)0x0;
    piVar27 = (int *)0x0;
    do {
      uVar46 = uVar63 >> 6;
      uVar48 = 1L << (uVar63 & 0x3f);
      if (((*(ulong *)((long)local_148[0] + uVar46 * 8) & uVar48) == 0) &&
         ((*(ulong *)((long)local_160[0] + uVar46 * 8) & uVar48) == 0)) {
        local_178[uVar46] = local_178[uVar46] & (uVar48 ^ 0xffffffffffffffff);
        uVar41 = *(ulong *)((long)local_148[0] + uVar46 * 8);
      }
      else {
        local_178[uVar46] = local_178[uVar46] | uVar48;
        uVar41 = *(ulong *)((long)local_148[0] + uVar46 * 8);
      }
      piVar25 = piVar27;
      if (((uVar41 & uVar48) != 0) && ((*(ulong *)((long)local_160[0] + uVar46 * 8) & uVar48) != 0))
      {
        if (piVar54 <= piVar27) {
          __n = (long)piVar27 - (long)piVar50;
          uVar46 = ((long)__n >> 2) + 1;
          if (uVar46 >> 0x3e == 0) {
            sVar21 = (long)piVar54 - (long)piVar50;
            uVar48 = (long)sVar21 >> 1;
            if ((ulong)((long)sVar21 >> 1) <= uVar46) {
              uVar48 = uVar46;
            }
            if (0x7ffffffffffffffb < sVar21) {
              uVar48 = 0x3fffffffffffffff;
            }
            if (uVar48 >> 0x3e == 0) {
                    /* try { // try from 007aaa28 to 007aaa2b has its CatchHandler @ 007ad310 */
              lVar23 = FUN_00860984(uVar48 << 2);
              piVar27 = (int *)(lVar23 + __n);
              piVar54 = (int *)(lVar23 + uVar48 * 4);
              piVar29 = piVar27 + -((long)__n >> 2);
              piVar25 = piVar27 + 1;
              *piVar27 = (int)uVar63;
              memcpy(piVar29,piVar50,__n);
              local_190 = piVar29;
              local_180 = piVar54;
              if (piVar50 != (int *)0x0) {
                local_188 = piVar25;
                free(piVar50);
              }
              piVar50 = piVar29;
              goto LAB_007aa95c;
            }
            if (*(long *)(sVar12 + 0x28) != local_88) goto LAB_007ad3a4;
                    /* try { // try from 007ace1c to 007ace3b has its CatchHandler @ 007ad314 */
            FUN_00266a44();
          }
          if (*(long *)(sVar12 + 0x28) != local_88) goto LAB_007ad3a4;
          FUN_00466110(&local_190);
          goto LAB_007ace3c;
        }
        piVar25 = piVar27 + 1;
        *piVar27 = (int)uVar63;
LAB_007aa95c:
        local_188 = piVar25;
      }
      uVar63 = uVar63 + 1;
      piVar27 = piVar25;
    } while ((long)uVar63 < (long)(int)param_1[0x13]);
    lVar23 = (long)(int)param_1[0x13] + 1;
  }
                    /* try { // try from 007aaac0 to 007aaac3 has its CatchHandler @ 007ad264 */
  uVar63 = FUN_00521fd4(*param_1,lVar23,(int)param_1[4]);
  if ((uVar63 & 1) == 0) {
    uVar19 = 0;
  }
  else {
                    /* try { // try from 007aaacc to 007aaadb has its CatchHandler @ 007ad24c */
    FUN_00797728(&local_130,(int)param_1[0x13],&local_178,plVar33);
    piVar50 = local_188;
    piVar54 = local_190;
    uVar63 = ((long)local_110 - (long)local_118 >> 3) * -0x5555555555555555;
    if (0 < (int)uVar63) {
      uVar46 = 0;
      do {
        if ((*(ulong *)((long)pvStack_100 + (uVar46 >> 6) * 8) >> (uVar46 & 0x3f) & 1) != 0) {
          piVar27 = (int *)local_118[uVar46 * 3];
          piVar25 = (int *)(local_118 + uVar46 * 3)[1];
          if (piVar27 != piVar25) {
            uVar34 = 0;
            do {
              iVar37 = *piVar27;
              puVar20 = (undefined8 *)(param_1[0x10] + (long)iVar37 * 0x18);
              bVar17 = iVar37 == iVar4 || iVar37 == iVar39;
              piVar58 = (int *)puVar20[1];
              for (piVar29 = (int *)*puVar20; piVar29 != piVar58; piVar29 = piVar29 + 1) {
                while( true ) {
                  if (bVar17) {
                    uVar34 = uVar34 + 1;
                    goto joined_r0x007aab80;
                  }
                  uVar48 = (ulong)*piVar29;
                  if (((ulong)local_178[uVar48 >> 6] >> (uVar48 & 0x3f) & 1) == 0) break;
                  piVar29 = piVar29 + 1;
                  bVar17 = uVar46 != *(uint *)((long)local_130 + uVar48 * 4);
                  if (piVar29 == piVar58) goto LAB_007aabec;
                }
                bVar17 = false;
              }
LAB_007aabec:
              uVar34 = bVar17 + uVar34;
joined_r0x007aab80:
              piVar27 = piVar27 + 1;
            } while (piVar27 != piVar25);
            bVar17 = uVar34 == 2;
            if (1 < uVar34) goto LAB_007aac5c;
          }
        }
        uVar46 = uVar46 + 1;
      } while (uVar46 != (uVar63 & 0x7fffffff));
    }
    bVar17 = false;
    uVar46 = 0xffffffff;
LAB_007aac5c:
    uVar36 = 0;
    uVar40 = 0x19;
    uVar43 = 0x6ec82034;
    uVar45 = 0x9286aab5;
    iVar37 = 10;
    uVar42 = 0x61707865;
    uVar53 = 0x3320646e;
    uVar51 = 0x79622d32;
    uVar49 = 0x6b206574;
    local_cc = 0;
    uVar57 = uVar59;
    uVar44 = uVar65;
    uVar28 = uVar30;
    uVar56 = uVar64;
    uVar47 = uVar62;
    uVar52 = uVar31;
    uVar34 = uVar19;
    uVar55 = uVar60;
    do {
      uVar36 = uVar36 ^ uVar42 + uVar56;
      uVar45 = uVar45 ^ uVar53 + uVar28;
      uVar43 = uVar43 ^ uVar51 + uVar52;
      uVar8 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar40 = uVar40 ^ uVar49 + uVar57;
      uVar9 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar10 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar44 = uVar8 + uVar44;
      iVar37 = iVar37 + -1;
      uVar47 = uVar9 + uVar47;
      uVar34 = uVar10 + uVar34;
      uVar36 = uVar44 ^ uVar56;
      uVar45 = uVar47 ^ uVar28;
      uVar43 = uVar34 ^ uVar52;
      uVar55 = uVar40 + uVar55;
      uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar36 = uVar55 ^ uVar57;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar42 = uVar11 + uVar42 + uVar56;
      uVar53 = uVar45 + uVar53 + uVar28;
      uVar51 = uVar43 + uVar51 + uVar52;
      uVar49 = uVar36 + uVar49 + uVar57;
      uVar8 = uVar42 ^ uVar8;
      uVar9 = uVar53 ^ uVar9;
      uVar10 = uVar51 ^ uVar10;
      uVar28 = uVar8 >> 0x18 | uVar8 << 8;
      uVar40 = uVar49 ^ uVar40;
      uVar52 = uVar9 >> 0x18 | uVar9 << 8;
      uVar57 = uVar10 >> 0x18 | uVar10 << 8;
      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
      uVar44 = uVar28 + uVar44;
      uVar47 = uVar52 + uVar47;
      uVar34 = uVar57 + uVar34;
      uVar11 = uVar44 ^ uVar11;
      uVar45 = uVar47 ^ uVar45;
      uVar55 = uVar40 + uVar55;
      uVar43 = uVar34 ^ uVar43;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar36 = uVar55 ^ uVar36;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar56 = uVar11 >> 0x19 | uVar11 << 7;
      uVar42 = uVar45 + uVar42;
      uVar53 = uVar43 + uVar53;
      uVar51 = uVar36 + uVar51;
      uVar49 = uVar49 + uVar56;
      uVar40 = uVar40 ^ uVar42;
      uVar28 = uVar53 ^ uVar28;
      uVar52 = uVar51 ^ uVar52;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar57 = uVar49 ^ uVar57;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar34 = uVar40 + uVar34;
      uVar55 = uVar28 + uVar55;
      uVar44 = uVar52 + uVar44;
      uVar45 = uVar34 ^ uVar45;
      uVar43 = uVar55 ^ uVar43;
      uVar36 = uVar44 ^ uVar36;
      uVar47 = uVar57 + uVar47;
      uVar8 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar56 = uVar47 ^ uVar56;
      uVar9 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar10 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar42 = uVar8 + uVar42;
      uVar53 = uVar9 + uVar53;
      uVar51 = uVar10 + uVar51;
      uVar49 = uVar56 + uVar49;
      uVar40 = uVar42 ^ uVar40;
      uVar28 = uVar53 ^ uVar28;
      uVar52 = uVar51 ^ uVar52;
      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
      uVar57 = uVar49 ^ uVar57;
      uVar36 = uVar28 >> 0x18 | uVar28 << 8;
      uVar45 = uVar52 >> 0x18 | uVar52 << 8;
      uVar43 = uVar57 >> 0x18 | uVar57 << 8;
      uVar34 = uVar40 + uVar34;
      uVar55 = uVar36 + uVar55;
      uVar44 = uVar45 + uVar44;
      uVar8 = uVar34 ^ uVar8;
      uVar47 = uVar43 + uVar47;
      uVar9 = uVar55 ^ uVar9;
      uVar10 = uVar44 ^ uVar10;
      uVar28 = uVar8 >> 0x19 | uVar8 << 7;
      uVar56 = uVar47 ^ uVar56;
      uVar52 = uVar9 >> 0x19 | uVar9 << 7;
      uVar57 = uVar10 >> 0x19 | uVar10 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    } while (iVar37 != 0);
    iVar37 = uVar42 + 0x61707865;
    auVar13[4] = (char)iVar37;
    auVar13._0_4_ = iVar37;
    auVar13[5] = (char)((uint)iVar37 >> 8);
    auVar13[6] = (char)((uint)iVar37 >> 0x10);
    auVar13[7] = (char)((uint)iVar37 >> 0x18);
    auVar13._8_4_ = iVar37;
    auVar13._12_4_ = iVar37;
    auVar66 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
    local_d0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar37)) ^ 0x3775b9a7;
    if ((int)uVar46 == -1) {
      if ((int)uVar63 < 1) {
        bVar17 = false;
      }
      else {
        uVar46 = 0;
        do {
          uVar48 = 1L << (uVar46 & 0x3f) & *(ulong *)((long)pvStack_100 + (uVar46 >> 6) * 8);
          bVar17 = uVar48 != 0;
          bVar18 = (uVar63 & 0x7fffffff) - 1 != uVar46;
          uVar46 = uVar46 + 1;
        } while (uVar48 == 0 && bVar18);
      }
      if ((iVar16 != param_3) || (local_190 != local_188)) {
        if (local_190 == local_188) goto LAB_007ab3b8;
        uVar63 = 0;
        bVar7 = 1;
        piVar27 = local_190;
        do {
          iVar37 = *piVar27;
          piVar27 = piVar27 + 1;
          lVar23 = *plVar33 + (long)iVar37 * 0x60;
          uVar63 = (*(long *)(lVar23 + 0x10) + uVar63) - *(long *)(lVar23 + 8);
          if (*(int *)(lVar23 + 0x18) != 3) {
            bVar7 = *(int *)(lVar23 + 0x18) == 4 & bVar7;
          }
        } while (piVar27 != local_188);
        if ((!(bool)(uVar63 < 0xd | bVar7)) ||
           (iVar37 = (int)((ulong)((long)local_188 - (long)local_190) >> 2),
           (int)param_1[0x35] < iVar37)) {
          if (bVar17) {
            uVar63 = uVar38 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)local_178 + uVar63) =
                 *(ulong *)((long)local_178 + uVar63) | 1L << (uVar38 & 0x3f);
                    /* try { // try from 007ab38c to 007ab3b3 has its CatchHandler @ 007ad108 */
            uVar19 = FUN_007a09b8(param_1,param_2,&local_178,param_3,param_4,param_5,param_6,1,
                                  param_7);
            goto LAB_007abf40;
          }
          local_1c8 = (void *)((ulong)local_1c8 & 0xffffffffffffff00);
                    /* try { // try from 007abbf8 to 007abc03 has its CatchHandler @ 007ad09c */
          FUN_005d47f4(local_218,(long)(int)param_1[0x13],&local_1c8);
          piVar27 = piVar54;
          do {
            piVar25 = piVar27 + 1;
            uVar63 = (ulong)(long)*piVar27 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)local_218[0] + uVar63) =
                 1L << ((long)*piVar27 & 0x3fU) | *(ulong *)((long)local_218[0] + uVar63);
            piVar27 = piVar25;
          } while (piVar25 != piVar50);
          piVar25 = (int *)0x0;
          piVar27 = (int *)0x0;
          local_230 = (int *)0x0;
          local_228 = (int *)0x0;
          local_220 = (int *)0x0;
          piVar29 = (int *)0x0;
LAB_007abc78:
          do {
            iVar37 = *piVar54;
            puVar20 = (undefined8 *)(param_1[0x10] + (long)iVar37 * 0x18);
            piVar5 = (int *)puVar20[1];
            bVar17 = iVar37 == iVar4 || iVar37 == iVar39;
            for (piVar58 = (int *)*puVar20; piVar58 != piVar5; piVar58 = piVar58 + 1) {
              while( true ) {
                if (bVar17) goto LAB_007abcfc;
                uVar63 = (ulong)(long)*piVar58 >> 6;
                uVar46 = 1L << ((long)*piVar58 & 0x3fU);
                if ((uVar46 & local_178[uVar63]) == 0) break;
                bVar17 = (*(ulong *)((long)local_218[0] + uVar63 * 8) & uVar46) == 0;
                piVar58 = piVar58 + 1;
                if (piVar58 == piVar5) goto LAB_007abcf8;
              }
              bVar17 = false;
            }
LAB_007abcf8:
            piVar58 = piVar25;
            if (!bVar17) {
joined_r0x007abdf0:
              piVar25 = piVar58;
              piVar54 = piVar54 + 1;
              piVar58 = piVar29;
              if (piVar54 == piVar50) break;
              goto LAB_007abc78;
            }
LAB_007abcfc:
            if (piVar27 <= piVar29) {
              sVar21 = (long)piVar29 - (long)piVar25;
              uVar63 = ((long)sVar21 >> 2) + 1;
              if (uVar63 >> 0x3e == 0) {
                uVar46 = (long)piVar27 - (long)piVar25 >> 1;
                if (uVar46 <= uVar63) {
                  uVar46 = uVar63;
                }
                if (0x7ffffffffffffffb < (ulong)((long)piVar27 - (long)piVar25)) {
                  uVar46 = 0x3fffffffffffffff;
                }
                if (uVar46 >> 0x3e == 0) {
                    /* try { // try from 007abd68 to 007abd6b has its CatchHandler @ 007ad20c */
                  lVar23 = FUN_00860984(uVar46 << 2);
                  piVar5 = (int *)(lVar23 + sVar21);
                  piVar27 = (int *)(lVar23 + uVar46 * 4);
                  piVar58 = piVar5 + -((long)sVar21 >> 2);
                  piVar29 = piVar5 + 1;
                  *piVar5 = iVar37;
                  memcpy(piVar58,piVar25,sVar21);
                  local_228 = piVar29;
                  local_230 = piVar58;
                  local_220 = piVar27;
                  if (piVar25 != (int *)0x0) {
                    free(piVar25);
                    local_228 = piVar29;
                  }
                  goto joined_r0x007abdf0;
                }
                goto LAB_007ace8c;
              }
              goto LAB_007acea4;
            }
            piVar58 = piVar29 + 1;
            *piVar29 = iVar37;
            piVar54 = piVar54 + 1;
            piVar29 = piVar58;
            local_228 = piVar58;
          } while (piVar54 != piVar50);
          if (local_190 == local_188) {
            bVar17 = false;
          }
          else {
            bVar17 = false;
            piVar54 = local_190;
            do {
              lVar23 = *plVar33 + (long)*piVar54 * 0x60;
              iVar37 = *(int *)(lVar23 + 0x1c);
              if (iVar37 != -1) {
                uVar46 = (ulong)(long)iVar37 >> 6;
                uVar63 = 1L << ((long)iVar37 & 0x3fU);
                if ((local_178[uVar46] & uVar63) != 0) {
                  bVar17 = (bool)((*(ulong *)((long)local_218[0] + uVar46 * 8) & uVar63) == 0 |
                                 bVar17);
                }
              }
              if ((*(int *)(lVar23 + 0x18) == 2) && (iVar37 = *(int *)(lVar23 + 0x20), iVar37 != -1)
                 ) {
                uVar63 = (ulong)(long)iVar37 >> 6;
                uVar46 = 1L << ((long)iVar37 & 0x3fU);
                if ((local_178[uVar63] & uVar46) != 0) {
                  bVar17 = (bool)((*(ulong *)((long)local_218[0] + uVar63 * 8) & uVar46) == 0 |
                                 bVar17);
                }
              }
              piVar54 = piVar54 + 1;
            } while (piVar54 != local_188);
          }
          bVar18 = true;
          if ((((long)piVar58 - (long)piVar25 == 4) && (!bVar17)) &&
             (((*(byte *)(param_1 + 0x2c) & 1) != 0 ||
              ((uint)((int)param_1[0x31] + *(int *)((long)param_1 + 0x18c)) < 0xaf)))) {
            iVar37 = *piVar25;
            uVar36 = 0;
            uVar40 = 99;
            uVar43 = 0x8ce71ccf;
            uVar45 = 0xf2403ad5;
            iVar35 = 10;
            uVar53 = 0x61707865;
            uVar42 = 0x3320646e;
            uVar51 = 0x79622d32;
            uVar49 = 0x6b206574;
            uVar52 = uVar30;
            uVar28 = uVar31;
            uVar57 = uVar59;
            uVar44 = uVar65;
            uVar47 = uVar62;
            uVar34 = uVar19;
            uVar55 = uVar60;
            uVar56 = uVar64;
            do {
              uVar36 = uVar36 ^ uVar53 + uVar56;
              uVar45 = uVar45 ^ uVar42 + uVar52;
              uVar43 = uVar43 ^ uVar51 + uVar28;
              uVar8 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar40 = uVar40 ^ uVar49 + uVar57;
              uVar9 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar10 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar44 = uVar8 + uVar44;
              iVar35 = iVar35 + -1;
              uVar47 = uVar9 + uVar47;
              uVar34 = uVar10 + uVar34;
              uVar36 = uVar44 ^ uVar56;
              uVar55 = uVar40 + uVar55;
              uVar45 = uVar47 ^ uVar52;
              uVar43 = uVar34 ^ uVar28;
              uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar36 = uVar55 ^ uVar57;
              uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar53 = uVar11 + uVar53 + uVar56;
              uVar42 = uVar45 + uVar42 + uVar52;
              uVar51 = uVar43 + uVar51 + uVar28;
              uVar49 = uVar36 + uVar49 + uVar57;
              uVar8 = uVar53 ^ uVar8;
              uVar9 = uVar42 ^ uVar9;
              uVar10 = uVar51 ^ uVar10;
              uVar40 = uVar49 ^ uVar40;
              uVar28 = uVar8 >> 0x18 | uVar8 << 8;
              uVar52 = uVar9 >> 0x18 | uVar9 << 8;
              uVar57 = uVar10 >> 0x18 | uVar10 << 8;
              uVar40 = uVar40 >> 0x18 | uVar40 << 8;
              uVar44 = uVar28 + uVar44;
              uVar47 = uVar52 + uVar47;
              uVar34 = uVar57 + uVar34;
              uVar55 = uVar40 + uVar55;
              uVar11 = uVar44 ^ uVar11;
              uVar45 = uVar47 ^ uVar45;
              uVar43 = uVar34 ^ uVar43;
              uVar36 = uVar55 ^ uVar36;
              uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
              uVar56 = uVar11 >> 0x19 | uVar11 << 7;
              uVar53 = uVar45 + uVar53;
              uVar42 = uVar43 + uVar42;
              uVar51 = uVar36 + uVar51;
              uVar49 = uVar49 + uVar56;
              uVar40 = uVar40 ^ uVar53;
              uVar28 = uVar42 ^ uVar28;
              uVar52 = uVar51 ^ uVar52;
              uVar8 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar57 = uVar49 ^ uVar57;
              uVar40 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar28 = uVar52 >> 0x10 | uVar52 << 0x10;
              uVar52 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar34 = uVar8 + uVar34;
              uVar55 = uVar40 + uVar55;
              uVar44 = uVar28 + uVar44;
              uVar45 = uVar34 ^ uVar45;
              uVar43 = uVar55 ^ uVar43;
              uVar36 = uVar44 ^ uVar36;
              uVar47 = uVar52 + uVar47;
              uVar57 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar56 = uVar47 ^ uVar56;
              uVar9 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar10 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar42 = uVar57 + uVar42;
              uVar53 = uVar9 + uVar53;
              uVar51 = uVar10 + uVar51;
              uVar40 = uVar42 ^ uVar40;
              uVar49 = uVar56 + uVar49;
              uVar8 = uVar53 ^ uVar8;
              uVar28 = uVar51 ^ uVar28;
              uVar52 = uVar49 ^ uVar52;
              uVar36 = uVar40 >> 0x18 | uVar40 << 8;
              uVar40 = uVar8 >> 0x18 | uVar8 << 8;
              uVar45 = uVar28 >> 0x18 | uVar28 << 8;
              uVar43 = uVar52 >> 0x18 | uVar52 << 8;
              uVar55 = uVar36 + uVar55;
              uVar34 = uVar40 + uVar34;
              uVar44 = uVar45 + uVar44;
              uVar57 = uVar55 ^ uVar57;
              uVar47 = uVar43 + uVar47;
              uVar9 = uVar34 ^ uVar9;
              uVar10 = uVar44 ^ uVar10;
              uVar28 = uVar57 >> 0x19 | uVar57 << 7;
              uVar56 = uVar47 ^ uVar56;
              uVar52 = uVar9 >> 0x19 | uVar9 << 7;
              uVar57 = uVar10 >> 0x19 | uVar10 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
            } while (iVar35 != 0);
            uVar55 = 0x3320646e;
            iVar35 = uVar53 + 0x61707865;
            iVar1 = uVar42 + 0x3320646e;
            local_b0._0_6_ = CONCAT15((byte)((uint)iVar1 >> 8) ^ 0x38,0x983b42788d);
            local_b0 = CONCAT26(100,(int6)local_b0);
            auVar14[4] = (char)iVar35;
            auVar14._0_4_ = iVar35;
            auVar14[5] = (char)((uint)iVar35 >> 8);
            auVar14[6] = (char)((uint)iVar35 >> 0x10);
            auVar14[7] = (char)((uint)iVar35 >> 0x18);
            auVar14._8_4_ = iVar35;
            auVar14._12_4_ = iVar35;
            auVar66 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
            local_b0._0_6_ = (uint6)(CONCAT31(local_b0._5_3_,(char)iVar1) ^ 0x98) << 0x20;
            local_b0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_b0)
                                             >> 0x20),
                                       CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar35))) ^
                       0x6400003b42788d;
            sVar21 = strlen((char *)&local_b0);
            uVar42 = 0;
            uVar49 = 0x41;
            uVar51 = 0x92d9ed5a;
            uVar53 = 0x7717eed7;
            iVar35 = 10;
            uVar34 = 0x61707865;
            uVar47 = 0x6b206574;
            uVar44 = 0x79622d32;
            do {
              uVar42 = uVar42 ^ uVar34 + uVar64;
              uVar53 = uVar53 ^ uVar55 + uVar30;
              uVar51 = uVar51 ^ uVar44 + uVar31;
              uVar36 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar49 = uVar49 ^ uVar47 + uVar59;
              uVar45 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar43 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar65 = uVar36 + uVar65;
              iVar35 = iVar35 + -1;
              uVar62 = uVar45 + uVar62;
              uVar19 = uVar43 + uVar19;
              uVar42 = uVar65 ^ uVar64;
              uVar53 = uVar62 ^ uVar30;
              uVar51 = uVar19 ^ uVar31;
              uVar60 = uVar49 + uVar60;
              uVar40 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar42 = uVar60 ^ uVar59;
              uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar34 = uVar40 + uVar34 + uVar64;
              uVar55 = uVar53 + uVar55 + uVar30;
              uVar44 = uVar51 + uVar44 + uVar31;
              uVar47 = uVar42 + uVar47 + uVar59;
              uVar36 = uVar34 ^ uVar36;
              uVar45 = uVar55 ^ uVar45;
              uVar43 = uVar44 ^ uVar43;
              uVar31 = uVar36 >> 0x18 | uVar36 << 8;
              uVar49 = uVar47 ^ uVar49;
              uVar59 = uVar45 >> 0x18 | uVar45 << 8;
              uVar64 = uVar43 >> 0x18 | uVar43 << 8;
              uVar30 = uVar49 >> 0x18 | uVar49 << 8;
              uVar65 = uVar31 + uVar65;
              uVar62 = uVar59 + uVar62;
              uVar19 = uVar64 + uVar19;
              uVar40 = uVar65 ^ uVar40;
              uVar60 = uVar30 + uVar60;
              uVar53 = uVar62 ^ uVar53;
              uVar51 = uVar19 ^ uVar51;
              uVar42 = uVar60 ^ uVar42;
              uVar53 = uVar53 >> 0x19 | uVar53 << 7;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar49 = uVar40 >> 0x19 | uVar40 << 7;
              uVar34 = uVar53 + uVar34;
              uVar55 = uVar51 + uVar55;
              uVar44 = uVar42 + uVar44;
              uVar47 = uVar47 + uVar49;
              uVar30 = uVar30 ^ uVar34;
              uVar31 = uVar55 ^ uVar31;
              uVar59 = uVar44 ^ uVar59;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar64 = uVar47 ^ uVar64;
              uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
              uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
              uVar19 = uVar30 + uVar19;
              uVar60 = uVar31 + uVar60;
              uVar65 = uVar59 + uVar65;
              uVar53 = uVar19 ^ uVar53;
              uVar51 = uVar60 ^ uVar51;
              uVar42 = uVar65 ^ uVar42;
              uVar62 = uVar64 + uVar62;
              uVar36 = uVar53 >> 0x14 | uVar53 << 0xc;
              uVar49 = uVar62 ^ uVar49;
              uVar45 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar43 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar40 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar34 = uVar36 + uVar34;
              uVar55 = uVar45 + uVar55;
              uVar44 = uVar43 + uVar44;
              uVar47 = uVar40 + uVar47;
              uVar30 = uVar34 ^ uVar30;
              uVar31 = uVar55 ^ uVar31;
              uVar59 = uVar44 ^ uVar59;
              uVar49 = uVar30 >> 0x18 | uVar30 << 8;
              uVar64 = uVar47 ^ uVar64;
              uVar42 = uVar31 >> 0x18 | uVar31 << 8;
              uVar53 = uVar59 >> 0x18 | uVar59 << 8;
              uVar51 = uVar64 >> 0x18 | uVar64 << 8;
              uVar19 = uVar49 + uVar19;
              uVar60 = uVar42 + uVar60;
              uVar65 = uVar53 + uVar65;
              uVar36 = uVar19 ^ uVar36;
              uVar62 = uVar51 + uVar62;
              uVar45 = uVar60 ^ uVar45;
              uVar43 = uVar65 ^ uVar43;
              uVar30 = uVar36 >> 0x19 | uVar36 << 7;
              uVar40 = uVar62 ^ uVar40;
              uVar31 = uVar45 >> 0x19 | uVar45 << 7;
              uVar59 = uVar43 >> 0x19 | uVar43 << 7;
              uVar64 = uVar40 >> 0x19 | uVar40 << 7;
            } while (iVar35 != 0);
            iVar35 = uVar34 + 0x61707865;
            auVar15[4] = (char)iVar35;
            auVar15._0_4_ = iVar35;
            auVar15[5] = (char)((uint)iVar35 >> 8);
            auVar15[6] = (char)((uint)iVar35 >> 0x10);
            auVar15[7] = (char)((uint)iVar35 >> 0x18);
            auVar15._8_4_ = iVar35;
            auVar15._12_4_ = iVar35;
            auVar66 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
            local_dc = (ushort)(byte)((char)uVar55 + 0x6eU ^ 0xf8);
            local_e0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar35)) ^ 0xbafa88bd;
                    /* try { // try from 007ac75c to 007ac767 has its CatchHandler @ 007acff8 */
            FUN_0029a058(&local_1c8,&local_e0);
                    /* try { // try from 007ac76c to 007ac787 has its CatchHandler @ 007acfe0 */
            FUN_007ad7b0(auStack_250,param_1,&local_b0,sVar21,&local_1c8,param_6);
            if (((ulong)local_1c8 & 1) != 0) {
              free(puStack_1b8);
            }
            local_1c8 = (void *)CONCAT44(local_1c8._4_4_,iVar37);
            if ((local_248[0] & 1) == 0) {
              local_1c0._0_1_ = local_248[0];
              puStack_1b8 = puStack_240;
              local_1b0 = local_238;
            }
            else {
                    /* try { // try from 007ac908 to 007ac90f has its CatchHandler @ 007acf20 */
              FUN_0024a7cc(&local_1c0,local_238,puStack_240);
            }
                    /* try { // try from 007ac910 to 007ac91b has its CatchHandler @ 007acfc0 */
            FUN_007e00bc(param_1 + 0x32,&local_1c8);
            if (((byte)local_1c0 & 1) != 0) {
              free(local_1b0);
            }
            uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
                    /* try { // try from 007ac938 to 007ac94f has its CatchHandler @ 007acfb8 */
            FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x28);
                    /* try { // try from 007ac950 to 007ac95f has its CatchHandler @ 007acfa0 */
            FUN_00311508(&local_1c8,&local_200,&local_c0);
                    /* try { // try from 007ac960 to 007ac96b has its CatchHandler @ 007acf80 */
            FUN_005dafcc(param_6,&local_1c8);
            if (((ulong)local_1c8 & 1) == 0) {
              if (((ulong)local_200 & 1) != 0) goto LAB_007aca20;
LAB_007ac97c:
              lVar32 = *(long *)(param_6 + 0x30);
              uVar26 = *(undefined8 *)(param_6 + 0x18);
              auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
            }
            else {
              free(puStack_1b8);
              if (((ulong)local_200 & 1) == 0) goto LAB_007ac97c;
LAB_007aca20:
              free(local_1f0);
              lVar32 = *(long *)(param_6 + 0x30);
              uVar26 = *(undefined8 *)(param_6 + 0x18);
              auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
            }
            if (lVar32 != 0) {
              FUN_0085c940(1,lVar32 + 8);
            }
            local_1c8 = (void *)0x0;
            local_1c0 = 0;
            iVar35 = (int)((ulong)uVar26 >> 0x20) + 1;
            puStack_1b8 = (undefined2 *)0x0;
            local_1a8 = 0;
            uStack_198 = auVar66._8_8_;
            local_1a0 = auVar66._0_8_;
            local_1b0 = (void *)CONCAT17((char)((uint)iVar35 >> 0x18),
                                         CONCAT16((char)((uint)iVar35 >> 0x10),
                                                  CONCAT15((char)((uint)iVar35 >> 8),
                                                           CONCAT14((char)iVar35,(int)uVar26))));
            uVar63 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar4,iVar16,param_4);
            if ((uVar63 & 1) == 0) {
              uVar63 = FUN_0079838c(param_1,iVar4,iVar16,param_4,param_5 + 1,&local_1c8);
            }
            else {
                    /* try { // try from 007ac9ec to 007aca7b has its CatchHandler @ 007ad064 */
              uVar63 = FUN_0079eec8(param_1,iVar4,iVar16,param_4,&local_1c8);
            }
            *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
            FUN_00662260(param_6,&local_1c8);
                    /* try { // try from 007aca7c to 007aca87 has its CatchHandler @ 007acf7c */
            FUN_0029a058(&local_200,&local_d0);
                    /* try { // try from 007aca88 to 007aca93 has its CatchHandler @ 007acf5c */
            FUN_005dafcc(param_6,&local_200);
            if (((byte)local_200 & 1) != 0) {
              free(local_1f0);
            }
            uVar67 = *(undefined8 *)(param_6 + 0x18);
            auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
            uVar26 = auVar66._8_8_;
            if (*(long *)(param_6 + 0x30) != 0) {
              FUN_0085c940(1,*(long *)(param_6 + 0x30) + 8);
            }
            iVar4 = (int)((ulong)uVar67 >> 0x20) + 1;
            uVar46 = 0;
            local_200 = (void *)0x0;
            uStack_1f8 = 0;
            local_1f0 = (void *)0x0;
            local_1e8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),
                                          CONCAT15((char)((uint)iVar4 >> 8),
                                                   CONCAT14((char)iVar4,(int)uVar67))));
            local_1e0 = 0;
            local_1d8 = auVar66._0_8_;
            uStack_1d0 = uVar26;
            if ((uVar63 & 1) != 0) {
              uVar63 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar39,iVar16,param_4);
              if ((uVar63 & 1) == 0) {
                    /* try { // try from 007acb8c to 007acbbf has its CatchHandler @ 007ad00c */
                uVar46 = FUN_0079838c(param_1,iVar39,iVar16,param_4,param_5 + 1,&local_200);
              }
              else {
                    /* try { // try from 007acb1c to 007acb33 has its CatchHandler @ 007ad00c */
                uVar46 = FUN_0079eec8(param_1,iVar39,iVar16,param_4,&local_200);
              }
              uVar46 = uVar46 & 0xffffffff;
            }
            *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
            FUN_00662260(param_6,&local_200);
                    /* try { // try from 007acbc0 to 007acbcf has its CatchHandler @ 007acf58 */
            FUN_0029a058(&local_2a0,&DAT_001571f4);
                    /* try { // try from 007acbd0 to 007acbdb has its CatchHandler @ 007acf38 */
            FUN_005dafcc(param_6,&local_2a0);
            if (((ulong)local_2a0 & 1) != 0) {
              free(local_290);
            }
            FUN_007e024c(param_1 + 0x32);
            if ((uVar46 & 1) == 0) {
              piVar58 = (int *)0x0;
            }
            else {
                    /* try { // try from 007acc00 to 007acc13 has its CatchHandler @ 007acf1c */
              FUN_0081cea8(local_268,&DAT_0014ff34,local_248);
                    /* try { // try from 007acc14 to 007acc23 has its CatchHandler @ 007acf04 */
              FUN_00311508(&local_2a0,local_268,&local_c0);
                    /* try { // try from 007acc24 to 007acc2f has its CatchHandler @ 007acee4 */
              FUN_005dafcc(param_6,&local_2a0);
              if (((byte)local_2a0 & 1) == 0) {
                if ((local_268[0] & 1) != 0) goto LAB_007acde0;
LAB_007acc40:
                lVar32 = *(long *)(param_6 + 0x30);
                uVar26 = *(undefined8 *)(param_6 + 0x18);
                auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
              }
              else {
                free(local_290);
                if ((local_268[0] & 1) == 0) goto LAB_007acc40;
LAB_007acde0:
                free(local_258);
                lVar32 = *(long *)(param_6 + 0x30);
                uVar26 = *(undefined8 *)(param_6 + 0x18);
                auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
              }
              if (lVar32 != 0) {
                FUN_0085c940(1,lVar32 + 8);
              }
              iVar4 = (int)((ulong)uVar26 >> 0x20) + 1;
              local_2a0 = (undefined8 *)0x0;
              local_298 = 0;
              local_290 = (void *)0x0;
              local_280 = 0;
              local_288 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                   CONCAT16((char)((uint)iVar4 >> 0x10),
                                            CONCAT15((char)((uint)iVar4 >> 8),
                                                     CONCAT14((char)iVar4,(int)uVar26))));
              uStack_270 = auVar66._8_8_;
              local_278 = auVar66._0_8_;
                    /* try { // try from 007acc84 to 007accb7 has its CatchHandler @ 007acf28 */
              uVar63 = FUN_0079838c(param_1,iVar37,iVar16,param_4,param_5 + 1,&local_2a0);
              piVar58 = (int *)(uVar63 & 0xffffffff);
              *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
              FUN_00662260(param_6,&local_2a0);
                    /* try { // try from 007accb8 to 007accc7 has its CatchHandler @ 007acee0 */
              FUN_0029a058(local_268,&DAT_001571f4);
                    /* try { // try from 007accc8 to 007accd3 has its CatchHandler @ 007acec0 */
              FUN_005dafcc(param_6,local_268);
              if ((local_268[0] & 1) != 0) {
                free(local_258);
              }
              if ((iVar16 != param_3) && ((((uint)uVar63 ^ 1) & 1) == 0)) {
                *param_7 = iVar16;
              }
              FUN_006624fc(&local_2a0);
            }
            FUN_006624fc(&local_200);
            FUN_006624fc(&local_1c8);
            if ((local_248[0] & 1) != 0) {
              free(local_238);
            }
            bVar18 = false;
            piVar25 = local_230;
          }
          uVar19 = (uint)piVar58;
          if (piVar25 != (int *)0x0) {
            local_228 = piVar25;
            free(piVar25);
          }
          if (local_218[0] != (void *)0x0) {
            free(local_218[0]);
          }
          if (bVar18) {
            uVar63 = uVar38 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)local_178 + uVar63) =
                 *(ulong *)((long)local_178 + uVar63) | 1L << (uVar38 & 0x3f);
                    /* try { // try from 007acd9c to 007acdc3 has its CatchHandler @ 007ad108 */
            uVar19 = FUN_007dc208(param_1,param_2,&local_178,iVar16,param_3,param_4,param_5,param_6,
                                  param_7);
          }
          goto LAB_007abf40;
        }
        uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
        *(int *)(param_1 + 0x35) = (int)param_1[0x35] - iVar37;
                    /* try { // try from 007ac01c to 007ac033 has its CatchHandler @ 007ad03c */
        FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x28);
                    /* try { // try from 007ac034 to 007ac043 has its CatchHandler @ 007ad038 */
        FUN_00311508(&local_1c8,&local_200,&local_c0);
                    /* try { // try from 007ac048 to 007ac053 has its CatchHandler @ 007ad034 */
        FUN_005dafcc(param_6,&local_1c8);
        if (((byte)local_1c8 & 1) == 0) {
          if (((ulong)local_200 & 1) != 0) goto LAB_007ac7ec;
LAB_007ac064:
          lVar32 = *(long *)(param_6 + 0x30);
          uVar26 = *(undefined8 *)(param_6 + 0x18);
          auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        }
        else {
          free(puStack_1b8);
          if (((ulong)local_200 & 1) == 0) goto LAB_007ac064;
LAB_007ac7ec:
          free(local_1f0);
          lVar32 = *(long *)(param_6 + 0x30);
          uVar26 = *(undefined8 *)(param_6 + 0x18);
          auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        }
        if (lVar32 != 0) {
          FUN_0085c940(1,lVar32 + 8);
        }
        local_1c8 = (void *)0x0;
        local_1c0 = 0;
        iVar37 = (int)((ulong)uVar26 >> 0x20) + 1;
        puStack_1b8 = (undefined2 *)0x0;
        local_1a8 = 0;
        uStack_198 = auVar66._8_8_;
        local_1a0 = auVar66._0_8_;
        local_1b0 = (void *)CONCAT17((char)((uint)iVar37 >> 0x18),
                                     CONCAT16((char)((uint)iVar37 >> 0x10),
                                              CONCAT15((char)((uint)iVar37 >> 8),
                                                       CONCAT14((char)iVar37,(int)uVar26))));
        uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar4,iVar16,param_4);
        if ((uVar38 & 1) == 0) {
                    /* try { // try from 007ac814 to 007ac847 has its CatchHandler @ 007ad0c0 */
          uVar38 = FUN_0079838c(param_1,iVar4,iVar16,param_4,param_5 + 1,&local_1c8);
        }
        else {
                    /* try { // try from 007ac0d0 to 007ac0e7 has its CatchHandler @ 007ad0c0 */
          uVar38 = FUN_0079eec8(param_1,iVar4,iVar16,param_4,&local_1c8);
        }
        *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
        FUN_00662260(param_6,&local_1c8);
                    /* try { // try from 007ac848 to 007ac853 has its CatchHandler @ 007ad030 */
        FUN_0029a058(&local_200,&local_d0);
                    /* try { // try from 007ac854 to 007ac85f has its CatchHandler @ 007ad02c */
        FUN_005dafcc(param_6,&local_200);
        if (((byte)local_200 & 1) != 0) {
          free(local_1f0);
        }
        uVar67 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        uVar26 = auVar66._8_8_;
        if (*(long *)(param_6 + 0x30) != 0) {
          FUN_0085c940(1,*(long *)(param_6 + 0x30) + 8);
        }
        iVar4 = (int)((ulong)uVar67 >> 0x20) + 1;
        uVar19 = 0;
        local_200 = (void *)0x0;
        uStack_1f8 = 0;
        local_1f0 = (void *)0x0;
        local_1e8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,(int)uVar67))));
        local_1e0 = 0;
        local_1d8 = auVar66._0_8_;
        uStack_1d0 = uVar26;
        if ((uVar38 & 1) != 0) {
          uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar39,iVar16,param_4);
          if ((uVar38 & 1) == 0) {
                    /* try { // try from 007acb38 to 007acb6b has its CatchHandler @ 007ad098 */
            uVar19 = FUN_0079838c(param_1,iVar39,iVar16,param_4,param_5 + 1,&local_200);
          }
          else {
                    /* try { // try from 007ac8e8 to 007ac8ff has its CatchHandler @ 007ad098 */
            uVar19 = FUN_0079eec8(param_1,iVar39,iVar16,param_4,&local_200);
          }
        }
        *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
        FUN_00662260(param_6,&local_200);
                    /* try { // try from 007acb6c to 007acb7b has its CatchHandler @ 007ad028 */
        FUN_0029a058(&local_2a0,&DAT_001571f4);
                    /* try { // try from 007acb7c to 007acb87 has its CatchHandler @ 007ad024 */
        FUN_005dafcc(param_6,&local_2a0);
LAB_007abef8:
        if (((ulong)local_2a0 & 1) != 0) {
          free(local_290);
        }
        if ((iVar16 != param_3) && (((uVar19 ^ 1) & 1) == 0)) {
          *param_7 = iVar16;
        }
        goto LAB_007abf30;
      }
                    /* try { // try from 007ab1b0 to 007ab1f7 has its CatchHandler @ 007ad1ec */
      uVar38 = FUN_007dfd6c(param_1,iVar4,param_3,param_4);
      if ((uVar38 & 1) == 0) {
LAB_007ab1e4:
        uVar38 = FUN_007dfd6c(param_1,iVar39,param_3,param_4);
        if ((uVar38 & 1) != 0) {
          uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar4,param_3,param_4);
          if ((uVar38 & 1) == 0) {
            uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
                    /* try { // try from 007ab218 to 007ab22f has its CatchHandler @ 007ad094 */
            FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x40);
                    /* try { // try from 007ab230 to 007ab23f has its CatchHandler @ 007ad090 */
            FUN_00311508(&local_1c8,&local_200,&local_c0);
                    /* try { // try from 007ab244 to 007ab24f has its CatchHandler @ 007ad08c */
            FUN_005dafcc(param_6,&local_1c8);
            if (((byte)local_1c8 & 1) == 0) {
              if (((ulong)local_200 & 1) != 0) goto LAB_007ac1f4;
LAB_007ab264:
              lVar32 = *(long *)(param_6 + 0x30);
              uVar26 = *(undefined8 *)(param_6 + 0x18);
              auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
            }
            else {
              free(puStack_1b8);
              if (((ulong)local_200 & 1) == 0) goto LAB_007ab264;
LAB_007ac1f4:
              free(local_1f0);
              lVar32 = *(long *)(param_6 + 0x30);
              uVar26 = *(undefined8 *)(param_6 + 0x18);
              auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
            }
            if (lVar32 != 0) {
              FUN_0085c940(1,lVar32 + 8);
            }
            local_1c8 = (void *)0x0;
            local_1c0 = 0;
            iVar37 = (int)((ulong)uVar26 >> 0x20) + 1;
            puStack_1b8 = (undefined2 *)0x0;
            local_1a8 = 0;
            uStack_198 = auVar66._8_8_;
            local_1a0 = auVar66._0_8_;
            local_1b0 = (void *)CONCAT17((char)((uint)iVar37 >> 0x18),
                                         CONCAT16((char)((uint)iVar37 >> 0x10),
                                                  CONCAT15((char)((uint)iVar37 >> 8),
                                                           CONCAT14((char)iVar37,(int)uVar26))));
            uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar39,param_3,param_4);
            if ((uVar38 & 1) == 0) {
                    /* try { // try from 007ac21c to 007ac253 has its CatchHandler @ 007ad0ac */
              uVar19 = FUN_0079838c(param_1,iVar39,param_3,param_4,param_5 + 1,&local_1c8);
            }
            else {
                    /* try { // try from 007ab2cc to 007ab2e3 has its CatchHandler @ 007ad0ac */
              uVar19 = FUN_0079eec8(param_1,iVar39,param_3,param_4,&local_1c8);
            }
            *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
            if ((uVar19 & 1) != 0) {
              FUN_00662260(param_6,&local_1c8);
                    /* try { // try from 007ac254 to 007ac263 has its CatchHandler @ 007ad000 */
              FUN_0029a058(&local_200,&DAT_001571f4);
                    /* try { // try from 007ac264 to 007ac26f has its CatchHandler @ 007acffc */
              FUN_005dafcc(param_6,&local_200);
              if (((ulong)local_200 & 1) != 0) {
                free(local_1f0);
              }
              *param_7 = iVar4;
            }
            goto LAB_007abf38;
          }
        }
LAB_007ab3b8:
        uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
                    /* try { // try from 007ab3bc to 007ab3d3 has its CatchHandler @ 007ad13c */
        FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x28);
                    /* try { // try from 007ab3d4 to 007ab3e3 has its CatchHandler @ 007ad138 */
        FUN_00311508(&local_1c8,&local_200,&local_c0);
                    /* try { // try from 007ab3e8 to 007ab3f3 has its CatchHandler @ 007ad134 */
        FUN_005dafcc(param_6,&local_1c8);
        if (((byte)local_1c8 & 1) == 0) {
          if (((ulong)local_200 & 1) != 0) goto LAB_007ab864;
LAB_007ab404:
          lVar32 = *(long *)(param_6 + 0x30);
          uVar26 = *(undefined8 *)(param_6 + 0x18);
          auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        }
        else {
          free(puStack_1b8);
          if (((ulong)local_200 & 1) == 0) goto LAB_007ab404;
LAB_007ab864:
          free(local_1f0);
          lVar32 = *(long *)(param_6 + 0x30);
          uVar26 = *(undefined8 *)(param_6 + 0x18);
          auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        }
        if (lVar32 != 0) {
          FUN_0085c940(1,lVar32 + 8);
        }
        local_1c8 = (void *)0x0;
        local_1c0 = 0;
        iVar37 = (int)((ulong)uVar26 >> 0x20) + 1;
        puStack_1b8 = (undefined2 *)0x0;
        local_1a8 = 0;
        uStack_198 = auVar66._8_8_;
        local_1a0 = auVar66._0_8_;
        local_1b0 = (void *)CONCAT17((char)((uint)iVar37 >> 0x18),
                                     CONCAT16((char)((uint)iVar37 >> 0x10),
                                              CONCAT15((char)((uint)iVar37 >> 8),
                                                       CONCAT14((char)iVar37,(int)uVar26))));
        uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar4,iVar16,param_4);
        if ((uVar38 & 1) == 0) {
                    /* try { // try from 007ab88c to 007ab8bf has its CatchHandler @ 007ad1f0 */
          uVar38 = FUN_0079838c(param_1,iVar4,iVar16,param_4,param_5 + 1,&local_1c8);
        }
        else {
                    /* try { // try from 007ab470 to 007ab487 has its CatchHandler @ 007ad1f0 */
          uVar38 = FUN_0079eec8(param_1,iVar4,iVar16,param_4,&local_1c8);
        }
        *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
        FUN_00662260(param_6,&local_1c8);
                    /* try { // try from 007ab8c0 to 007ab8cb has its CatchHandler @ 007ad130 */
        FUN_0029a058(&local_200,&local_d0);
                    /* try { // try from 007ab8cc to 007ab8d7 has its CatchHandler @ 007ad12c */
        FUN_005dafcc(param_6,&local_200);
        if (((byte)local_200 & 1) != 0) {
          free(local_1f0);
        }
        uVar67 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        uVar26 = auVar66._8_8_;
        if (*(long *)(param_6 + 0x30) != 0) {
          FUN_0085c940(1,*(long *)(param_6 + 0x30) + 8);
        }
        iVar4 = (int)((ulong)uVar67 >> 0x20) + 1;
        uVar19 = 0;
        local_200 = (void *)0x0;
        uStack_1f8 = 0;
        local_1f0 = (void *)0x0;
        local_1e8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,(int)uVar67))));
        local_1e0 = 0;
        local_1d8 = auVar66._0_8_;
        uStack_1d0 = uVar26;
        if ((uVar38 & 1) != 0) {
          uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar39,iVar16,param_4);
          if ((uVar38 & 1) == 0) {
                    /* try { // try from 007abea8 to 007abedb has its CatchHandler @ 007ad1c8 */
            uVar19 = FUN_0079838c(param_1,iVar39,iVar16,param_4,param_5 + 1,&local_200);
          }
          else {
                    /* try { // try from 007ab960 to 007ab977 has its CatchHandler @ 007ad1c8 */
            uVar19 = FUN_0079eec8(param_1,iVar39,iVar16,param_4,&local_200);
          }
        }
        *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
        FUN_00662260(param_6,&local_200);
                    /* try { // try from 007abedc to 007abeeb has its CatchHandler @ 007ad128 */
        FUN_0029a058(&local_2a0,&DAT_001571f4);
                    /* try { // try from 007abeec to 007abef7 has its CatchHandler @ 007ad124 */
        FUN_005dafcc(param_6,&local_2a0);
        goto LAB_007abef8;
      }
      uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar39,param_3,param_4);
      if ((uVar38 & 1) != 0) goto LAB_007ab1e4;
      uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
                    /* try { // try from 007abb20 to 007abb37 has its CatchHandler @ 007ad0a8 */
      FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x28);
                    /* try { // try from 007abb38 to 007abb47 has its CatchHandler @ 007ad0a4 */
      FUN_00311508(&local_1c8,&local_200,&local_c0);
                    /* try { // try from 007abb4c to 007abb57 has its CatchHandler @ 007ad0a0 */
      FUN_005dafcc(param_6,&local_1c8);
      if (((byte)local_1c8 & 1) == 0) {
        if (((ulong)local_200 & 1) != 0) goto LAB_007ac140;
LAB_007abb68:
        lVar32 = *(long *)(param_6 + 0x30);
        uVar26 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      else {
        free(puStack_1b8);
        if (((ulong)local_200 & 1) == 0) goto LAB_007abb68;
LAB_007ac140:
        free(local_1f0);
        lVar32 = *(long *)(param_6 + 0x30);
        uVar26 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
      }
      if (lVar32 != 0) {
        FUN_0085c940(1,lVar32 + 8);
      }
      local_1c8 = (void *)0x0;
      local_1c0 = 0;
      iVar37 = (int)((ulong)uVar26 >> 0x20) + 1;
      puStack_1b8 = (undefined2 *)0x0;
      local_1a8 = 0;
      uStack_198 = auVar66._8_8_;
      local_1a0 = auVar66._0_8_;
      local_1b0 = (void *)CONCAT17((char)((uint)iVar37 >> 0x18),
                                   CONCAT16((char)((uint)iVar37 >> 0x10),
                                            CONCAT15((char)((uint)iVar37 >> 8),
                                                     CONCAT14((char)iVar37,(int)uVar26))));
      uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar4,param_3,param_4);
      if ((uVar38 & 1) == 0) {
                    /* try { // try from 007ac168 to 007ac19f has its CatchHandler @ 007ad10c */
        uVar19 = FUN_0079838c(param_1,iVar4,param_3,param_4,param_5 + 1,&local_1c8);
      }
      else {
                    /* try { // try from 007abbd4 to 007abbeb has its CatchHandler @ 007ad10c */
        uVar19 = FUN_0079eec8(param_1,iVar4,param_3,param_4,&local_1c8);
      }
      *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
      if ((uVar19 & 1) != 0) {
        FUN_00662260(param_6,&local_1c8);
                    /* try { // try from 007ac1a0 to 007ac1af has its CatchHandler @ 007ad008 */
        FUN_0029a058(&local_200,&DAT_001571f4);
                    /* try { // try from 007ac1b0 to 007ac1bb has its CatchHandler @ 007ad004 */
        FUN_005dafcc(param_6,&local_200);
        if (((ulong)local_200 & 1) != 0) {
          free(local_1f0);
        }
        *param_7 = iVar39;
      }
LAB_007abf38:
      FUN_006624fc(&local_1c8);
    }
    else {
      bVar17 = (bool)(bVar17 ^ 1);
      if (0x20 < (ulong)((local_118 + (long)(int)uVar46 * 3)[1] - local_118[(long)(int)uVar46 * 3]))
      {
        bVar17 = true;
      }
      if ((!bVar17) && (0 < *(int *)((long)param_1 + 0x1ac))) {
        uVar6 = *(undefined4 *)((long)param_1 + 0x18c);
        *(int *)((long)param_1 + 0x1ac) = *(int *)((long)param_1 + 0x1ac) + -1;
                    /* try { // try from 007aaed4 to 007aaeef has its CatchHandler @ 007ad1c4 */
        FUN_0081cea8(&local_200,&DAT_0014ff34,lVar32 + 0x28);
                    /* try { // try from 007aaef4 to 007aaf03 has its CatchHandler @ 007ad1a8 */
        FUN_00311508(&local_1c8,&local_200,&local_c0);
                    /* try { // try from 007aaf08 to 007aaf13 has its CatchHandler @ 007ad188 */
        FUN_005dafcc(param_6,&local_1c8);
        if (((byte)local_1c8 & 1) == 0) {
          if (((ulong)local_200 & 1) != 0) goto LAB_007ab73c;
LAB_007aaf24:
          lVar32 = *(long *)(param_6 + 0x30);
          uVar26 = *(undefined8 *)(param_6 + 0x18);
          auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        }
        else {
          free(puStack_1b8);
          if (((ulong)local_200 & 1) == 0) goto LAB_007aaf24;
LAB_007ab73c:
          free(local_1f0);
          lVar32 = *(long *)(param_6 + 0x30);
          uVar26 = *(undefined8 *)(param_6 + 0x18);
          auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        }
        if (lVar32 != 0) {
          FUN_0085c940(1,lVar32 + 8);
        }
        local_1c8 = (void *)0x0;
        local_1c0 = 0;
        iVar37 = (int)((ulong)uVar26 >> 0x20) + 1;
        puStack_1b8 = (undefined2 *)0x0;
        local_1a8 = 0;
        uStack_198 = auVar66._8_8_;
        local_1a0 = auVar66._0_8_;
        local_1b0 = (void *)CONCAT17((char)((uint)iVar37 >> 0x18),
                                     CONCAT16((char)((uint)iVar37 >> 0x10),
                                              CONCAT15((char)((uint)iVar37 >> 8),
                                                       CONCAT14((char)iVar37,(int)uVar26))));
        uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar4,iVar16,param_4);
        if ((uVar38 & 1) == 0) {
                    /* try { // try from 007ab760 to 007ab793 has its CatchHandler @ 007ad1f4 */
          uVar38 = FUN_0079838c(param_1,iVar4,iVar16,param_4,param_5 + 1,&local_1c8);
        }
        else {
                    /* try { // try from 007aaf8c to 007aafa3 has its CatchHandler @ 007ad1f4 */
          uVar38 = FUN_0079eec8(param_1,iVar4,iVar16,param_4,&local_1c8);
        }
        *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
        FUN_00662260(param_6,&local_1c8);
                    /* try { // try from 007ab794 to 007ab79f has its CatchHandler @ 007ad184 */
        FUN_0029a058(&local_200,&local_d0);
                    /* try { // try from 007ab7a0 to 007ab7ab has its CatchHandler @ 007ad164 */
        FUN_005dafcc(param_6,&local_200);
        if (((byte)local_200 & 1) != 0) {
          free(local_1f0);
        }
        uVar67 = *(undefined8 *)(param_6 + 0x18);
        auVar66 = *(undefined1 (*) [16])(param_6 + 0x28);
        uVar26 = auVar66._8_8_;
        if (*(long *)(param_6 + 0x30) != 0) {
          FUN_0085c940(1,*(long *)(param_6 + 0x30) + 8);
        }
        iVar4 = (int)((ulong)uVar67 >> 0x20) + 1;
        uVar19 = 0;
        local_200 = (void *)0x0;
        uStack_1f8 = 0;
        local_1f0 = (void *)0x0;
        local_1e8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,(int)uVar67))));
        local_1e0 = 0;
        local_1d8 = auVar66._0_8_;
        uStack_1d0 = uVar26;
        if ((uVar38 & 1) != 0) {
          uVar38 = FUN_0079ee44(param_1[0x32],param_1[0x33],iVar39,iVar16,param_4);
          if ((uVar38 & 1) == 0) {
                    /* try { // try from 007aba94 to 007abac7 has its CatchHandler @ 007ad1d4 */
            uVar19 = FUN_0079838c(param_1,iVar39,iVar16,param_4,param_5 + 1,&local_200);
          }
          else {
                    /* try { // try from 007ab830 to 007ab847 has its CatchHandler @ 007ad1d4 */
            uVar19 = FUN_0079eec8(param_1,iVar39,iVar16,param_4,&local_200);
          }
        }
        *(undefined4 *)((long)param_1 + 0x18c) = uVar6;
        FUN_00662260(param_6,&local_200);
                    /* try { // try from 007abac8 to 007abad7 has its CatchHandler @ 007ad160 */
        FUN_0029a058(&local_2a0,&DAT_001571f4);
                    /* try { // try from 007abad8 to 007abae3 has its CatchHandler @ 007ad140 */
        FUN_005dafcc(param_6,&local_2a0);
        if (((ulong)local_2a0 & 1) != 0) {
          free(local_290);
        }
        if ((iVar16 != param_3 & uVar19) != 0) {
          *param_7 = iVar16;
        }
LAB_007abf30:
        FUN_006624fc(&local_200);
        goto LAB_007abf38;
      }
      uVar63 = uVar38 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)((long)local_178 + uVar63) =
           *(ulong *)((long)local_178 + uVar63) | 1L << (uVar38 & 0x3f);
                    /* try { // try from 007aafcc to 007aaff3 has its CatchHandler @ 007ad204 */
      uVar19 = FUN_007a09b8(param_1,param_2,&local_178,param_3,param_4,param_5,param_6,1,param_7);
    }
LAB_007abf40:
    if (pvStack_100 != (void *)0x0) {
      free(pvStack_100);
    }
    puVar20 = local_118;
    if (local_118 != (undefined8 *)0x0) {
      if (local_118 != local_110) {
        do {
          puVar61 = local_110 + -3;
          pvVar24 = (void *)*puVar61;
          if (pvVar24 != (void *)0x0) {
            local_110[-2] = pvVar24;
            free(pvVar24);
          }
          local_110 = puVar61;
        } while (puVar61 != puVar20);
      }
      local_110 = puVar20;
      free(local_118);
    }
    if (local_130 != (void *)0x0) {
      pvStack_128 = local_130;
      free(local_130);
    }
  }
  if (local_190 != (int *)0x0) {
    free(local_190);
  }
  if (local_178 != (undefined8 *)0x0) {
    free(local_178);
  }
  if (local_160[0] != (void *)0x0) {
    free(local_160[0]);
  }
joined_r0x007aac48:
  if (local_148[0] != (void *)0x0) {
    free(local_148[0]);
  }
LAB_007ab0f0:
  if (*(long *)(sVar12 + 0x28) == local_88) {
    return uVar19 & 1;
  }
LAB_007ad3a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

