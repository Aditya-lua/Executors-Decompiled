// function: FUN_00239b24
// address: 0x239b24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00239b24(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint5 uVar10;
  uint6 uVar11;
  long *plVar12;
  long *plVar13;
  bool bVar14;
  char cVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  undefined8 *puVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  uint uVar46;
  uint uVar47;
  ulong uVar48;
  int *piVar49;
  undefined8 *puVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  undefined1 uVar56;
  byte bVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined8 uVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  long *local_1b0;
  char local_1a8;
  ulong local_1a0;
  uint6 uStack_198;
  ushort uStack_192;
  uint6 local_190;
  ushort uStack_18a;
  uint local_188;
  byte local_184;
  undefined1 uStack_183;
  uint7 local_180;
  byte bStack_179;
  uint local_178;
  byte local_174;
  byte local_173;
  undefined1 uStack_172;
  ulong local_170;
  ulong uStack_168;
  ulong uStack_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined5 local_140 [7];
  undefined5 uStack_108;
  undefined3 local_103;
  undefined5 uStack_100;
  undefined8 uStack_fb;
  uint5 local_f0;
  uint3 uStack_eb;
  uint local_e8;
  undefined1 uStack_e4;
  ulong local_e0;
  byte bStack_d8;
  uint7 uStack_d7;
  byte local_d0;
  uint7 uStack_cf;
  undefined1 uStack_c8;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  long local_78;
  
  plVar13 = DAT_008809c0;
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  local_1b0 = (long *)0x0;
  local_1a8 = '\0';
  if (DAT_008809c0 != (long *)0x0) {
    iVar16 = (**(code **)(*DAT_008809c0 + 0x30))(DAT_008809c0,&local_1b0,0x10006);
    plVar12 = local_1b0;
    if (iVar16 != 0) {
      if (iVar16 != -2) {
        bVar14 = false;
        local_1b0 = (long *)0x0;
        goto joined_r0x0023a0cc;
      }
      local_1b0 = (long *)0x0;
      iVar16 = (**(code **)(*plVar13 + 0x20))(plVar13,&local_1b0,0);
      plVar12 = local_1b0;
      if (iVar16 == 0) {
        local_1a8 = '\x01';
      }
    }
    local_1b0 = plVar12;
                    /* try { // try from 0023a018 to 0023a023 has its CatchHandler @ 0023bd74 */
    if ((plVar12 != (long *)0x0) &&
       (iVar16 = (**(code **)(*plVar12 + 0x98))(plVar12,0x18), iVar16 == 0)) {
                    /* try { // try from 0023a054 to 0023a077 has its CatchHandler @ 0023bd6c */
      lVar17 = FUN_0023bdbc(plVar12);
                    /* try { // try from 0023a12c to 0023a153 has its CatchHandler @ 0023bd68 */
      if ((((lVar17 == 0) || (cVar15 = (**(code **)(*plVar12 + 0x720))(), cVar15 != '\0')) ||
          (lVar17 = FUN_0023cf04(plVar12,lVar17), lVar17 == 0)) ||
         (cVar15 = (**(code **)(*plVar12 + 0x720))(), cVar15 != '\0')) {
LAB_0023a084:
        bVar14 = false;
      }
      else {
                    /* try { // try from 0023a15c to 0023a16b has its CatchHandler @ 0023bd60 */
        lVar18 = FUN_0023e40c(plVar12,param_1);
                    /* try { // try from 0023a178 to 0023a1ab has its CatchHandler @ 0023bd64 */
        lVar19 = (**(code **)(*plVar12 + 0x538))(plVar12,&DAT_0014dbe6);
        bVar14 = false;
        if ((lVar18 != 0) && (lVar19 != 0)) {
          cVar15 = (**(code **)(*plVar12 + 0x720))(plVar12);
          if (cVar15 == '\0') {
            uVar32 = 0;
            uVar28 = 0;
            uVar34 = 0x93ad20e9;
            uVar41 = 0xbbe22926;
            uVar47 = 0x1238e50e;
            uVar37 = 0x4bee3988;
            uVar36 = 0x61707865;
            uVar27 = 0x7b03ee4a;
            uVar26 = 0xc25665ba;
            uVar53 = 0x754a8186;
            uVar54 = 0xf4dac623;
            uVar42 = 0xca828fca;
            uVar43 = 0x5d0f8985;
            iVar16 = 10;
            uVar44 = 0x3320646e;
            uVar23 = 0x79622d32;
            uVar46 = 0x6b206574;
            uStack_c8 = 0;
            uVar51 = uVar53;
            uVar30 = uVar26;
            uVar29 = uVar54;
            uVar39 = uVar41;
            uVar35 = uVar37;
            uVar24 = uVar27;
            uVar52 = uVar47;
            uVar25 = uVar34;
            do {
              uVar43 = uVar43 ^ uVar44 + uVar35;
              uVar32 = uVar32 ^ uVar36 + uVar39;
              uVar42 = uVar42 ^ uVar23 + uVar52;
              uVar28 = uVar28 ^ uVar46 + uVar25;
              uVar55 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar3 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar4 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar24 = uVar55 + uVar24;
              iVar16 = iVar16 + -1;
              uVar30 = uVar3 + uVar30;
              uVar51 = uVar4 + uVar51;
              uVar43 = uVar24 ^ uVar35;
              uVar29 = uVar28 + uVar29;
              uVar32 = uVar30 ^ uVar39;
              uVar42 = uVar51 ^ uVar52;
              uVar5 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar43 = uVar29 ^ uVar25;
              uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar32 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar44 = uVar5 + uVar44 + uVar35;
              uVar36 = uVar6 + uVar36 + uVar39;
              uVar23 = uVar32 + uVar23 + uVar52;
              uVar46 = uVar43 + uVar46 + uVar25;
              uVar55 = uVar44 ^ uVar55;
              uVar3 = uVar36 ^ uVar3;
              uVar4 = uVar23 ^ uVar4;
              uVar28 = uVar46 ^ uVar28;
              uVar35 = uVar55 >> 0x18 | uVar55 << 8;
              uVar52 = uVar3 >> 0x18 | uVar3 << 8;
              uVar25 = uVar4 >> 0x18 | uVar4 << 8;
              uVar42 = uVar28 >> 0x18 | uVar28 << 8;
              uVar24 = uVar35 + uVar24;
              uVar30 = uVar52 + uVar30;
              uVar51 = uVar25 + uVar51;
              uVar5 = uVar24 ^ uVar5;
              uVar29 = uVar42 + uVar29;
              uVar32 = uVar51 ^ uVar32;
              uVar43 = uVar29 ^ uVar43;
              uVar6 = uVar30 ^ uVar6;
              uVar28 = uVar5 >> 0x19 | uVar5 << 7;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
              uVar39 = uVar6 >> 0x19 | uVar6 << 7;
              uVar36 = uVar28 + uVar36;
              uVar44 = uVar32 + uVar44;
              uVar23 = uVar43 + uVar23;
              uVar46 = uVar46 + uVar39;
              uVar42 = uVar42 ^ uVar36;
              uVar52 = uVar44 ^ uVar52;
              uVar35 = uVar23 ^ uVar35;
              uVar55 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar25 = uVar46 ^ uVar25;
              uVar42 = uVar52 >> 0x10 | uVar52 << 0x10;
              uVar52 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar35 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar51 = uVar55 + uVar51;
              uVar29 = uVar42 + uVar29;
              uVar30 = uVar52 + uVar30;
              uVar28 = uVar51 ^ uVar28;
              uVar32 = uVar29 ^ uVar32;
              uVar43 = uVar30 ^ uVar43;
              uVar24 = uVar35 + uVar24;
              uVar25 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar39 = uVar24 ^ uVar39;
              uVar3 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar4 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar44 = uVar25 + uVar44;
              uVar36 = uVar3 + uVar36;
              uVar23 = uVar4 + uVar23;
              uVar42 = uVar44 ^ uVar42;
              uVar46 = uVar39 + uVar46;
              uVar55 = uVar36 ^ uVar55;
              uVar52 = uVar23 ^ uVar52;
              uVar35 = uVar46 ^ uVar35;
              uVar32 = uVar42 >> 0x18 | uVar42 << 8;
              uVar28 = uVar55 >> 0x18 | uVar55 << 8;
              uVar43 = uVar52 >> 0x18 | uVar52 << 8;
              uVar42 = uVar35 >> 0x18 | uVar35 << 8;
              uVar29 = uVar32 + uVar29;
              uVar51 = uVar28 + uVar51;
              uVar30 = uVar43 + uVar30;
              uVar25 = uVar29 ^ uVar25;
              uVar24 = uVar42 + uVar24;
              uVar3 = uVar51 ^ uVar3;
              uVar4 = uVar30 ^ uVar4;
              uVar52 = uVar25 >> 0x19 | uVar25 << 7;
              uVar39 = uVar24 ^ uVar39;
              uVar35 = uVar3 >> 0x19 | uVar3 << 7;
              uVar25 = uVar4 >> 0x19 | uVar4 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            } while (iVar16 != 0);
            iVar16 = uVar44 + 0x3320646e;
            iVar31 = uVar46 + 0x6b206574;
            iVar40 = uVar35 + 0x4bee3988;
            bStack_d8 = (byte)(uVar23 + 0x79622d32) ^ 0x6d;
            uStack_d7 = (uint7)(CONCAT17((char)((uint)iVar31 >> 0x18),
                                         CONCAT16((char)((uint)iVar31 >> 0x10),
                                                  CONCAT15((char)((uint)iVar31 >> 8),
                                                           CONCAT14((char)iVar31,uVar23 + 0x79622d32
                                                                   )))) >> 8) ^ 0xa0208659a7f346;
            local_d0 = (byte)(uVar39 + 0xbbe22926) ^ 0x2c;
            uStack_cf = (uint7)(CONCAT17((char)((uint)iVar40 >> 0x18),
                                         CONCAT16((char)((uint)iVar40 >> 0x10),
                                                  CONCAT15((char)((uint)iVar40 >> 8),
                                                           CONCAT14((char)iVar40,uVar39 + 0xbbe22926
                                                                   )))) >> 8) ^ 0x9954de81fb06dc;
            local_e0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                                CONCAT16((char)((uint)iVar16 >> 0x10),
                                         CONCAT15((char)((uint)iVar16 >> 8),
                                                  CONCAT14((char)iVar16,uVar36 + 0x61707865)))) ^
                       0x1f8272f09fd4cfe1;
                    /* try { // try from 0023ae58 to 0023ae63 has its CatchHandler @ 0023bd5c */
            lVar20 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_e0);
            if (lVar20 != 0) {
              uVar43 = 0;
              uVar28 = 1;
              uVar42 = 0x5e2e5e1;
              uStack_e4 = 0;
              uVar32 = 0xf95f6805;
              iVar16 = 10;
              uVar44 = 0x61707865;
              uVar36 = 0x3320646e;
              uVar23 = 0x79622d32;
              uVar46 = 0x6b206574;
              uVar24 = uVar27;
              uVar29 = uVar54;
              uVar52 = uVar37;
              uVar35 = uVar47;
              uVar51 = uVar53;
              uVar25 = uVar34;
              uVar39 = uVar41;
              uVar30 = uVar26;
              do {
                uVar43 = uVar43 ^ uVar44 + uVar39;
                uVar32 = uVar32 ^ uVar36 + uVar52;
                uVar42 = uVar42 ^ uVar23 + uVar35;
                uVar4 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar28 = uVar28 ^ uVar46 + uVar25;
                uVar55 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar3 = uVar42 >> 0x10 | uVar42 << 0x10;
                uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar30 = uVar4 + uVar30;
                iVar16 = iVar16 + -1;
                uVar24 = uVar55 + uVar24;
                uVar51 = uVar3 + uVar51;
                uVar43 = uVar30 ^ uVar39;
                uVar32 = uVar24 ^ uVar52;
                uVar42 = uVar51 ^ uVar35;
                uVar29 = uVar28 + uVar29;
                uVar5 = uVar43 >> 0x14 | uVar43 << 0xc;
                uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar43 = uVar29 ^ uVar25;
                uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
                uVar36 = uVar32 + uVar36 + uVar52;
                uVar44 = uVar5 + uVar44 + uVar39;
                uVar23 = uVar42 + uVar23 + uVar35;
                uVar46 = uVar43 + uVar46 + uVar25;
                uVar55 = uVar36 ^ uVar55;
                uVar3 = uVar23 ^ uVar3;
                uVar4 = uVar44 ^ uVar4;
                uVar28 = uVar46 ^ uVar28;
                uVar25 = uVar55 >> 0x18 | uVar55 << 8;
                uVar35 = uVar3 >> 0x18 | uVar3 << 8;
                uVar52 = uVar4 >> 0x18 | uVar4 << 8;
                uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                uVar24 = uVar25 + uVar24;
                uVar51 = uVar35 + uVar51;
                uVar30 = uVar52 + uVar30;
                uVar32 = uVar24 ^ uVar32;
                uVar42 = uVar51 ^ uVar42;
                uVar29 = uVar28 + uVar29;
                uVar5 = uVar30 ^ uVar5;
                uVar39 = uVar32 >> 0x19 | uVar32 << 7;
                uVar32 = uVar42 >> 0x19 | uVar42 << 7;
                uVar43 = uVar29 ^ uVar43;
                uVar42 = uVar5 >> 0x19 | uVar5 << 7;
                uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                uVar44 = uVar39 + uVar44;
                uVar36 = uVar32 + uVar36;
                uVar46 = uVar46 + uVar42;
                uVar28 = uVar28 ^ uVar44;
                uVar52 = uVar36 ^ uVar52;
                uVar23 = uVar43 + uVar23;
                uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar35 = uVar46 ^ uVar35;
                uVar25 = uVar23 ^ uVar25;
                uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
                uVar55 = uVar35 >> 0x10 | uVar35 << 0x10;
                uVar35 = uVar25 >> 0x10 | uVar25 << 0x10;
                uVar51 = uVar28 + uVar51;
                uVar29 = uVar52 + uVar29;
                uVar30 = uVar35 + uVar30;
                uVar32 = uVar29 ^ uVar32;
                uVar24 = uVar55 + uVar24;
                uVar39 = uVar51 ^ uVar39;
                uVar43 = uVar30 ^ uVar43;
                uVar42 = uVar24 ^ uVar42;
                uVar25 = uVar39 >> 0x14 | uVar39 << 0xc;
                uVar39 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar3 = uVar43 >> 0x14 | uVar43 << 0xc;
                uVar4 = uVar42 >> 0x14 | uVar42 << 0xc;
                uVar44 = uVar25 + uVar44;
                uVar36 = uVar39 + uVar36;
                uVar23 = uVar3 + uVar23;
                uVar46 = uVar4 + uVar46;
                uVar28 = uVar44 ^ uVar28;
                uVar52 = uVar36 ^ uVar52;
                uVar35 = uVar23 ^ uVar35;
                uVar55 = uVar46 ^ uVar55;
                uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                uVar43 = uVar52 >> 0x18 | uVar52 << 8;
                uVar32 = uVar35 >> 0x18 | uVar35 << 8;
                uVar42 = uVar55 >> 0x18 | uVar55 << 8;
                uVar51 = uVar28 + uVar51;
                uVar29 = uVar43 + uVar29;
                uVar30 = uVar32 + uVar30;
                uVar24 = uVar42 + uVar24;
                uVar25 = uVar51 ^ uVar25;
                uVar39 = uVar29 ^ uVar39;
                uVar3 = uVar30 ^ uVar3;
                uVar4 = uVar24 ^ uVar4;
                uVar52 = uVar25 >> 0x19 | uVar25 << 7;
                uVar35 = uVar39 >> 0x19 | uVar39 << 7;
                uVar25 = uVar3 >> 0x19 | uVar3 << 7;
                uVar39 = uVar4 >> 0x19 | uVar4 << 7;
              } while (iVar16 != 0);
              iVar16 = uVar23 + 0x79622d32;
              uVar56 = (undefined1)iVar16;
              uVar58 = (undefined1)((uint)iVar16 >> 8);
              uVar59 = (undefined1)((uint)iVar16 >> 0x10);
              uVar60 = (undefined1)((uint)iVar16 >> 0x18);
              auVar62[4] = uVar56;
              auVar62._0_4_ = iVar16;
              auVar62[5] = uVar58;
              auVar62[6] = uVar59;
              auVar62[7] = uVar60;
              auVar62[8] = uVar56;
              auVar62[9] = uVar58;
              auVar62[10] = uVar59;
              auVar62[0xb] = uVar60;
              auVar62[0xc] = uVar56;
              auVar62[0xd] = uVar58;
              auVar62[0xe] = uVar59;
              auVar62[0xf] = uVar60;
              auVar62 = NEON_ushl(auVar62,ZEXT816(0xffffffe8fffffff0),4);
              iVar40 = 0;
              local_140[5]._0_8_ = 0xaa91ea28538fb09f;
              local_140[4]._0_8_ = 0xb2e6af853b46c591;
              uStack_108 = 0xa75e891200;
              local_140[6]._0_8_ = 0x984f13e4f04c4388;
              iVar31 = uVar36 + 0x3320646e;
              uVar51 = 0;
              bVar14 = true;
              uStack_fb = 0xf5be1020277931;
              local_103 = 0xa6d94d;
              uStack_100 = 0x42b54a86ab;
              uVar10 = CONCAT14((char)iVar31,uVar44 + 0x61707865);
              local_f0 = uVar10 ^ 0x64b4f7196d;
              uStack_eb = (uint3)(CONCAT17((char)((uint)iVar31 >> 0x18),
                                           CONCAT16((char)((uint)iVar31 >> 0x10),
                                                    CONCAT15((char)((uint)iVar31 >> 8),uVar10))) >>
                                 0x28) ^ 0xc6823c;
              bVar57 = 0;
              local_140[1]._0_8_ = 0xfafa0902870dbff0;
              local_140[0]._0_8_ = 0x51dcc93f9f917f6b;
              local_140[3]._0_8_ = 0x2663f454e261ef0d;
              local_140[2]._0_8_ = 0x4d880efac553e3e9;
              local_e8 = CONCAT13(auVar62[4],CONCAT12(auVar62[0],(short)iVar16)) ^ 0x6cd24c9a;
              do {
                uVar42 = 0xb682d071;
                uVar52 = 2;
                uVar28 = 0xe468a68b;
                iVar16 = 10;
                uVar36 = 0x61707865;
                uVar23 = 0x3320646e;
                uVar46 = 0x79622d32;
                uVar43 = 0x6b206574;
                uVar44 = uVar27;
                uVar29 = uVar53;
                uVar30 = uVar54;
                uVar24 = uVar26;
                uVar35 = uVar37;
                uVar25 = uVar47;
                uVar39 = uVar34;
                uVar55 = uVar41;
                uVar32 = (uint)bVar57;
                do {
                  uVar32 = uVar32 ^ uVar36 + uVar55;
                  uVar42 = uVar42 ^ uVar23 + uVar35;
                  uVar28 = uVar28 ^ uVar46 + uVar25;
                  uVar3 = uVar32 >> 0x10 | uVar32 << 0x10;
                  uVar52 = uVar52 ^ uVar43 + uVar39;
                  uVar4 = uVar42 >> 0x10 | uVar42 << 0x10;
                  uVar5 = uVar28 >> 0x10 | uVar28 << 0x10;
                  uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
                  uVar24 = uVar3 + uVar24;
                  iVar16 = iVar16 + -1;
                  uVar44 = uVar4 + uVar44;
                  uVar29 = uVar5 + uVar29;
                  uVar32 = uVar24 ^ uVar55;
                  uVar30 = uVar52 + uVar30;
                  uVar42 = uVar44 ^ uVar35;
                  uVar28 = uVar29 ^ uVar25;
                  uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
                  uVar32 = uVar30 ^ uVar39;
                  uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                  uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                  uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                  uVar36 = uVar6 + uVar36 + uVar55;
                  uVar23 = uVar42 + uVar23 + uVar35;
                  uVar46 = uVar28 + uVar46 + uVar25;
                  uVar43 = uVar32 + uVar43 + uVar39;
                  uVar3 = uVar36 ^ uVar3;
                  uVar4 = uVar23 ^ uVar4;
                  uVar5 = uVar46 ^ uVar5;
                  uVar35 = uVar3 >> 0x18 | uVar3 << 8;
                  uVar52 = uVar43 ^ uVar52;
                  uVar25 = uVar4 >> 0x18 | uVar4 << 8;
                  uVar39 = uVar5 >> 0x18 | uVar5 << 8;
                  uVar52 = uVar52 >> 0x18 | uVar52 << 8;
                  uVar24 = uVar35 + uVar24;
                  uVar44 = uVar25 + uVar44;
                  uVar29 = uVar39 + uVar29;
                  uVar6 = uVar24 ^ uVar6;
                  uVar30 = uVar52 + uVar30;
                  uVar42 = uVar44 ^ uVar42;
                  uVar28 = uVar29 ^ uVar28;
                  uVar32 = uVar30 ^ uVar32;
                  uVar42 = uVar42 >> 0x19 | uVar42 << 7;
                  uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                  uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                  uVar55 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar36 = uVar42 + uVar36;
                  uVar23 = uVar28 + uVar23;
                  uVar46 = uVar32 + uVar46;
                  uVar43 = uVar43 + uVar55;
                  uVar52 = uVar52 ^ uVar36;
                  uVar35 = uVar23 ^ uVar35;
                  uVar25 = uVar46 ^ uVar25;
                  uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
                  uVar39 = uVar43 ^ uVar39;
                  uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                  uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                  uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                  uVar29 = uVar52 + uVar29;
                  uVar30 = uVar35 + uVar30;
                  uVar24 = uVar25 + uVar24;
                  uVar42 = uVar29 ^ uVar42;
                  uVar32 = uVar24 ^ uVar32;
                  uVar44 = uVar39 + uVar44;
                  uVar28 = uVar30 ^ uVar28;
                  uVar3 = uVar42 >> 0x14 | uVar42 << 0xc;
                  uVar55 = uVar44 ^ uVar55;
                  uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
                  uVar5 = uVar32 >> 0x14 | uVar32 << 0xc;
                  uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
                  uVar36 = uVar3 + uVar36;
                  uVar23 = uVar4 + uVar23;
                  uVar46 = uVar5 + uVar46;
                  uVar43 = uVar55 + uVar43;
                  uVar52 = uVar36 ^ uVar52;
                  uVar35 = uVar23 ^ uVar35;
                  uVar25 = uVar46 ^ uVar25;
                  uVar52 = uVar52 >> 0x18 | uVar52 << 8;
                  uVar39 = uVar43 ^ uVar39;
                  uVar32 = uVar35 >> 0x18 | uVar35 << 8;
                  uVar42 = uVar25 >> 0x18 | uVar25 << 8;
                  uVar28 = uVar39 >> 0x18 | uVar39 << 8;
                  uVar29 = uVar52 + uVar29;
                  uVar30 = uVar32 + uVar30;
                  uVar24 = uVar42 + uVar24;
                  uVar3 = uVar29 ^ uVar3;
                  uVar44 = uVar28 + uVar44;
                  uVar4 = uVar30 ^ uVar4;
                  uVar5 = uVar24 ^ uVar5;
                  uVar35 = uVar3 >> 0x19 | uVar3 << 7;
                  uVar55 = uVar44 ^ uVar55;
                  uVar25 = uVar4 >> 0x19 | uVar4 << 7;
                  uVar39 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar55 = uVar55 >> 0x19 | uVar55 << 7;
                } while (iVar16 != 0);
                local_c0 = uVar36 + 0x61707865;
                iStack_bc = uVar23 + 0x3320646e;
                iStack_b8 = uVar46 + 0x79622d32;
                iStack_b4 = uVar43 + 0x6b206574;
                local_b0 = uVar55 + 0xbbe22926;
                iStack_ac = uVar35 + 0x4bee3988;
                local_a8 = uVar25 + 0x1238e50e;
                iStack_a4 = uVar39 + 0x93ad20e9;
                local_a0 = uVar24 + 0xc25665ba;
                iStack_9c = uVar44 + 0x7b03ee4a;
                local_98 = uVar29 + 0x754a8186;
                iStack_94 = uVar30 + 0xf4dac623;
                uVar29 = iVar40 * -0x40 + 0x4c;
                local_90 = bVar57 + uVar32;
                iStack_8c = uVar42 + 0xb682d071;
                uVar30 = 0x4c - uVar51;
                if (0x3f < uVar29) {
                  uVar29 = 0x40;
                }
                uVar21 = (ulong)uVar29;
                local_88 = uVar28 + 0xe468a68b;
                iStack_84 = uVar52 + 2;
                if (0x3f < uVar30) {
                  uVar30 = 0x40;
                }
                uVar45 = (ulong)uVar51;
                if (bVar14) {
                  uVar38 = uVar21 & 0x40;
                  uVar48 = uVar21 & 0x40;
                  piVar49 = &local_b0;
                  puVar33 = (undefined8 *)((long)local_140 + uVar45 + 0x10);
                  do {
                    uVar69 = puVar33[1];
                    uVar68 = *puVar33;
                    uVar48 = uVar48 - 0x20;
                    uVar65 = *(undefined8 *)(piVar49 + -2);
                    uVar61 = *(undefined8 *)(piVar49 + -4);
                    uVar67 = *(undefined8 *)(piVar49 + 2);
                    uVar66 = *(undefined8 *)piVar49;
                    piVar49 = piVar49 + 8;
                    auVar63._0_8_ =
                         CONCAT17(*(byte *)((long)puVar33 + -9) ^ (byte)((ulong)uVar61 >> 0x38),
                                  CONCAT16(*(byte *)((long)puVar33 + -10) ^
                                           (byte)((ulong)uVar61 >> 0x30),
                                           CONCAT15(*(byte *)((long)puVar33 + -0xb) ^
                                                    (byte)((ulong)uVar61 >> 0x28),
                                                    CONCAT14(*(byte *)((long)puVar33 + -0xc) ^
                                                             (byte)((ulong)uVar61 >> 0x20),
                                                             CONCAT13(*(byte *)((long)puVar33 + -0xd
                                                                               ) ^
                                                                      (byte)((ulong)uVar61 >> 0x18),
                                                                      CONCAT12(*(byte *)((long)
                                                  puVar33 + -0xe) ^ (byte)((ulong)uVar61 >> 0x10),
                                                  CONCAT11(*(byte *)((long)puVar33 + -0xf) ^
                                                           (byte)((ulong)uVar61 >> 8),
                                                           *(byte *)(puVar33 + -2) ^ (byte)uVar61)))
                                                  ))));
                    auVar63[8] = *(byte *)(puVar33 + -1) ^ (byte)uVar65;
                    auVar63[9] = *(byte *)((long)puVar33 + -7) ^ (byte)((ulong)uVar65 >> 8);
                    auVar63[10] = *(byte *)((long)puVar33 + -6) ^ (byte)((ulong)uVar65 >> 0x10);
                    auVar63[0xb] = *(byte *)((long)puVar33 + -5) ^ (byte)((ulong)uVar65 >> 0x18);
                    auVar63[0xc] = *(byte *)((long)puVar33 + -4) ^ (byte)((ulong)uVar65 >> 0x20);
                    auVar63[0xd] = *(byte *)((long)puVar33 + -3) ^ (byte)((ulong)uVar65 >> 0x28);
                    auVar63[0xe] = *(byte *)((long)puVar33 + -2) ^ (byte)((ulong)uVar65 >> 0x30);
                    auVar63[0xf] = *(byte *)((long)puVar33 + -1) ^ (byte)((ulong)uVar65 >> 0x38);
                    puVar33[-1] = auVar63._8_8_;
                    puVar33[-2] = auVar63._0_8_;
                    puVar33[1] = CONCAT17((byte)((ulong)uVar69 >> 0x38) ^
                                          (byte)((ulong)uVar67 >> 0x38),
                                          CONCAT16((byte)((ulong)uVar69 >> 0x30) ^
                                                   (byte)((ulong)uVar67 >> 0x30),
                                                   CONCAT15((byte)((ulong)uVar69 >> 0x28) ^
                                                            (byte)((ulong)uVar67 >> 0x28),
                                                            CONCAT14((byte)((ulong)uVar69 >> 0x20) ^
                                                                     (byte)((ulong)uVar67 >> 0x20),
                                                                     CONCAT13((byte)((ulong)uVar69
                                                                                    >> 0x18) ^
                                                                              (byte)((ulong)uVar67
                                                                                    >> 0x18),
                                                                              CONCAT12((byte)((ulong
                                                  )uVar69 >> 0x10) ^ (byte)((ulong)uVar67 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar69 >> 8) ^
                                                           (byte)((ulong)uVar67 >> 8),
                                                           (byte)uVar69 ^ (byte)uVar67)))))));
                    *puVar33 = CONCAT17((byte)((ulong)uVar68 >> 0x38) ^
                                        (byte)((ulong)uVar66 >> 0x38),
                                        CONCAT16((byte)((ulong)uVar68 >> 0x30) ^
                                                 (byte)((ulong)uVar66 >> 0x30),
                                                 CONCAT15((byte)((ulong)uVar68 >> 0x28) ^
                                                          (byte)((ulong)uVar66 >> 0x28),
                                                          CONCAT14((byte)((ulong)uVar68 >> 0x20) ^
                                                                   (byte)((ulong)uVar66 >> 0x20),
                                                                   CONCAT13((byte)((ulong)uVar68 >>
                                                                                  0x18) ^
                                                                            (byte)((ulong)uVar66 >>
                                                                                  0x18),
                                                                            CONCAT12((byte)((ulong)
                                                  uVar68 >> 0x10) ^ (byte)((ulong)uVar66 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar68 >> 8) ^
                                                           (byte)((ulong)uVar66 >> 8),
                                                           (byte)uVar68 ^ (byte)uVar66)))))));
                    puVar33 = puVar33 + 4;
                  } while (uVar48 != 0);
                  if (uVar38 != uVar21) {
                    uVar48 = uVar38;
                    if ((uVar29 >> 3 & 1) != 0) goto LAB_0023b464;
                    goto LAB_0023b4a4;
                  }
                }
                else {
                  uVar48 = 0;
LAB_0023b464:
                  uVar38 = uVar21 & 0x48;
                  lVar22 = uVar48 - uVar38;
                  puVar33 = (undefined8 *)((long)&local_c0 + uVar48);
                  puVar50 = (undefined8 *)((long)local_140 + uVar48 + uVar45);
                  do {
                    uVar61 = *puVar33;
                    uVar65 = *puVar50;
                    lVar22 = lVar22 + 8;
                    *puVar50 = CONCAT17((byte)((ulong)uVar65 >> 0x38) ^
                                        (byte)((ulong)uVar61 >> 0x38),
                                        CONCAT16((byte)((ulong)uVar65 >> 0x30) ^
                                                 (byte)((ulong)uVar61 >> 0x30),
                                                 CONCAT15((byte)((ulong)uVar65 >> 0x28) ^
                                                          (byte)((ulong)uVar61 >> 0x28),
                                                          CONCAT14((byte)((ulong)uVar65 >> 0x20) ^
                                                                   (byte)((ulong)uVar61 >> 0x20),
                                                                   CONCAT13((byte)((ulong)uVar65 >>
                                                                                  0x18) ^
                                                                            (byte)((ulong)uVar61 >>
                                                                                  0x18),
                                                                            CONCAT12((byte)((ulong)
                                                  uVar65 >> 0x10) ^ (byte)((ulong)uVar61 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar65 >> 8) ^
                                                           (byte)((ulong)uVar61 >> 8),
                                                           (byte)uVar65 ^ (byte)uVar61)))))));
                    puVar33 = puVar33 + 1;
                    puVar50 = puVar50 + 1;
                  } while (lVar22 != 0);
                  if (uVar38 != uVar21) {
LAB_0023b4a4:
                    do {
                      *(byte *)((long)local_140 + uVar38 + (uVar45 - 0x140) + 0x140) =
                           *(byte *)((long)local_140 + uVar38 + (uVar45 - 0x140) + 0x140) ^
                           *(byte *)((long)&local_c0 + uVar38);
                      uVar38 = uVar38 + 1;
                    } while (uVar38 < uVar30);
                  }
                }
                iVar16 = iVar40 + 1;
                bVar14 = false;
                uVar51 = 0x40;
                bVar57 = (byte)iVar16;
                iVar40 = 1;
              } while (iVar16 != 2);
                    /* try { // try from 0023b4d4 to 0023b4e7 has its CatchHandler @ 0023bd54 */
              lVar22 = (**(code **)(*plVar12 + 0x388))(plVar12,lVar20,&local_f0,local_140);
                    /* try { // try from 0023b4f0 to 0023b517 has its CatchHandler @ 0023bd58 */
              if (((lVar22 != 0) &&
                  (lVar18 = FUN_001f35a4(plVar12,lVar20,lVar22,lVar19,lVar18), lVar18 != 0)) &&
                 (cVar15 = (**(code **)(*plVar12 + 0x720))(plVar12), cVar15 == '\0')) {
                uVar43 = 0;
                uVar28 = 3;
                uVar42 = 0xf8bd6229;
                uVar32 = 0xd802fabd;
                iVar16 = 10;
                uVar44 = 0x61707865;
                uVar36 = 0x3320646e;
                uVar23 = 0x79622d32;
                uVar46 = 0x6b206574;
                local_150 = 0;
                uVar30 = uVar26;
                uVar35 = uVar37;
                uVar52 = uVar47;
                uVar25 = uVar34;
                uVar39 = uVar41;
                uVar24 = uVar27;
                uVar51 = uVar53;
                uVar29 = uVar54;
                do {
                  uVar43 = uVar43 ^ uVar44 + uVar39;
                  uVar32 = uVar32 ^ uVar36 + uVar35;
                  uVar42 = uVar42 ^ uVar23 + uVar52;
                  uVar55 = uVar43 >> 0x10 | uVar43 << 0x10;
                  uVar28 = uVar28 ^ uVar46 + uVar25;
                  uVar3 = uVar32 >> 0x10 | uVar32 << 0x10;
                  uVar4 = uVar42 >> 0x10 | uVar42 << 0x10;
                  uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                  uVar30 = uVar55 + uVar30;
                  iVar16 = iVar16 + -1;
                  uVar24 = uVar3 + uVar24;
                  uVar51 = uVar4 + uVar51;
                  uVar43 = uVar30 ^ uVar39;
                  uVar32 = uVar24 ^ uVar35;
                  uVar42 = uVar51 ^ uVar52;
                  uVar29 = uVar28 + uVar29;
                  uVar5 = uVar43 >> 0x14 | uVar43 << 0xc;
                  uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                  uVar43 = uVar29 ^ uVar25;
                  uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                  uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
                  uVar44 = uVar5 + uVar44 + uVar39;
                  uVar36 = uVar32 + uVar36 + uVar35;
                  uVar23 = uVar42 + uVar23 + uVar52;
                  uVar46 = uVar43 + uVar46 + uVar25;
                  uVar55 = uVar44 ^ uVar55;
                  uVar3 = uVar36 ^ uVar3;
                  uVar4 = uVar23 ^ uVar4;
                  uVar52 = uVar55 >> 0x18 | uVar55 << 8;
                  uVar28 = uVar46 ^ uVar28;
                  uVar35 = uVar3 >> 0x18 | uVar3 << 8;
                  uVar25 = uVar4 >> 0x18 | uVar4 << 8;
                  uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                  uVar30 = uVar52 + uVar30;
                  uVar24 = uVar35 + uVar24;
                  uVar51 = uVar25 + uVar51;
                  uVar5 = uVar30 ^ uVar5;
                  uVar32 = uVar24 ^ uVar32;
                  uVar42 = uVar51 ^ uVar42;
                  uVar29 = uVar28 + uVar29;
                  uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                  uVar42 = uVar42 >> 0x19 | uVar42 << 7;
                  uVar43 = uVar29 ^ uVar43;
                  uVar39 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                  uVar44 = uVar32 + uVar44;
                  uVar36 = uVar42 + uVar36;
                  uVar23 = uVar43 + uVar23;
                  uVar46 = uVar46 + uVar39;
                  uVar28 = uVar28 ^ uVar44;
                  uVar52 = uVar36 ^ uVar52;
                  uVar35 = uVar23 ^ uVar35;
                  uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                  uVar25 = uVar46 ^ uVar25;
                  uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
                  uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                  uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                  uVar51 = uVar28 + uVar51;
                  uVar29 = uVar52 + uVar29;
                  uVar30 = uVar35 + uVar30;
                  uVar32 = uVar51 ^ uVar32;
                  uVar42 = uVar29 ^ uVar42;
                  uVar24 = uVar25 + uVar24;
                  uVar43 = uVar30 ^ uVar43;
                  uVar55 = uVar32 >> 0x14 | uVar32 << 0xc;
                  uVar3 = uVar42 >> 0x14 | uVar42 << 0xc;
                  uVar39 = uVar24 ^ uVar39;
                  uVar4 = uVar43 >> 0x14 | uVar43 << 0xc;
                  uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                  uVar44 = uVar55 + uVar44;
                  uVar36 = uVar3 + uVar36;
                  uVar23 = uVar4 + uVar23;
                  uVar46 = uVar39 + uVar46;
                  uVar28 = uVar44 ^ uVar28;
                  uVar52 = uVar36 ^ uVar52;
                  uVar35 = uVar23 ^ uVar35;
                  uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                  uVar25 = uVar46 ^ uVar25;
                  uVar43 = uVar52 >> 0x18 | uVar52 << 8;
                  uVar32 = uVar35 >> 0x18 | uVar35 << 8;
                  uVar42 = uVar25 >> 0x18 | uVar25 << 8;
                  uVar51 = uVar28 + uVar51;
                  uVar29 = uVar43 + uVar29;
                  uVar30 = uVar32 + uVar30;
                  uVar55 = uVar51 ^ uVar55;
                  uVar3 = uVar29 ^ uVar3;
                  uVar24 = uVar42 + uVar24;
                  uVar4 = uVar30 ^ uVar4;
                  uVar52 = uVar3 >> 0x19 | uVar3 << 7;
                  uVar39 = uVar24 ^ uVar39;
                  uVar35 = uVar55 >> 0x19 | uVar55 << 7;
                  uVar25 = uVar4 >> 0x19 | uVar4 << 7;
                  uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                } while (iVar16 != 0);
                iVar16 = uVar36 + 0x3320646e;
                iVar31 = uVar35 + 0x4bee3988;
                iVar40 = uVar52 + 0x1238e50e;
                iVar1 = uVar46 + 0x6b206574;
                iVar2 = uVar25 + 0x93ad20e9;
                auVar64._0_8_ =
                     CONCAT17((char)((uint)iVar31 >> 0x18),
                              CONCAT16((char)((uint)iVar31 >> 0x10),
                                       CONCAT15((char)((uint)iVar31 >> 8),
                                                CONCAT14((char)iVar31,uVar39 + 0xbbe22926)))) ^
                     0x2e3563b21de861da;
                auVar64[8] = (byte)iVar40 ^ 0x1c;
                auVar64[9] = (byte)((uint)iVar40 >> 8) ^ 0xc2;
                auVar64[10] = (byte)((uint)iVar40 >> 0x10) ^ 0xc;
                auVar64[0xb] = (byte)((uint)iVar40 >> 0x18) ^ 0xb;
                auVar64[0xc] = (byte)iVar2 ^ 0x5e;
                auVar64[0xd] = (byte)((uint)iVar2 >> 8) ^ 0xf8;
                auVar64[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0x19;
                auVar64[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0x70;
                uStack_168 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                      CONCAT16((char)((uint)iVar1 >> 0x10),
                                               CONCAT15((char)((uint)iVar1 >> 8),
                                                        CONCAT14((char)iVar1,uVar23 + 0x79622d32))))
                             ^ 0xad6a9b6700e29259;
                local_170 = CONCAT17((char)((uint)iVar16 >> 0x18),
                                     CONCAT16((char)((uint)iVar16 >> 0x10),
                                              CONCAT15((char)((uint)iVar16 >> 8),
                                                       CONCAT14((char)iVar16,uVar44 + 0x61707865))))
                            ^ 0x13653012ec1975dc;
                uStack_158 = auVar64._8_8_;
                    /* try { // try from 0023b7a4 to 0023b7af has its CatchHandler @ 0023bd4c */
                uStack_160 = auVar64._0_8_;
                lVar19 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_170);
                if (lVar19 != 0) {
                  uStack_172 = 0;
                  uVar43 = 0;
                  uVar28 = 4;
                  uVar42 = 0x5a11bf3f;
                  uVar32 = 0x13aa8aa1;
                  iVar16 = 10;
                  uVar36 = 0x61707865;
                  uVar44 = 0x3320646e;
                  uVar23 = 0x79622d32;
                  uVar46 = 0x6b206574;
                  uVar39 = uVar41;
                  uVar30 = uVar26;
                  uVar35 = uVar37;
                  uVar24 = uVar27;
                  uVar52 = uVar47;
                  uVar29 = uVar53;
                  uVar25 = uVar34;
                  uVar51 = uVar54;
                  do {
                    uVar43 = uVar43 ^ uVar36 + uVar39;
                    uVar32 = uVar32 ^ uVar44 + uVar35;
                    uVar42 = uVar42 ^ uVar23 + uVar52;
                    uVar3 = uVar43 >> 0x10 | uVar43 << 0x10;
                    uVar28 = uVar28 ^ uVar46 + uVar25;
                    uVar4 = uVar32 >> 0x10 | uVar32 << 0x10;
                    uVar55 = uVar42 >> 0x10 | uVar42 << 0x10;
                    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                    uVar30 = uVar3 + uVar30;
                    iVar16 = iVar16 + -1;
                    uVar24 = uVar4 + uVar24;
                    uVar29 = uVar55 + uVar29;
                    uVar43 = uVar30 ^ uVar39;
                    uVar32 = uVar24 ^ uVar35;
                    uVar42 = uVar29 ^ uVar52;
                    uVar51 = uVar28 + uVar51;
                    uVar5 = uVar43 >> 0x14 | uVar43 << 0xc;
                    uVar43 = uVar51 ^ uVar25;
                    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                    uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
                    uVar23 = uVar42 + uVar23 + uVar52;
                    uVar36 = uVar5 + uVar36 + uVar39;
                    uVar44 = uVar32 + uVar44 + uVar35;
                    uVar46 = uVar43 + uVar46 + uVar25;
                    uVar55 = uVar23 ^ uVar55;
                    uVar3 = uVar36 ^ uVar3;
                    uVar4 = uVar44 ^ uVar4;
                    uVar28 = uVar46 ^ uVar28;
                    uVar25 = uVar55 >> 0x18 | uVar55 << 8;
                    uVar52 = uVar3 >> 0x18 | uVar3 << 8;
                    uVar35 = uVar4 >> 0x18 | uVar4 << 8;
                    uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                    uVar29 = uVar25 + uVar29;
                    uVar30 = uVar52 + uVar30;
                    uVar24 = uVar35 + uVar24;
                    uVar42 = uVar29 ^ uVar42;
                    uVar51 = uVar28 + uVar51;
                    uVar5 = uVar30 ^ uVar5;
                    uVar32 = uVar24 ^ uVar32;
                    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
                    uVar43 = uVar51 ^ uVar43;
                    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                    uVar39 = uVar5 >> 0x19 | uVar5 << 7;
                    uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                    uVar44 = uVar42 + uVar44;
                    uVar36 = uVar32 + uVar36;
                    uVar23 = uVar43 + uVar23;
                    uVar46 = uVar46 + uVar39;
                    uVar52 = uVar44 ^ uVar52;
                    uVar28 = uVar28 ^ uVar36;
                    uVar35 = uVar23 ^ uVar35;
                    uVar25 = uVar46 ^ uVar25;
                    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
                    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                    uVar51 = uVar52 + uVar51;
                    uVar29 = uVar28 + uVar29;
                    uVar30 = uVar35 + uVar30;
                    uVar42 = uVar51 ^ uVar42;
                    uVar24 = uVar25 + uVar24;
                    uVar32 = uVar29 ^ uVar32;
                    uVar43 = uVar30 ^ uVar43;
                    uVar55 = uVar42 >> 0x14 | uVar42 << 0xc;
                    uVar39 = uVar24 ^ uVar39;
                    uVar3 = uVar32 >> 0x14 | uVar32 << 0xc;
                    uVar4 = uVar43 >> 0x14 | uVar43 << 0xc;
                    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                    uVar44 = uVar55 + uVar44;
                    uVar36 = uVar3 + uVar36;
                    uVar23 = uVar4 + uVar23;
                    uVar46 = uVar39 + uVar46;
                    uVar52 = uVar44 ^ uVar52;
                    uVar28 = uVar36 ^ uVar28;
                    uVar35 = uVar23 ^ uVar35;
                    uVar25 = uVar46 ^ uVar25;
                    uVar43 = uVar52 >> 0x18 | uVar52 << 8;
                    uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                    uVar32 = uVar35 >> 0x18 | uVar35 << 8;
                    uVar42 = uVar25 >> 0x18 | uVar25 << 8;
                    uVar51 = uVar43 + uVar51;
                    uVar29 = uVar28 + uVar29;
                    uVar30 = uVar32 + uVar30;
                    uVar55 = uVar51 ^ uVar55;
                    uVar24 = uVar42 + uVar24;
                    uVar3 = uVar29 ^ uVar3;
                    uVar4 = uVar30 ^ uVar4;
                    uVar52 = uVar55 >> 0x19 | uVar55 << 7;
                    uVar39 = uVar24 ^ uVar39;
                    uVar35 = uVar3 >> 0x19 | uVar3 << 7;
                    uVar25 = uVar4 >> 0x19 | uVar4 << 7;
                    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                  } while (iVar16 != 0);
                  iVar16 = uVar23 + 0x79622d32;
                  uVar56 = (undefined1)iVar16;
                  uVar58 = (undefined1)((uint)iVar16 >> 8);
                  uVar59 = (undefined1)((uint)iVar16 >> 0x10);
                  uVar60 = (undefined1)((uint)iVar16 >> 0x18);
                  iVar31 = uVar44 + 0x3320646e;
                  auVar8[4] = uVar56;
                  auVar8._0_4_ = iVar16;
                  auVar8[5] = uVar58;
                  auVar8[6] = uVar59;
                  auVar8[7] = uVar60;
                  auVar8[8] = uVar56;
                  auVar8[9] = uVar58;
                  auVar8[10] = uVar59;
                  auVar8[0xb] = uVar60;
                  auVar8[0xc] = uVar56;
                  auVar8[0xd] = uVar58;
                  auVar8[0xe] = uVar59;
                  auVar8[0xf] = uVar60;
                  auVar62 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
                  uStack_183 = 0;
                  local_174 = (byte)(uVar46 + 0x6574) ^ 0x3d;
                  local_173 = (byte)(uVar46 + 0x6574 >> 8) ^ 3;
                  uVar44 = 0;
                  uVar46 = 5;
                  uVar23 = 0x58be42d6;
                  local_180 = CONCAT16((char)((uint)iVar31 >> 0x10),
                                       CONCAT15((char)((uint)iVar31 >> 8),
                                                CONCAT14((char)iVar31,uVar36 + 0x61707865))) ^
                              0xc90124c04ea49c;
                  bStack_179 = (byte)((uint)iVar31 >> 0x18) ^ 0x92;
                  uVar36 = 0xc7efef16;
                  iVar31 = 10;
                  uVar51 = 0x61707865;
                  uVar29 = 0x3320646e;
                  uVar30 = 0x79622d32;
                  uVar24 = 0x6b206574;
                  local_178 = CONCAT13(auVar62[4],CONCAT12(auVar62[0],(short)iVar16)) ^ 0xd5d66e7;
                  do {
                    uVar44 = uVar44 ^ uVar51 + uVar41;
                    uVar36 = uVar36 ^ uVar29 + uVar37;
                    uVar23 = uVar23 ^ uVar30 + uVar47;
                    uVar43 = uVar44 >> 0x10 | uVar44 << 0x10;
                    uVar46 = uVar46 ^ uVar24 + uVar34;
                    uVar32 = uVar36 >> 0x10 | uVar36 << 0x10;
                    uVar42 = uVar23 >> 0x10 | uVar23 << 0x10;
                    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
                    uVar26 = uVar43 + uVar26;
                    iVar31 = iVar31 + -1;
                    uVar27 = uVar32 + uVar27;
                    uVar53 = uVar42 + uVar53;
                    uVar44 = uVar26 ^ uVar41;
                    uVar54 = uVar46 + uVar54;
                    uVar36 = uVar27 ^ uVar37;
                    uVar23 = uVar53 ^ uVar47;
                    uVar28 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar44 = uVar54 ^ uVar34;
                    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
                    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
                    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar51 = uVar28 + uVar51 + uVar41;
                    uVar29 = uVar36 + uVar29 + uVar37;
                    uVar30 = uVar23 + uVar30 + uVar47;
                    uVar24 = uVar44 + uVar24 + uVar34;
                    uVar43 = uVar51 ^ uVar43;
                    uVar32 = uVar29 ^ uVar32;
                    uVar42 = uVar30 ^ uVar42;
                    uVar43 = uVar43 >> 0x18 | uVar43 << 8;
                    uVar46 = uVar24 ^ uVar46;
                    uVar32 = uVar32 >> 0x18 | uVar32 << 8;
                    uVar42 = uVar42 >> 0x18 | uVar42 << 8;
                    uVar37 = uVar46 >> 0x18 | uVar46 << 8;
                    uVar26 = uVar43 + uVar26;
                    uVar27 = uVar32 + uVar27;
                    uVar53 = uVar42 + uVar53;
                    uVar28 = uVar26 ^ uVar28;
                    uVar54 = uVar37 + uVar54;
                    uVar36 = uVar27 ^ uVar36;
                    uVar23 = uVar53 ^ uVar23;
                    uVar44 = uVar54 ^ uVar44;
                    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
                    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
                    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                    uVar46 = uVar28 >> 0x19 | uVar28 << 7;
                    uVar51 = uVar36 + uVar51;
                    uVar29 = uVar23 + uVar29;
                    uVar30 = uVar44 + uVar30;
                    uVar24 = uVar24 + uVar46;
                    uVar37 = uVar37 ^ uVar51;
                    uVar43 = uVar29 ^ uVar43;
                    uVar32 = uVar30 ^ uVar32;
                    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
                    uVar42 = uVar24 ^ uVar42;
                    uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
                    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
                    uVar53 = uVar37 + uVar53;
                    uVar54 = uVar43 + uVar54;
                    uVar26 = uVar32 + uVar26;
                    uVar36 = uVar53 ^ uVar36;
                    uVar23 = uVar54 ^ uVar23;
                    uVar44 = uVar26 ^ uVar44;
                    uVar27 = uVar42 + uVar27;
                    uVar28 = uVar36 >> 0x14 | uVar36 << 0xc;
                    uVar34 = uVar23 >> 0x14 | uVar23 << 0xc;
                    uVar46 = uVar27 ^ uVar46;
                    uVar52 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar35 = uVar46 >> 0x14 | uVar46 << 0xc;
                    uVar51 = uVar28 + uVar51;
                    uVar29 = uVar34 + uVar29;
                    uVar30 = uVar52 + uVar30;
                    uVar24 = uVar35 + uVar24;
                    uVar37 = uVar51 ^ uVar37;
                    uVar43 = uVar29 ^ uVar43;
                    uVar32 = uVar30 ^ uVar32;
                    uVar46 = uVar37 >> 0x18 | uVar37 << 8;
                    uVar42 = uVar24 ^ uVar42;
                    uVar44 = uVar43 >> 0x18 | uVar43 << 8;
                    uVar36 = uVar32 >> 0x18 | uVar32 << 8;
                    uVar23 = uVar42 >> 0x18 | uVar42 << 8;
                    uVar53 = uVar46 + uVar53;
                    uVar54 = uVar44 + uVar54;
                    uVar26 = uVar36 + uVar26;
                    uVar28 = uVar53 ^ uVar28;
                    uVar34 = uVar54 ^ uVar34;
                    uVar27 = uVar23 + uVar27;
                    uVar52 = uVar26 ^ uVar52;
                    uVar47 = uVar34 >> 0x19 | uVar34 << 7;
                    uVar35 = uVar27 ^ uVar35;
                    uVar37 = uVar28 >> 0x19 | uVar28 << 7;
                    uVar34 = uVar52 >> 0x19 | uVar52 << 7;
                    uVar41 = uVar35 >> 0x19 | uVar35 << 7;
                  } while (iVar31 != 0);
                  iVar16 = uVar47 + 0x1238e50e;
                  iVar31 = uVar29 + 0x3320646e;
                  uVar56 = (undefined1)iVar16;
                  uVar58 = (undefined1)((uint)iVar16 >> 8);
                  uVar59 = (undefined1)((uint)iVar16 >> 0x10);
                  uVar60 = (undefined1)((uint)iVar16 >> 0x18);
                  auVar9[4] = uVar56;
                  auVar9._0_4_ = iVar16;
                  auVar9[5] = uVar58;
                  auVar9[6] = uVar59;
                  auVar9[7] = uVar60;
                  auVar9[8] = uVar56;
                  auVar9[9] = uVar58;
                  auVar9[10] = uVar59;
                  auVar9[0xb] = uVar60;
                  auVar9[0xc] = uVar56;
                  auVar9[0xd] = uVar58;
                  auVar9[0xe] = uVar59;
                  auVar9[0xf] = uVar60;
                  auVar62 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
                  iVar40 = uVar24 + 0x6b206574;
                  iVar1 = uVar37 + 0x4bee3988;
                  local_1a0 = CONCAT17((char)((uint)iVar31 >> 0x18),
                                       CONCAT16((char)((uint)iVar31 >> 0x10),
                                                CONCAT15((char)((uint)iVar31 >> 8),
                                                         CONCAT14((char)iVar31,uVar51 + 0x61707865))
                                               )) ^ 0x80137d6f3dd01120;
                  uVar11 = CONCAT15((char)((uint)iVar40 >> 8),
                                    CONCAT14((char)iVar40,uVar30 + 0x79622d32));
                  uStack_198 = uVar11 ^ 0x1a2daf60771;
                  uStack_192 = (ushort)(CONCAT17((char)((uint)iVar40 >> 0x18),
                                                 CONCAT16((char)((uint)iVar40 >> 0x10),uVar11)) >>
                                       0x30) ^ 0x857e;
                  local_184 = (char)uVar34 - 0x17U ^ 0x39;
                  uVar11 = CONCAT15((char)((uint)iVar1 >> 8),
                                    CONCAT14((char)iVar1,uVar41 + 0xbbe22926));
                  local_190 = uVar11 ^ 0x147ee4e71d21;
                  uStack_18a = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                                 CONCAT16((char)((uint)iVar1 >> 0x10),uVar11)) >>
                                       0x30) ^ 0x45f1;
                  local_188 = CONCAT13(auVar62[4],CONCAT12(auVar62[0],(short)iVar16)) ^ 0xd2bb7cb0;
                    /* try { // try from 0023bd0c to 0023bd3f has its CatchHandler @ 0023bd50 */
                  lVar19 = (**(code **)(*plVar12 + 0x108))(plVar12,lVar19,&local_180,&local_1a0);
                  if (lVar19 != 0) {
                    FUN_001f3778(plVar12,lVar17,lVar19,lVar18);
                    cVar15 = (**(code **)(*plVar12 + 0x720))(plVar12);
                    bVar14 = cVar15 == '\0';
                    goto LAB_0023a088;
                  }
                }
              }
            }
          }
          goto LAB_0023a084;
        }
      }
LAB_0023a088:
                    /* try { // try from 0023a090 to 0023a0c3 has its CatchHandler @ 0023bd70 */
      cVar15 = (**(code **)(*plVar12 + 0x720))(plVar12);
      if (cVar15 != '\0') {
        (**(code **)(*plVar12 + 0x88))(plVar12);
      }
      (**(code **)(*plVar12 + 0xa0))(plVar12,0);
      goto joined_r0x0023a0cc;
    }
  }
  bVar14 = false;
joined_r0x0023a0cc:
  if (local_1a8 == '\x01') {
                    /* try { // try from 0023a0dc to 0023a0df has its CatchHandler @ 0023bdb8 */
    (**(code **)(*plVar13 + 0x28))();
  }
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar14;
}

