// function: FUN_0078e7bc
// address: 0x78e7bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0078fc74) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0078e7bc(undefined1 (*param_1) [16],long param_2)

{
  byte *pbVar1;
  long lVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte bVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  bool bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *puVar21;
  void *pvVar22;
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
  uint uVar33;
  undefined4 uVar34;
  long lVar35;
  undefined8 *puVar36;
  undefined1 (*pauVar37) [16];
  ulong extraout_x8;
  ulong uVar38;
  uint uVar39;
  long lVar40;
  int *piVar41;
  undefined1 (*extraout_x9) [16];
  uint uVar42;
  int iVar43;
  undefined8 uVar44;
  byte *pbVar45;
  undefined1 (*pauVar46) [16];
  uint uVar47;
  int iVar48;
  undefined2 *puVar49;
  uint uVar50;
  ulong uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  size_t sVar58;
  int iVar59;
  undefined1 (*pauVar60) [16];
  ulong uVar61;
  undefined1 (*pauVar62) [16];
  undefined8 *puVar63;
  undefined4 uVar64;
  undefined1 (*pauVar65) [16];
  undefined1 (*pauVar66) [16];
  undefined1 (*pauVar67) [16];
  byte *pbVar68;
  undefined4 *puVar69;
  undefined1 (*pauVar70) [16];
  char *pcVar71;
  undefined1 (*pauVar72) [16];
  undefined1 (*pauVar73) [16];
  undefined1 (*pauVar74) [16];
  undefined1 (*pauVar75) [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 (*local_1f0) [16];
  undefined8 *local_1e0;
  undefined1 (*local_1d8) [16];
  undefined1 (*local_1d0) [16];
  undefined1 (*local_1c8) [16];
  undefined1 (*local_1b0) [16];
  undefined1 (*local_1a8) [16];
  undefined8 local_1a0;
  undefined8 local_190;
  void *local_188;
  void *pvStack_180;
  undefined1 auStack_174 [4];
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 local_158;
  undefined1 (*local_150) [16];
  undefined1 (*local_148) [16];
  undefined8 local_140;
  undefined1 (*pauStack_138) [16];
  undefined1 (*local_130) [16];
  int local_128;
  undefined4 uStack_124;
  undefined1 (*local_120) [16];
  undefined1 (*pauStack_118) [16];
  undefined1 (*local_110) [16];
  undefined1 (*local_108) [16];
  undefined1 (*pauStack_100) [16];
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  uint local_d0;
  byte local_cc;
  byte local_cb;
  undefined1 uStack_ca;
  undefined1 (*local_c0) [16];
  undefined1 (*local_b8) [16];
  byte *local_b0;
  undefined8 local_a0;
  undefined1 (*local_98) [16];
  undefined1 (*local_90) [16];
  long local_88;
  undefined1 auStack_80 [16];
  
  lVar13 = tpidr_el0;
  local_88 = *(long *)(lVar13 + 0x28);
  uVar19 = (uint)auStack_174 ^ 0x87917044;
  local_1d8 = (undefined1 (*) [16])CONCAT44(local_1d8._4_4_,0x28a234f9);
  local_1e0 = (undefined8 *)0x28a234f9;
  local_1d0 = (undefined1 (*) [16])CONCAT44(local_1d0._4_4_,0x28a234f9);
  local_1a8 = (undefined1 (*) [16])CONCAT44(local_1a8._4_4_,0x28a234f9);
  pauVar70 = (undefined1 (*) [16])(ulong)uVar19;
  pauVar65 = (undefined1 (*) [16])0x28a234f9;
  pauVar67 = (undefined1 (*) [16])0x28a234f9;
  pauVar73 = (undefined1 (*) [16])(ulong)uVar19;
  pauVar74 = (undefined1 (*) [16])(ulong)uVar19;
  pauVar75 = (undefined1 (*) [16])0x28a234f9;
  pauVar60 = (undefined1 (*) [16])0x28a234f9;
  pcVar71 = (char *)0x28a234f9;
  lVar40 = **(long **)(param_1[2] + 8);
  lVar35 = (*(long **)(param_1[2] + 8))[1];
  if (lVar40 == lVar35) {
    local_1a0 = (undefined1 (*) [16])CONCAT44((int)((ulong)param_1 >> 0x20),0x514469f2);
    uVar39 = 0;
    uVar33 = 0;
    pauVar60 = (undefined1 (*) [16])0x7b03ee4a;
    uVar50 = 0xf4dac623;
    uVar55 = 0xc25665ba;
    uVar19 = 0x754a8186;
    uVar52 = 0xbbe22926;
    uVar23 = 0x4bee3988;
    uVar24 = 0x1238e50e;
    uVar57 = 0x79622d32;
    uVar18 = 0x6b206574;
    uVar29 = 0x5a471dff;
    uVar26 = 0x93ad20e9;
    uStack_ca = 0;
    iVar59 = 10;
    uVar28 = 0xad81b5f1;
    uVar32 = 0x61707865;
    uVar31 = 0x3320646e;
    do {
      uVar29 = uVar29 ^ uVar31 + uVar23;
      uVar28 = uVar28 ^ uVar57 + uVar24;
      uVar39 = uVar39 ^ uVar32 + uVar52;
      uVar33 = uVar33 ^ uVar18 + uVar26;
      uVar42 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar53 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar54 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar27 = uVar42 + (int)pauVar60;
      iVar59 = iVar59 + -1;
      uVar19 = uVar53 + uVar19;
      uVar55 = uVar54 + uVar55;
      uVar29 = uVar27 ^ uVar23;
      uVar28 = uVar19 ^ uVar24;
      uVar50 = uVar33 + uVar50;
      uVar39 = uVar55 ^ uVar52;
      uVar47 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar50 ^ uVar26;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar31 = uVar47 + uVar31 + uVar23;
      uVar32 = uVar39 + uVar32 + uVar52;
      uVar57 = uVar28 + uVar57 + uVar24;
      uVar18 = uVar29 + uVar18 + uVar26;
      uVar42 = uVar31 ^ uVar42;
      uVar54 = uVar32 ^ uVar54;
      uVar53 = uVar57 ^ uVar53;
      uVar33 = uVar18 ^ uVar33;
      uVar24 = uVar42 >> 0x18 | uVar42 << 8;
      uVar23 = uVar54 >> 0x18 | uVar54 << 8;
      uVar26 = uVar53 >> 0x18 | uVar53 << 8;
      uVar33 = uVar33 >> 0x18 | uVar33 << 8;
      uVar27 = uVar24 + uVar27;
      uVar55 = uVar23 + uVar55;
      uVar19 = uVar26 + uVar19;
      uVar47 = uVar27 ^ uVar47;
      uVar50 = uVar33 + uVar50;
      uVar39 = uVar55 ^ uVar39;
      uVar28 = uVar19 ^ uVar28;
      uVar52 = uVar47 >> 0x19 | uVar47 << 7;
      uVar29 = uVar50 ^ uVar29;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar32 = uVar52 + uVar32;
      uVar31 = uVar28 + uVar31;
      uVar57 = uVar29 + uVar57;
      uVar18 = uVar18 + uVar39;
      uVar33 = uVar33 ^ uVar32;
      uVar23 = uVar31 ^ uVar23;
      uVar24 = uVar57 ^ uVar24;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      pauVar65 = (undefined1 (*) [16])(ulong)uVar33;
      uVar26 = uVar18 ^ uVar26;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar42 = uVar26 >> 0x10 | uVar26 << 0x10;
      pauVar67 = (undefined1 (*) [16])(ulong)uVar42;
      uVar19 = uVar33 + uVar19;
      uVar50 = uVar23 + uVar50;
      pauVar70 = (undefined1 (*) [16])(ulong)uVar50;
      uVar55 = uVar24 + uVar55;
      pcVar71 = (char *)(ulong)uVar55;
      uVar52 = uVar19 ^ uVar52;
      uVar27 = uVar42 + uVar27;
      uVar28 = uVar50 ^ uVar28;
      uVar29 = uVar55 ^ uVar29;
      uVar26 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar39 = uVar27 ^ uVar39;
      uVar52 = uVar28 >> 0x14 | uVar28 << 0xc;
      pauVar73 = (undefined1 (*) [16])(ulong)uVar52;
      uVar54 = uVar29 >> 0x14 | uVar29 << 0xc;
      pauVar74 = (undefined1 (*) [16])(ulong)uVar54;
      uVar53 = uVar39 >> 0x14 | uVar39 << 0xc;
      pauVar75 = (undefined1 (*) [16])(ulong)uVar53;
      uVar32 = uVar26 + uVar32;
      uVar31 = uVar52 + uVar31;
      uVar57 = uVar54 + uVar57;
      uVar18 = uVar53 + uVar18;
      uVar23 = uVar31 ^ uVar23;
      uVar24 = uVar57 ^ uVar24;
      uVar33 = (uVar32 ^ uVar33) >> 0x18 | (uVar32 ^ uVar33) << 8;
      uVar39 = uVar23 >> 0x18 | uVar23 << 8;
      uVar29 = uVar24 >> 0x18 | uVar24 << 8;
      uVar28 = (uVar18 ^ uVar42) >> 0x18 | (uVar18 ^ uVar42) << 8;
      uVar19 = uVar33 + uVar19;
      uVar50 = uVar39 + uVar50;
      uVar55 = uVar29 + uVar55;
      uVar26 = uVar19 ^ uVar26;
      uVar27 = uVar28 + uVar27;
      pauVar60 = (undefined1 (*) [16])(ulong)uVar27;
      uVar23 = uVar26 >> 0x19 | uVar26 << 7;
      uVar27 = uVar27 ^ uVar53;
      uVar24 = (uVar50 ^ uVar52) >> 0x19 | (uVar50 ^ uVar52) << 7;
      uVar26 = (uVar55 ^ uVar54) >> 0x19 | (uVar55 ^ uVar54) << 7;
      uVar52 = uVar27 >> 0x19 | uVar27 << 7;
    } while (iVar59 != 0);
    iVar59 = uVar32 + 0x61707865;
    auVar78._4_4_ = iVar59;
    auVar78._0_4_ = iVar59;
    auVar78._8_4_ = iVar59;
    auVar78._12_4_ = iVar59;
    auVar78 = NEON_ushl(auVar78,ZEXT816(0xffffffe8fffffff0),4);
    local_cc = (byte)(uVar31 + 0x646e) ^ 0x8f;
    local_cb = (byte)(uVar31 + 0x646e >> 8) ^ 0x96;
    local_d0 = CONCAT13(auVar78[4],CONCAT12(auVar78[0],(short)iVar59)) ^ 0x43652b11;
    pauVar62 = (undefined1 (*) [16])strlen((char *)&local_d0);
    if ((undefined1 (*) [16])0xfffffffffffffff7 < pauVar62) goto LAB_00792c80;
    if ((undefined1 (*) [16])&DAT_00000016 < pauVar62) {
      uVar61 = 0x19;
      if (((ulong)pauVar62 | 7) != 0x17) {
        uVar61 = ((ulong)pauVar62 | 7) + 1;
      }
      pauVar73 = (undefined1 (*) [16])FUN_00860984(uVar61);
      local_120 = (undefined1 (*) [16])(uVar61 | 1);
      pauStack_118 = pauVar62;
      local_110 = pauVar73;
LAB_0078f924:
      memcpy(pauVar73,&local_d0,(size_t)pauVar62);
    }
    else {
      pauVar73 = (undefined1 (*) [16])((ulong)&local_120 | 1);
      local_120 = (undefined1 (*) [16])CONCAT71(local_120._1_7_,(char)((int)pauVar62 << 1));
      if (pauVar62 != (undefined1 (*) [16])0x0) goto LAB_0078f924;
    }
    (*pauVar62)[(long)*pauVar73] = 0;
                    /* try { // try from 0078f938 to 0078f943 has its CatchHandler @ 00793254 */
    FUN_005dafcc(param_2,&local_120);
    if (((ulong)local_120 & 1) != 0) {
      free(local_110);
    }
    uVar19 = 1;
    if (*(long *)(lVar13 + 0x28) == local_88) goto LAB_0078fb38;
    goto LAB_0079398c;
  }
  lVar35 = lVar35 - lVar40;
  local_120 = (undefined1 (*) [16])0x0;
  pauStack_118 = (undefined1 (*) [16])0x0;
  local_110 = (undefined1 (*) [16])0x0;
  local_1a0 = param_1;
  if (lVar35 < 0) {
LAB_00792c64:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
    FUN_00542a88(&local_120);
LAB_00792c80:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
    FUN_001f3b50(&local_120);
LAB_00792c9c:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792cb0 to 00792ccb has its CatchHandler @ 00793228 */
    FUN_0079b4e0();
LAB_00792cb4:
    param_1 = pauVar74;
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
    FUN_00266a44();
LAB_00792ccc:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792ce0 to 00792ce7 has its CatchHandler @ 0079321c */
    FUN_001f3b50(&local_140);
    pauVar74 = param_1;
LAB_00792ce8:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792d00 to 00792d23 has its CatchHandler @ 00793178 */
    FUN_00266a44();
    pauVar72 = (undefined1 (*) [16])pcVar71;
LAB_00792d04:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
    FUN_00466110(&local_a0);
LAB_00792d24:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792d38 to 00792d57 has its CatchHandler @ 00793150 */
    FUN_00466110(local_1e0);
LAB_00792d40:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
    FUN_00266a44();
    pauVar62 = pauVar60;
LAB_00792d58:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792d6c to 00792d73 has its CatchHandler @ 00793134 */
    FUN_00466110(&local_140);
LAB_00792d74:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792d88 to 00792da7 has its CatchHandler @ 0079312c */
    FUN_00266a44();
LAB_00792d8c:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
    FUN_00466110(&local_158);
    pauVar60 = pauVar62;
    pauVar66 = pauVar65;
LAB_00792da8:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792dbc to 00792dd7 has its CatchHandler @ 00793114 */
    FUN_00266a44();
    pcVar71 = (char *)pauVar72;
LAB_00792dc0:
    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
    FUN_0079b4f4();
    pauVar62 = pauVar60;
    pauVar72 = (undefined1 (*) [16])pcVar71;
  }
  else {
    lVar35 = lVar35 >> 3;
    pauVar74 = (undefined1 (*) [16])(lVar35 * -0x5555555555555555);
    uVar61 = (ulong)(pauVar74[-1] + 0xf) >> 6;
    pauVar73 = (undefined1 (*) [16])(uVar61 + 1);
    local_1a8 = (undefined1 (*) [16])((long)pauVar73 * 8);
    pauVar60 = (undefined1 (*) [16])FUN_00860984(local_1a8);
    if (pauVar74 < (undefined1 (*) [16])0x41) {
      *(byte *)((long)pauVar60 + 0) = 0;
      *(byte *)((long)pauVar60 + 1) = 0;
      *(byte *)((long)pauVar60 + 2) = 0;
      *(byte *)((long)pauVar60 + 3) = 0;
      *(byte *)((long)pauVar60 + 4) = 0;
      *(byte *)((long)pauVar60 + 5) = 0;
      *(byte *)((long)pauVar60 + 6) = 0;
      *(byte *)((long)pauVar60 + 7) = 0;
    }
    else {
      pbVar68 = *pauVar60 + uVar61 * 8;
      pbVar68[0] = 0;
      pbVar68[1] = 0;
      pbVar68[2] = 0;
      pbVar68[3] = 0;
      pbVar68[4] = 0;
      pbVar68[5] = 0;
      pbVar68[6] = 0;
      pbVar68[7] = 0;
    }
    sVar58 = ((ulong)pauVar74 >> 6) << 3;
    local_120 = pauVar60;
    pauStack_118 = pauVar74;
    local_110 = pauVar73;
    if ((ulong)pauVar74 >> 6 != 0) {
      memset(pauVar60,0,sVar58);
    }
    uVar38 = (ulong)pauVar74 >> 6;
    uVar51 = (ulong)pauVar74 & 0x3f;
    if (uVar51 != 0) {
      *(ulong *)(*pauVar60 + uVar38 * 8) =
           *(ulong *)(*pauVar60 + uVar38 * 8) &
           (0xffffffffffffffffU >> (-uVar51 & 0x3f) ^ 0xffffffffffffffff);
    }
                    /* try { // try from 0078f71c to 0078f727 has its CatchHandler @ 00793270 */
    pauVar67 = (undefined1 (*) [16])FUN_00860984(local_1a8);
    if (pauVar74 < (undefined1 (*) [16])0x41) {
      *(byte *)((long)pauVar67 + 0) = 0;
      *(byte *)((long)pauVar67 + 1) = 0;
      *(byte *)((long)pauVar67 + 2) = 0;
      *(byte *)((long)pauVar67 + 3) = 0;
      *(byte *)((long)pauVar67 + 4) = 0;
      *(byte *)((long)pauVar67 + 5) = 0;
      *(byte *)((long)pauVar67 + 6) = 0;
      *(byte *)((long)pauVar67 + 7) = 0;
    }
    else {
      pbVar68 = *pauVar67 + uVar61 * 8;
      pbVar68[0] = 0;
      pbVar68[1] = 0;
      pbVar68[2] = 0;
      pbVar68[3] = 0;
      pbVar68[4] = 0;
      pbVar68[5] = 0;
      pbVar68[6] = 0;
      pbVar68[7] = 0;
    }
    if (uVar38 != 0) {
      memset(pauVar67,0,sVar58);
    }
    if (uVar51 != 0) {
      *(ulong *)(*pauVar67 + uVar38 * 8) =
           *(ulong *)(*pauVar67 + uVar38 * 8) &
           (0xffffffffffffffffU >> (-uVar51 & 0x3f) ^ 0xffffffffffffffff);
    }
    pauVar65 = (undefined1 (*) [16])0x0;
    pauVar70 = (undefined1 (*) [16])0x8e38e38e38e38e39;
    pauVar73 = (undefined1 (*) [16])0xaf8af8af8af8af8b;
    pauVar75 = (undefined1 (*) [16])0x118;
    *(ulong *)*pauVar60 = *(ulong *)*pauVar60 | 1;
    do {
                    /* try { // try from 0078f7c0 to 0078f7c7 has its CatchHandler @ 007932bc */
      uVar61 = FUN_00521fd4(*(undefined8 *)*param_1,1,*(undefined4 *)param_1[2]);
      if ((uVar61 & 1) == 0) goto LAB_0078fb04;
      lVar40 = **(long **)(param_1[2] + 8) + (long)pauVar65 * 0x18;
      if (*(int *)(lVar40 + 8) == 0x40) {
        sVar7 = *(short *)(lVar40 + 0xe);
        if (((sVar7 < 0) ||
            (lVar40 = *(long *)(*(long *)param_1[1] + 0x80),
            (ulong)((*(long *)(*(long *)param_1[1] + 0x88) - lVar40 >> 4) * -0x71c71c71c71c71c7) <=
            (ulong)(long)sVar7)) ||
           (piVar41 = (int *)(lVar40 + (ulong)(uint)(int)sVar7 * 0x90), *piVar41 != 6)) {
LAB_0078f85c:
          uVar61 = 0xffffffff;
        }
        else {
          uVar61 = (ulong)(uint)piVar41[0xe];
        }
LAB_0078f860:
        lVar40 = *(long *)(*(long *)(*param_1 + 8) + 800);
        if ((ulong)((*(long *)(*(long *)(*param_1 + 8) + 0x328) - lVar40 >> 3) * -0x5075075075075075
                   ) <= uVar61) goto LAB_0078fb04;
        bVar5 = *(byte *)(lVar40 + uVar61 * 0x118 + 2);
        uVar61 = (ulong)bVar5;
        pauVar62 = (undefined1 (*) [16])(*pauVar65 + uVar61);
        if (pauVar74 <= pauVar62) goto LAB_0078fb04;
        if (bVar5 != 0) {
          piVar41 = (int *)(**(long **)(param_1[2] + 8) + (long)pauVar65 * 0x18 + 0x20);
          do {
            pauVar65 = (undefined1 (*) [16])(*pauVar65 + 1);
            if (*piVar41 != 0x46) goto LAB_0078fb04;
            uVar61 = uVar61 - 1;
            uVar51 = (ulong)pauVar65 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)(*pauVar67 + uVar51) =
                 *(ulong *)(*pauVar67 + uVar51) | 1L << ((ulong)pauVar65 & 0x3f);
            piVar41 = piVar41 + 6;
          } while (uVar61 != 0);
        }
      }
      else {
        pauVar62 = pauVar65;
        if (*(int *)(lVar40 + 8) == 0x13) {
          sVar7 = *(short *)(lVar40 + 0xe);
          if ((sVar7 < 0) ||
             (lVar40 = *(long *)(*(long *)param_1[1] + 0x98),
             (ulong)(*(long *)(*(long *)param_1[1] + 0xa0) - lVar40 >> 2) <= (ulong)(long)sVar7))
          goto LAB_0078f85c;
          uVar61 = (ulong)*(uint *)(lVar40 + (long)sVar7 * 4);
          goto LAB_0078f860;
        }
      }
      pauVar65 = (undefined1 (*) [16])(*pauVar62 + 1);
    } while (pauVar65 < pauVar74);
    lVar40 = 0;
    pauVar62 = (undefined1 (*) [16])0x0;
    pcVar71 = "TYYYYYYYYYYYYYYY";
    do {
                    /* try { // try from 0078f9b4 to 0078f9bb has its CatchHandler @ 00793278 */
      uVar61 = FUN_00521fd4(*(undefined8 *)*param_1,1,*(undefined4 *)param_1[2]);
      if ((uVar61 & 1) == 0) goto LAB_0078fb04;
      if ((*(ulong *)(*pauVar67 + ((ulong)pauVar62 >> 6) * 8) >> ((ulong)pauVar62 & 0x3f) & 1) == 0)
      {
        pauVar65 = (undefined1 (*) [16])**(undefined8 **)(param_1[2] + 8);
        pauVar75 = (undefined1 (*) [16])(*pauVar65 + lVar40);
        pauVar73 = (undefined1 (*) [16])0x1;
        switch(*(undefined4 *)(*pauVar75 + 8)) {
        case 3:
          pauVar73 = (undefined1 (*) [16])(ulong)((*pauVar65)[lVar40 + 0xf] != 0);
          break;
        default:
          pauVar73 = (undefined1 (*) [16])0x0;
          break;
        case 0x13:
        case 0x3c:
        case 0x40:
        case 0x44:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x59:
          goto LAB_0078f998;
        case 0x17:
        case 0x18:
        case 0x3b:
        case 0x3d:
        case 0x43:
        case 0x4c:
          break;
        }
                    /* try { // try from 0078fa04 to 0078fa07 has its CatchHandler @ 0079317c */
        uVar61 = FUN_007e21dc();
        pauVar70 = (undefined1 (*) [16])(uVar61 & 0xffffffff);
        pbVar68 = *pauVar75;
        bVar17 = *(int *)(pbVar68 + 8) - 0x38U < 3;
        pauVar75 = (undefined1 (*) [16])(ulong)bVar17;
                    /* try { // try from 0078fa24 to 0078fa27 has its CatchHandler @ 0079314c */
        if ((*(int *)(pbVar68 + 8) == 0x16) || (uVar51 = FUN_007e21fc(), (uVar51 & 1) != 0)) {
          bVar16 = true;
          if (!((int)pauVar73 != 0 || ((uVar61 & 1) != 0 || bVar17))) goto LAB_0078fad0;
LAB_0078fa3c:
                    /* try { // try from 0078fa48 to 0078fa4b has its CatchHandler @ 00793148 */
          uVar19 = FUN_005780d4(*(undefined4 *)(*pauVar65 + lVar40 + 0xc),
                                *(undefined4 *)(*pauVar65 + lVar40));
          if ((int)uVar19 < 0) goto LAB_0078fb04;
          lVar2 = **(long **)param_1[3];
          if ((ulong)((*(long **)param_1[3])[1] - lVar2 >> 2) <= (ulong)uVar19) goto LAB_0078fb04;
          uVar19 = *(uint *)(lVar2 + (ulong)uVar19 * 4);
          if (uVar19 == 0xffffffff) goto LAB_0078fb04;
          uVar61 = (ulong)(uVar19 >> 6);
          uVar51 = 1L << ((ulong)uVar19 & 0x3f);
          if ((*(ulong *)(*pauVar67 + uVar61 * 8) & uVar51) != 0) goto LAB_0078fb04;
          *(ulong *)(*pauVar60 + uVar61 * 8) = *(ulong *)(*pauVar60 + uVar61 * 8) | uVar51;
          if (pauVar74 <= (undefined1 (*) [16])(*pauVar62 + 1)) goto LAB_0078f998;
        }
        else {
          bVar16 = *(int *)(*pauVar65 + lVar40 + 8) == 0x5a ||
                   *(int *)(*pauVar65 + lVar40 + 8) == 0x56;
          if (!((int)pauVar73 == 0 && ((uVar61 & 1) == 0 && !bVar17))) goto LAB_0078fa3c;
LAB_0078fad0:
          bVar17 = false;
          if ((undefined1 (*) [16])(*pauVar62 + 1) < pauVar74) {
            bVar17 = bVar16;
          }
          if (!bVar17) goto LAB_0078f998;
        }
        uVar61 = (ulong)(*pauVar62 + 1) >> 3 & 0x1ffffffffffffff8;
        *(ulong *)(*pauVar60 + uVar61) =
             1L << ((ulong)(*pauVar62 + 1) & 0x3f) | *(ulong *)(*pauVar60 + uVar61);
      }
LAB_0078f998:
      pauVar62 = (undefined1 (*) [16])(*pauVar62 + 1);
      lVar40 = lVar40 + 0x18;
    } while (pauVar74 != pauVar62);
    local_140 = (undefined1 (*) [16])0x0;
    pauStack_138 = (undefined1 (*) [16])0x0;
    local_130 = (undefined1 (*) [16])0x0;
    pauVar72 = (undefined1 (*) [16])pcVar71;
    if ((ulong)pauVar74 >> 0x3e != 0) goto LAB_00792d58;
    sVar58 = lVar35 * -0x5555555555555554;
                    /* try { // try from 0078fb74 to 0078fb7b has its CatchHandler @ 00793134 */
    pauVar73 = (undefined1 (*) [16])FUN_00860984(sVar58);
    local_130 = (undefined1 (*) [16])((long)pauVar73 + lVar35 * -0x5555555555555554);
    local_140 = pauVar73;
    memset(pauVar73,0xff,sVar58);
    pbVar68 = (byte *)0x0;
    pauStack_138 = (undefined1 (*) [16])((long)pauVar73 + sVar58);
    pauVar60 = (undefined1 (*) [16])0x1;
    pauVar75 = (undefined1 (*) [16])0xffffffff;
    local_1c8 = (undefined1 (*) [16])0x0;
    pauVar46 = (undefined1 (*) [16])0x0;
    pauVar62 = (undefined1 (*) [16])0x0;
LAB_0078fbe0:
    do {
                    /* try { // try from 0078fbf0 to 0078fbfb has its CatchHandler @ 0079322c */
      uVar61 = FUN_00521fd4(*(undefined8 *)*param_1,1,*(undefined4 *)param_1[2]);
      if ((uVar61 & 1) == 0) {
        uVar61 = 0;
        goto joined_r0x00790004;
      }
      pauVar72 = (undefined1 (*) [16])(*pauVar62 + 1);
      if (pauVar72 < pauVar74) {
        pauVar65 = (undefined1 (*) [16])(*pauVar62 + 1);
        do {
          uVar61 = 1L << ((ulong)pauVar65 & 0x3f);
          if (((*(ulong *)(*local_120 + ((ulong)pauVar65 >> 6) * 8) & uVar61) != 0) &&
             (pauVar73 = pauVar65,
             (*(ulong *)(*pauVar67 + ((ulong)pauVar65 >> 6) * 8) & uVar61) == 0)) break;
          pauVar65 = (undefined1 (*) [16])(*pauVar65 + 1);
          pauVar73 = pauVar74;
        } while (pauVar74 != pauVar65);
        pauVar70 = (undefined1 (*) [16])(pbVar68 + -(long)pauVar46);
        pauVar65 = (undefined1 (*) [16])((long)pauVar70 >> 5);
        pauVar66 = (undefined1 (*) [16])(pauVar73[-1] + 0xf);
        if (pauVar62 <= (undefined1 (*) [16])(pauVar73[-1] + 0xf)) goto LAB_0078fc90;
      }
      else {
        pauVar73 = (undefined1 (*) [16])(*pauVar62 + 1);
        pauVar70 = (undefined1 (*) [16])(pbVar68 + -(long)pauVar46);
        pauVar65 = (undefined1 (*) [16])((long)pauVar70 >> 5);
        pauVar66 = pauVar62;
LAB_0078fc90:
        if (pauVar72 <= (undefined1 (*) [16])(*pauVar66 + 1)) {
          pauVar72 = (undefined1 (*) [16])(*pauVar66 + 1);
        }
        uVar61 = (long)pauVar72 - (long)pauVar62;
        uVar64 = SUB84(pauVar65,0);
        pauVar72 = pauVar62;
        if (7 < uVar61) {
          auVar79._0_8_ = CONCAT44(uVar64,uVar64);
          auVar79._8_4_ = uVar64;
          auVar79._12_4_ = uVar64;
          pauVar72 = (undefined1 (*) [16])(*pauVar62 + (uVar61 & 0xfffffffffffffff8));
          uVar51 = uVar61 & 0xfffffffffffffff8;
          pbVar45 = local_140[1] + (long)pauVar62 * 4;
          do {
            uVar51 = uVar51 - 8;
            *(long *)(pbVar45 + -8) = auVar79._8_8_;
            *(undefined8 *)(pbVar45 + -0x10) = auVar79._0_8_;
            *(long *)(pbVar45 + 8) = auVar79._8_8_;
            *(undefined8 *)pbVar45 = auVar79._0_8_;
            pbVar45 = pbVar45 + 0x20;
          } while (uVar51 != 0);
          if (uVar61 == (uVar61 & 0xfffffffffffffff8)) goto LAB_0078fcf0;
        }
        do {
          *(undefined4 *)(*local_140 + (long)pauVar72 * 4) = uVar64;
          pauVar72 = (undefined1 (*) [16])(*pauVar72 + 1);
        } while (pauVar72 <= pauVar66);
      }
LAB_0078fcf0:
      if (pbVar68 < local_1c8) {
        *(undefined1 (**) [16])pbVar68 = pauVar62;
        *(undefined1 (**) [16])(pbVar68 + 8) = pauVar73;
        pbVar68[0x10] = 0;
        pbVar68[0x11] = 0;
        pbVar68[0x12] = 0;
        pbVar68[0x13] = 0;
        pbVar68[0x14] = 0xff;
        pbVar68[0x15] = 0xff;
        pbVar68[0x16] = 0xff;
        pbVar68[0x17] = 0xff;
        pbVar68[0x18] = 0xff;
        pbVar68[0x19] = 0xff;
        pbVar68[0x1a] = 0xff;
        pbVar68[0x1b] = 0xff;
        pbVar68[0x1c] = 0;
        pbVar68[0x1d] = 0;
        pbVar68 = pbVar68 + 0x20;
        pauVar62 = pauVar73;
        if (pauVar74 <= pauVar73) break;
        goto LAB_0078fbe0;
      }
      pbVar68 = *pauVar65 + 1;
      if ((ulong)pbVar68 >> 0x3b != 0) goto LAB_00792c9c;
      pcVar71 = (char *)((long)local_1c8 + -(long)pauVar46);
      pbVar45 = (byte *)((long)pcVar71 >> 4);
      if ((byte *)((long)pcVar71 >> 4) <= pbVar68) {
        pbVar45 = pbVar68;
      }
      if ((undefined1 (*) [16])0x7fffffffffffffdf < pcVar71) {
        pbVar45 = (byte *)0x7ffffffffffffff;
      }
      if ((ulong)pbVar45 >> 0x3b != 0) goto LAB_00792cb4;
                    /* try { // try from 0078fd3c to 0078fd3f has its CatchHandler @ 00793224 */
      lVar40 = FUN_00860984((long)pbVar45 << 5);
      pbVar1 = *pauVar70 + lVar40;
      local_1c8 = (undefined1 (*) [16])(lVar40 + (long)pbVar45 * 0x20);
      *(undefined1 (**) [16])pbVar1 = pauVar62;
      *(undefined1 (**) [16])(pbVar1 + 8) = pauVar73;
      pauVar65 = (undefined1 (*) [16])(pbVar1 + (long)pauVar65 * -0x20);
      pbVar1[0x10] = 0;
      pbVar1[0x11] = 0;
      pbVar1[0x12] = 0;
      pbVar1[0x13] = 0;
      pbVar1[0x14] = 0xff;
      pbVar1[0x15] = 0xff;
      pbVar1[0x16] = 0xff;
      pbVar1[0x17] = 0xff;
      pbVar68 = pbVar1 + 0x20;
      pbVar1[0x18] = 0xff;
      pbVar1[0x19] = 0xff;
      pbVar1[0x1a] = 0xff;
      pbVar1[0x1b] = 0xff;
      pbVar1[0x1c] = 0;
      pbVar1[0x1d] = 0;
      memcpy(pauVar65,pauVar46,(size_t)pauVar70);
      if (pauVar46 != (undefined1 (*) [16])0x0) {
        free(pauVar46);
      }
      pauVar46 = pauVar65;
      pauVar62 = pauVar73;
    } while (pauVar73 < pauVar74);
    local_1d0 = (undefined1 (*) [16])(pbVar68 + -(long)pauVar46);
    local_1d8 = (undefined1 (*) [16])((ulong)local_1d0 >> 5);
    if (0 < (int)local_1d8) {
      pcVar71 = (char *)(pauVar46 + 1);
      pauVar73 = (undefined1 (*) [16])0x1;
      pauVar60 = (undefined1 (*) [16])0x2000e101;
      pauVar75 = (undefined1 (*) [16])0x1;
      pauVar70 = (undefined1 (*) [16])((ulong)local_1d0 >> 5 & 0x7fffffff);
      do {
        lVar40 = **(long **)(param_1[2] + 8) +
                 *(long *)(*(undefined1 (*) [16])((long)pcVar71 + -0x10) + 8) * 0x18;
        uVar19 = *(int *)(lVar40 + -0x10) - 0x3c;
        uVar64 = SUB84(pauVar75,0);
        if (uVar19 < 0x1e && (1 << (ulong)(uVar19 & 0x1f) & 0x2000e101U) != 0) {
          uVar34 = 0;
          if (pauVar70 <= pauVar75) {
            uVar34 = 3;
            uVar64 = 0xffffffff;
          }
          *(undefined4 *)*(undefined1 (*) [16])pcVar71 = uVar34;
          *(undefined4 *)(*(undefined1 (*) [16])pcVar71 + 4) = uVar64;
          goto LAB_0078fde4;
        }
        if (*(int *)(lVar40 + -0x10) == 0x16) {
LAB_0078fe38:
          uVar64 = 3;
LAB_0078fe4c:
          *(undefined4 *)*(undefined1 (*) [16])pcVar71 = uVar64;
        }
        else {
                    /* try { // try from 0078fe40 to 0078fe43 has its CatchHandler @ 00793118 */
          uVar61 = FUN_007e21fc();
          if ((uVar61 & 1) != 0) {
LAB_0078fe48:
            uVar64 = 4;
            goto LAB_0078fe4c;
          }
          uVar19 = *(uint *)(lVar40 + -0x10);
          if ((int)uVar19 < 0x43) {
            if ((0x3d < uVar19) ||
               (((1L << ((ulong)uVar19 & 0x3f) & 0x2800000001800000U) == 0 &&
                (((ulong)uVar19 != 3 || (*(char *)(lVar40 + -9) == '\0')))))) goto LAB_0078ff38;
LAB_0078fea8:
                    /* try { // try from 0078feb0 to 0078feb3 has its CatchHandler @ 007930d4 */
            uVar19 = FUN_005780d4(*(undefined4 *)(lVar40 + -0xc),*(undefined4 *)(lVar40 + -0x18));
            if (-1 < (int)uVar19) {
              lVar35 = **(long **)param_1[3];
              if (((ulong)uVar19 < (ulong)((*(long **)param_1[3])[1] - lVar35 >> 2)) &&
                 (uVar19 = *(uint *)(lVar35 + (ulong)uVar19 * 4), uVar19 != 0xffffffff)) {
                *(byte *)((undefined1 (*) [16])pcVar71 + 0) = 1;
                *(byte *)((undefined1 (*) [16])pcVar71 + 1) = 0;
                *(byte *)((undefined1 (*) [16])pcVar71 + 2) = 0;
                *(byte *)((undefined1 (*) [16])pcVar71 + 3) = 0;
                *(undefined4 *)(*(undefined1 (*) [16])pcVar71 + 4) =
                     *(undefined4 *)(*local_140 + (ulong)uVar19 * 4);
                uVar19 = *(int *)(lVar40 + -0x10) - 0x3b;
                if (((uVar19 < 0x12) && ((1 << (ulong)(uVar19 & 0x1f) & 0x20005U) != 0)) ||
                   (*(int *)(lVar40 + -0x10) == 3)) {
                  (*(undefined1 (*) [16])pcVar71)[0xd] = 1;
                }
                else {
                  (*(undefined1 (*) [16])pcVar71)[0xd] = 0;
                }
                goto LAB_0078fde4;
              }
            }
LAB_007905e4:
            uVar61 = 0;
            goto LAB_00790968;
          }
          if ((int)uVar19 < 0x56) {
            if ((uVar19 == 0x43) || (uVar19 == 0x4c)) goto LAB_0078fea8;
          }
          else if ((uVar19 == 0x5a) || (uVar19 == 0x56)) goto LAB_0078fe48;
LAB_0078ff38:
                    /* try { // try from 0078ff38 to 0078ff3b has its CatchHandler @ 00793118 */
          uVar61 = FUN_007e21dc();
          if (((uVar61 & 1) != 0) || (*(int *)(lVar40 + -0x10) - 0x38U < 3)) {
                    /* try { // try from 0078ff58 to 0078ff5b has its CatchHandler @ 00792f94 */
            uVar19 = FUN_005780d4(*(undefined4 *)(lVar40 + -0xc),*(undefined4 *)(lVar40 + -0x18));
            if (-1 < (int)uVar19) {
              lVar35 = **(long **)param_1[3];
              if ((((ulong)uVar19 < (ulong)((*(long **)param_1[3])[1] - lVar35 >> 2)) &&
                  (uVar19 = *(uint *)(lVar35 + (ulong)uVar19 * 4), uVar19 != 0xffffffff)) &&
                 (pauVar65 = *(undefined1 (**) [16])
                              (*(undefined1 (*) [16])((long)pcVar71 + -0x10) + 8),
                 pauVar65 < pauVar74)) {
                *(byte *)((undefined1 (*) [16])pcVar71 + 0) = 2;
                *(byte *)((undefined1 (*) [16])pcVar71 + 1) = 0;
                *(byte *)((undefined1 (*) [16])pcVar71 + 2) = 0;
                *(byte *)((undefined1 (*) [16])pcVar71 + 3) = 0;
                *(undefined4 *)(*(undefined1 (*) [16])pcVar71 + 4) =
                     *(undefined4 *)(*local_140 + (ulong)uVar19 * 4);
                *(undefined4 *)(*(undefined1 (*) [16])pcVar71 + 8) =
                     *(undefined4 *)(*local_140 + (long)pauVar65 * 4);
                uVar19 = *(uint *)(lVar40 + -0x10);
                (*(undefined1 (*) [16])pcVar71)[0xc] =
                     (ulong)uVar19 < 0x3b & (byte)(0x7000001f8000000 >> ((ulong)uVar19 & 0x3f));
                (*(undefined1 (*) [16])pcVar71)[0xd] = uVar19 - 0x38 < 3;
                goto LAB_0078fde4;
              }
            }
            goto LAB_007905e4;
          }
          if (pauVar70 <= pauVar75) goto LAB_0078fe38;
          *(byte *)((undefined1 (*) [16])pcVar71 + 0) = 0;
          *(byte *)((undefined1 (*) [16])pcVar71 + 1) = 0;
          *(byte *)((undefined1 (*) [16])pcVar71 + 2) = 0;
          *(byte *)((undefined1 (*) [16])pcVar71 + 3) = 0;
          *(undefined4 *)(*(undefined1 (*) [16])pcVar71 + 4) = uVar64;
        }
LAB_0078fde4:
        pauVar75 = (undefined1 (*) [16])(*pauVar75 + 1);
        pcVar71 = (char *)((long)pcVar71 + 0x20);
      } while ((long)pauVar75 - (long)pauVar70 != 1);
    }
    local_158 = (undefined1 (*) [16])0x0;
    local_150 = (undefined1 (*) [16])0x0;
    local_148 = (undefined1 (*) [16])0x0;
    pauVar62 = pauVar60;
    pauVar66 = pauVar46;
    pauVar72 = (undefined1 (*) [16])pcVar71;
    if (-1 < (int)local_1d8) {
      pauVar37 = (undefined1 (*) [16])((long)local_1d0 * 0x8000000 >> 0x20);
      pauVar60 = (undefined1 (*) [16])(((ulong)(pauVar37[-1] + 0xf) >> 6) + 1);
                    /* try { // try from 00790038 to 00790053 has its CatchHandler @ 00793124 */
      local_158 = (undefined1 (*) [16])FUN_00860984((long)pauVar60 * 8);
      local_150 = (undefined1 (*) [16])0x0;
      local_148 = pauVar60;
      FUN_00542904(&local_158,pauVar37,0);
      local_1e0 = (undefined8 *)((long)local_1d0 * 0x8000000);
                    /* try { // try from 0079005c to 0079005f has its CatchHandler @ 007930e4 */
      local_a0 = (undefined1 (*) [16])FUN_00860984(((ulong)local_1d0 & 0x1fffffffff) >> 3);
      local_90 = (undefined1 (*) [16])(*local_a0 + (long)pauVar37 * 4);
      *(ulong *)*local_158 = *(ulong *)*local_158 | 1;
      local_98 = local_a0;
                    /* try { // try from 00790088 to 0079008f has its CatchHandler @ 007930dc */
      pcVar71 = (char *)FUN_00860984(8);
      pauVar74 = (undefined1 (*) [16])0x1;
      pauVar62 = (undefined1 (*) [16])(*(undefined1 (*) [16])pcVar71 + 8);
      *(byte *)((undefined1 (*) [16])pcVar71 + 0) = 0;
      *(byte *)((undefined1 (*) [16])pcVar71 + 1) = 0;
      *(byte *)((undefined1 (*) [16])pcVar71 + 2) = 0;
      *(byte *)((undefined1 (*) [16])pcVar71 + 3) = 0;
      *(byte *)((undefined1 (*) [16])pcVar71 + 4) = 0;
      *(byte *)((undefined1 (*) [16])pcVar71 + 5) = 0;
      *(byte *)((undefined1 (*) [16])pcVar71 + 6) = 0;
      *(byte *)((undefined1 (*) [16])pcVar71 + 7) = 0;
      local_1d8 = pauVar62;
LAB_007900c0:
                    /* try { // try from 007900cc to 007900d3 has its CatchHandler @ 00793180 */
      pauVar60 = (undefined1 (*) [16])
                 FUN_00521fd4(*(undefined8 *)*param_1,1,*(undefined4 *)param_1[2]);
      pauVar66 = local_a0;
      if (((ulong)pauVar60 & 1) == 0) goto LAB_00790924;
      local_1d0 = (undefined1 (*) [16])CONCAT44(local_1d0._4_4_,(int)pauVar60);
      pauVar60 = (undefined1 (*) [16])(pauVar62[-1] + 8);
      iVar59 = *(int *)*pauVar60;
      pauVar72 = (undefined1 (*) [16])pcVar71;
      if (*(int *)(pauVar62[-1] + 0xc) == 1) goto LAB_0079012c;
      if (*(int *)(pauVar62[-1] + 0xc) == 0) {
        *(byte *)((long)(pauVar62 + -1) + 0xc) = 1;
        *(byte *)((long)(pauVar62 + -1) + 0xd) = 0;
        *(byte *)((long)(pauVar62 + -1) + 0xe) = 0;
        *(byte *)((long)(pauVar62 + -1) + 0xf) = 0;
        if (*(int *)pauVar46[(long)iVar59 * 2 + 1] == 2) {
          uVar19 = *(uint *)(pauVar46[(long)iVar59 * 2 + 1] + 8);
          if (uVar19 == 0xffffffff) goto LAB_0079012c;
          uVar61 = (ulong)(long)(int)uVar19 >> 6;
          uVar51 = 1L << ((long)(int)uVar19 & 0x3fU);
          if ((*(ulong *)(*local_158 + uVar61 * 8) & uVar51) != 0) goto LAB_0079012c;
          pauVar66 = (undefined1 (*) [16])(ulong)uVar19;
          *(ulong *)(*local_158 + uVar61 * 8) = *(ulong *)(*local_158 + uVar61 * 8) | uVar51;
          if (pauVar62 < local_1d8) goto LAB_0079026c;
          sVar58 = (long)pauVar62 - (long)pcVar71;
          lVar40 = (long)sVar58 >> 3;
          pauVar65 = (undefined1 (*) [16])(lVar40 + 1);
          if ((ulong)pauVar65 >> 0x3d != 0) goto LAB_00792e58;
          pauVar70 = (undefined1 (*) [16])((long)local_1d8 - (long)pcVar71);
          pauVar72 = (undefined1 (*) [16])((long)pauVar70 >> 2);
          if ((undefined1 (*) [16])((long)pauVar70 >> 2) <= pauVar65) {
            pauVar72 = pauVar65;
          }
          if ((undefined1 (*) [16])0x7ffffffffffffff7 < pauVar70) {
            pauVar72 = (undefined1 (*) [16])0x1fffffffffffffff;
          }
          pauVar62 = pauVar60;
          if ((ulong)pauVar72 >> 0x3d != 0) goto LAB_00792e70;
                    /* try { // try from 007902c0 to 007902c3 has its CatchHandler @ 00792ffc */
          pauVar73 = (undefined1 (*) [16])FUN_00860984((long)pauVar72 << 3);
LAB_007902c4:
          pbVar68 = *pauVar73 + sVar58;
          pauVar75 = (undefined1 (*) [16])(pbVar68 + lVar40 * -8);
          *(undefined1 (**) [16])pbVar68 = pauVar66;
          memcpy(pauVar75,pcVar71,sVar58);
          local_1d8 = (undefined1 (*) [16])(*pauVar73 + (long)pauVar72 * 8);
          free(pcVar71);
          pauVar62 = (undefined1 (*) [16])(pbVar68 + 8);
          pcVar71 = (char *)pauVar75;
          goto LAB_007900b0;
        }
LAB_0079012c:
        *(byte *)((long)(pauVar62 + -1) + 0xc) = 2;
        *(byte *)((long)(pauVar62 + -1) + 0xd) = 0;
        *(byte *)((long)(pauVar62 + -1) + 0xe) = 0;
        *(byte *)((long)(pauVar62 + -1) + 0xf) = 0;
        uVar19 = *(uint *)(pauVar46[(long)iVar59 * 2 + 1] + 4);
        if (uVar19 == 0xffffffff) goto LAB_00790158;
        uVar61 = (ulong)(long)(int)uVar19 >> 6;
        uVar51 = 1L << ((long)(int)uVar19 & 0x3fU);
        if ((*(ulong *)(*local_158 + uVar61 * 8) & uVar51) == 0) {
          pauVar66 = (undefined1 (*) [16])(ulong)uVar19;
          *(ulong *)(*local_158 + uVar61 * 8) = *(ulong *)(*local_158 + uVar61 * 8) | uVar51;
          if (pauVar62 < local_1d8) {
LAB_0079026c:
            *(undefined1 (**) [16])*pauVar62 = pauVar66;
            pauVar62 = (undefined1 (*) [16])(*pauVar62 + 8);
            goto LAB_007900b0;
          }
          sVar58 = (long)pauVar62 - (long)pcVar71;
          lVar40 = (long)sVar58 >> 3;
          pauVar65 = (undefined1 (*) [16])(lVar40 + 1);
          if ((ulong)pauVar65 >> 0x3d == 0) {
            pauVar70 = (undefined1 (*) [16])((long)local_1d8 - (long)pcVar71);
            pauVar72 = (undefined1 (*) [16])((long)pauVar70 >> 2);
            if ((undefined1 (*) [16])((long)pauVar70 >> 2) <= pauVar65) {
              pauVar72 = pauVar65;
            }
            if ((undefined1 (*) [16])0x7ffffffffffffff7 < pauVar70) {
              pauVar72 = (undefined1 (*) [16])0x1fffffffffffffff;
            }
            if ((ulong)pauVar72 >> 0x3d == 0) {
                    /* try { // try from 0079024c to 0079024f has its CatchHandler @ 00793100 */
              pauVar73 = (undefined1 (*) [16])FUN_00860984((long)pauVar72 << 3);
              goto LAB_007902c4;
            }
            goto LAB_00792da8;
          }
          goto LAB_00792dc0;
        }
      }
LAB_00790158:
      if (local_98 < local_90) {
        pauVar65 = (undefined1 (*) [16])(*local_98 + 4);
        *(int *)*local_98 = iVar59;
      }
      else {
        pauVar70 = (undefined1 (*) [16])((long)local_98 - (long)local_a0);
        uVar61 = ((long)pauVar70 >> 2) + 1;
        pauVar65 = local_98;
        pauVar73 = local_a0;
        if (uVar61 >> 0x3e != 0) goto LAB_00792d04;
        pauVar75 = (undefined1 (*) [16])((long)local_90 - (long)local_a0);
        uVar51 = (long)pauVar75 >> 1;
        if ((ulong)((long)pauVar75 >> 1) <= uVar61) {
          uVar51 = uVar61;
        }
        if ((undefined1 (*) [16])0x7ffffffffffffffb < pauVar75) {
          uVar51 = 0x3fffffffffffffff;
        }
        if (uVar51 >> 0x3e != 0) goto LAB_00792ce8;
                    /* try { // try from 007901a8 to 007901ab has its CatchHandler @ 00793144 */
        lVar40 = FUN_00860984(uVar51 << 2);
        pbVar68 = *pauVar70 + lVar40;
        pauVar62 = (undefined1 (*) [16])(lVar40 + uVar51 * 4);
        pauVar72 = (undefined1 (*) [16])(pbVar68 + ((long)pauVar70 >> 2) * -4);
        pauVar65 = (undefined1 (*) [16])(pbVar68 + 4);
        *(undefined4 *)pbVar68 = *(undefined4 *)*pauVar60;
        memcpy(pauVar72,pauVar66,(size_t)pauVar70);
        pauVar73 = pauVar66;
        local_a0 = pauVar72;
        local_90 = pauVar62;
        if (pauVar66 != (undefined1 (*) [16])0x0) {
          free(pauVar66);
        }
      }
      pauVar62 = pauVar60;
      local_98 = pauVar65;
LAB_007900b0:
      if ((undefined1 (*) [16])pcVar71 == pauVar62) goto LAB_00790310;
      goto LAB_007900c0;
    }
  }
  param_1 = pauVar74;
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792dec to 00792df3 has its CatchHandler @ 00793124 */
  FUN_00542a88(&local_158);
LAB_00792df4:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792e08 to 00792e23 has its CatchHandler @ 0079310c */
  FUN_0079ee30();
  pauVar74 = param_1;
LAB_00792e0c:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
  FUN_00266a44();
LAB_00792e24:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792e38 to 00792e57 has its CatchHandler @ 007930f4 */
  FUN_00266a44();
LAB_00792e3c:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
  FUN_00466110(pauVar66);
  pauVar60 = pauVar62;
LAB_00792e58:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792e6c to 00792e87 has its CatchHandler @ 007930d0 */
  FUN_0079b4f4();
  pauVar62 = pauVar60;
LAB_00792e70:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
  FUN_00266a44();
  pcVar71 = (char *)pauVar72;
LAB_00792e88:
  param_1 = pauVar74;
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792e9c to 00792ea3 has its CatchHandler @ 007930ac */
  FUN_00466110(&local_c0);
LAB_00792ea4:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792eb8 to 00792ebf has its CatchHandler @ 0079306c */
  FUN_001f3b50(&local_158);
  pauVar72 = (undefined1 (*) [16])pcVar71;
  pauVar74 = param_1;
LAB_00792ec0:
  pauVar60 = pauVar67;
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792ed4 to 00792edb has its CatchHandler @ 00793064 */
  FUN_001f3b50(&local_140);
LAB_00792edc:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792ef0 to 00792f0f has its CatchHandler @ 00793060 */
  FUN_00466110(pauVar66);
LAB_00792ef8:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
  FUN_00266a44();
  pauVar65 = pauVar66;
  param_1 = pauVar74;
LAB_00792f10:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792f24 to 00792f2b has its CatchHandler @ 00793038 */
  FUN_0079b7a0(&local_140);
  pauVar67 = pauVar60;
LAB_00792f2c:
  pauVar37 = pauVar62;
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792f40 to 00792f47 has its CatchHandler @ 00793014 */
  FUN_00466110(&local_a0);
LAB_00792f48:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792f5c to 00792f63 has its CatchHandler @ 00793000 */
  FUN_00466110(&local_c0);
  pauVar60 = param_1;
LAB_00792f64:
  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792f78 to 00792f93 has its CatchHandler @ 0079305c */
  FUN_0079b508();
LAB_00792f7c:
  if (*(long *)(lVar13 + 0x28) == local_88) {
    uVar44 = FUN_00266a44();
    free(pauVar65);
                    /* catch() { ... } // from try @ 0078ff58 with catch @ 00792f94 */
                    /* catch() { ... } // from try @ 0078fe40 with catch @ 00793118
                       catch() { ... } // from try @ 0078ff38 with catch @ 00793118 */
    if (local_140 != (undefined1 (*) [16])0x0) {
      pauStack_138 = local_140;
      free(local_140);
    }
    pauVar74 = local_120;
    free(pauVar67);
    if (pauVar74 != (undefined1 (*) [16])0x0) {
      free(pauVar74);
    }
    param_1 = pauVar60;
    local_1b0 = pauVar65;
    if (*(long *)(lVar13 + 0x28) == local_88) {
      do {
        FUN_0085cbfc(uVar44);
        uVar61 = extraout_x8;
        pauVar74 = extraout_x9;
LAB_007932f8:
        do {
          *(int *)(*pauVar73 + (long)*(int *)(*pauVar70 + (long)pauVar74 * 4) * 4) = (int)pauVar74;
          pauVar74 = (undefined1 (*) [16])(*pauVar74 + 1);
LAB_00793304:
        } while (pauVar67 != pauVar74);
LAB_0079330c:
        lVar40 = uVar61 << 0x1e;
        uVar51 = (long)(uVar61 << 0x1e) >> 0x20;
        local_120 = (undefined1 (*) [16])&local_170;
        local_168 = (undefined8 *)0x0;
        local_170 = (undefined8 *)0x0;
        local_160 = (undefined8 *)0x0;
        pauStack_118 = (undefined1 (*) [16])((ulong)pauStack_118 & 0xffffffffffffff00);
        if (lVar40 == 0) {
LAB_00793398:
          iVar59 = (int)pauVar37;
          local_190 = (void *)CONCAT44(local_190._4_4_,1);
          if (1 < iVar59) {
            iVar43 = 1;
            do {
              iVar48 = *(int *)(*pauVar70 + (long)iVar43 * 4);
              lVar35 = *(long *)(param_1[6] + 8) + (long)iVar48 * 0x60;
              if (*(int *)(lVar35 + 0x18) - 3U < 2) {
                pauVar72 = (undefined1 (*) [16])(local_170 + (long)iVar43 * 3);
                puVar3 = *(undefined4 **)(*pauVar72 + 8);
                if (*(undefined4 **)pauVar72[1] <= puVar3) {
                  pauVar73 = *(undefined1 (**) [16])*pauVar72;
                  pauVar75 = (undefined1 (*) [16])((long)puVar3 - (long)pauVar73);
                  pauVar74 = (undefined1 (*) [16])(((long)pauVar75 >> 2) + 1);
                  if ((ulong)pauVar74 >> 0x3e == 0) {
                    param_1 = (undefined1 (*) [16])
                              ((long)*(undefined4 **)pauVar72[1] - (long)pauVar73);
                    pauVar60 = (undefined1 (*) [16])((long)param_1 >> 1);
                    if ((undefined1 (*) [16])((long)param_1 >> 1) <= pauVar74) {
                      pauVar60 = pauVar74;
                    }
                    if ((undefined1 (*) [16])0x7ffffffffffffffb < param_1) {
                      pauVar60 = (undefined1 (*) [16])0x3fffffffffffffff;
                    }
                    if ((ulong)pauVar60 >> 0x3e == 0) {
                    /* try { // try from 0079345c to 0079345f has its CatchHandler @ 00793ab0 */
                      lVar35 = FUN_00860984((long)pauVar60 << 2);
                      pbVar68 = *pauVar75 + lVar35;
                      pbVar45 = pbVar68 + 4;
                      pbVar68[0] = 0;
                      pbVar68[1] = 0;
                      pbVar68[2] = 0;
                      pbVar68[3] = 0;
                      memcpy(pbVar68 + ((long)pauVar75 >> 2) * -4,pauVar73,(size_t)pauVar75);
                      *(byte **)*pauVar72 = pbVar68 + ((long)pauVar75 >> 2) * -4;
                      *(byte **)(*pauVar72 + 8) = pbVar45;
                      *(long *)pauVar72[1] = lVar35 + (long)pauVar60 * 4;
                      if (pauVar73 != (undefined1 (*) [16])0x0) {
                        free(pauVar73);
                      }
                      param_1 = local_1a0;
                      pauVar75 = local_1d0;
                      goto LAB_007933c8;
                    }
                  }
                  else {
                    if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 007939a4 to 007939c3 has its CatchHandler @ 00793ab8 */
                    FUN_00466110(pauVar72);
                    pauVar60 = pauVar37;
                  }
                  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                  FUN_00266a44();
                  pauVar74 = pauVar70;
LAB_007939c4:
                  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 007939d8 to 007939f7 has its CatchHandler @ 00793aac */
                  FUN_00466110(pauVar72);
LAB_007939e0:
                  if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                  FUN_00266a44();
                  goto LAB_007939f8;
                }
                pbVar45 = (byte *)(puVar3 + 1);
                *puVar3 = 0;
LAB_007933c8:
                *(byte **)(*pauVar72 + 8) = pbVar45;
              }
              else {
                local_120 = (undefined1 (*) [16])&uStack_124;
                local_110 = (undefined1 (*) [16])&local_128;
                pauStack_118 = local_1a8;
                local_108 = (undefined1 (*) [16])&local_c0;
                pauStack_100 = (undefined1 (*) [16])&local_170;
                local_f8 = &local_190;
                if (*(int *)(lVar35 + 0x1c) == -1) {
                  pauVar72 = (undefined1 (*) [16])(local_170 + (long)iVar43 * 3);
                  pauVar74 = *(undefined1 (**) [16])(*pauVar72 + 8);
                  if (*(undefined1 (**) [16])pauVar72[1] <= pauVar74) {
                    pauVar73 = *(undefined1 (**) [16])*pauVar72;
                    pauVar75 = (undefined1 (*) [16])((long)pauVar74 - (long)pauVar73);
                    pauVar65 = (undefined1 (*) [16])(((long)pauVar75 >> 2) + 1);
                    pauVar60 = pauVar37;
                    if ((ulong)pauVar65 >> 0x3e != 0) goto LAB_007939c4;
                    param_1 = (undefined1 (*) [16])
                              ((long)*(undefined1 (**) [16])pauVar72[1] - (long)pauVar73);
                    pauVar60 = (undefined1 (*) [16])((long)param_1 >> 1);
                    if ((undefined1 (*) [16])((long)param_1 >> 1) <= pauVar65) {
                      pauVar60 = pauVar65;
                    }
                    if ((undefined1 (*) [16])0x7ffffffffffffffb < param_1) {
                      pauVar60 = (undefined1 (*) [16])0x3fffffffffffffff;
                    }
                    if ((ulong)pauVar60 >> 0x3e == 0) {
                    /* try { // try from 00793558 to 0079355b has its CatchHandler @ 00793aa8 */
                      lVar35 = FUN_00860984((long)pauVar60 << 2);
                      pbVar68 = *pauVar75 + lVar35;
                      pbVar45 = pbVar68 + 4;
                      pbVar68[0] = 0;
                      pbVar68[1] = 0;
                      pbVar68[2] = 0;
                      pbVar68[3] = 0;
                      memcpy(pbVar68 + ((long)pauVar75 >> 2) * -4,pauVar73,(size_t)pauVar75);
                      *(byte **)*pauVar72 = pbVar68 + ((long)pauVar75 >> 2) * -4;
                      *(byte **)(*pauVar72 + 8) = pbVar45;
                      *(long *)pauVar72[1] = lVar35 + (long)pauVar60 * 4;
                      if (pauVar73 != (undefined1 (*) [16])0x0) {
                        free(pauVar73);
                      }
                      param_1 = local_1a0;
                      pauVar75 = local_1d0;
                      goto LAB_007935a8;
                    }
                    goto LAB_007939e0;
                  }
                  pbVar45 = *pauVar74 + 4;
                  *(byte *)((long)pauVar74 + 0) = 0;
                  *(byte *)((long)pauVar74 + 1) = 0;
                  *(byte *)((long)pauVar74 + 2) = 0;
                  *(byte *)((long)pauVar74 + 3) = 0;
LAB_007935a8:
                  *(byte **)(*pauVar72 + 8) = pbVar45;
                }
                else {
                    /* try { // try from 007934e8 to 007934ef has its CatchHandler @ 00793ab4 */
                  FUN_0079ec30(&local_120);
                }
                lVar35 = *(long *)(param_1[6] + 8) + (long)iVar48 * 0x60;
                if ((*(int *)(lVar35 + 0x18) == 2) && (*(int *)(lVar35 + 0x20) != -1)) {
                    /* try { // try from 007935d4 to 007935db has its CatchHandler @ 00793ab4 */
                  FUN_0079ec30(&local_120);
                }
              }
              pauVar73 = (undefined1 (*) [16])&DAT_00000018;
              iVar43 = (int)local_190 + 1;
              local_190 = (void *)CONCAT44(local_190._4_4_,iVar43);
            } while (iVar43 < iVar59);
          }
          local_120 = (undefined1 (*) [16])0x0;
          pauStack_118 = (undefined1 (*) [16])0x0;
          local_110 = (undefined1 (*) [16])0x0;
          if (lVar40 == 0) {
            param_1 = (undefined1 (*) [16])0x0;
            pauVar72 = (undefined1 (*) [16])0x0;
          }
          else {
            pauVar60 = pauVar37;
            pauVar74 = pauVar70;
            if (uVar51 >> 0x3e != 0) goto LAB_00793a14;
            uVar61 = lVar40 >> 0x1e;
                    /* try { // try from 00793600 to 00793607 has its CatchHandler @ 00793a78 */
            pauVar72 = (undefined1 (*) [16])FUN_00860984(uVar61);
            param_1 = (undefined1 (*) [16])(*pauVar72 + uVar51 * 4);
            local_120 = pauVar72;
            local_110 = param_1;
            memset(pauVar72,0xff,uVar61 & 0xfffffffffffffffc);
            pauStack_118 = (undefined1 (*) [16])(*pauVar72 + uVar61);
          }
          *(byte *)((long)pauVar72 + 0) = 0;
          *(byte *)((long)pauVar72 + 1) = 0;
          *(byte *)((long)pauVar72 + 2) = 0;
          *(byte *)((long)pauVar72 + 3) = 0;
          if (iVar59 < 2) {
                    /* try { // try from 00793734 to 0079373b has its CatchHandler @ 00793a4c */
            uVar61 = FUN_00521fd4(*(undefined8 *)*local_1a0,(long)*(int *)(local_1a0[9] + 8) + 1,
                                  *(undefined4 *)local_1a0[2]);
            if ((uVar61 & 1) == 0) {
LAB_0079378c:
              local_188 = (void *)0x0;
              local_190 = (void *)0x0;
              pvStack_180 = (void *)0x0;
              goto LAB_007937ec;
            }
          }
          else {
            do {
                    /* try { // try from 00793664 to 0079366b has its CatchHandler @ 00793ac0 */
              uVar61 = FUN_00521fd4(*(undefined8 *)*local_1a0,(long)*(int *)(local_1a0[9] + 8) + 1,
                                    *(undefined4 *)local_1a0[2]);
              if ((uVar61 & 1) == 0) goto LAB_0079378c;
              bVar17 = false;
              pauVar60 = (undefined1 (*) [16])0x1;
              do {
                piVar41 = (int *)local_170[(long)pauVar60 * 3];
                piVar4 = (int *)(local_170 + (long)pauVar60 * 3)[1];
                if (piVar41 != piVar4) {
                  iVar43 = -1;
                  do {
                    iVar8 = *piVar41;
                    iVar48 = iVar43;
                    if (((*(int *)(*pauVar72 + (long)iVar8 * 4) != -1) &&
                        (iVar48 = iVar8, iVar43 != -1)) && (iVar8 != iVar43)) {
                      do {
                        for (; iVar43 < iVar48; iVar48 = *(int *)(*pauVar72 + (long)iVar48 * 4)) {
                        }
                        for (; iVar48 < iVar43; iVar43 = *(int *)(*pauVar72 + (long)iVar43 * 4)) {
                        }
                      } while (iVar48 != iVar43);
                    }
                    piVar41 = piVar41 + 1;
                    iVar43 = iVar48;
                  } while (piVar41 != piVar4);
                  if ((iVar48 != -1) && (*(int *)(*pauVar72 + (long)pauVar60 * 4) != iVar48)) {
                    bVar17 = true;
                    *(int *)(*pauVar72 + (long)pauVar60 * 4) = iVar48;
                  }
                }
                pauVar60 = (undefined1 (*) [16])(*pauVar60 + 1);
              } while (pauVar60 != pauVar67);
            } while (bVar17);
          }
          local_188 = (void *)0x0;
          local_190 = (void *)0x0;
          pvStack_180 = (void *)0x0;
          if ((int)local_1d8 == 0) {
            pvVar22 = (void *)0x0;
          }
          else {
            pauVar60 = local_1d8;
            pauVar74 = pauVar70;
            if ((int)local_1d8 < 0) goto LAB_00793a30;
            sVar58 = (long)local_1d8 * 4;
                    /* try { // try from 0079375c to 00793763 has its CatchHandler @ 00793a50 */
            pvVar22 = (void *)FUN_00860984(sVar58);
            pvStack_180 = (void *)((long)pvVar22 + (long)local_1d8 * 4);
            local_190 = pvVar22;
            memset(pvVar22,0xff,sVar58);
            local_188 = (void *)((long)pvVar22 + sVar58);
          }
          if (iVar59 < 2) goto LAB_007937ec;
          pbVar68 = pauVar67[-1] + 0xf;
          pauVar73 = pauVar72;
          pauVar60 = pauVar70;
          goto LAB_007937d0;
        }
        pauVar60 = pauVar37;
        pauVar74 = pauVar70;
        if (uVar51 < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 0079334c to 00793353 has its CatchHandler @ 00793a94 */
          puVar21 = (undefined8 *)FUN_00860984(uVar51 * 0x18);
          uVar38 = (uVar51 * 0x18 - 0x18) / 0x18;
          pauVar72 = (undefined1 (*) [16])(uVar38 * 0x18 + 0x18);
          local_160 = puVar21 + (long)(int)((uVar61 << 0x1e) >> 0x20) * 3;
          local_170 = puVar21;
          memset(puVar21,0,(size_t)pauVar72);
          local_168 = puVar21 + uVar38 * 3 + 3;
          goto LAB_00793398;
        }
LAB_007939f8:
        if (*(long *)(lVar13 + 0x28) != local_88) break;
                    /* try { // try from 00793a0c to 00793a13 has its CatchHandler @ 00793a94 */
        FUN_0079b7a0(&local_170);
LAB_00793a14:
        if (*(long *)(lVar13 + 0x28) != local_88) break;
                    /* try { // try from 00793a28 to 00793a2f has its CatchHandler @ 00793a78 */
        FUN_00466110(&local_120);
LAB_00793a30:
        if (*(long *)(lVar13 + 0x28) != local_88) break;
                    /* try { // try from 00793a44 to 00793a4b has its CatchHandler @ 00793a50 */
        uVar44 = FUN_00466110(&local_190);
                    /* catch() { ... } // from try @ 00793734 with catch @ 00793a4c */
                    /* catch() { ... } // from try @ 00793664 with catch @ 00793ac0 */
        free(pauVar72);
        FUN_0079ea68(&local_170);
        if (local_c0 != (undefined1 (*) [16])0x0) {
          local_b8 = local_c0;
          free(local_c0);
        }
        if (pauVar74 != (undefined1 (*) [16])0x0) {
          free(pauVar74);
        }
        free(local_1b0);
        pauVar70 = local_158;
        if (local_158 != (undefined1 (*) [16])0x0) {
          local_150 = local_158;
          free(local_158);
        }
        if (local_1d0 != (undefined1 (*) [16])0x0) {
          free(local_1d0);
        }
        FUN_0079ea68(&local_140);
        pauVar37 = pauVar60;
      } while (*(long *)(lVar13 + 0x28) == local_88);
    }
  }
  goto LAB_0079398c;
LAB_0078fb04:
  free(pauVar67);
  free(pauVar60);
  goto LAB_0078fb20;
LAB_00790310:
  local_c0 = (undefined1 (*) [16])0x0;
  local_b8 = (undefined1 (*) [16])0x0;
  local_b0 = (byte *)0x0;
  if (local_1e0 == (undefined8 *)0x0) {
    local_1f0 = (undefined1 (*) [16])0x0;
  }
  else {
    pauVar66 = pauVar46;
    pauVar70 = pauVar37;
    if ((ulong)pauVar37 >> 0x3e != 0) goto LAB_00792e88;
    uVar61 = (long)local_1e0 >> 0x1e;
                    /* try { // try from 00790334 to 0079033b has its CatchHandler @ 007930ac */
    local_1f0 = (undefined1 (*) [16])FUN_00860984(uVar61);
    local_b0 = *local_1f0 + (long)pauVar37 * 4;
    local_c0 = local_1f0;
    memset(local_1f0,0xff,uVar61 & 0xfffffffffffffffc);
    local_b8 = (undefined1 (*) [16])(*local_1f0 + uVar61);
  }
  pauVar74 = local_a0;
  pauVar60 = *(undefined1 (**) [16])(param_1[6] + 8);
  pauVar37 = *(undefined1 (**) [16])param_1[7];
  pauVar72 = (undefined1 (*) [16])((long)pauVar37 - (long)pauVar60);
  lVar40 = ((long)local_98 - (long)local_a0) * 0x40000000;
  uVar61 = lVar40 >> 0x20;
  *(int *)(param_1[9] + 8) = (int)((ulong)((long)local_98 - (long)local_a0) >> 2);
  bVar17 = uVar61 < (ulong)(((long)pauVar72 >> 5) * -0x5555555555555555);
  pauVar65 = (undefined1 (*) [16])(uVar61 + ((long)pauVar72 >> 5) * 0x5555555555555555);
  if (bVar17 || pauVar65 == (undefined1 (*) [16])0x0) {
    if (bVar17) {
      for (; pauVar60 + (long)(int)((ulong)lVar40 >> 0x20) * 6 != pauVar37; pauVar37 = pauVar37 + -6
          ) {
        if ((pauVar37[-2][0] & 1) == 0) {
          bVar5 = pauVar37[-4][8];
        }
        else {
          free(*(void **)pauVar37[-1]);
          bVar5 = pauVar37[-4][8];
        }
        if ((bVar5 & 1) != 0) {
          free(*(void **)(pauVar37[-3] + 8));
        }
      }
      *(undefined1 (**) [16])param_1[7] = pauVar60 + (long)(int)((ulong)lVar40 >> 0x20) * 6;
    }
  }
  else {
    pauVar70 = *(undefined1 (**) [16])(param_1[7] + 8);
    if ((undefined1 (*) [16])(((long)pauVar70 - (long)pauVar37 >> 5) * -0x5555555555555555) <
        pauVar65) {
      if (0x2aaaaaaaaaaaaaa < uVar61) goto LAB_00792f64;
      lVar40 = (long)pauVar70 - (long)pauVar60 >> 5;
      uVar51 = lVar40 * 0x5555555555555556;
      if (uVar51 <= uVar61) {
        uVar51 = uVar61;
      }
      if (0x155555555555554 < (ulong)(lVar40 * -0x5555555555555555)) {
        uVar51 = 0x2aaaaaaaaaaaaaa;
      }
      if (0x2aaaaaaaaaaaaaa < uVar51) goto LAB_00792f7c;
                    /* try { // try from 0079041c to 0079041f has its CatchHandler @ 0079305c */
      puVar21 = (undefined8 *)FUN_00860984(uVar51 * 0x60);
      pbVar68 = *pauVar72 + (long)puVar21;
      do {
        pbVar68[8] = 0;
        pbVar68[9] = 0;
        pbVar68[10] = 0;
        pbVar68[0xb] = 0;
        pbVar68[0xc] = 0;
        pbVar68[0xd] = 0;
        pbVar68[0xe] = 0;
        pbVar68[0xf] = 0;
        pbVar68[0] = 0;
        pbVar68[1] = 0;
        pbVar68[2] = 0;
        pbVar68[3] = 0;
        pbVar68[4] = 0;
        pbVar68[5] = 0;
        pbVar68[6] = 0;
        pbVar68[7] = 0;
        pbVar68[0x18] = 0;
        pbVar68[0x19] = 0;
        pbVar68[0x1a] = 0;
        pbVar68[0x1b] = 0;
        pbVar68[0x1c] = 0;
        pbVar68[0x1d] = 0;
        pbVar68[0x1e] = 0;
        pbVar68[0x1f] = 0;
        pbVar68[0x10] = 0;
        pbVar68[0x11] = 0;
        pbVar68[0x12] = 0;
        pbVar68[0x13] = 0;
        pbVar68[0x14] = 0;
        pbVar68[0x15] = 0;
        pbVar68[0x16] = 0;
        pbVar68[0x17] = 0;
        pbVar68[0x28] = 0;
        pbVar68[0x29] = 0;
        pbVar68[0x2a] = 0;
        pbVar68[0x2b] = 0;
        pbVar68[0x2c] = 0;
        pbVar68[0x2d] = 0;
        pbVar68[0x2e] = 0;
        pbVar68[0x2f] = 0;
        pbVar68[0x20] = 0;
        pbVar68[0x21] = 0;
        pbVar68[0x22] = 0;
        pbVar68[0x23] = 0;
        pbVar68[0x24] = 0;
        pbVar68[0x25] = 0;
        pbVar68[0x26] = 0;
        pbVar68[0x27] = 0;
        pbVar68[0x38] = 0;
        pbVar68[0x39] = 0;
        pbVar68[0x3a] = 0;
        pbVar68[0x3b] = 0;
        pbVar68[0x3c] = 0;
        pbVar68[0x3d] = 0;
        pbVar68[0x3e] = 0;
        pbVar68[0x3f] = 0;
        pbVar68[0x30] = 0;
        pbVar68[0x31] = 0;
        pbVar68[0x32] = 0;
        pbVar68[0x33] = 0;
        pbVar68[0x34] = 0;
        pbVar68[0x35] = 0;
        pbVar68[0x36] = 0;
        pbVar68[0x37] = 0;
        pbVar68[0x48] = 0;
        pbVar68[0x49] = 0;
        pbVar68[0x4a] = 0;
        pbVar68[0x4b] = 0;
        pbVar68[0x4c] = 0;
        pbVar68[0x4d] = 0;
        pbVar68[0x4e] = 0;
        pbVar68[0x4f] = 0;
        pbVar68[0x40] = 0;
        pbVar68[0x41] = 0;
        pbVar68[0x42] = 0;
        pbVar68[0x43] = 0;
        pbVar68[0x44] = 0;
        pbVar68[0x45] = 0;
        pbVar68[0x46] = 0;
        pbVar68[0x47] = 0;
        pbVar68[0x58] = 0;
        pbVar68[0x59] = 0;
        pbVar68[0x5a] = 0;
        pbVar68[0x5b] = 0;
        pbVar68[0x5c] = 0;
        pbVar68[0x5d] = 0;
        pbVar68[0x5e] = 0;
        pbVar68[0x5f] = 0;
        pbVar68[0x50] = 0;
        pbVar68[0x51] = 0;
        pbVar68[0x52] = 0;
        pbVar68[0x53] = 0;
        pbVar68[0x54] = 0;
        pbVar68[0x55] = 0;
        pbVar68[0x56] = 0;
        pbVar68[0x57] = 0;
        pbVar68[0x1c] = 0xff;
        pbVar68[0x1d] = 0xff;
        pbVar68[0x1e] = 0xff;
        pbVar68[0x1f] = 0xff;
        pbVar68[0x20] = 0xff;
        pbVar68[0x21] = 0xff;
        pbVar68[0x22] = 0xff;
        pbVar68[0x23] = 0xff;
        pbVar68[0x30] = 0;
        pbVar68[0x31] = 0;
        pbVar68[0x32] = 0;
        pbVar68[0x33] = 0;
        pbVar68[0x34] = 0;
        pbVar68[0x35] = 0;
        pbVar68[0x36] = 0;
        pbVar68[0x37] = 0;
        pbVar68[0x28] = 0;
        pbVar68[0x29] = 0;
        pbVar68[0x2a] = 0;
        pbVar68[0x2b] = 0;
        pbVar68[0x2c] = 0;
        pbVar68[0x2d] = 0;
        pbVar68[0x2e] = 0;
        pbVar68[0x2f] = 0;
        pbVar68[0x40] = 0;
        pbVar68[0x41] = 0;
        pbVar68[0x42] = 0;
        pbVar68[0x43] = 0;
        pbVar68[0x44] = 0;
        pbVar68[0x45] = 0;
        pbVar68[0x46] = 0;
        pbVar68[0x47] = 0;
        pbVar68[0x38] = 0;
        pbVar68[0x39] = 0;
        pbVar68[0x3a] = 0;
        pbVar68[0x3b] = 0;
        pbVar68[0x3c] = 0;
        pbVar68[0x3d] = 0;
        pbVar68[0x3e] = 0;
        pbVar68[0x3f] = 0;
        pbVar68[0x50] = 0;
        pbVar68[0x51] = 0;
        pbVar68[0x52] = 0;
        pbVar68[0x53] = 0;
        pbVar68[0x54] = 0;
        pbVar68[0x55] = 0;
        pbVar68[0x56] = 0;
        pbVar68[0x57] = 0;
        pbVar68[0x48] = 0;
        pbVar68[0x49] = 0;
        pbVar68[0x4a] = 0;
        pbVar68[0x4b] = 0;
        pbVar68[0x4c] = 0;
        pbVar68[0x4d] = 0;
        pbVar68[0x4e] = 0;
        pbVar68[0x4f] = 0;
        pbVar68[0x58] = 0;
        pbVar68[0x59] = 0;
        pbVar68 = pbVar68 + 0x60;
      } while (pbVar68 != pauVar72[(long)pauVar65 * 6] + (long)puVar21);
      if (pauVar60 != pauVar37) {
        pauVar75 = pauVar60;
        puVar36 = puVar21;
        do {
          auVar78 = *pauVar75;
          uVar44 = *(undefined8 *)pauVar75[1];
          uVar14 = *(undefined8 *)(pauVar75[1] + 8);
          *(undefined4 *)(puVar36 + 4) = *(undefined4 *)pauVar75[2];
          puVar36[1] = auVar78._8_8_;
          *puVar36 = auVar78._0_8_;
          puVar36[3] = uVar14;
          puVar36[2] = uVar44;
          uVar44 = *(undefined8 *)(pauVar75[2] + 8);
          uVar14 = *(undefined8 *)pauVar75[3];
          puVar36[7] = *(undefined8 *)(pauVar75[3] + 8);
          puVar36[6] = uVar14;
          puVar36[5] = uVar44;
          uVar44 = *(undefined8 *)pauVar75[5];
          auVar78 = pauVar75[4];
          *(byte *)((long)(pauVar75 + 3) + 0) = 0;
          *(byte *)((long)(pauVar75 + 3) + 1) = 0;
          *(byte *)((long)(pauVar75 + 3) + 2) = 0;
          *(byte *)((long)(pauVar75 + 3) + 3) = 0;
          *(byte *)((long)(pauVar75 + 3) + 4) = 0;
          *(byte *)((long)(pauVar75 + 3) + 5) = 0;
          *(byte *)((long)(pauVar75 + 3) + 6) = 0;
          *(byte *)((long)(pauVar75 + 3) + 7) = 0;
          *(byte *)((long)(pauVar75 + 3) + 8) = 0;
          *(byte *)((long)(pauVar75 + 3) + 9) = 0;
          *(byte *)((long)(pauVar75 + 3) + 10) = 0;
          *(byte *)((long)(pauVar75 + 3) + 0xb) = 0;
          *(byte *)((long)(pauVar75 + 3) + 0xc) = 0;
          *(byte *)((long)(pauVar75 + 3) + 0xd) = 0;
          *(byte *)((long)(pauVar75 + 3) + 0xe) = 0;
          *(byte *)((long)(pauVar75 + 3) + 0xf) = 0;
          *(byte *)((long)(pauVar75 + 2) + 8) = 0;
          *(byte *)((long)(pauVar75 + 2) + 9) = 0;
          *(byte *)((long)(pauVar75 + 2) + 10) = 0;
          *(byte *)((long)(pauVar75 + 2) + 0xb) = 0;
          *(byte *)((long)(pauVar75 + 2) + 0xc) = 0;
          *(byte *)((long)(pauVar75 + 2) + 0xd) = 0;
          *(byte *)((long)(pauVar75 + 2) + 0xe) = 0;
          *(byte *)((long)(pauVar75 + 2) + 0xf) = 0;
          puVar36[10] = uVar44;
          puVar36[9] = auVar78._8_8_;
          puVar36[8] = auVar78._0_8_;
          uVar6 = *(undefined2 *)(pauVar75[5] + 8);
          *(byte *)((long)(pauVar75 + 4) + 8) = 0;
          *(byte *)((long)(pauVar75 + 4) + 9) = 0;
          *(byte *)((long)(pauVar75 + 4) + 10) = 0;
          *(byte *)((long)(pauVar75 + 4) + 0xb) = 0;
          *(byte *)((long)(pauVar75 + 4) + 0xc) = 0;
          *(byte *)((long)(pauVar75 + 4) + 0xd) = 0;
          *(byte *)((long)(pauVar75 + 4) + 0xe) = 0;
          *(byte *)((long)(pauVar75 + 4) + 0xf) = 0;
          *(byte *)((long)(pauVar75 + 5) + 0) = 0;
          *(byte *)((long)(pauVar75 + 5) + 1) = 0;
          *(byte *)((long)(pauVar75 + 5) + 2) = 0;
          *(byte *)((long)(pauVar75 + 5) + 3) = 0;
          *(byte *)((long)(pauVar75 + 5) + 4) = 0;
          *(byte *)((long)(pauVar75 + 5) + 5) = 0;
          *(byte *)((long)(pauVar75 + 5) + 6) = 0;
          *(byte *)((long)(pauVar75 + 5) + 7) = 0;
          *(byte *)((long)(pauVar75 + 4) + 0) = 0;
          *(byte *)((long)(pauVar75 + 4) + 1) = 0;
          *(byte *)((long)(pauVar75 + 4) + 2) = 0;
          *(byte *)((long)(pauVar75 + 4) + 3) = 0;
          *(byte *)((long)(pauVar75 + 4) + 4) = 0;
          *(byte *)((long)(pauVar75 + 4) + 5) = 0;
          *(byte *)((long)(pauVar75 + 4) + 6) = 0;
          *(byte *)((long)(pauVar75 + 4) + 7) = 0;
          pauVar75 = pauVar75 + 6;
          *(undefined2 *)(puVar36 + 0xb) = uVar6;
          puVar36 = puVar36 + 0xc;
        } while (pauVar75 != pauVar37);
        do {
          if ((pauVar60[4][0] & 1) == 0) {
            bVar5 = pauVar60[2][8];
          }
          else {
            free(*(void **)pauVar60[5]);
            bVar5 = pauVar60[2][8];
          }
          if ((bVar5 & 1) != 0) {
            free(*(void **)(pauVar60[3] + 8));
          }
          pauVar60 = pauVar60 + 6;
        } while (pauVar60 != pauVar37);
        pauVar60 = *(undefined1 (**) [16])(param_1[6] + 8);
        pauVar70 = *(undefined1 (**) [16])(param_1[7] + 8);
      }
      *(undefined8 **)(param_1[6] + 8) = puVar21;
      *(undefined1 **)param_1[7] = pauVar72[(long)pauVar65 * 6] + (long)puVar21;
      *(undefined8 **)(param_1[7] + 8) = puVar21 + uVar51 * 0xc;
      if (pauVar60 != (undefined1 (*) [16])0x0) {
        free(pauVar60);
      }
    }
    else {
      pauVar75 = pauVar37 + (long)pauVar65 * 6;
      do {
        *(byte *)((long)pauVar37 + 8) = 0;
        *(byte *)((long)pauVar37 + 9) = 0;
        *(byte *)((long)pauVar37 + 10) = 0;
        *(byte *)((long)pauVar37 + 0xb) = 0;
        *(byte *)((long)pauVar37 + 0xc) = 0;
        *(byte *)((long)pauVar37 + 0xd) = 0;
        *(byte *)((long)pauVar37 + 0xe) = 0;
        *(byte *)((long)pauVar37 + 0xf) = 0;
        *(byte *)((long)pauVar37 + 0) = 0;
        *(byte *)((long)pauVar37 + 1) = 0;
        *(byte *)((long)pauVar37 + 2) = 0;
        *(byte *)((long)pauVar37 + 3) = 0;
        *(byte *)((long)pauVar37 + 4) = 0;
        *(byte *)((long)pauVar37 + 5) = 0;
        *(byte *)((long)pauVar37 + 6) = 0;
        *(byte *)((long)pauVar37 + 7) = 0;
        *(byte *)((long)(pauVar37 + 1) + 8) = 0;
        *(byte *)((long)(pauVar37 + 1) + 9) = 0;
        *(byte *)((long)(pauVar37 + 1) + 10) = 0;
        *(byte *)((long)(pauVar37 + 1) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 1) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 1) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 1) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 1) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 1) + 0) = 0;
        *(byte *)((long)(pauVar37 + 1) + 1) = 0;
        *(byte *)((long)(pauVar37 + 1) + 2) = 0;
        *(byte *)((long)(pauVar37 + 1) + 3) = 0;
        *(byte *)((long)(pauVar37 + 1) + 4) = 0;
        *(byte *)((long)(pauVar37 + 1) + 5) = 0;
        *(byte *)((long)(pauVar37 + 1) + 6) = 0;
        *(byte *)((long)(pauVar37 + 1) + 7) = 0;
        *(byte *)((long)(pauVar37 + 2) + 8) = 0;
        *(byte *)((long)(pauVar37 + 2) + 9) = 0;
        *(byte *)((long)(pauVar37 + 2) + 10) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0) = 0;
        *(byte *)((long)(pauVar37 + 2) + 1) = 0;
        *(byte *)((long)(pauVar37 + 2) + 2) = 0;
        *(byte *)((long)(pauVar37 + 2) + 3) = 0;
        *(byte *)((long)(pauVar37 + 2) + 4) = 0;
        *(byte *)((long)(pauVar37 + 2) + 5) = 0;
        *(byte *)((long)(pauVar37 + 2) + 6) = 0;
        *(byte *)((long)(pauVar37 + 2) + 7) = 0;
        *(byte *)((long)(pauVar37 + 3) + 8) = 0;
        *(byte *)((long)(pauVar37 + 3) + 9) = 0;
        *(byte *)((long)(pauVar37 + 3) + 10) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0) = 0;
        *(byte *)((long)(pauVar37 + 3) + 1) = 0;
        *(byte *)((long)(pauVar37 + 3) + 2) = 0;
        *(byte *)((long)(pauVar37 + 3) + 3) = 0;
        *(byte *)((long)(pauVar37 + 3) + 4) = 0;
        *(byte *)((long)(pauVar37 + 3) + 5) = 0;
        *(byte *)((long)(pauVar37 + 3) + 6) = 0;
        *(byte *)((long)(pauVar37 + 3) + 7) = 0;
        *(byte *)((long)(pauVar37 + 4) + 8) = 0;
        *(byte *)((long)(pauVar37 + 4) + 9) = 0;
        *(byte *)((long)(pauVar37 + 4) + 10) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0) = 0;
        *(byte *)((long)(pauVar37 + 4) + 1) = 0;
        *(byte *)((long)(pauVar37 + 4) + 2) = 0;
        *(byte *)((long)(pauVar37 + 4) + 3) = 0;
        *(byte *)((long)(pauVar37 + 4) + 4) = 0;
        *(byte *)((long)(pauVar37 + 4) + 5) = 0;
        *(byte *)((long)(pauVar37 + 4) + 6) = 0;
        *(byte *)((long)(pauVar37 + 4) + 7) = 0;
        *(byte *)((long)(pauVar37 + 5) + 8) = 0;
        *(byte *)((long)(pauVar37 + 5) + 9) = 0;
        *(byte *)((long)(pauVar37 + 5) + 10) = 0;
        *(byte *)((long)(pauVar37 + 5) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 5) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 5) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 5) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 5) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 5) + 0) = 0;
        *(byte *)((long)(pauVar37 + 5) + 1) = 0;
        *(byte *)((long)(pauVar37 + 5) + 2) = 0;
        *(byte *)((long)(pauVar37 + 5) + 3) = 0;
        *(byte *)((long)(pauVar37 + 5) + 4) = 0;
        *(byte *)((long)(pauVar37 + 5) + 5) = 0;
        *(byte *)((long)(pauVar37 + 5) + 6) = 0;
        *(byte *)((long)(pauVar37 + 5) + 7) = 0;
        *(byte *)((long)(pauVar37 + 1) + 0xc) = 0xff;
        *(byte *)((long)(pauVar37 + 1) + 0xd) = 0xff;
        *(byte *)((long)(pauVar37 + 1) + 0xe) = 0xff;
        *(byte *)((long)(pauVar37 + 1) + 0xf) = 0xff;
        *(byte *)((long)(pauVar37 + 2) + 0) = 0xff;
        *(byte *)((long)(pauVar37 + 2) + 1) = 0xff;
        *(byte *)((long)(pauVar37 + 2) + 2) = 0xff;
        *(byte *)((long)(pauVar37 + 2) + 3) = 0xff;
        *(byte *)((long)(pauVar37 + 3) + 0) = 0;
        *(byte *)((long)(pauVar37 + 3) + 1) = 0;
        *(byte *)((long)(pauVar37 + 3) + 2) = 0;
        *(byte *)((long)(pauVar37 + 3) + 3) = 0;
        *(byte *)((long)(pauVar37 + 3) + 4) = 0;
        *(byte *)((long)(pauVar37 + 3) + 5) = 0;
        *(byte *)((long)(pauVar37 + 3) + 6) = 0;
        *(byte *)((long)(pauVar37 + 3) + 7) = 0;
        *(byte *)((long)(pauVar37 + 2) + 8) = 0;
        *(byte *)((long)(pauVar37 + 2) + 9) = 0;
        *(byte *)((long)(pauVar37 + 2) + 10) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 2) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0) = 0;
        *(byte *)((long)(pauVar37 + 4) + 1) = 0;
        *(byte *)((long)(pauVar37 + 4) + 2) = 0;
        *(byte *)((long)(pauVar37 + 4) + 3) = 0;
        *(byte *)((long)(pauVar37 + 4) + 4) = 0;
        *(byte *)((long)(pauVar37 + 4) + 5) = 0;
        *(byte *)((long)(pauVar37 + 4) + 6) = 0;
        *(byte *)((long)(pauVar37 + 4) + 7) = 0;
        *(byte *)((long)(pauVar37 + 3) + 8) = 0;
        *(byte *)((long)(pauVar37 + 3) + 9) = 0;
        *(byte *)((long)(pauVar37 + 3) + 10) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 3) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 5) + 0) = 0;
        *(byte *)((long)(pauVar37 + 5) + 1) = 0;
        *(byte *)((long)(pauVar37 + 5) + 2) = 0;
        *(byte *)((long)(pauVar37 + 5) + 3) = 0;
        *(byte *)((long)(pauVar37 + 5) + 4) = 0;
        *(byte *)((long)(pauVar37 + 5) + 5) = 0;
        *(byte *)((long)(pauVar37 + 5) + 6) = 0;
        *(byte *)((long)(pauVar37 + 5) + 7) = 0;
        *(byte *)((long)(pauVar37 + 4) + 8) = 0;
        *(byte *)((long)(pauVar37 + 4) + 9) = 0;
        *(byte *)((long)(pauVar37 + 4) + 10) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xb) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xc) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xd) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xe) = 0;
        *(byte *)((long)(pauVar37 + 4) + 0xf) = 0;
        *(byte *)((long)(pauVar37 + 5) + 8) = 0;
        *(byte *)((long)(pauVar37 + 5) + 9) = 0;
        pauVar37 = pauVar37 + 6;
      } while (pauVar37 != pauVar75);
      *(undefined1 (**) [16])param_1[7] = pauVar75;
    }
  }
  uVar19 = *(uint *)(param_1[9] + 8);
  uVar61 = (ulong)uVar19;
  if ((int)uVar19 < 1) {
    uVar61 = (ulong)(int)uVar19;
  }
  else {
    lVar35 = uVar61 << 2;
    iVar59 = 0;
    lVar40 = lVar35;
    do {
      lVar2 = lVar40 + 0xc;
      lVar40 = lVar40 + -4;
      *(int *)(*local_1f0 + (long)*(int *)(pauVar74[-1] + lVar2) * 4) = iVar59;
      iVar59 = iVar59 + 1;
    } while (lVar40 != 0);
    lVar40 = **(long **)(param_1[2] + 8);
    puVar49 = (undefined2 *)(*(long *)(param_1[6] + 8) + 0x58);
    do {
      pauVar75 = pauVar46 + (long)*(int *)(pauVar74[-1] + lVar35 + 0xc) * 2;
      auVar78 = *pauVar75;
      uVar64 = *(undefined4 *)(lVar40 + *(long *)*pauVar75 * 0x18);
      *(long *)(puVar49 + -0x24) = auVar78._8_8_;
      *(long *)(puVar49 + -0x28) = auVar78._0_8_;
      *(undefined4 *)(puVar49 + -0x2c) = uVar64;
      *(undefined4 *)(puVar49 + -0x20) = *(undefined4 *)pauVar75[1];
      iVar59 = *(int *)(pauVar75[1] + 4);
      if (iVar59 != -1) {
        iVar59 = *(int *)(*local_1f0 + (long)iVar59 * 4);
      }
      *(int *)(puVar49 + -0x1e) = iVar59;
      iVar59 = *(int *)(pauVar75[1] + 8);
      if (iVar59 != -1) {
        iVar59 = *(int *)(*local_1f0 + (long)iVar59 * 4);
      }
      *(int *)(puVar49 + -0x1c) = iVar59;
      lVar35 = lVar35 + -4;
      *puVar49 = *(undefined2 *)(pauVar75[1] + 0xc);
      puVar49 = puVar49 + 0x30;
    } while (lVar35 != 0);
  }
  local_170 = (undefined8 *)CONCAT71(local_170._1_7_,1);
                    /* try { // try from 007906e0 to 007906eb has its CatchHandler @ 00793098 */
  FUN_0079afc0(param_1 + 10,uVar61,&local_170);
  local_168 = (undefined8 *)0x0;
  local_170 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
                    /* try { // try from 007906fc to 00790707 has its CatchHandler @ 00793074 */
  FUN_0079b168(param_1 + 8,(long)*(int *)(param_1[9] + 8),&local_170);
  if (local_170 != (undefined8 *)0x0) {
    local_168 = local_170;
    free(local_170);
  }
  if (0 < *(int *)(param_1[9] + 8)) {
    pauVar60 = (undefined1 (*) [16])0x0;
    pauVar72 = (undefined1 (*) [16])0x0;
    do {
      pauVar65 = *(undefined1 (**) [16])(param_1[6] + 8);
      uVar64 = SUB84(pauVar72,0);
      if (*(int *)(pauVar60[1] + (long)(*pauVar65 + 0xc)) != -1) {
        local_1e0 = (undefined8 *)
                    (*(long *)param_1[8] +
                    (long)*(int *)(pauVar60[1] + (long)(*pauVar65 + 0xc)) * 0x18);
        puVar3 = (undefined4 *)local_1e0[1];
        if (puVar3 < (undefined4 *)local_1e0[2]) {
          puVar69 = puVar3 + 1;
          *puVar3 = uVar64;
        }
        else {
          pauVar75 = (undefined1 (*) [16])*local_1e0;
          sVar58 = (long)puVar3 - (long)pauVar75;
          pauVar73 = (undefined1 (*) [16])((long)sVar58 >> 2);
          pauVar62 = (undefined1 (*) [16])(*pauVar73 + 1);
          pauVar74 = param_1;
          if ((ulong)pauVar62 >> 0x3e != 0) goto LAB_00792d24;
          pauVar70 = (undefined1 (*) [16])((long)local_1e0[2] - (long)pauVar75);
          pauVar74 = (undefined1 (*) [16])((long)pauVar70 >> 1);
          if ((undefined1 (*) [16])((long)pauVar70 >> 1) <= pauVar62) {
            pauVar74 = pauVar62;
          }
          if ((undefined1 (*) [16])0x7ffffffffffffffb < pauVar70) {
            pauVar74 = (undefined1 (*) [16])0x3fffffffffffffff;
          }
          if ((ulong)pauVar74 >> 0x3e != 0) goto LAB_00792d40;
                    /* try { // try from 007907d4 to 007907d7 has its CatchHandler @ 00793128 */
          lVar40 = FUN_00860984((long)pauVar74 << 2);
          puVar3 = (undefined4 *)(lVar40 + sVar58);
          pauVar73 = (undefined1 (*) [16])(puVar3 + -(long)pauVar73);
          puVar69 = puVar3 + 1;
          *puVar3 = uVar64;
          memcpy(pauVar73,pauVar75,sVar58);
          *local_1e0 = pauVar73;
          local_1e0[1] = puVar69;
          local_1e0[2] = lVar40 + (long)pauVar74 * 4;
          if (pauVar75 != (undefined1 (*) [16])0x0) {
            free(pauVar75);
            pauVar65 = *(undefined1 (**) [16])(param_1[6] + 8);
          }
        }
        local_1e0[1] = puVar69;
      }
      if (((*(int *)(pauVar60[1] + (long)(*pauVar65 + 8)) == 2) &&
          (iVar59 = *(int *)(pauVar60[2] + (long)*pauVar65), iVar59 != -1)) &&
         (iVar59 != *(int *)(pauVar60[1] + (long)(*pauVar65 + 0xc)))) {
        local_1e0 = (undefined8 *)(*(long *)param_1[8] + (long)iVar59 * 0x18);
        pauVar65 = (undefined1 (*) [16])local_1e0[1];
        if (pauVar65 < (undefined1 (*) [16])local_1e0[2]) {
          pbVar68 = *pauVar65 + 4;
          *(undefined4 *)*pauVar65 = uVar64;
        }
        else {
          pauVar75 = (undefined1 (*) [16])*local_1e0;
          sVar58 = (long)pauVar65 - (long)pauVar75;
          pauVar62 = (undefined1 (*) [16])(((long)sVar58 >> 2) + 1);
          pauVar74 = param_1;
          if ((ulong)pauVar62 >> 0x3e != 0) goto LAB_00792d24;
          pauVar70 = (undefined1 (*) [16])((long)local_1e0[2] - (long)pauVar75);
          pauVar73 = (undefined1 (*) [16])((long)pauVar70 >> 1);
          if ((undefined1 (*) [16])((long)pauVar70 >> 1) <= pauVar62) {
            pauVar73 = pauVar62;
          }
          if ((undefined1 (*) [16])0x7ffffffffffffffb < pauVar70) {
            pauVar73 = (undefined1 (*) [16])0x3fffffffffffffff;
          }
          if ((ulong)pauVar73 >> 0x3e != 0) goto LAB_00792d40;
                    /* try { // try from 007908b8 to 007908bb has its CatchHandler @ 00793128 */
          lVar35 = FUN_00860984((long)pauVar73 << 2);
          puVar3 = (undefined4 *)(lVar35 + sVar58);
          lVar40 = (long)pauVar73 * 4;
          pauVar73 = (undefined1 (*) [16])(puVar3 + -((long)sVar58 >> 2));
          pbVar68 = (byte *)(puVar3 + 1);
          *puVar3 = uVar64;
          memcpy(pauVar73,pauVar75,sVar58);
          *local_1e0 = pauVar73;
          local_1e0[1] = pbVar68;
          local_1e0[2] = lVar35 + lVar40;
          if (pauVar75 != (undefined1 (*) [16])0x0) {
            free(pauVar75);
          }
        }
        local_1e0[1] = pbVar68;
      }
      pauVar72 = (undefined1 (*) [16])(*pauVar72 + 1);
      pauVar60 = pauVar60 + 6;
    } while ((long)pauVar72 < (long)*(int *)(param_1[9] + 8));
  }
  if (local_1f0 != (undefined1 (*) [16])0x0) {
    free(local_1f0);
  }
  pauVar60 = local_1d0;
LAB_00790924:
  uVar61 = (ulong)pauVar60 & 0xffffffff;
  free(pcVar71);
  if (local_a0 != (undefined1 (*) [16])0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_158 != (undefined1 (*) [16])0x0) {
    free(local_158);
  }
joined_r0x00790004:
  if (pauVar46 != (undefined1 (*) [16])0x0) {
LAB_00790968:
    free(pauVar46);
  }
  if (local_140 != (undefined1 (*) [16])0x0) {
    free(local_140);
  }
  pauVar73 = local_120;
  free(pauVar67);
  if (pauVar73 != (undefined1 (*) [16])0x0) {
    free(pauVar73);
  }
  if (((uVar61 & 1) != 0) && (uVar61 = FUN_00793e60(param_1), (uVar61 & 1) != 0)) {
    local_170 = (undefined8 *)CONCAT44(local_170._4_4_,0xf0e54c5d);
    local_190 = (void *)(CONCAT44(local_190._4_4_,(int)auStack_80 + -0xa4) ^ 0xb65d518b);
    pauVar65 = (undefined1 (*) [16])0x0;
    lVar40 = *(long *)param_1[0x13];
    lVar35 = *(long *)(param_1[0x13] + 8);
    bVar5 = *(byte *)(*(long *)param_1[1] + 1);
    uVar61 = (ulong)bVar5;
    local_120 = (undefined1 (*) [16])0x0;
    pauStack_118 = (undefined1 (*) [16])0x0;
    local_110 = (undefined1 (*) [16])0x0;
    uVar19 = (uint)bVar5;
    *(uint *)(param_1[0x18] + 0xc) = uVar19;
    if (uVar61 < (ulong)((lVar35 - lVar40 >> 4) * -0x3333333333333333)) {
      pauVar73 = (undefined1 (*) [16])0x0;
      do {
        uVar19 = uVar19 + 1;
        pcVar71 = (char *)(lVar40 + uVar61 * 0x50);
        pauVar65 = pauVar73;
        if ((*pcVar71 == '\x01') && (pcVar71[3] == '\x01')) {
          if (pauVar73 < local_110) {
            if ((pcVar71[8] & 1U) == 0) {
              auVar78 = *(undefined1 (*) [16])(pcVar71 + 8);
              *(undefined8 *)pauVar73[1] = *(undefined8 *)(pcVar71 + 0x18);
              pauVar65 = (undefined1 (*) [16])(pauVar73[1] + 8);
              *(long *)(*pauVar73 + 8) = auVar78._8_8_;
              *(long *)*pauVar73 = auVar78._0_8_;
            }
            else {
                    /* try { // try from 00790e8c to 00790e93 has its CatchHandler @ 007930a0 */
              FUN_0024a7cc(pauVar73,*(undefined8 *)(pcVar71 + 0x18),*(undefined8 *)(pcVar71 + 0x10))
              ;
              pauVar65 = (undefined1 (*) [16])(pauVar73[1] + 8);
            }
          }
          else {
                    /* try { // try from 00790e9c to 00790ea7 has its CatchHandler @ 007930f8 */
            pauVar65 = (undefined1 (*) [16])FUN_002edbfc(&local_120,pcVar71 + 8);
          }
          lVar40 = *(long *)param_1[0x13];
          lVar35 = *(long *)(param_1[0x13] + 8);
          pauStack_118 = pauVar65;
        }
        uVar61 = (ulong)uVar19;
        pauVar73 = pauVar65;
      } while (uVar61 < (ulong)((lVar35 - lVar40 >> 4) * -0x3333333333333333));
    }
    local_1d0 = (undefined1 (*) [16])0x0;
    local_1d8 = (undefined1 (*) [16])0x0;
    local_1c8 = (undefined1 (*) [16])0x0;
    pauVar75 = (undefined1 (*) [16])0x0;
    uVar18 = 0x93ad20e9;
    uVar29 = 0xbbe22926;
    uVar19 = 0x4bee3988;
    uVar57 = 0x1238e50e;
    uVar32 = 0xc25665ba;
    uVar31 = 0x7b03ee4a;
    uVar50 = 0x754a8186;
    uVar55 = 0xf4dac623;
    local_1a8 = (undefined1 (*) [16])((ulong)&local_140 | 1);
    local_1e0 = (undefined8 *)&DAT_0000000c;
    do {
      local_a0 = (undefined1 (*) [16])CONCAT17(local_a0._7_1_,0x5246f412592);
      uVar44 = local_a0;
      uVar42 = 0;
      uVar47 = 0x13;
      uVar53 = 0x91e97643;
      uVar54 = 0x73291d47;
      iVar59 = 10;
      uVar24 = 0x61707865;
      uVar26 = 0x3320646e;
      uVar52 = 0x79622d32;
      uVar27 = 0x6b206574;
      uVar20 = uVar29;
      uVar33 = uVar32;
      uVar56 = uVar19;
      uVar23 = uVar31;
      uVar25 = uVar57;
      uVar28 = uVar50;
      uVar39 = uVar55;
      uVar30 = uVar18;
      do {
        uVar42 = uVar42 ^ uVar24 + uVar20;
        uVar54 = uVar54 ^ uVar26 + uVar56;
        uVar53 = uVar53 ^ uVar52 + uVar25;
        uVar9 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar47 = uVar47 ^ uVar27 + uVar30;
        uVar10 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar11 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar33 = uVar9 + uVar33;
        iVar59 = iVar59 + -1;
        uVar23 = uVar10 + uVar23;
        uVar28 = uVar11 + uVar28;
        uVar42 = uVar33 ^ uVar20;
        uVar54 = uVar23 ^ uVar56;
        uVar53 = uVar28 ^ uVar25;
        uVar39 = uVar47 + uVar39;
        uVar12 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar42 = uVar39 ^ uVar30;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar24 = uVar12 + uVar24 + uVar20;
        uVar26 = uVar54 + uVar26 + uVar56;
        uVar52 = uVar53 + uVar52 + uVar25;
        uVar27 = uVar42 + uVar27 + uVar30;
        uVar9 = uVar24 ^ uVar9;
        uVar10 = uVar26 ^ uVar10;
        uVar11 = uVar52 ^ uVar11;
        uVar25 = uVar9 >> 0x18 | uVar9 << 8;
        uVar47 = uVar27 ^ uVar47;
        uVar56 = uVar10 >> 0x18 | uVar10 << 8;
        uVar30 = uVar11 >> 0x18 | uVar11 << 8;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar33 = uVar25 + uVar33;
        uVar23 = uVar56 + uVar23;
        uVar28 = uVar30 + uVar28;
        uVar12 = uVar33 ^ uVar12;
        uVar54 = uVar23 ^ uVar54;
        uVar53 = uVar28 ^ uVar53;
        uVar39 = uVar47 + uVar39;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar42 = uVar39 ^ uVar42;
        uVar20 = uVar12 >> 0x19 | uVar12 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar24 = uVar54 + uVar24;
        uVar26 = uVar53 + uVar26;
        uVar52 = uVar42 + uVar52;
        uVar27 = uVar27 + uVar20;
        pauVar60 = (undefined1 (*) [16])(ulong)uVar27;
        uVar47 = uVar47 ^ uVar24;
        uVar25 = uVar26 ^ uVar25;
        uVar56 = uVar52 ^ uVar56;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar30 = uVar27 ^ uVar30;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar28 = uVar47 + uVar28;
        uVar39 = uVar25 + uVar39;
        pauVar67 = (undefined1 (*) [16])(ulong)uVar39;
        uVar33 = uVar56 + uVar33;
        uVar54 = uVar28 ^ uVar54;
        uVar53 = uVar39 ^ uVar53;
        uVar23 = uVar30 + uVar23;
        uVar42 = uVar33 ^ uVar42;
        uVar9 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar10 = uVar53 >> 0x14 | uVar53 << 0xc;
        pauVar70 = (undefined1 (*) [16])(ulong)uVar10;
        uVar20 = uVar23 ^ uVar20;
        uVar11 = uVar42 >> 0x14 | uVar42 << 0xc;
        pcVar71 = (char *)(ulong)uVar11;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        pauVar73 = (undefined1 (*) [16])(ulong)uVar20;
        uVar24 = uVar9 + uVar24;
        uVar26 = uVar10 + uVar26;
        uVar52 = uVar11 + uVar52;
        uVar27 = uVar20 + uVar27;
        uVar47 = uVar24 ^ uVar47;
        uVar25 = uVar26 ^ uVar25;
        uVar56 = uVar52 ^ uVar56;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar30 = uVar27 ^ uVar30;
        uVar42 = uVar25 >> 0x18 | uVar25 << 8;
        uVar54 = uVar56 >> 0x18 | uVar56 << 8;
        uVar53 = uVar30 >> 0x18 | uVar30 << 8;
        uVar28 = uVar47 + uVar28;
        uVar39 = uVar42 + uVar39;
        uVar33 = uVar54 + uVar33;
        uVar9 = uVar28 ^ uVar9;
        uVar23 = uVar53 + uVar23;
        uVar25 = (uVar39 ^ uVar10) >> 0x19 | (uVar39 ^ uVar10) << 7;
        uVar56 = uVar9 >> 0x19 | uVar9 << 7;
        uVar30 = (uVar33 ^ uVar11) >> 0x19 | (uVar33 ^ uVar11) << 7;
        uVar20 = (uVar23 ^ uVar20) >> 0x19 | (uVar23 ^ uVar20) << 7;
      } while (iVar59 != 0);
      iVar59 = uVar24 + 0x61707865;
      auVar76._4_4_ = iVar59;
      auVar76._0_4_ = iVar59;
      auVar76._8_4_ = iVar59;
      auVar76._12_4_ = iVar59;
      auVar78 = NEON_ushl(auVar76,ZEXT816(0xffffffe8fffffff0),4);
      local_a0._0_5_ = (uint5)(uVar26 + 0x646e & 0xff ^ 0x24) << 0x20;
      local_a0._6_2_ = SUB82(uVar44,6);
      local_a0 = (undefined1 (*) [16])
                 (CONCAT44((int)(CONCAT26(local_a0._6_2_,
                                          CONCAT15((char)(uVar26 + 0x646e >> 8),(int5)local_a0)) >>
                                0x20),CONCAT13(auVar78[4],CONCAT12(auVar78[0],(short)iVar59))) ^
                 0x5006f412592);
      if ((undefined8 *)(((long)pauVar65 - (long)local_120 >> 3) * -0x5555555555555555) <= local_1c8
         ) {
        if ((param_1[0x16][0] & 1) == 0) goto LAB_00792218;
        sVar58 = strlen((char *)&local_a0);
        bVar5 = param_1[0x14][8];
        pauVar62 = (undefined1 (*) [16])(ulong)bVar5;
        pauVar66 = (undefined1 (*) [16])(ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          pauVar66 = *(undefined1 (**) [16])param_1[0x15];
        }
        pauVar60 = (undefined1 (*) [16])(*pauVar66 + sVar58);
        if (pauVar60 < (undefined1 (*) [16])0xfffffffffffffff8) {
          if ((undefined1 (*) [16])&DAT_00000016 < pauVar60) {
            uVar61 = 0x19;
            if (((ulong)pauVar60 | 7) != 0x17) {
              uVar61 = ((ulong)pauVar60 | 7) + 1;
            }
                    /* try { // try from 00791eec to 00791ef3 has its CatchHandler @ 0079306c */
            local_148 = (undefined1 (*) [16])FUN_00860984(uVar61);
            local_158 = (undefined1 (*) [16])(uVar61 | 1);
            uVar28 = (uint)local_158 & 0xff;
            local_150 = pauVar60;
          }
          else {
            uVar28 = (int)pauVar60 << 1;
            local_150 = (undefined1 (*) [16])0x0;
            local_148 = (undefined1 (*) [16])0x0;
            local_158 = (undefined1 (*) [16])(ulong)(byte)uVar28;
          }
          pauVar60 = local_148;
          if ((uVar28 & 1) == 0) {
            pauVar60 = (undefined1 (*) [16])((long)&local_158 + 1);
          }
          uVar28 = 0x79622d32;
          if (sVar58 != 0) {
            memcpy(pauVar60,&local_a0,sVar58);
          }
          if (pauVar66 != (undefined1 (*) [16])0x0) {
            pbVar68 = param_1[0x14] + 9;
            if ((bVar5 & 1) != 0) {
              pbVar68 = *(byte **)(param_1[0x15] + 8);
            }
            memmove(*pauVar60 + sVar58,pbVar68,(size_t)pauVar66);
          }
          uVar33 = 0x6b206574;
          (*pauVar60 + sVar58)[(long)pauVar66] = 0;
          local_c0 = (undefined1 (*) [16])CONCAT26(local_c0._6_2_,0x9300000000);
          uVar23 = 0;
          uVar52 = 0x14;
          uVar26 = 0xc5632d97;
          uVar24 = 0x1cdef2b6;
          iVar59 = 10;
          uVar39 = 0x61707865;
          pauVar67 = (undefined1 (*) [16])0x3320646e;
          do {
            uVar27 = (int)pauVar67 + uVar19;
            uVar23 = uVar23 ^ uVar39 + uVar29;
            uVar24 = uVar24 ^ uVar27;
            uVar26 = uVar26 ^ uVar28 + uVar57;
            uVar42 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar52 = uVar52 ^ uVar33 + uVar18;
            uVar54 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar32 = uVar42 + uVar32;
            iVar59 = iVar59 + -1;
            uVar31 = uVar54 + uVar31;
            uVar50 = uVar26 + uVar50;
            uVar23 = uVar32 ^ uVar29;
            uVar19 = uVar31 ^ uVar19;
            uVar24 = uVar50 ^ uVar57;
            uVar55 = uVar52 + uVar55;
            uVar53 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar23 = uVar55 ^ uVar18;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar39 = uVar53 + uVar39 + uVar29;
            uVar27 = uVar19 + uVar27;
            uVar28 = uVar24 + uVar28 + uVar57;
            uVar33 = uVar23 + uVar33 + uVar18;
            uVar42 = uVar39 ^ uVar42;
            uVar54 = uVar27 ^ uVar54;
            uVar26 = uVar28 ^ uVar26;
            uVar18 = uVar42 >> 0x18 | uVar42 << 8;
            uVar52 = uVar33 ^ uVar52;
            uVar29 = uVar54 >> 0x18 | uVar54 << 8;
            uVar26 = uVar26 >> 0x18 | uVar26 << 8;
            uVar57 = uVar52 >> 0x18 | uVar52 << 8;
            uVar32 = uVar18 + uVar32;
            uVar31 = uVar29 + uVar31;
            uVar50 = uVar26 + uVar50;
            uVar53 = uVar32 ^ uVar53;
            uVar55 = uVar57 + uVar55;
            uVar19 = uVar31 ^ uVar19;
            uVar24 = uVar50 ^ uVar24;
            uVar23 = uVar55 ^ uVar23;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar24 = uVar24 >> 0x19 | uVar24 << 7;
            uVar23 = uVar23 >> 0x19 | uVar23 << 7;
            uVar52 = uVar53 >> 0x19 | uVar53 << 7;
            uVar39 = uVar19 + uVar39;
            uVar27 = uVar24 + uVar27;
            uVar28 = uVar23 + uVar28;
            uVar33 = uVar33 + uVar52;
            uVar57 = uVar57 ^ uVar39;
            uVar18 = uVar27 ^ uVar18;
            uVar29 = uVar28 ^ uVar29;
            uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
            uVar26 = uVar33 ^ uVar26;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar50 = uVar57 + uVar50;
            uVar55 = uVar18 + uVar55;
            uVar32 = uVar29 + uVar32;
            uVar19 = uVar50 ^ uVar19;
            uVar24 = uVar55 ^ uVar24;
            uVar23 = uVar32 ^ uVar23;
            uVar31 = uVar26 + uVar31;
            uVar52 = uVar31 ^ uVar52;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar42 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar54 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar53 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar39 = uVar19 + uVar39;
            uVar27 = uVar42 + uVar27;
            pauVar67 = (undefined1 (*) [16])(ulong)uVar27;
            uVar28 = uVar54 + uVar28;
            uVar33 = uVar53 + uVar33;
            uVar57 = uVar39 ^ uVar57;
            uVar18 = uVar27 ^ uVar18;
            uVar29 = uVar28 ^ uVar29;
            uVar52 = uVar57 >> 0x18 | uVar57 << 8;
            uVar26 = uVar33 ^ uVar26;
            uVar23 = uVar18 >> 0x18 | uVar18 << 8;
            uVar24 = uVar29 >> 0x18 | uVar29 << 8;
            uVar26 = uVar26 >> 0x18 | uVar26 << 8;
            uVar50 = uVar52 + uVar50;
            uVar55 = uVar23 + uVar55;
            uVar32 = uVar24 + uVar32;
            uVar19 = uVar50 ^ uVar19;
            uVar42 = uVar55 ^ uVar42;
            uVar54 = uVar32 ^ uVar54;
            uVar31 = uVar26 + uVar31;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar53 = uVar31 ^ uVar53;
            uVar57 = uVar42 >> 0x19 | uVar42 << 7;
            uVar18 = uVar54 >> 0x19 | uVar54 << 7;
            uVar29 = uVar53 >> 0x19 | uVar53 << 7;
          } while (iVar59 != 0);
          iVar59 = uVar39 + 0x61707865;
          auVar77._4_4_ = iVar59;
          auVar77._0_4_ = iVar59;
          auVar77._8_4_ = iVar59;
          auVar77._12_4_ = iVar59;
          auVar78 = NEON_ushl(auVar77,ZEXT816(0xffffffe8fffffff0),4);
          local_c0 = (undefined1 (*) [16])
                     (CONCAT44(CONCAT31(local_c0._5_3_,(char)uVar27 + 'n'),
                               CONCAT13(auVar78[4],CONCAT12(auVar78[0],(short)iVar59))) ^
                     0x93cfec9ec0);
          sVar58 = strlen((char *)&local_c0);
                    /* try { // try from 007921ac to 007921b7 has its CatchHandler @ 00792fe4 */
          pauVar60 = (undefined1 (*) [16])FUN_0081c200(&local_158,&local_c0,sVar58);
          local_130 = *(undefined1 (**) [16])pauVar60[1];
          pauStack_138 = SUB168(*pauVar60,8);
          local_140 = SUB168(*pauVar60,0);
          *(undefined8 *)(*pauVar60 + 8) = 0;
          *(undefined8 *)pauVar60[1] = 0;
          *(undefined8 *)*pauVar60 = 0;
                    /* try { // try from 007921d0 to 007921db has its CatchHandler @ 00792fc4 */
          FUN_005dafcc(param_2,&local_140);
          if (((ulong)local_140 & 1) != 0) {
            free(local_130);
          }
          if (((ulong)local_158 & 1) != 0) {
            free(local_148);
          }
          *(int *)(param_1[0x18] + 0xc) = *(int *)(param_1[0x18] + 0xc) + 1;
LAB_00792218:
          pauVar60 = pauVar67;
          pauVar72 = (undefined1 (*) [16])pcVar71;
          if (param_1[0x18][0] == 1) {
            pauVar60 = (undefined1 (*) [16])strlen((char *)&local_a0);
            bVar5 = param_1[0x16][8];
            pauVar62 = (undefined1 (*) [16])(ulong)bVar5;
            pauVar66 = (undefined1 (*) [16])(ulong)(bVar5 >> 1);
            if ((bVar5 & 1) != 0) {
              pauVar66 = *(undefined1 (**) [16])param_1[0x17];
            }
            pauVar65 = (undefined1 (*) [16])(*pauVar60 + (long)*pauVar66);
            pauVar74 = param_1;
            if (pauVar65 < (undefined1 (*) [16])0xfffffffffffffff8) {
              if ((undefined1 (*) [16])&DAT_00000016 < pauVar65) {
                uVar61 = 0x19;
                if (((ulong)pauVar65 | 7) != 0x17) {
                  uVar61 = ((ulong)pauVar65 | 7) + 1;
                }
                    /* try { // try from 00792280 to 00792287 has its CatchHandler @ 00793064 */
                local_130 = (undefined1 (*) [16])FUN_00860984(uVar61);
                local_140 = (undefined1 (*) [16])(uVar61 | 1);
                uVar19 = (uint)local_140 & 0xff;
                pauStack_138 = pauVar65;
              }
              else {
                uVar19 = (int)pauVar65 << 1;
                pauStack_138 = (undefined1 (*) [16])0x0;
                local_130 = (undefined1 (*) [16])0x0;
                local_140 = (undefined1 (*) [16])(ulong)(byte)uVar19;
              }
              pauVar74 = local_130;
              if ((uVar19 & 1) == 0) {
                pauVar74 = (undefined1 (*) [16])((long)&local_140 + 1);
              }
              if (pauVar60 != (undefined1 (*) [16])0x0) {
                memcpy(pauVar74,&local_a0,(size_t)pauVar60);
              }
              if (pauVar66 != (undefined1 (*) [16])0x0) {
                pbVar68 = param_1[0x16] + 9;
                if ((bVar5 & 1) != 0) {
                  pbVar68 = *(byte **)(param_1[0x17] + 8);
                }
                memmove(*pauVar60 + (long)*pauVar74,pbVar68,(size_t)pauVar66);
              }
              (*pauVar60 + (long)*pauVar74)[(long)pauVar66] = 0;
                    /* try { // try from 007922e0 to 007922eb has its CatchHandler @ 00792fb4 */
              FUN_005dafcc(param_2,&local_140);
              if (((ulong)local_140 & 1) != 0) {
                free(local_130);
              }
              *(int *)(param_1[0x18] + 0xc) = *(int *)(param_1[0x18] + 0xc) + 1;
              goto LAB_00792310;
            }
            goto LAB_00792ec0;
          }
LAB_00792310:
          pauVar74 = local_120;
          bVar5 = *(byte *)(*(long *)(param_2 + 0x28) + 0x10);
          if (local_120 != (undefined1 (*) [16])0x0) {
            if (local_120 != pauStack_118) {
              pauVar65 = pauStack_118;
              do {
                pauVar67 = (undefined1 (*) [16])(pauVar65[-2] + 8);
                if (((*pauVar67)[0] & 1) != 0) {
                  free(*(void **)(pauVar65[-1] + 8));
                }
                pauVar65 = pauVar67;
              } while (pauVar67 != pauVar74);
            }
            pauStack_118 = pauVar74;
            free(local_120);
          }
          if ((bVar5 & 1) == 0) {
            local_1a8 = param_1 + 10;
            FUN_00797728(&local_120,*(undefined4 *)(param_1[9] + 8),param_1 + 10,param_1[6] + 8);
            pbVar68 = param_1[0xb] + 8;
            pvVar22 = *(void **)pbVar68;
            if (pvVar22 != (void *)0x0) {
              *(void **)param_1[0xc] = pvVar22;
              free(pvVar22);
              pbVar68[0] = 0;
              pbVar68[1] = 0;
              pbVar68[2] = 0;
              pbVar68[3] = 0;
              pbVar68[4] = 0;
              pbVar68[5] = 0;
              pbVar68[6] = 0;
              pbVar68[7] = 0;
              *(byte *)((long)(param_1 + 0xc) + 0) = 0;
              *(byte *)((long)(param_1 + 0xc) + 1) = 0;
              *(byte *)((long)(param_1 + 0xc) + 2) = 0;
              *(byte *)((long)(param_1 + 0xc) + 3) = 0;
              *(byte *)((long)(param_1 + 0xc) + 4) = 0;
              *(byte *)((long)(param_1 + 0xc) + 5) = 0;
              *(byte *)((long)(param_1 + 0xc) + 6) = 0;
              *(byte *)((long)(param_1 + 0xc) + 7) = 0;
              *(byte *)((long)(param_1 + 0xc) + 8) = 0;
              *(byte *)((long)(param_1 + 0xc) + 9) = 0;
              *(byte *)((long)(param_1 + 0xc) + 10) = 0;
              *(byte *)((long)(param_1 + 0xc) + 0xb) = 0;
              *(byte *)((long)(param_1 + 0xc) + 0xc) = 0;
              *(byte *)((long)(param_1 + 0xc) + 0xd) = 0;
              *(byte *)((long)(param_1 + 0xc) + 0xe) = 0;
              *(byte *)((long)(param_1 + 0xc) + 0xf) = 0;
            }
            pauVar65 = local_110;
            pauVar74 = pauStack_118;
            pauVar67 = param_1 + 0xd;
            pauVar62 = *(undefined1 (**) [16])*pauVar67;
            pauStack_118 = (undefined1 (*) [16])0x0;
            local_110 = (undefined1 (*) [16])0x0;
            *(undefined1 (**) [16])param_1[0xc] = pauVar74;
            *(undefined1 (**) [16])(param_1[0xb] + 8) = local_120;
            *(undefined1 (**) [16])(param_1[0xc] + 8) = pauVar65;
            local_120 = (undefined1 (*) [16])0x0;
            if (pauVar62 != (undefined1 (*) [16])0x0) {
              pauVar74 = pauVar62;
              if (pauVar62 != *(undefined1 (**) [16])(param_1[0xd] + 8)) {
                pauVar74 = *(undefined1 (**) [16])(param_1[0xd] + 8);
                do {
                  pauVar60 = (undefined1 (*) [16])(pauVar74[-2] + 8);
                  pvVar22 = *(void **)*pauVar60;
                  if (pvVar22 != (void *)0x0) {
                    *(void **)pauVar74[-1] = pvVar22;
                    free(pvVar22);
                  }
                  pauVar74 = pauVar60;
                } while (pauVar60 != pauVar62);
                pauVar74 = *(undefined1 (**) [16])*pauVar67;
              }
              *(undefined1 (**) [16])(param_1[0xd] + 8) = pauVar62;
              free(pauVar74);
              *(byte *)((long)pauVar67 + 0) = 0;
              *(byte *)((long)pauVar67 + 1) = 0;
              *(byte *)((long)pauVar67 + 2) = 0;
              *(byte *)((long)pauVar67 + 3) = 0;
              *(byte *)((long)pauVar67 + 4) = 0;
              *(byte *)((long)pauVar67 + 5) = 0;
              *(byte *)((long)pauVar67 + 6) = 0;
              *(byte *)((long)pauVar67 + 7) = 0;
              *(byte *)((long)(param_1 + 0xd) + 8) = 0;
              *(byte *)((long)(param_1 + 0xd) + 9) = 0;
              *(byte *)((long)(param_1 + 0xd) + 10) = 0;
              *(byte *)((long)(param_1 + 0xd) + 0xb) = 0;
              *(byte *)((long)(param_1 + 0xd) + 0xc) = 0;
              *(byte *)((long)(param_1 + 0xd) + 0xd) = 0;
              *(byte *)((long)(param_1 + 0xd) + 0xe) = 0;
              *(byte *)((long)(param_1 + 0xd) + 0xf) = 0;
              *(byte *)((long)(param_1 + 0xe) + 0) = 0;
              *(byte *)((long)(param_1 + 0xe) + 1) = 0;
              *(byte *)((long)(param_1 + 0xe) + 2) = 0;
              *(byte *)((long)(param_1 + 0xe) + 3) = 0;
              *(byte *)((long)(param_1 + 0xe) + 4) = 0;
              *(byte *)((long)(param_1 + 0xe) + 5) = 0;
              *(byte *)((long)(param_1 + 0xe) + 6) = 0;
              *(byte *)((long)(param_1 + 0xe) + 7) = 0;
            }
            puVar21 = local_f8;
            pauVar74 = pauStack_100;
            pauVar62 = (undefined1 (*) [16])(param_1[0xe] + 8);
            pvVar22 = *(void **)*pauVar62;
            pauStack_100 = (undefined1 (*) [16])0x0;
            local_f8 = (undefined8 *)0x0;
            *(undefined1 (**) [16])(param_1[0xd] + 8) = pauVar74;
            *(undefined1 (**) [16])param_1[0xd] = local_108;
            *(undefined8 **)param_1[0xe] = puVar21;
            local_108 = (undefined1 (*) [16])0x0;
            if (pvVar22 != (void *)0x0) {
              free(pvVar22);
              *(byte *)((long)pauVar62 + 0) = 0;
              *(byte *)((long)pauVar62 + 1) = 0;
              *(byte *)((long)pauVar62 + 2) = 0;
              *(byte *)((long)pauVar62 + 3) = 0;
              *(byte *)((long)pauVar62 + 4) = 0;
              *(byte *)((long)pauVar62 + 5) = 0;
              *(byte *)((long)pauVar62 + 6) = 0;
              *(byte *)((long)pauVar62 + 7) = 0;
              *(byte *)((long)(param_1 + 0xf) + 0) = 0;
              *(byte *)((long)(param_1 + 0xf) + 1) = 0;
              *(byte *)((long)(param_1 + 0xf) + 2) = 0;
              *(byte *)((long)(param_1 + 0xf) + 3) = 0;
              *(byte *)((long)(param_1 + 0xf) + 4) = 0;
              *(byte *)((long)(param_1 + 0xf) + 5) = 0;
              *(byte *)((long)(param_1 + 0xf) + 6) = 0;
              *(byte *)((long)(param_1 + 0xf) + 7) = 0;
              *(byte *)((long)(param_1 + 0xf) + 8) = 0;
              *(byte *)((long)(param_1 + 0xf) + 9) = 0;
              *(byte *)((long)(param_1 + 0xf) + 10) = 0;
              *(byte *)((long)(param_1 + 0xf) + 0xb) = 0;
              *(byte *)((long)(param_1 + 0xf) + 0xc) = 0;
              *(byte *)((long)(param_1 + 0xf) + 0xd) = 0;
              *(byte *)((long)(param_1 + 0xf) + 0xe) = 0;
              *(byte *)((long)(param_1 + 0xf) + 0xf) = 0;
            }
            uVar15 = uStack_e0;
            uVar14 = local_e8;
            uVar44 = local_f0;
            pauVar74 = local_108;
            local_e8 = 0;
            uStack_e0 = 0;
            local_f0 = 0;
            *(undefined8 *)(param_1[0xe] + 8) = uVar44;
            *(undefined8 *)(param_1[0xf] + 8) = uVar15;
            *(undefined8 *)param_1[0xf] = uVar14;
            if (local_108 != (undefined1 (*) [16])0x0) {
              if (local_108 != pauStack_100) {
                pauVar65 = pauStack_100;
                do {
                  pauVar62 = (undefined1 (*) [16])(pauVar65[-2] + 8);
                  pvVar22 = *(void **)*pauVar62;
                  if (pvVar22 != (void *)0x0) {
                    *(void **)pauVar65[-1] = pvVar22;
                    free(pvVar22);
                  }
                  pauVar65 = pauVar62;
                } while (pauVar62 != pauVar74);
              }
              pauStack_100 = pauVar74;
              free(local_108);
            }
            if (local_120 != (undefined1 (*) [16])0x0) {
              pauStack_118 = local_120;
              free(local_120);
            }
            iVar59 = *(int *)(param_1[9] + 8);
            local_1d8 = (undefined1 (*) [16])(long)iVar59;
            local_140 = (undefined1 (*) [16])0x0;
            pauStack_138 = (undefined1 (*) [16])0x0;
            local_130 = (undefined1 (*) [16])0x0;
            uStack_124 = 0xffffffff;
            pbVar68 = *local_1d8;
            pauVar65 = (undefined1 (*) [16])(pbVar68 + 1);
            local_120 = (undefined1 (*) [16])&local_140;
            pauVar37 = (undefined1 (*) [16])((long)pbVar68 * 4 + 4);
            pauStack_118 = (undefined1 (*) [16])((ulong)pauStack_118 & 0xffffffffffffff00);
            uVar19 = (uint)pauVar65;
            local_128 = iVar59;
            if (uVar19 != 0) {
              if (-2 < iVar59) {
                    /* try { // try from 0079255c to 00792563 has its CatchHandler @ 00793038 */
                pauVar60 = (undefined1 (*) [16])FUN_00860984((long)pauVar65 * 0x18);
                local_130 = (undefined1 (*) [16])((long)pauVar60 + (long)pauVar65 * 0x18);
                sVar58 = (((long)pauVar65 * 0x18 - 0x18U) / 0x18) * 0x18 + 0x18;
                local_140 = pauVar60;
                memset(pauVar60,0,sVar58);
                pauStack_138 = (undefined1 (*) [16])((long)pauVar60 + sVar58);
                local_158 = (undefined1 (*) [16])((ulong)local_158 & 0xffffffff00000000);
                if (iVar59 == 0) {
LAB_007927ec:
                    /* try { // try from 00792800 to 00792807 has its CatchHandler @ 00792fa8 */
                  pauVar75 = (undefined1 (*) [16])FUN_00860984((((ulong)local_1d8 >> 6) + 1) * 8);
                  if (uVar19 < 0x41) {
                    *(byte *)((long)pauVar75 + 0) = 0;
                    *(byte *)((long)pauVar75 + 1) = 0;
                    *(byte *)((long)pauVar75 + 2) = 0;
                    *(byte *)((long)pauVar75 + 3) = 0;
                    *(byte *)((long)pauVar75 + 4) = 0;
                    *(byte *)((long)pauVar75 + 5) = 0;
                    *(byte *)((long)pauVar75 + 6) = 0;
                    *(byte *)((long)pauVar75 + 7) = 0;
                  }
                  else {
                    pbVar45 = *pauVar75 + ((ulong)local_1d8 >> 6) * 8;
                    pbVar45[0] = 0;
                    pbVar45[1] = 0;
                    pbVar45[2] = 0;
                    pbVar45[3] = 0;
                    pbVar45[4] = 0;
                    pbVar45[5] = 0;
                    pbVar45[6] = 0;
                    pbVar45[7] = 0;
                  }
                  uVar61 = (ulong)pauVar65 >> 6;
                  if (uVar61 != 0) {
                    memset(pauVar75,0,uVar61 << 3);
                  }
                  if (((ulong)pauVar65 & 0x3f) != 0) {
                    *(ulong *)(*pauVar75 + uVar61 * 8) =
                         *(ulong *)(*pauVar75 + uVar61 * 8) &
                         (0xffffffffffffffffU >> (-((ulong)pauVar65 & 0x3f) & 0x3f) ^
                         0xffffffffffffffff);
                  }
                    /* try { // try from 0079287c to 00792883 has its CatchHandler @ 00792f98 */
                  local_150 = (undefined1 (*) [16])FUN_00860984(pauVar37);
                  local_148 = (undefined1 (*) [16])(*local_150 + (long)pbVar68 * 4 + 4);
                  iVar43 = local_128;
                  goto LAB_00792898;
                }
                pauVar74 = (undefined1 (*) [16])0x0;
                pauVar62 = (undefined1 (*) [16])0x60;
                pauVar73 = (undefined1 (*) [16])&DAT_00000018;
                while (iVar43 = (int)pauVar74,
                      (*(ulong *)(*(long *)*local_1a8 + ((ulong)(long)iVar43 >> 6) * 8) >>
                       ((long)iVar43 & 0x3fU) & 1) == 0) {
LAB_007925cc:
                  uVar50 = (int)local_158 + 1;
                  pauVar74 = (undefined1 (*) [16])(ulong)uVar50;
                  local_158 = (undefined1 (*) [16])CONCAT44(local_158._4_4_,uVar50);
                  if (iVar59 <= (int)uVar50) goto LAB_007927ec;
                }
                lVar40 = *(long *)(param_1[6] + 8) + (long)iVar43 * 0x60;
                if (*(int *)(lVar40 + 0x18) - 3U < 2) {
                  pauVar66 = (undefined1 (*) [16])((long)local_140 + (long)local_128 * 0x18);
                  pauVar72 = *(undefined1 (**) [16])(*pauVar66 + 8);
                  if (pauVar72 < *(undefined1 (**) [16])pauVar66[1]) {
                    pcVar71 = *pauVar72 + 4;
                    *(int *)*pauVar72 = iVar43;
                    *(char **)(*pauVar66 + 8) = pcVar71;
                    goto LAB_007925cc;
                  }
                  pauVar67 = *(undefined1 (**) [16])*pauVar66;
                  sVar58 = (long)pauVar72 - (long)pauVar67;
                  pauVar70 = (undefined1 (*) [16])((long)sVar58 >> 2);
                  pauVar60 = (undefined1 (*) [16])(*pauVar70 + 1);
                  if ((ulong)pauVar60 >> 0x3e == 0) {
                    uVar61 = (long)*(undefined1 (**) [16])pauVar66[1] - (long)pauVar67;
                    pauVar75 = (undefined1 (*) [16])((long)uVar61 >> 1);
                    if (pauVar75 <= pauVar60) {
                      pauVar75 = pauVar60;
                    }
                    if (0x7ffffffffffffffb < uVar61) {
                      pauVar75 = (undefined1 (*) [16])0x3fffffffffffffff;
                    }
                    if ((ulong)pauVar75 >> 0x3e == 0) {
                    /* try { // try from 007926c4 to 007926c7 has its CatchHandler @ 0079309c */
                      lVar40 = FUN_00860984((long)pauVar75 << 2);
                      piVar41 = (int *)(lVar40 + sVar58);
                      pauVar75 = (undefined1 (*) [16])(lVar40 + (long)pauVar75 * 4);
                      pcVar71 = (char *)(piVar41 + 1);
                      *piVar41 = iVar43;
                      memcpy(piVar41 + -(long)pauVar70,pauVar67,sVar58);
                      *(int **)*pauVar66 = piVar41 + -(long)pauVar70;
                      *(char **)(*pauVar66 + 8) = pcVar71;
                      *(undefined1 (**) [16])pauVar66[1] = pauVar75;
                      if (pauVar67 != (undefined1 (*) [16])0x0) {
                        free(pauVar67);
                      }
                      *(char **)(*pauVar66 + 8) = pcVar71;
                      goto LAB_007925cc;
                    }
                    goto LAB_00792e24;
                  }
                  goto LAB_00792e3c;
                }
                local_120 = (undefined1 (*) [16])&uStack_124;
                local_110 = (undefined1 (*) [16])&local_140;
                local_108 = (undefined1 (*) [16])&local_158;
                pauStack_100 = (undefined1 (*) [16])&local_128;
                pauStack_118 = local_1a8;
                if (*(int *)(lVar40 + 0x1c) != -1) {
                    /* try { // try from 00792674 to 0079267b has its CatchHandler @ 00793104 */
                  FUN_0079eaf4(&local_120);
LAB_007927b4:
                  lVar40 = *(long *)(param_1[6] + 8) + (long)(int)local_158 * 0x60;
                  if ((*(int *)(lVar40 + 0x18) == 2) && (*(int *)(lVar40 + 0x20) != -1)) {
                    /* try { // try from 007927e0 to 007927e7 has its CatchHandler @ 00793104 */
                    FUN_0079eaf4(&local_120);
                  }
                  goto LAB_007925cc;
                }
                pauVar66 = (undefined1 (*) [16])((long)local_140 + (long)local_128 * 0x18);
                pauVar72 = *(undefined1 (**) [16])(*pauVar66 + 8);
                if (pauVar72 < *(undefined1 (**) [16])pauVar66[1]) {
                  pcVar71 = *pauVar72 + 4;
                  *(int *)*pauVar72 = iVar43;
LAB_007927b0:
                  *(char **)(*pauVar66 + 8) = pcVar71;
                  goto LAB_007927b4;
                }
                pauVar60 = *(undefined1 (**) [16])*pauVar66;
                sVar58 = (long)pauVar72 - (long)pauVar60;
                pauVar70 = (undefined1 (*) [16])((long)sVar58 >> 2);
                pauVar67 = (undefined1 (*) [16])(*pauVar70 + 1);
                if ((ulong)pauVar67 >> 0x3e != 0) goto LAB_00792edc;
                uVar61 = (long)*(undefined1 (**) [16])pauVar66[1] - (long)pauVar60;
                pauVar75 = (undefined1 (*) [16])((long)uVar61 >> 1);
                if (pauVar75 <= pauVar67) {
                  pauVar75 = pauVar67;
                }
                if (0x7ffffffffffffffb < uVar61) {
                  pauVar75 = (undefined1 (*) [16])0x3fffffffffffffff;
                }
                if ((ulong)pauVar75 >> 0x3e == 0) {
                    /* try { // try from 00792774 to 00792777 has its CatchHandler @ 00793104 */
                  lVar40 = FUN_00860984((long)pauVar75 << 2);
                  piVar41 = (int *)(lVar40 + sVar58);
                  pauVar75 = (undefined1 (*) [16])(lVar40 + (long)pauVar75 * 4);
                  pcVar71 = (char *)(piVar41 + 1);
                  *piVar41 = iVar43;
                  memcpy(piVar41 + -(long)pauVar70,pauVar60,sVar58);
                  *(int **)*pauVar66 = piVar41 + -(long)pauVar70;
                  *(char **)(*pauVar66 + 8) = pcVar71;
                  *(undefined1 (**) [16])pauVar66[1] = pauVar75;
                  if (pauVar60 != (undefined1 (*) [16])0x0) {
                    free(pauVar60);
                  }
                  goto LAB_007927b0;
                }
                goto LAB_00792ef8;
              }
              goto LAB_00792f10;
            }
            pauVar75 = (undefined1 (*) [16])0x0;
            local_150 = (undefined1 (*) [16])0x0;
            iVar43 = -1;
            local_148 = (undefined1 (*) [16])0x0;
LAB_00792898:
            pauVar70 = local_150;
            uVar61 = (ulong)(long)iVar43 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)(*pauVar75 + uVar61) =
                 1L << ((long)iVar43 & 0x3fU) | *(ulong *)(*pauVar75 + uVar61);
            local_158 = local_150;
                    /* try { // try from 007928bc to 007928c7 has its CatchHandler @ 00792fac */
            local_1b0 = (undefined1 (*) [16])FUN_00860984(0x10);
            pauVar62 = (undefined1 (*) [16])&DAT_00000018;
            pauVar67 = (undefined1 (*) [16])0x1;
            local_1c8 = local_1b0 + 1;
            *(int *)*local_1b0 = iVar43;
            *(byte *)((long)local_1b0 + 8) = 0;
            *(byte *)((long)local_1b0 + 9) = 0;
            *(byte *)((long)local_1b0 + 10) = 0;
            *(byte *)((long)local_1b0 + 0xb) = 0;
            *(byte *)((long)local_1b0 + 0xc) = 0;
            *(byte *)((long)local_1b0 + 0xd) = 0;
            *(byte *)((long)local_1b0 + 0xe) = 0;
            *(byte *)((long)local_1b0 + 0xf) = 0;
            pauVar60 = local_1b0 + 1;
            pauVar72 = (undefined1 (*) [16])pcVar71;
            do {
              pauVar46 = local_158;
              pauVar65 = pauVar60 + -1;
              uVar61 = *(ulong *)(pauVar60[-1] + 8);
              pbVar45 = (byte *)((long)local_140 + (long)*(int *)*pauVar65 * 0x18);
              lVar40 = *(long *)pbVar45;
              local_1d0 = pauVar75;
              if ((ulong)(*(long *)(pbVar45 + 8) - lVar40 >> 2) <= uVar61) {
                if (local_150 < local_148) {
                  *(int *)*local_150 = *(int *)*pauVar65;
                  pauVar60 = local_150;
LAB_007928ec:
                  local_150 = (undefined1 (*) [16])(*pauVar60 + 4);
                  goto LAB_007928f0;
                }
                pauVar74 = (undefined1 (*) [16])((long)local_150 - (long)local_158);
                pauVar60 = (undefined1 (*) [16])(((long)pauVar74 >> 2) + 1);
                pauVar70 = local_158;
                if ((ulong)pauVar60 >> 0x3e == 0) {
                  pauVar73 = (undefined1 (*) [16])((long)local_148 - (long)local_158);
                  pauVar72 = (undefined1 (*) [16])((long)pauVar73 >> 1);
                  if ((undefined1 (*) [16])((long)pauVar73 >> 1) <= pauVar60) {
                    pauVar72 = pauVar60;
                  }
                  if ((undefined1 (*) [16])0x7ffffffffffffffb < pauVar73) {
                    pauVar72 = (undefined1 (*) [16])0x3fffffffffffffff;
                  }
                  if ((ulong)pauVar72 >> 0x3e == 0) {
                    /* try { // try from 007929bc to 007929bf has its CatchHandler @ 00793110 */
                    lVar40 = FUN_00860984((long)pauVar72 << 2);
                    pauVar60 = (undefined1 (*) [16])(*pauVar74 + lVar40);
                    pauVar72 = (undefined1 (*) [16])(lVar40 + (long)pauVar72 * 4);
                    pauVar66 = (undefined1 (*) [16])((long)pauVar60 + ((long)pauVar74 >> 2) * -4);
                    *(undefined4 *)*pauVar60 = *(undefined4 *)*pauVar65;
                    memcpy(pauVar66,pauVar46,(size_t)pauVar74);
                    pauVar70 = pauVar46;
                    local_158 = pauVar66;
                    local_148 = pauVar72;
                    if (pauVar46 != (undefined1 (*) [16])0x0) {
                      free(pauVar46);
                    }
                    goto LAB_007928ec;
                  }
                  goto LAB_00792d74;
                }
                goto LAB_00792d8c;
              }
              *(ulong *)(pauVar60[-1] + 8) = uVar61 + 1;
              iVar43 = *(int *)(lVar40 + uVar61 * 4);
              uVar61 = (ulong)(long)iVar43 >> 6;
              uVar51 = 1L << ((long)iVar43 & 0x3fU);
              pauVar65 = pauVar60;
              if ((uVar51 & *(ulong *)(*pauVar75 + uVar61 * 8)) == 0) {
                *(ulong *)(*pauVar75 + uVar61 * 8) = uVar51 | *(ulong *)(*pauVar75 + uVar61 * 8);
                if (pauVar60 < local_1c8) {
                  *(int *)*pauVar60 = iVar43;
                  *(byte *)((long)pauVar60 + 8) = 0;
                  *(byte *)((long)pauVar60 + 9) = 0;
                  *(byte *)((long)pauVar60 + 10) = 0;
                  *(byte *)((long)pauVar60 + 0xb) = 0;
                  *(byte *)((long)pauVar60 + 0xc) = 0;
                  *(byte *)((long)pauVar60 + 0xd) = 0;
                  *(byte *)((long)pauVar60 + 0xe) = 0;
                  *(byte *)((long)pauVar60 + 0xf) = 0;
                  pauVar65 = pauVar60 + 1;
                  goto LAB_007928f0;
                }
                pauVar73 = (undefined1 (*) [16])((long)pauVar60 - (long)local_1b0);
                pauVar66 = (undefined1 (*) [16])((long)pauVar73 >> 4);
                pauVar60 = (undefined1 (*) [16])(*pauVar66 + 1);
                if ((ulong)pauVar60 >> 0x3c != 0) goto LAB_00792df4;
                pauVar70 = (undefined1 (*) [16])((long)local_1c8 - (long)local_1b0);
                pauVar72 = (undefined1 (*) [16])((long)pauVar70 >> 3);
                if ((undefined1 (*) [16])((long)pauVar70 >> 3) <= pauVar60) {
                  pauVar72 = pauVar60;
                }
                if ((undefined1 (*) [16])0x7fffffffffffffef < pauVar70) {
                  pauVar72 = (undefined1 (*) [16])0xfffffffffffffff;
                }
                pauVar74 = param_1;
                if ((ulong)pauVar72 >> 0x3c == 0) {
                    /* try { // try from 00792a50 to 00792a53 has its CatchHandler @ 007930d8 */
                  lVar40 = FUN_00860984((long)pauVar72 << 4);
                  pbVar45 = *pauVar73 + lVar40;
                  *(int *)pbVar45 = iVar43;
                  pbVar45[8] = 0;
                  pbVar45[9] = 0;
                  pbVar45[10] = 0;
                  pbVar45[0xb] = 0;
                  pbVar45[0xc] = 0;
                  pbVar45[0xd] = 0;
                  pbVar45[0xe] = 0;
                  pbVar45[0xf] = 0;
                  memcpy((undefined1 (*) [16])(pbVar45 + (long)pauVar66 * -0x10),local_1b0,
                         (size_t)pauVar73);
                  local_1c8 = (undefined1 (*) [16])(lVar40 + (long)pauVar72 * 0x10);
                  pauVar65 = (undefined1 (*) [16])(pbVar45 + 0x10);
                  free(local_1b0);
                  local_1b0 = (undefined1 (*) [16])(pbVar45 + (long)pauVar66 * -0x10);
                  goto LAB_007928f0;
                }
                goto LAB_00792e0c;
              }
LAB_007928f0:
              pauVar46 = local_150;
              pauVar74 = local_158;
              pauVar60 = pauVar65;
            } while (local_1b0 != pauVar65);
            local_98 = (undefined1 (*) [16])0x0;
            local_90 = (undefined1 (*) [16])0x0;
            local_a0 = (undefined1 (*) [16])0x0;
            lVar40 = (long)local_150 - (long)local_158;
            pauVar67 = local_150;
            if (lVar40 != 0) {
              pauVar62 = local_158;
              if (-1 < lVar40) {
                    /* try { // try from 00792ac0 to 00792ac7 has its CatchHandler @ 00793014 */
                local_a0 = (undefined1 (*) [16])FUN_00860984(lVar40);
                uVar61 = lVar40 - 4;
                local_90 = (undefined1 (*) [16])((long)local_a0 + lVar40);
                if (uVar61 < 0x4c) {
                  local_98 = local_a0;
LAB_00792b80:
                  do {
                    pauVar46 = (undefined1 (*) [16])(pauVar46[-1] + 0xc);
                    pbVar45 = *local_98;
                    *(undefined4 *)*local_98 = *(undefined4 *)*pauVar46;
                    local_98 = (undefined1 (*) [16])(pbVar45 + 4);
                  } while (pauVar46 != pauVar74);
                }
                else {
                  if ((local_a0 < pauVar46) &&
                     (local_98 = local_a0,
                     (byte *)((long)pauVar46 + (-4 - (uVar61 & 0xfffffffffffffffc))) <
                     *local_a0 + (uVar61 & 0xfffffffffffffffc) + 4)) goto LAB_00792b80;
                  pauVar70 = pauVar46 + -1;
                  uVar61 = (uVar61 >> 2) + 1;
                  uVar51 = uVar61 & 0x7ffffffffffffff8;
                  uVar38 = uVar61 & 0x7ffffffffffffff8;
                  pauVar46 = (undefined1 (*) [16])((long)pauVar46 + uVar51 * -4);
                  local_98 = (undefined1 (*) [16])(*local_a0 + uVar51 * 4);
                  pauVar60 = local_a0 + 1;
                  do {
                    pauVar67 = pauVar70 + -1;
                    auVar78 = *pauVar70;
                    uVar38 = uVar38 - 8;
                    pauVar70 = pauVar70 + -2;
                    auVar78 = NEON_rev64(auVar78,4);
                    auVar79 = NEON_rev64(*pauVar67,4);
                    auVar78 = NEON_ext(auVar78,auVar78,8,1);
                    auVar79 = NEON_ext(auVar79,auVar79,8,1);
                    *(long *)(pauVar60[-1] + 8) = auVar78._8_8_;
                    *(long *)pauVar60[-1] = auVar78._0_8_;
                    *(long *)(*pauVar60 + 8) = auVar79._8_8_;
                    *(long *)*pauVar60 = auVar79._0_8_;
                    pauVar60 = pauVar60 + 2;
                  } while (uVar38 != 0);
                  if (uVar61 != uVar51) goto LAB_00792b80;
                }
                pauVar67 = pauVar46;
                goto LAB_00792b9c;
              }
              goto LAB_00792f2c;
            }
LAB_00792b9c:
            pauVar60 = local_98;
            pauVar70 = local_a0;
            local_c0 = (undefined1 (*) [16])0x0;
            local_b8 = (undefined1 (*) [16])0x0;
            local_b0 = (byte *)0x0;
            if (uVar19 == 0) {
              pauVar73 = (undefined1 (*) [16])0x0;
LAB_00792bf4:
              uVar61 = (long)pauVar60 - (long)pauVar70;
              pauVar37 = (undefined1 (*) [16])(uVar61 >> 2);
              pauVar67 = (undefined1 (*) [16])(uVar61 >> 2 & 0x7fffffff);
              if ((int)pauVar37 < 1) goto LAB_0079330c;
              if (pauVar67 < (undefined1 (*) [16])0x2) {
                pauVar74 = (undefined1 (*) [16])0x0;
                goto LAB_007932f8;
              }
              pauVar60 = (undefined1 (*) [16])0x0;
              pauVar74 = (undefined1 (*) [16])((ulong)pauVar37 & 0x7ffffffe);
              pbVar68 = *pauVar70 + 4;
              do {
                pbVar45 = pbVar68 + -4;
                iVar59 = *(int *)pbVar68;
                iVar43 = (int)pauVar60;
                pbVar68 = pbVar68 + 8;
                *(int *)(*pauVar73 + (long)*(int *)pbVar45 * 4) = iVar43;
                pauVar60 = (undefined1 (*) [16])(*pauVar60 + 2);
                *(int *)(*pauVar73 + (long)iVar59 * 4) = iVar43 + 1;
                if (pauVar74 == pauVar60) goto LAB_00793304;
              } while( true );
            }
            if (-2 < iVar59) {
                    /* try { // try from 00792bbc to 00792bc3 has its CatchHandler @ 00793000 */
              pauVar73 = (undefined1 (*) [16])FUN_00860984(pauVar37);
              local_b0 = *pauVar73 + (long)pbVar68 * 4 + 4;
              local_c0 = pauVar73;
              memset(pauVar73,0xff,(size_t)pauVar37);
              local_b8 = (undefined1 (*) [16])(*pauVar37 + (long)*pauVar73);
              goto LAB_00792bf4;
            }
            goto LAB_00792f48;
          }
          break;
        }
        goto LAB_00792ea4;
      }
      pauVar74 = (undefined1 (*) [16])strlen((char *)&local_a0);
      if ((undefined1 (*) [16])0xfffffffffffffff7 < pauVar74) goto LAB_00792ccc;
      if ((undefined1 (*) [16])&DAT_00000016 < pauVar74) {
        uVar61 = 0x19;
        if (((ulong)pauVar74 | 7) != 0x17) {
          uVar61 = ((ulong)pauVar74 | 7) + 1;
        }
                    /* try { // try from 00791b14 to 00791b1b has its CatchHandler @ 00793170 */
        pauVar67 = (undefined1 (*) [16])FUN_00860984(uVar61);
        local_140 = (undefined1 (*) [16])(uVar61 | 1);
        pauStack_138 = pauVar74;
        local_130 = pauVar67;
LAB_00791b2c:
        memcpy(pauVar67,&local_a0,(size_t)pauVar74);
      }
      else {
        local_140 = (undefined1 (*) [16])CONCAT71(local_140._1_7_,(char)((int)pauVar74 << 1));
        pauVar67 = local_1a8;
        if (pauVar74 != (undefined1 (*) [16])0x0) goto LAB_00791b2c;
      }
      (*pauVar74)[(long)*pauVar67] = 0;
      puVar36 = (undefined8 *)(((long)pauStack_118 - (long)local_120 >> 3) * -0x5555555555555555);
      puVar21 = puVar36;
      if ((undefined8 *)((long)local_1c8 + 0xc) <= puVar36) {
        puVar21 = (undefined8 *)((long)local_1c8 + 0xc);
      }
      if (local_1c8 < puVar21) {
        pbVar68 = (byte *)0x0;
        if (local_1e0 <= puVar36) {
          puVar36 = local_1e0;
        }
        pauVar74 = local_1d0;
        do {
          uVar61 = (ulong)local_140 & 0xff;
          if (pbVar68 != (byte *)0x0) {
            pauVar60 = (undefined1 (*) [16])&DAT_00000016;
            if (((ulong)local_140 & 1) != 0) {
              pauVar60 = (undefined1 (*) [16])(((ulong)local_140 & 0xfffffffffffffffe) - 1);
            }
            pauVar65 = (undefined1 (*) [16])((ulong)local_140 >> 1 & 0x7f);
            if (((ulong)local_140 & 1) != 0) {
              pauVar65 = pauStack_138;
            }
            if (1 < (ulong)((long)pauVar60 - (long)pauVar65)) {
              pauVar60 = local_1a8;
              if (((ulong)local_140 & 1) != 0) {
                pauVar60 = local_130;
              }
              (*pauVar65 + (long)*pauVar60)[0] = 0x2c;
              (*pauVar65 + (long)*pauVar60)[1] = 0x20;
              pauVar65 = (undefined1 (*) [16])(*pauVar65 + 2);
              if (((ulong)local_140 & 1) == 0) {
                local_140 = (undefined1 (*) [16])
                            CONCAT71(local_140._1_7_,(char)((int)pauVar65 << 1));
              }
              else {
                pauStack_138 = pauVar65;
              }
              (*pauVar65)[(long)*pauVar60] = 0;
              uVar61 = (ulong)local_140 & 0xff;
              goto LAB_00791cf8;
            }
            pcVar71 = *pauVar65 + 2;
            if ((ulong)((long)pcVar71 - (long)pauVar60) <= -(long)pauVar60 - 10U) {
              pauVar67 = local_1a8;
              if (((ulong)local_140 & 1) != 0) {
                pauVar67 = local_130;
              }
              if (pauVar60 < (undefined1 (*) [16])0x7ffffffffffffff3) {
                pauVar70 = (undefined1 (*) [16])pcVar71;
                if (pcVar71 <= (undefined1 (*) [16])((long)pauVar60 * 2)) {
                  pauVar70 = (undefined1 (*) [16])((long)pauVar60 * 2);
                }
                uVar51 = 0x19;
                if (((ulong)pauVar70 | 7) != 0x17) {
                  uVar51 = ((ulong)pauVar70 | 7) + 1;
                }
                uVar61 = 0x17;
                if ((undefined1 (*) [16])&DAT_00000016 < pauVar70) {
                  uVar61 = uVar51;
                }
              }
              else {
                uVar61 = 0xfffffffffffffff7;
              }
                    /* try { // try from 00791ca8 to 00791caf has its CatchHandler @ 0079327c */
              pauVar70 = (undefined1 (*) [16])FUN_00860984(uVar61);
              if (pauVar65 != (undefined1 (*) [16])0x0) {
                memmove(pauVar70,pauVar67,(size_t)pauVar65);
              }
              (*pauVar65 + (long)*pauVar70)[0] = 0x2c;
              (*pauVar65 + (long)*pauVar70)[1] = 0x20;
              if (pauVar60 != (undefined1 (*) [16])&DAT_00000016) {
                free(pauVar67);
              }
              local_140 = (undefined1 (*) [16])(uVar61 | 1);
              uVar61 = (ulong)((uint)local_140 & 0xff);
              (*(undefined1 (*) [16])pcVar71)[(long)*pauVar70] = 0;
              pauStack_138 = (undefined1 (*) [16])pcVar71;
              local_130 = pauVar70;
              goto LAB_00791cf8;
            }
LAB_00792c48:
            if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_0079398c;
                    /* try { // try from 00792c5c to 00792c63 has its CatchHandler @ 00793280 */
            FUN_001f3b50(&local_140);
            goto LAB_00792c64;
          }
LAB_00791cf8:
          pbVar45 = *pauVar74 + (long)*local_120;
          pauVar67 = *(undefined1 (**) [16])(pbVar45 + 0x10);
          bVar17 = (*pbVar45 & 1) == 0;
          if (bVar17) {
            pauVar67 = (undefined1 (*) [16])(pbVar45 + 1);
          }
          pauVar65 = (undefined1 (*) [16])(ulong)(*pbVar45 >> 1);
          if (!bVar17) {
            pauVar65 = *(undefined1 (**) [16])(pbVar45 + 8);
          }
          pauVar60 = (undefined1 (*) [16])&DAT_00000016;
          if ((uVar61 & 1) != 0) {
            pauVar60 = (undefined1 (*) [16])(((ulong)local_140 & 0xfffffffffffffffe) - 1);
          }
          pauVar62 = (undefined1 (*) [16])((ulong)local_140 >> 1 & 0x7f);
          if (((ulong)local_140 & 1) != 0) {
            pauVar62 = pauStack_138;
          }
          if ((undefined1 (*) [16])((long)pauVar60 - (long)pauVar62) < pauVar65) {
            pauVar75 = (undefined1 (*) [16])(*pauVar62 + (long)*pauVar65);
            pcVar71 = (char *)pauStack_138;
            if (-(long)pauVar60 - 10U < (ulong)((long)pauVar75 - (long)pauVar60)) goto LAB_00792c48;
            pauVar70 = local_1a8;
            if (((ulong)local_140 & 1) != 0) {
              pauVar70 = local_130;
            }
            if (pauVar60 < (undefined1 (*) [16])0x7ffffffffffffff3) {
              pauVar73 = pauVar75;
              if (pauVar75 <= (undefined1 (*) [16])((long)pauVar60 * 2)) {
                pauVar73 = (undefined1 (*) [16])((long)pauVar60 * 2);
              }
              uVar51 = 0x19;
              if (((ulong)pauVar73 | 7) != 0x17) {
                uVar51 = ((ulong)pauVar73 | 7) + 1;
              }
              uVar61 = 0x17;
              if ((undefined1 (*) [16])&DAT_00000016 < pauVar73) {
                uVar61 = uVar51;
              }
            }
            else {
              uVar61 = 0xfffffffffffffff7;
            }
                    /* try { // try from 00791dec to 00791df3 has its CatchHandler @ 0079327c */
            pauVar73 = (undefined1 (*) [16])FUN_00860984(uVar61);
            if (pauVar62 != (undefined1 (*) [16])0x0) {
              memmove(pauVar73,pauVar70,(size_t)pauVar62);
            }
            memcpy(*pauVar62 + (long)*pauVar73,pauVar67,(size_t)pauVar65);
            if (pauVar60 != (undefined1 (*) [16])&DAT_00000016) {
              free(pauVar70);
            }
            local_140 = (undefined1 (*) [16])(uVar61 | 1);
            (*pauVar75)[(long)*pauVar73] = 0;
            pauStack_138 = pauVar75;
            local_130 = pauVar73;
          }
          else if (pauVar65 != (undefined1 (*) [16])0x0) {
            pauVar60 = local_1a8;
            if (((ulong)local_140 & 1) != 0) {
              pauVar60 = local_130;
            }
            memmove(*pauVar62 + (long)*pauVar60,pauVar67,(size_t)pauVar65);
            pauVar65 = (undefined1 (*) [16])(*pauVar62 + (long)*pauVar65);
            if (((ulong)local_140 & 1) == 0) {
              local_140 = (undefined1 (*) [16])CONCAT71(local_140._1_7_,(char)((int)pauVar65 << 1));
              (*pauVar65)[(long)*pauVar60] = 0;
            }
            else {
              (*pauVar65)[(long)*pauVar60] = 0;
              pauStack_138 = pauVar65;
            }
          }
          pbVar68 = pbVar68 + 1;
          pauVar74 = (undefined1 (*) [16])(pauVar74[1] + 8);
        } while ((byte *)((long)puVar36 + (long)local_1d8) != pbVar68);
      }
                    /* try { // try from 00791e40 to 00791e4b has its CatchHandler @ 00793218 */
      FUN_005dafcc(param_2,&local_140);
      *(int *)(param_1[0x18] + 0xc) =
           *(int *)(param_1[0x18] + 0xc) + ((int)puVar21 - (int)local_1c8);
      if (((ulong)local_140 & 1) != 0) {
        free(local_130);
      }
      local_1e0 = (undefined8 *)((long)local_1e0 + 0xc);
      local_1d8 = (undefined1 (*) [16])(local_1d8[-1] + 4);
      local_1d0 = local_1d0 + 0x12;
      pauVar65 = pauStack_118;
      local_1c8 = (undefined1 (*) [16])((long)local_1c8 + 0xc);
    } while( true );
  }
  goto LAB_0078fb20;
LAB_007937d0:
  do {
    pauVar60 = (undefined1 (*) [16])(*pauVar60 + 4);
    pauVar73 = (undefined1 (*) [16])(*pauVar73 + 4);
    uVar19 = *(uint *)*pauVar73;
    if ((int)uVar19 < 1) {
      iVar59 = local_128;
      if (uVar19 == 0) goto LAB_007937c4;
    }
    else {
      iVar59 = *(int *)(*pauVar70 + (ulong)uVar19 * 4);
LAB_007937c4:
      *(int *)((long)pvVar22 + (long)*(int *)*pauVar60 * 4) = iVar59;
    }
    pbVar68 = pbVar68 + -1;
  } while (pbVar68 != (byte *)0x0);
LAB_007937ec:
  free(pauVar72);
  puVar21 = local_170;
  if (local_170 != (undefined8 *)0x0) {
    if (local_170 != local_168) {
      puVar36 = local_168;
      do {
        puVar63 = puVar36 + -3;
        pvVar22 = (void *)*puVar63;
        if (pvVar22 != (void *)0x0) {
          puVar36[-2] = pvVar22;
          free(pvVar22);
        }
        puVar36 = puVar63;
      } while (puVar63 != puVar21);
    }
    local_168 = puVar21;
    free(local_170);
  }
  if (local_c0 != (undefined1 (*) [16])0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (pauVar70 != (undefined1 (*) [16])0x0) {
    free(pauVar70);
  }
  free(local_1b0);
  if (local_158 != (undefined1 (*) [16])0x0) {
    free(local_158);
  }
  if (pauVar75 != (undefined1 (*) [16])0x0) {
    free(pauVar75);
  }
  pauVar73 = local_140;
  if (local_140 != (undefined1 (*) [16])0x0) {
    if (local_140 != pauStack_138) {
      pauVar75 = pauStack_138;
      do {
        pauVar60 = (undefined1 (*) [16])(pauVar75[-2] + 8);
        pvVar22 = *(void **)*pauVar60;
        if (pvVar22 != (void *)0x0) {
          *(void **)pauVar75[-1] = pvVar22;
          free(pvVar22);
        }
        pauVar75 = pauVar60;
      } while (pauVar60 != pauVar73);
    }
    pauStack_138 = pauVar73;
    free(local_140);
  }
  pvVar22 = *(void **)local_1a0[0x10];
  if (pvVar22 != (void *)0x0) {
    *(void **)(local_1a0[0x10] + 8) = pvVar22;
    free(pvVar22);
    *(byte *)((long)(local_1a0 + 0x10) + 0) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 1) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 2) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 3) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 4) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 5) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 6) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 7) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 8) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 9) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 10) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 0xb) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 0xc) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 0xd) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 0xe) = 0;
    *(byte *)((long)(local_1a0 + 0x10) + 0xf) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 0) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 1) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 2) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 3) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 4) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 5) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 6) = 0;
    *(byte *)((long)(local_1a0 + 0x11) + 7) = 0;
  }
  *(void **)local_1a0[0x11] = pvStack_180;
  *(void **)(local_1a0[0x10] + 8) = local_188;
  *(void **)local_1a0[0x10] = local_190;
  if (local_190 != local_188) {
    uVar19 = FUN_0079838c(local_1a0,0,0xffffffff,0,0,param_2);
    if (*(long *)(lVar13 + 0x28) == local_88) goto LAB_0078fb38;
    goto LAB_0079398c;
  }
LAB_0078fb20:
  uVar19 = 0;
  if (*(long *)(lVar13 + 0x28) == local_88) {
LAB_0078fb38:
    return uVar19 & 1;
  }
LAB_0079398c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

