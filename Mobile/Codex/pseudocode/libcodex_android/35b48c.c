// function: FUN_0035b48c
// address: 0x35b48c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0035b48c(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  void *__ptr;
  undefined8 *__ptr_00;
  long *plVar16;
  bool bVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  ulong uVar23;
  char *__s1;
  long *plVar24;
  long lVar25;
  uint uVar26;
  ulong extraout_x1;
  ulong extraout_x1_00;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  long *plVar41;
  void *pvVar42;
  int iVar43;
  int iVar44;
  undefined1 auVar45 [16];
  long local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  undefined1 local_9c;
  ulong local_90;
  ushort local_88;
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  FUN_00414cd8(param_1,0,0);
  uVar18 = FUN_004127cc(param_1);
  local_100 = (long *)0x0;
  local_f8 = (long *)0x0;
  local_c0 = 0x3f800000;
  local_f0 = (long *)0x0;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
                    /* try { // try from 0035b88c to 0035b89b has its CatchHandler @ 0035cdc0 */
  FUN_0081de60(&DAT_00881d40);
  plVar24 = (long *)DAT_00881d78;
  while (plVar24 != (long *)0x0) {
    local_110 = 0;
    local_108 = (long *)0x0;
    if (plVar24[5] == 0) {
LAB_0035c6ec:
      plVar24 = (long *)FUN_00364848(plVar24);
      plVar16 = local_108;
    }
    else {
      local_108 = (long *)FUN_0081a414();
      if (local_108 != (long *)0x0) {
        local_110 = plVar24[4];
      }
      if (local_110 == 0) goto LAB_0035c6ec;
      if (local_f8 < local_f0) {
        *local_f8 = local_110;
        local_f8[1] = (long)local_108;
        local_f8 = local_f8 + 2;
        local_110 = 0;
        local_108 = (long *)0x0;
      }
      else {
                    /* try { // try from 0035c704 to 0035c70f has its CatchHandler @ 0035cdd4 */
        local_f8 = (long *)FUN_00319298(&local_100,&local_110);
      }
      plVar24 = (long *)*plVar24;
      plVar16 = local_108;
    }
    local_108 = plVar16;
    if ((plVar16 != (long *)0x0) &&
       (lVar25 = FUN_0085c9a0(0xffffffffffffffff,plVar16 + 1), lVar25 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      FUN_0081a3bc(plVar16);
    }
  }
  FUN_0081de8c(&DAT_00881d40);
  plVar16 = local_f8;
  iVar44 = 0;
  for (plVar24 = local_100; plVar24 != plVar16; plVar24 = plVar24 + 2) {
    local_110 = *plVar24;
                    /* try { // try from 0035c760 to 0035c76f has its CatchHandler @ 0035cdf8 */
    FUN_00364ac0(&local_e0,&local_110,&local_110);
                    /* try { // try from 0035c774 to 0035c797 has its CatchHandler @ 0035cdf4 */
    if (((extraout_x1 & 1) != 0) && (uVar23 = FUN_00363b3c(param_1,plVar24), (uVar23 & 1) != 0)) {
      iVar44 = iVar44 + 1;
      FUN_004154a8(param_1,uVar18,iVar44);
    }
  }
  uVar29 = 0;
  local_9c = 0;
  uVar1 = 0x4bee3988;
  uVar7 = 0x93ad20e9;
  uVar8 = 0xbbe22926;
  uVar9 = 0x1238e50e;
  uVar10 = 0xc25665ba;
  uVar11 = 0x7b03ee4a;
  uVar2 = 0x754a8186;
  uVar30 = 0x12;
  uVar31 = 0x247fa305;
  uVar32 = 0xdfeab53d;
  uVar12 = 0xf4dac623;
  uVar38 = 0x61707865;
  uVar34 = 0x3320646e;
  uVar40 = 0x79622d32;
  iVar20 = 10;
  uVar26 = 0x6b206574;
  uVar37 = uVar8;
  uVar35 = uVar1;
  uVar27 = uVar11;
  uVar33 = uVar10;
  uVar19 = uVar9;
  uVar36 = uVar2;
  uVar39 = uVar12;
  uVar28 = uVar7;
  do {
    uVar29 = uVar29 ^ uVar38 + uVar37;
    uVar31 = uVar31 ^ uVar40 + uVar19;
    uVar32 = uVar32 ^ uVar34 + uVar35;
    uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar30 = uVar30 ^ uVar26 + uVar28;
    uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar5 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar33 = uVar3 + uVar33;
    iVar20 = iVar20 + -1;
    uVar36 = uVar4 + uVar36;
    uVar27 = uVar5 + uVar27;
    uVar29 = uVar33 ^ uVar37;
    uVar31 = uVar36 ^ uVar19;
    uVar39 = uVar30 + uVar39;
    uVar32 = uVar27 ^ uVar35;
    uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar29 = uVar39 ^ uVar28;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar38 = uVar6 + uVar38 + uVar37;
    uVar34 = uVar32 + uVar34 + uVar35;
    uVar40 = uVar31 + uVar40 + uVar19;
    uVar26 = uVar29 + uVar26 + uVar28;
    uVar3 = uVar38 ^ uVar3;
    uVar5 = uVar34 ^ uVar5;
    uVar4 = uVar40 ^ uVar4;
    uVar19 = uVar3 >> 0x18 | uVar3 << 8;
    uVar30 = uVar26 ^ uVar30;
    uVar35 = uVar5 >> 0x18 | uVar5 << 8;
    uVar28 = uVar4 >> 0x18 | uVar4 << 8;
    uVar30 = uVar30 >> 0x18 | uVar30 << 8;
    uVar33 = uVar19 + uVar33;
    uVar27 = uVar35 + uVar27;
    uVar36 = uVar28 + uVar36;
    uVar6 = uVar33 ^ uVar6;
    uVar39 = uVar30 + uVar39;
    uVar32 = uVar27 ^ uVar32;
    uVar31 = uVar36 ^ uVar31;
    uVar29 = uVar39 ^ uVar29;
    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar37 = uVar6 >> 0x19 | uVar6 << 7;
    uVar38 = uVar32 + uVar38;
    uVar34 = uVar31 + uVar34;
    uVar40 = uVar29 + uVar40;
    uVar26 = uVar26 + uVar37;
    uVar30 = uVar30 ^ uVar38;
    uVar19 = uVar34 ^ uVar19;
    uVar35 = uVar40 ^ uVar35;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar28 = uVar26 ^ uVar28;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar36 = uVar30 + uVar36;
    uVar39 = uVar19 + uVar39;
    uVar33 = uVar35 + uVar33;
    uVar32 = uVar36 ^ uVar32;
    uVar31 = uVar39 ^ uVar31;
    uVar29 = uVar33 ^ uVar29;
    uVar27 = uVar28 + uVar27;
    uVar3 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar37 = uVar27 ^ uVar37;
    uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar38 = uVar3 + uVar38;
    uVar34 = uVar5 + uVar34;
    uVar40 = uVar4 + uVar40;
    uVar26 = uVar37 + uVar26;
    uVar30 = uVar38 ^ uVar30;
    uVar19 = uVar34 ^ uVar19;
    uVar35 = uVar40 ^ uVar35;
    uVar30 = uVar30 >> 0x18 | uVar30 << 8;
    uVar28 = uVar26 ^ uVar28;
    uVar29 = uVar19 >> 0x18 | uVar19 << 8;
    uVar32 = uVar35 >> 0x18 | uVar35 << 8;
    uVar31 = uVar28 >> 0x18 | uVar28 << 8;
    uVar36 = uVar30 + uVar36;
    uVar39 = uVar29 + uVar39;
    uVar33 = uVar32 + uVar33;
    uVar3 = uVar36 ^ uVar3;
    uVar5 = uVar39 ^ uVar5;
    uVar27 = uVar31 + uVar27;
    uVar4 = uVar33 ^ uVar4;
    uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    uVar37 = uVar27 ^ uVar37;
    uVar35 = uVar3 >> 0x19 | uVar3 << 7;
    uVar28 = uVar4 >> 0x19 | uVar4 << 7;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
  } while (iVar20 != 0);
  iVar20 = uVar38 + 0x61707865;
  auVar45[4] = (char)iVar20;
  auVar45._0_4_ = iVar20;
  auVar45[5] = (char)((uint)iVar20 >> 8);
  auVar45[6] = (char)((uint)iVar20 >> 0x10);
  auVar45[7] = (char)((uint)iVar20 >> 0x18);
  auVar45._8_4_ = iVar20;
  auVar45._12_4_ = iVar20;
  auVar45 = NEON_ushl(auVar45,ZEXT816(0xffffffe8fffffff0),4);
  local_a0 = CONCAT13(auVar45[4],CONCAT12(auVar45[0],(short)iVar20)) ^ 0xb018392d;
                    /* try { // try from 0035c384 to 0035c66b has its CatchHandler @ 0035cdf0 */
  FUN_0041475c(param_1,0xffffd8ee,&local_a0);
  iVar20 = FUN_00412de0(param_1,0xffffffff);
  if (iVar20 == 8) {
    uVar29 = 0;
    uVar30 = 0x14;
    uVar32 = 0x4f256ebd;
    uStack_72 = 0;
    uVar31 = 0x448f833d;
    iVar20 = 10;
    uVar38 = 0x61707865;
    uVar34 = 0x3320646e;
    uVar40 = 0x79622d32;
    uVar26 = 0x6b206574;
    uVar37 = uVar8;
    uVar19 = uVar1;
    uVar33 = uVar10;
    uVar36 = uVar2;
    uVar28 = uVar7;
    uVar35 = uVar9;
    uVar27 = uVar11;
    uVar39 = uVar12;
    do {
      uVar29 = uVar29 ^ uVar38 + uVar37;
      uVar31 = uVar31 ^ uVar34 + uVar19;
      uVar32 = uVar32 ^ uVar40 + uVar35;
      uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar30 = uVar30 ^ uVar26 + uVar28;
      uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar4 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar33 = uVar3 + uVar33;
      iVar20 = iVar20 + -1;
      uVar27 = uVar5 + uVar27;
      uVar36 = uVar4 + uVar36;
      uVar29 = uVar33 ^ uVar37;
      uVar31 = uVar27 ^ uVar19;
      uVar39 = uVar30 + uVar39;
      uVar32 = uVar36 ^ uVar35;
      uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar29 = uVar39 ^ uVar28;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar38 = uVar6 + uVar38 + uVar37;
      uVar34 = uVar31 + uVar34 + uVar19;
      uVar40 = uVar32 + uVar40 + uVar35;
      uVar26 = uVar29 + uVar26 + uVar28;
      uVar3 = uVar38 ^ uVar3;
      uVar5 = uVar34 ^ uVar5;
      uVar4 = uVar40 ^ uVar4;
      uVar19 = uVar3 >> 0x18 | uVar3 << 8;
      uVar30 = uVar26 ^ uVar30;
      uVar35 = uVar5 >> 0x18 | uVar5 << 8;
      uVar28 = uVar4 >> 0x18 | uVar4 << 8;
      uVar30 = uVar30 >> 0x18 | uVar30 << 8;
      uVar33 = uVar19 + uVar33;
      uVar27 = uVar35 + uVar27;
      uVar36 = uVar28 + uVar36;
      uVar6 = uVar33 ^ uVar6;
      uVar31 = uVar27 ^ uVar31;
      uVar39 = uVar30 + uVar39;
      uVar32 = uVar36 ^ uVar32;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar29 = uVar39 ^ uVar29;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar37 = uVar6 >> 0x19 | uVar6 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar38 = uVar31 + uVar38;
      uVar34 = uVar32 + uVar34;
      uVar40 = uVar29 + uVar40;
      uVar26 = uVar26 + uVar37;
      uVar30 = uVar30 ^ uVar38;
      uVar19 = uVar34 ^ uVar19;
      uVar35 = uVar40 ^ uVar35;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar28 = uVar26 ^ uVar28;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar36 = uVar30 + uVar36;
      uVar39 = uVar19 + uVar39;
      uVar33 = uVar35 + uVar33;
      uVar31 = uVar36 ^ uVar31;
      uVar27 = uVar28 + uVar27;
      uVar32 = uVar39 ^ uVar32;
      uVar29 = uVar33 ^ uVar29;
      uVar3 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar37 = uVar27 ^ uVar37;
      uVar5 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar38 = uVar3 + uVar38;
      uVar34 = uVar5 + uVar34;
      uVar40 = uVar4 + uVar40;
      uVar26 = uVar37 + uVar26;
      uVar30 = uVar38 ^ uVar30;
      uVar19 = uVar34 ^ uVar19;
      uVar35 = uVar40 ^ uVar35;
      uVar30 = uVar30 >> 0x18 | uVar30 << 8;
      uVar28 = uVar26 ^ uVar28;
      uVar29 = uVar19 >> 0x18 | uVar19 << 8;
      uVar31 = uVar35 >> 0x18 | uVar35 << 8;
      uVar32 = uVar28 >> 0x18 | uVar28 << 8;
      uVar36 = uVar30 + uVar36;
      uVar39 = uVar29 + uVar39;
      uVar33 = uVar31 + uVar33;
      uVar3 = uVar36 ^ uVar3;
      uVar27 = uVar32 + uVar27;
      uVar5 = uVar39 ^ uVar5;
      uVar4 = uVar33 ^ uVar4;
      uVar19 = uVar3 >> 0x19 | uVar3 << 7;
      uVar37 = uVar27 ^ uVar37;
      uVar35 = uVar5 >> 0x19 | uVar5 << 7;
      uVar28 = uVar4 >> 0x19 | uVar4 << 7;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    } while (iVar20 != 0);
    iVar20 = uVar40 + 0x79622d32;
    iVar43 = uVar34 + 0x3320646e;
    auVar14[4] = (char)iVar20;
    auVar14._0_4_ = iVar20;
    auVar14[5] = (char)((uint)iVar20 >> 8);
    auVar14[6] = (char)((uint)iVar20 >> 0x10);
    auVar14[7] = (char)((uint)iVar20 >> 0x18);
    auVar14._8_4_ = iVar20;
    auVar14._12_4_ = iVar20;
    auVar45 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
    local_74 = (byte)(uVar26 + 0x6b206574) ^ 0xd9;
    local_80 = CONCAT16((char)((uint)iVar43 >> 0x10),
                        CONCAT15((char)((uint)iVar43 >> 8),
                                 CONCAT14((char)iVar43,uVar38 + 0x61707865))) ^ 0x46a7a47d5e0dab;
    bStack_79 = (byte)((uint)iVar43 >> 0x18) ^ 0xe5;
    local_73 = (byte)(uVar26 + 0x6b206574 >> 8) ^ 0x98;
    local_78 = CONCAT13(auVar45[4],CONCAT12(auVar45[0],(short)iVar20)) ^ 0xd8ea0068;
    FUN_0041475c(param_1,0xffffffff,&local_80);
    FUN_00412c70(param_1,0xfffffffe);
    iVar20 = FUN_00415904(param_1,1,1,0);
    if ((iVar20 == 0) && (iVar20 = FUN_00412de0(param_1,0xffffffff), iVar20 == 6)) {
                    /* try { // try from 0035c674 to 0035c67f has its CatchHandler @ 0035cdbc */
      uVar21 = FUN_004127cc(param_1);
                    /* try { // try from 0035c680 to 0035c68b has its CatchHandler @ 0035cdb8 */
      iVar20 = FUN_004136b8(param_1);
      if (0 < iVar20) {
        iVar43 = 1;
        do {
                    /* try { // try from 0035c7b8 to 0035ca0b has its CatchHandler @ 0035cdcc */
          FUN_00414b54(param_1,uVar21,iVar43);
          uVar29 = 0;
          uVar30 = 0x15;
          uVar32 = 0xcb06ce9b;
          uVar31 = 0x11b17eeb;
          iVar22 = 10;
          uVar38 = 0x61707865;
          uVar34 = 0x3320646e;
          uVar40 = 0x79622d32;
          uVar26 = 0x6b206574;
          uVar37 = uVar8;
          uVar35 = uVar1;
          uVar19 = uVar9;
          uVar33 = uVar10;
          uVar36 = uVar2;
          uVar39 = uVar12;
          uVar28 = uVar7;
          uVar27 = uVar11;
          do {
            uVar29 = uVar29 ^ uVar38 + uVar37;
            uVar31 = uVar31 ^ uVar34 + uVar35;
            uVar32 = uVar32 ^ uVar40 + uVar19;
            uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar30 = uVar30 ^ uVar26 + uVar28;
            uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar4 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar33 = uVar3 + uVar33;
            iVar22 = iVar22 + -1;
            uVar27 = uVar5 + uVar27;
            uVar36 = uVar4 + uVar36;
            uVar29 = uVar33 ^ uVar37;
            uVar31 = uVar27 ^ uVar35;
            uVar32 = uVar36 ^ uVar19;
            uVar39 = uVar30 + uVar39;
            uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar29 = uVar39 ^ uVar28;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar38 = uVar6 + uVar38 + uVar37;
            uVar34 = uVar31 + uVar34 + uVar35;
            uVar40 = uVar32 + uVar40 + uVar19;
            uVar26 = uVar29 + uVar26 + uVar28;
            uVar3 = uVar38 ^ uVar3;
            uVar5 = uVar34 ^ uVar5;
            uVar4 = uVar40 ^ uVar4;
            uVar19 = uVar3 >> 0x18 | uVar3 << 8;
            uVar30 = uVar26 ^ uVar30;
            uVar35 = uVar5 >> 0x18 | uVar5 << 8;
            uVar28 = uVar4 >> 0x18 | uVar4 << 8;
            uVar30 = uVar30 >> 0x18 | uVar30 << 8;
            uVar33 = uVar19 + uVar33;
            uVar27 = uVar35 + uVar27;
            uVar36 = uVar28 + uVar36;
            uVar6 = uVar33 ^ uVar6;
            uVar31 = uVar27 ^ uVar31;
            uVar32 = uVar36 ^ uVar32;
            uVar39 = uVar30 + uVar39;
            uVar31 = uVar31 >> 0x19 | uVar31 << 7;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar29 = uVar39 ^ uVar29;
            uVar37 = uVar6 >> 0x19 | uVar6 << 7;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
            uVar38 = uVar31 + uVar38;
            uVar34 = uVar32 + uVar34;
            uVar40 = uVar29 + uVar40;
            uVar26 = uVar26 + uVar37;
            uVar30 = uVar30 ^ uVar38;
            uVar19 = uVar34 ^ uVar19;
            uVar35 = uVar40 ^ uVar35;
            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
            uVar28 = uVar26 ^ uVar28;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar36 = uVar30 + uVar36;
            uVar39 = uVar19 + uVar39;
            uVar33 = uVar35 + uVar33;
            uVar31 = uVar36 ^ uVar31;
            uVar32 = uVar39 ^ uVar32;
            uVar27 = uVar28 + uVar27;
            uVar29 = uVar33 ^ uVar29;
            uVar3 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar5 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar37 = uVar27 ^ uVar37;
            uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar38 = uVar3 + uVar38;
            uVar34 = uVar5 + uVar34;
            uVar40 = uVar4 + uVar40;
            uVar26 = uVar37 + uVar26;
            uVar30 = uVar38 ^ uVar30;
            uVar19 = uVar34 ^ uVar19;
            uVar35 = uVar40 ^ uVar35;
            uVar30 = uVar30 >> 0x18 | uVar30 << 8;
            uVar28 = uVar26 ^ uVar28;
            uVar29 = uVar19 >> 0x18 | uVar19 << 8;
            uVar31 = uVar35 >> 0x18 | uVar35 << 8;
            uVar32 = uVar28 >> 0x18 | uVar28 << 8;
            uVar36 = uVar30 + uVar36;
            uVar39 = uVar29 + uVar39;
            uVar33 = uVar31 + uVar33;
            uVar3 = uVar36 ^ uVar3;
            uVar5 = uVar39 ^ uVar5;
            uVar27 = uVar32 + uVar27;
            uVar4 = uVar33 ^ uVar4;
            uVar19 = uVar5 >> 0x19 | uVar5 << 7;
            uVar37 = uVar27 ^ uVar37;
            uVar35 = uVar3 >> 0x19 | uVar3 << 7;
            uVar28 = uVar4 >> 0x19 | uVar4 << 7;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
          } while (iVar22 != 0);
          iVar22 = uVar34 + 0x3320646e;
          local_88 = (ushort)(byte)((char)uVar40 + 0x32U ^ 0x91);
          local_90 = CONCAT17((char)((uint)iVar22 >> 0x18),
                              CONCAT16((char)((uint)iVar22 >> 0x10),
                                       CONCAT15((char)((uint)iVar22 >> 8),
                                                CONCAT14((char)iVar22,uVar38 + 0x61707865)))) ^
                     0x1927615d0920eb7e;
          FUN_0041475c(param_1,0xffffffff,&local_90);
                    /* try { // try from 0035ca0c to 0035ca1b has its CatchHandler @ 0035cdc4 */
          __s1 = (char *)FUN_004134b4(param_1,0xffffffff,0);
          if (__s1 == (char *)0x0) {
            bVar17 = false;
          }
          else {
            uVar29 = 0;
            uVar30 = 0x16;
            uVar32 = 0x8474c4b3;
            uVar31 = 0x5d6308c8;
            iVar22 = 10;
            uVar34 = 0x61707865;
            uVar38 = 0x3320646e;
            uVar40 = 0x79622d32;
            uVar26 = 0x6b206574;
            uVar37 = uVar8;
            uVar35 = uVar1;
            uVar33 = uVar10;
            uVar28 = uVar7;
            uVar19 = uVar9;
            uVar27 = uVar11;
            uVar36 = uVar2;
            uVar39 = uVar12;
            do {
              uVar29 = uVar29 ^ uVar34 + uVar37;
              uVar31 = uVar31 ^ uVar38 + uVar35;
              uVar32 = uVar32 ^ uVar40 + uVar19;
              uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar30 = uVar30 ^ uVar26 + uVar28;
              uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar4 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar33 = uVar3 + uVar33;
              iVar22 = iVar22 + -1;
              uVar27 = uVar5 + uVar27;
              uVar36 = uVar4 + uVar36;
              uVar29 = uVar33 ^ uVar37;
              uVar39 = uVar30 + uVar39;
              uVar31 = uVar27 ^ uVar35;
              uVar32 = uVar36 ^ uVar19;
              uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar29 = uVar39 ^ uVar28;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar34 = uVar6 + uVar34 + uVar37;
              uVar38 = uVar31 + uVar38 + uVar35;
              uVar40 = uVar32 + uVar40 + uVar19;
              uVar26 = uVar29 + uVar26 + uVar28;
              uVar3 = uVar34 ^ uVar3;
              uVar5 = uVar38 ^ uVar5;
              uVar4 = uVar40 ^ uVar4;
              uVar30 = uVar26 ^ uVar30;
              uVar19 = uVar3 >> 0x18 | uVar3 << 8;
              uVar35 = uVar5 >> 0x18 | uVar5 << 8;
              uVar28 = uVar4 >> 0x18 | uVar4 << 8;
              uVar30 = uVar30 >> 0x18 | uVar30 << 8;
              uVar33 = uVar19 + uVar33;
              uVar27 = uVar35 + uVar27;
              uVar36 = uVar28 + uVar36;
              uVar39 = uVar30 + uVar39;
              uVar6 = uVar33 ^ uVar6;
              uVar31 = uVar27 ^ uVar31;
              uVar32 = uVar36 ^ uVar32;
              uVar29 = uVar39 ^ uVar29;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
              uVar37 = uVar6 >> 0x19 | uVar6 << 7;
              uVar34 = uVar31 + uVar34;
              uVar38 = uVar32 + uVar38;
              uVar40 = uVar29 + uVar40;
              uVar26 = uVar26 + uVar37;
              uVar30 = uVar30 ^ uVar34;
              uVar19 = uVar38 ^ uVar19;
              uVar35 = uVar40 ^ uVar35;
              uVar3 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar28 = uVar26 ^ uVar28;
              uVar30 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar19 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar35 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar36 = uVar3 + uVar36;
              uVar39 = uVar30 + uVar39;
              uVar33 = uVar19 + uVar33;
              uVar31 = uVar36 ^ uVar31;
              uVar32 = uVar39 ^ uVar32;
              uVar29 = uVar33 ^ uVar29;
              uVar27 = uVar35 + uVar27;
              uVar28 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar37 = uVar27 ^ uVar37;
              uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
              uVar38 = uVar28 + uVar38;
              uVar34 = uVar5 + uVar34;
              uVar40 = uVar4 + uVar40;
              uVar30 = uVar38 ^ uVar30;
              uVar26 = uVar37 + uVar26;
              uVar3 = uVar34 ^ uVar3;
              uVar19 = uVar40 ^ uVar19;
              uVar35 = uVar26 ^ uVar35;
              uVar29 = uVar30 >> 0x18 | uVar30 << 8;
              uVar30 = uVar3 >> 0x18 | uVar3 << 8;
              uVar31 = uVar19 >> 0x18 | uVar19 << 8;
              uVar32 = uVar35 >> 0x18 | uVar35 << 8;
              uVar39 = uVar29 + uVar39;
              uVar36 = uVar30 + uVar36;
              uVar33 = uVar31 + uVar33;
              uVar28 = uVar39 ^ uVar28;
              uVar27 = uVar32 + uVar27;
              uVar5 = uVar36 ^ uVar5;
              uVar4 = uVar33 ^ uVar4;
              uVar19 = uVar28 >> 0x19 | uVar28 << 7;
              uVar37 = uVar27 ^ uVar37;
              uVar35 = uVar5 >> 0x19 | uVar5 << 7;
              uVar28 = uVar4 >> 0x19 | uVar4 << 7;
              uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            } while (iVar22 != 0);
            iVar22 = uVar34 + 0x61707865;
            auVar15[4] = (char)iVar22;
            auVar15._0_4_ = iVar22;
            auVar15[5] = (char)((uint)iVar22 >> 8);
            auVar15[6] = (char)((uint)iVar22 >> 0x10);
            auVar15[7] = (char)((uint)iVar22 >> 0x18);
            auVar15._8_4_ = iVar22;
            auVar15._12_4_ = iVar22;
            auVar45 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
            local_ac = (ushort)(byte)((char)uVar38 + 0x6eU ^ 0x56);
            local_b0 = CONCAT13(auVar45[4],CONCAT12(auVar45[0],(short)iVar22)) ^ 0x78aa778f;
            iVar22 = strcmp(__s1,(char *)&local_b0);
            bVar17 = iVar22 == 0;
          }
                    /* try { // try from 0035cc74 to 0035cc7f has its CatchHandler @ 0035cdd0 */
          FUN_004127dc(param_1,0xfffffffe);
          if (bVar17) {
                    /* try { // try from 0035cc84 to 0035ccb3 has its CatchHandler @ 0035cdc8 */
            plVar24 = (long *)FUN_00413788(param_1,0xffffffff);
            if (plVar24 == (long *)0x0) {
              local_110 = 0;
            }
            else {
              local_110 = *plVar24;
            }
            FUN_00364ac0(&local_e0,&local_110,&local_110);
            if ((extraout_x1_00 & 1) == 0) goto LAB_0035c79c;
            iVar44 = iVar44 + 1;
                    /* try { // try from 0035ccbc to 0035cccb has its CatchHandler @ 0035cdd0 */
            FUN_004154a8(param_1,uVar18,iVar44);
          }
          else {
LAB_0035c79c:
                    /* try { // try from 0035c79c to 0035c7a7 has its CatchHandler @ 0035cdd0 */
            FUN_004127dc(param_1,0xfffffffe);
          }
          bVar17 = iVar43 != iVar20;
          iVar43 = iVar43 + 1;
        } while (bVar17);
      }
    }
  }
                    /* try { // try from 0035ccd0 to 0035ccdb has its CatchHandler @ 0035cdf0 */
  FUN_004127dc(param_1,uVar18);
  plVar16 = local_100;
  __ptr = local_e0;
  __ptr_00 = local_d0;
  plVar24 = local_f8;
  if (local_100 != (long *)0x0) {
    for (; plVar16 != plVar24; plVar24 = plVar24 + -2) {
      plVar41 = (long *)plVar24[-1];
      if ((plVar41 != (long *)0x0) &&
         (lVar25 = FUN_0085c9a0(0xffffffffffffffff,plVar41 + 1), lVar25 == 0)) {
        (**(code **)(*plVar41 + 0x10))(plVar41);
        FUN_0081a3bc(plVar41);
      }
    }
    local_f8 = plVar16;
    free(local_100);
    __ptr = local_e0;
    __ptr_00 = local_d0;
  }
  while (__ptr_00 != (void *)0x0) {
    pvVar42 = (void *)*__ptr_00;
    local_e0 = __ptr;
    free(__ptr_00);
    __ptr = local_e0;
    __ptr_00 = pvVar42;
  }
  local_e0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar13 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

