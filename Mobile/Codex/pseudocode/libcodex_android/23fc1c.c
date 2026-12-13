// function: FUN_0023fc1c
// address: 0x23fc1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0023fc1c(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint5 uVar16;
  uint6 uVar17;
  long *plVar18;
  char cVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 auVar55 [15];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  byte local_248 [16];
  void *local_238;
  char local_230;
  long *local_228;
  long *local_220;
  char local_218;
  ulong local_210;
  uint5 uStack_208;
  uint3 uStack_203;
  uint uStack_200;
  undefined1 uStack_1fc;
  ulong local_1f0;
  undefined1 local_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  undefined1 local_1d0;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong uStack_1b0;
  undefined8 uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  uint local_190;
  uint5 local_180;
  uint3 uStack_17b;
  uint local_178;
  undefined1 uStack_174;
  ulong local_170;
  uint6 uStack_168;
  ushort uStack_162;
  uint6 local_160;
  ushort uStack_15a;
  uint local_158;
  byte local_154;
  undefined1 uStack_153;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  undefined7 uStack_138;
  byte local_131;
  byte bStack_130;
  byte bStack_12f;
  undefined1 uStack_12e;
  ulong local_120;
  ushort local_118;
  uint5 local_110;
  uint3 uStack_10b;
  uint local_108;
  undefined1 uStack_104;
  ulong local_100;
  uint5 uStack_f8;
  uint3 uStack_f3;
  uint5 local_f0;
  uint3 uStack_eb;
  uint local_e8;
  undefined1 uStack_e4;
  uint7 local_e0;
  byte bStack_d9;
  uint local_d8;
  byte local_d4;
  byte local_d3;
  undefined1 uStack_d2;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  ulong local_a0;
  byte bStack_98;
  uint7 uStack_97;
  byte local_90;
  uint7 uStack_8f;
  undefined1 uStack_88;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  local_220 = (long *)0x0;
  local_218 = '\0';
  local_228 = DAT_008809c0;
  if (DAT_008809c0 != (long *)0x0) {
    iVar20 = (**(code **)(*DAT_008809c0 + 0x30))(DAT_008809c0,&local_220,0x10006);
    plVar18 = local_220;
    if (iVar20 != 0) {
      if (iVar20 != -2) {
        local_220 = (long *)0x0;
        goto LAB_00240174;
      }
      local_220 = (long *)0x0;
      iVar20 = (**(code **)(*local_228 + 0x20))(local_228,&local_220,0);
      plVar18 = local_220;
      if (iVar20 == 0) {
        local_218 = '\x01';
      }
    }
    local_220 = plVar18;
                    /* try { // try from 0024009c to 002400a7 has its CatchHandler @ 00242e64 */
    if ((plVar18 != (long *)0x0) &&
       (iVar20 = (**(code **)(*plVar18 + 0x98))(plVar18,0x18), iVar20 == 0)) {
      *param_1 = 0;
      param_1[0x18] = 0;
                    /* try { // try from 002400b8 to 002400df has its CatchHandler @ 00242e50 */
      lVar23 = FUN_0023bdbc(plVar18);
                    /* try { // try from 002401e4 to 00240203 has its CatchHandler @ 00242e4c */
      if ((lVar23 != 0) &&
         (((cVar19 = (**(code **)(*plVar18 + 0x720))(), cVar19 == '\0' &&
           (lVar24 = FUN_0023cf04(plVar18,lVar23), lVar24 != 0)) &&
          (cVar19 = (**(code **)(*plVar18 + 0x720))(), cVar19 == '\0')))) {
        uVar35 = 0;
        local_b0 = 0;
        uVar42 = 0xbbe22926;
        uVar48 = 0x93ad20e9;
        uVar31 = 0xc25665ba;
        uVar30 = 0x7b03ee4a;
        uVar33 = 0x4bee3988;
        uVar34 = 0x1238e50e;
        uVar50 = 0x754a8186;
        uVar49 = 0xf4dac623;
        uVar40 = 3;
        uVar45 = 0xf8bd6229;
        uVar21 = 0xd802fabd;
        iVar20 = 10;
        uVar44 = 0x61707865;
        uVar28 = 0x3320646e;
        uVar47 = 0x79622d32;
        uVar38 = 0x6b206574;
        uVar43 = uVar33;
        uVar46 = uVar42;
        uVar27 = uVar31;
        uVar41 = uVar34;
        uVar39 = uVar48;
        uVar22 = uVar49;
        uVar29 = uVar50;
        uVar32 = uVar30;
        do {
          uVar35 = uVar35 ^ uVar44 + uVar46;
          uVar21 = uVar21 ^ uVar28 + uVar43;
          uVar45 = uVar45 ^ uVar47 + uVar41;
          uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar40 = uVar40 ^ uVar38 + uVar39;
          uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar27 = uVar5 + uVar27;
          iVar20 = iVar20 + -1;
          uVar32 = uVar6 + uVar32;
          uVar29 = uVar7 + uVar29;
          uVar35 = uVar27 ^ uVar46;
          uVar21 = uVar32 ^ uVar43;
          uVar45 = uVar29 ^ uVar41;
          uVar22 = uVar40 + uVar22;
          uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar35 = uVar22 ^ uVar39;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar44 = uVar8 + uVar44 + uVar46;
          uVar28 = uVar21 + uVar28 + uVar43;
          uVar47 = uVar45 + uVar47 + uVar41;
          uVar38 = uVar35 + uVar38 + uVar39;
          uVar5 = uVar44 ^ uVar5;
          uVar6 = uVar28 ^ uVar6;
          uVar7 = uVar47 ^ uVar7;
          uVar41 = uVar5 >> 0x18 | uVar5 << 8;
          uVar40 = uVar38 ^ uVar40;
          uVar43 = uVar6 >> 0x18 | uVar6 << 8;
          uVar39 = uVar7 >> 0x18 | uVar7 << 8;
          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
          uVar27 = uVar41 + uVar27;
          uVar32 = uVar43 + uVar32;
          uVar29 = uVar39 + uVar29;
          uVar8 = uVar27 ^ uVar8;
          uVar21 = uVar32 ^ uVar21;
          uVar45 = uVar29 ^ uVar45;
          uVar22 = uVar40 + uVar22;
          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
          uVar35 = uVar22 ^ uVar35;
          uVar46 = uVar8 >> 0x19 | uVar8 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
          uVar44 = uVar21 + uVar44;
          uVar28 = uVar45 + uVar28;
          uVar47 = uVar35 + uVar47;
          uVar38 = uVar38 + uVar46;
          uVar40 = uVar40 ^ uVar44;
          uVar41 = uVar28 ^ uVar41;
          uVar43 = uVar47 ^ uVar43;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar39 = uVar38 ^ uVar39;
          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar29 = uVar40 + uVar29;
          uVar22 = uVar41 + uVar22;
          uVar27 = uVar43 + uVar27;
          uVar21 = uVar29 ^ uVar21;
          uVar45 = uVar22 ^ uVar45;
          uVar32 = uVar39 + uVar32;
          uVar35 = uVar27 ^ uVar35;
          uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar46 = uVar32 ^ uVar46;
          uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar44 = uVar5 + uVar44;
          uVar28 = uVar6 + uVar28;
          uVar47 = uVar7 + uVar47;
          uVar38 = uVar46 + uVar38;
          uVar40 = uVar44 ^ uVar40;
          uVar41 = uVar28 ^ uVar41;
          uVar43 = uVar47 ^ uVar43;
          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
          uVar39 = uVar38 ^ uVar39;
          uVar35 = uVar41 >> 0x18 | uVar41 << 8;
          uVar21 = uVar43 >> 0x18 | uVar43 << 8;
          uVar45 = uVar39 >> 0x18 | uVar39 << 8;
          uVar29 = uVar40 + uVar29;
          uVar22 = uVar35 + uVar22;
          uVar27 = uVar21 + uVar27;
          uVar5 = uVar29 ^ uVar5;
          uVar6 = uVar22 ^ uVar6;
          uVar32 = uVar45 + uVar32;
          uVar7 = uVar27 ^ uVar7;
          uVar41 = uVar6 >> 0x19 | uVar6 << 7;
          uVar46 = uVar32 ^ uVar46;
          uVar43 = uVar5 >> 0x19 | uVar5 << 7;
          uVar39 = uVar7 >> 0x19 | uVar7 << 7;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        } while (iVar20 != 0);
        iVar20 = uVar28 + 0x3320646e;
        iVar36 = uVar43 + 0x4bee3988;
        iVar37 = uVar41 + 0x1238e50e;
        iVar1 = uVar39 + 0x93ad20e9;
        iVar2 = uVar38 + 0x6b206574;
        auVar56._0_8_ =
             CONCAT17((char)((uint)iVar36 >> 0x18),
                      CONCAT16((char)((uint)iVar36 >> 0x10),
                               CONCAT15((char)((uint)iVar36 >> 8),
                                        CONCAT14((char)iVar36,uVar46 + 0xbbe22926)))) ^
             0x2e3563b21de861da;
        auVar56[8] = (byte)iVar37 ^ 0x1c;
        auVar56[9] = (byte)((uint)iVar37 >> 8) ^ 0xc2;
        auVar56[10] = (byte)((uint)iVar37 >> 0x10) ^ 0xc;
        auVar56[0xb] = (byte)((uint)iVar37 >> 0x18) ^ 0xb;
        auVar56[0xc] = (byte)iVar1 ^ 0x5e;
        auVar56[0xd] = (byte)((uint)iVar1 >> 8) ^ 0xf8;
        auVar56[0xe] = (byte)((uint)iVar1 >> 0x10) ^ 0x19;
        auVar56[0xf] = (byte)((uint)iVar1 >> 0x18) ^ 0x70;
        uStack_c8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                             CONCAT16((char)((uint)iVar2 >> 0x10),
                                      CONCAT15((char)((uint)iVar2 >> 8),
                                               CONCAT14((char)iVar2,uVar47 + 0x79622d32)))) ^
                    0xad6a9b6700e29259;
        local_d0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                            CONCAT16((char)((uint)iVar20 >> 0x10),
                                     CONCAT15((char)((uint)iVar20 >> 8),
                                              CONCAT14((char)iVar20,uVar44 + 0x61707865)))) ^
                   0x13653012ec1975dc;
        uStack_b8 = auVar56._8_8_;
                    /* try { // try from 00240dcc to 00240dd7 has its CatchHandler @ 00242e44 */
        uStack_c0 = auVar56._0_8_;
        lVar25 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_d0);
        if (lVar25 != 0) {
          uVar35 = 0;
          uVar40 = 6;
          uVar45 = 0xaa9576c8;
          uStack_d2 = 0;
          uVar21 = 0xf6b4459f;
          iVar20 = 10;
          uVar28 = 0x61707865;
          uVar44 = 0x3320646e;
          uVar47 = 0x79622d32;
          uVar38 = 0x6b206574;
          uVar22 = uVar50;
          uVar29 = uVar49;
          uVar46 = uVar42;
          uVar27 = uVar31;
          uVar43 = uVar33;
          uVar32 = uVar30;
          uVar41 = uVar34;
          uVar39 = uVar48;
          do {
            uVar35 = uVar35 ^ uVar28 + uVar46;
            uVar21 = uVar21 ^ uVar44 + uVar43;
            uVar45 = uVar45 ^ uVar47 + uVar41;
            uVar6 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar40 = uVar40 ^ uVar38 + uVar39;
            uVar7 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar5 = uVar45 >> 0x10 | uVar45 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar27 = uVar6 + uVar27;
            iVar20 = iVar20 + -1;
            uVar32 = uVar7 + uVar32;
            uVar22 = uVar5 + uVar22;
            uVar35 = uVar27 ^ uVar46;
            uVar21 = uVar32 ^ uVar43;
            uVar45 = uVar22 ^ uVar41;
            uVar29 = uVar40 + uVar29;
            uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar35 = uVar29 ^ uVar39;
            uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar47 = uVar45 + uVar47 + uVar41;
            uVar28 = uVar8 + uVar28 + uVar46;
            uVar44 = uVar21 + uVar44 + uVar43;
            uVar38 = uVar35 + uVar38 + uVar39;
            uVar5 = uVar47 ^ uVar5;
            uVar6 = uVar28 ^ uVar6;
            uVar7 = uVar44 ^ uVar7;
            uVar40 = uVar38 ^ uVar40;
            uVar39 = uVar5 >> 0x18 | uVar5 << 8;
            uVar41 = uVar6 >> 0x18 | uVar6 << 8;
            uVar43 = uVar7 >> 0x18 | uVar7 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar22 = uVar39 + uVar22;
            uVar27 = uVar41 + uVar27;
            uVar32 = uVar43 + uVar32;
            uVar45 = uVar22 ^ uVar45;
            uVar29 = uVar40 + uVar29;
            uVar8 = uVar27 ^ uVar8;
            uVar21 = uVar32 ^ uVar21;
            uVar45 = uVar45 >> 0x19 | uVar45 << 7;
            uVar35 = uVar29 ^ uVar35;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar46 = uVar8 >> 0x19 | uVar8 << 7;
            uVar35 = uVar35 >> 0x19 | uVar35 << 7;
            uVar44 = uVar45 + uVar44;
            uVar28 = uVar21 + uVar28;
            uVar47 = uVar35 + uVar47;
            uVar38 = uVar38 + uVar46;
            uVar41 = uVar44 ^ uVar41;
            uVar40 = uVar40 ^ uVar28;
            uVar43 = uVar47 ^ uVar43;
            uVar39 = uVar38 ^ uVar39;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar29 = uVar41 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar27 = uVar43 + uVar27;
            uVar45 = uVar29 ^ uVar45;
            uVar32 = uVar39 + uVar32;
            uVar21 = uVar22 ^ uVar21;
            uVar35 = uVar27 ^ uVar35;
            uVar5 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar46 = uVar32 ^ uVar46;
            uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar44 = uVar5 + uVar44;
            uVar28 = uVar6 + uVar28;
            uVar47 = uVar7 + uVar47;
            uVar38 = uVar46 + uVar38;
            uVar41 = uVar44 ^ uVar41;
            uVar40 = uVar28 ^ uVar40;
            uVar43 = uVar47 ^ uVar43;
            uVar39 = uVar38 ^ uVar39;
            uVar35 = uVar41 >> 0x18 | uVar41 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar21 = uVar43 >> 0x18 | uVar43 << 8;
            uVar45 = uVar39 >> 0x18 | uVar39 << 8;
            uVar29 = uVar35 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar27 = uVar21 + uVar27;
            uVar5 = uVar29 ^ uVar5;
            uVar32 = uVar45 + uVar32;
            uVar6 = uVar22 ^ uVar6;
            uVar7 = uVar27 ^ uVar7;
            uVar41 = uVar5 >> 0x19 | uVar5 << 7;
            uVar46 = uVar32 ^ uVar46;
            uVar43 = uVar6 >> 0x19 | uVar6 << 7;
            uVar39 = uVar7 >> 0x19 | uVar7 << 7;
            uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          } while (iVar20 != 0);
          iVar20 = uVar47 + 0x79622d32;
          uVar51 = (undefined1)iVar20;
          uVar52 = (undefined1)((uint)iVar20 >> 8);
          uVar53 = (undefined1)((uint)iVar20 >> 0x10);
          uVar54 = (undefined1)((uint)iVar20 >> 0x18);
          iVar36 = uVar44 + 0x3320646e;
          auVar10[4] = uVar51;
          auVar10._0_4_ = iVar20;
          auVar10[5] = uVar52;
          auVar10[6] = uVar53;
          auVar10[7] = uVar54;
          auVar10[8] = uVar51;
          auVar10[9] = uVar52;
          auVar10[10] = uVar53;
          auVar10[0xb] = uVar54;
          auVar10[0xc] = uVar51;
          auVar10[0xd] = uVar52;
          auVar10[0xe] = uVar53;
          auVar10[0xf] = uVar54;
          auVar56 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
          uStack_e4 = 0;
          local_d3 = (byte)(uVar38 + 0x6574 >> 8) ^ 0x8c;
          local_d4 = (byte)(uVar38 + 0x6574) ^ 0xd4;
          local_e0 = CONCAT16((char)((uint)iVar36 >> 0x10),
                              CONCAT15((char)((uint)iVar36 >> 8),
                                       CONCAT14((char)iVar36,uVar28 + 0x61707865))) ^
                     0xd56a6a1eeb1a61;
          bStack_d9 = (byte)((uint)iVar36 >> 0x18) ^ 10;
          uVar35 = 0;
          uVar40 = 7;
          uVar45 = 0x6318c6f0;
          uVar21 = 0xa45e0d80;
          iVar36 = 10;
          uVar44 = 0x61707865;
          uVar28 = 0x3320646e;
          uVar47 = 0x79622d32;
          uVar38 = 0x6b206574;
          local_d8 = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar20)) ^ 0x7afb7e5e;
          uVar43 = uVar34;
          uVar41 = uVar33;
          uVar46 = uVar42;
          uVar27 = uVar31;
          uVar39 = uVar48;
          uVar22 = uVar49;
          uVar29 = uVar50;
          uVar32 = uVar30;
          do {
            uVar35 = uVar35 ^ uVar44 + uVar46;
            uVar21 = uVar21 ^ uVar28 + uVar41;
            uVar45 = uVar45 ^ uVar47 + uVar43;
            uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar40 = uVar40 ^ uVar38 + uVar39;
            uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar27 = uVar5 + uVar27;
            iVar36 = iVar36 + -1;
            uVar32 = uVar6 + uVar32;
            uVar29 = uVar7 + uVar29;
            uVar35 = uVar27 ^ uVar46;
            uVar21 = uVar32 ^ uVar41;
            uVar22 = uVar40 + uVar22;
            uVar45 = uVar29 ^ uVar43;
            uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar35 = uVar22 ^ uVar39;
            uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar44 = uVar8 + uVar44 + uVar46;
            uVar28 = uVar21 + uVar28 + uVar41;
            uVar47 = uVar45 + uVar47 + uVar43;
            uVar38 = uVar35 + uVar38 + uVar39;
            uVar5 = uVar44 ^ uVar5;
            uVar6 = uVar28 ^ uVar6;
            uVar7 = uVar47 ^ uVar7;
            uVar41 = uVar5 >> 0x18 | uVar5 << 8;
            uVar40 = uVar38 ^ uVar40;
            uVar43 = uVar6 >> 0x18 | uVar6 << 8;
            uVar39 = uVar7 >> 0x18 | uVar7 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar27 = uVar41 + uVar27;
            uVar32 = uVar43 + uVar32;
            uVar29 = uVar39 + uVar29;
            uVar8 = uVar27 ^ uVar8;
            uVar21 = uVar32 ^ uVar21;
            uVar22 = uVar40 + uVar22;
            uVar45 = uVar29 ^ uVar45;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar35 = uVar22 ^ uVar35;
            uVar45 = uVar45 >> 0x19 | uVar45 << 7;
            uVar46 = uVar8 >> 0x19 | uVar8 << 7;
            uVar35 = uVar35 >> 0x19 | uVar35 << 7;
            uVar44 = uVar21 + uVar44;
            uVar28 = uVar45 + uVar28;
            uVar47 = uVar35 + uVar47;
            uVar38 = uVar38 + uVar46;
            uVar40 = uVar40 ^ uVar44;
            uVar41 = uVar28 ^ uVar41;
            uVar43 = uVar47 ^ uVar43;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar39 = uVar38 ^ uVar39;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar29 = uVar40 + uVar29;
            uVar22 = uVar41 + uVar22;
            uVar27 = uVar43 + uVar27;
            uVar21 = uVar29 ^ uVar21;
            uVar32 = uVar39 + uVar32;
            uVar45 = uVar22 ^ uVar45;
            uVar35 = uVar27 ^ uVar35;
            uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar46 = uVar32 ^ uVar46;
            uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
            uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar44 = uVar5 + uVar44;
            uVar28 = uVar6 + uVar28;
            uVar47 = uVar7 + uVar47;
            uVar38 = uVar46 + uVar38;
            uVar40 = uVar44 ^ uVar40;
            uVar41 = uVar28 ^ uVar41;
            uVar43 = uVar47 ^ uVar43;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar39 = uVar38 ^ uVar39;
            uVar35 = uVar41 >> 0x18 | uVar41 << 8;
            uVar21 = uVar43 >> 0x18 | uVar43 << 8;
            uVar45 = uVar39 >> 0x18 | uVar39 << 8;
            uVar29 = uVar40 + uVar29;
            uVar22 = uVar35 + uVar22;
            uVar27 = uVar21 + uVar27;
            uVar5 = uVar29 ^ uVar5;
            uVar32 = uVar45 + uVar32;
            uVar6 = uVar22 ^ uVar6;
            uVar7 = uVar27 ^ uVar7;
            uVar41 = uVar5 >> 0x19 | uVar5 << 7;
            uVar46 = uVar32 ^ uVar46;
            uVar43 = uVar6 >> 0x19 | uVar6 << 7;
            uVar39 = uVar7 >> 0x19 | uVar7 << 7;
            uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          } while (iVar36 != 0);
          iVar20 = uVar43 + 0x1238e50e;
          iVar36 = uVar28 + 0x3320646e;
          uVar51 = (undefined1)iVar20;
          uVar52 = (undefined1)((uint)iVar20 >> 8);
          uVar53 = (undefined1)((uint)iVar20 >> 0x10);
          uVar54 = (undefined1)((uint)iVar20 >> 0x18);
          auVar11[4] = uVar51;
          auVar11._0_4_ = iVar20;
          auVar11[5] = uVar52;
          auVar11[6] = uVar53;
          auVar11[7] = uVar54;
          auVar11[8] = uVar51;
          auVar11[9] = uVar52;
          auVar11[10] = uVar53;
          auVar11[0xb] = uVar54;
          auVar11[0xc] = uVar51;
          auVar11[0xd] = uVar52;
          auVar11[0xe] = uVar53;
          auVar11[0xf] = uVar54;
          auVar56 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
          iVar37 = uVar38 + 0x6b206574;
          iVar1 = uVar41 + 0x4bee3988;
          local_100 = CONCAT17((char)((uint)iVar36 >> 0x18),
                               CONCAT16((char)((uint)iVar36 >> 0x10),
                                        CONCAT15((char)((uint)iVar36 >> 8),
                                                 CONCAT14((char)iVar36,uVar44 + 0x61707865)))) ^
                      0x971977a1c60c8fad;
          uVar16 = CONCAT14((char)iVar37,uVar47 + 0x79622d32);
          uStack_f8 = uVar16 ^ 0xa15840431b;
          uStack_f3 = (uint3)(CONCAT17((char)((uint)iVar37 >> 0x18),
                                       CONCAT16((char)((uint)iVar37 >> 0x10),
                                                CONCAT15((char)((uint)iVar37 >> 8),uVar16))) >> 0x28
                             ) ^ 0x1624ad;
          uVar16 = CONCAT14((char)iVar1,uVar46 + 0xbbe22926);
          local_f0 = uVar16 ^ 0xa8b9600fd0;
          uStack_eb = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                                CONCAT15((char)((uint)iVar1 >> 8),uVar16))) >> 0x28)
                      ^ 0x5c7583;
          local_e8 = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar20)) ^ 0xe55cc90b;
                    /* try { // try from 00241324 to 00241333 has its CatchHandler @ 00242e40 */
          lVar25 = (**(code **)(*plVar18 + 0x108))(plVar18,lVar25,&local_e0,&local_100);
          if (lVar25 == 0) {
            lVar24 = 0;
          }
          else {
                    /* try { // try from 0024133c to 0024136f has its CatchHandler @ 00242e48 */
            lVar24 = FUN_001f36dc(plVar18,lVar24,lVar25);
          }
          cVar19 = (**(code **)(*plVar18 + 0x720))(plVar18);
          if (cVar19 == '\0') {
            if (lVar24 == 0) {
                    /* try { // try from 00242e00 to 00242e0f has its CatchHandler @ 00242e48 */
              FUN_00242eac(param_1,&DAT_0014dbe6);
            }
            else {
              uVar35 = 0;
              uVar40 = 0;
              uVar45 = 0xca828fca;
              uVar21 = 0x5d0f8985;
              uStack_88 = 0;
              iVar20 = 10;
              uVar44 = 0x61707865;
              uVar28 = 0x3320646e;
              uVar47 = 0x79622d32;
              uVar38 = 0x6b206574;
              uVar29 = uVar50;
              uVar27 = uVar49;
              uVar46 = uVar42;
              uVar22 = uVar31;
              uVar41 = uVar33;
              uVar32 = uVar30;
              uVar43 = uVar34;
              uVar39 = uVar48;
              do {
                uVar35 = uVar35 ^ uVar44 + uVar46;
                uVar21 = uVar21 ^ uVar28 + uVar41;
                uVar45 = uVar45 ^ uVar47 + uVar43;
                uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                uVar40 = uVar40 ^ uVar38 + uVar39;
                uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
                uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                uVar22 = uVar5 + uVar22;
                iVar20 = iVar20 + -1;
                uVar32 = uVar6 + uVar32;
                uVar29 = uVar7 + uVar29;
                uVar35 = uVar22 ^ uVar46;
                uVar21 = uVar32 ^ uVar41;
                uVar27 = uVar40 + uVar27;
                uVar45 = uVar29 ^ uVar43;
                uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                uVar35 = uVar27 ^ uVar39;
                uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar44 = uVar8 + uVar44 + uVar46;
                uVar28 = uVar21 + uVar28 + uVar41;
                uVar38 = uVar35 + uVar38 + uVar39;
                uVar5 = uVar44 ^ uVar5;
                uVar6 = uVar28 ^ uVar6;
                uVar47 = uVar45 + uVar47 + uVar43;
                uVar43 = uVar5 >> 0x18 | uVar5 << 8;
                uVar40 = uVar38 ^ uVar40;
                uVar41 = uVar6 >> 0x18 | uVar6 << 8;
                uVar7 = uVar47 ^ uVar7;
                uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                uVar22 = uVar43 + uVar22;
                uVar32 = uVar41 + uVar32;
                uVar8 = uVar22 ^ uVar8;
                uVar21 = uVar32 ^ uVar21;
                uVar27 = uVar40 + uVar27;
                uVar29 = uVar39 + uVar29;
                uVar35 = uVar27 ^ uVar35;
                uVar45 = uVar29 ^ uVar45;
                uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                uVar44 = uVar21 + uVar44;
                uVar47 = uVar35 + uVar47;
                uVar28 = uVar45 + uVar28;
                uVar38 = uVar38 + uVar46;
                uVar40 = uVar40 ^ uVar44;
                uVar41 = uVar47 ^ uVar41;
                uVar43 = uVar28 ^ uVar43;
                uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                uVar39 = uVar38 ^ uVar39;
                uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
                uVar41 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar43 = uVar39 >> 0x10 | uVar39 << 0x10;
                uVar29 = uVar40 + uVar29;
                uVar22 = uVar5 + uVar22;
                uVar27 = uVar41 + uVar27;
                uVar21 = uVar29 ^ uVar21;
                uVar35 = uVar22 ^ uVar35;
                uVar32 = uVar43 + uVar32;
                uVar45 = uVar27 ^ uVar45;
                uVar39 = uVar21 >> 0x14 | uVar21 << 0xc;
                uVar46 = uVar32 ^ uVar46;
                uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                uVar44 = uVar39 + uVar44;
                uVar28 = uVar6 + uVar28;
                uVar47 = uVar7 + uVar47;
                uVar40 = uVar44 ^ uVar40;
                uVar38 = uVar46 + uVar38;
                uVar41 = uVar28 ^ uVar41;
                uVar5 = uVar47 ^ uVar5;
                uVar43 = uVar38 ^ uVar43;
                uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                uVar21 = uVar5 >> 0x18 | uVar5 << 8;
                uVar45 = uVar43 >> 0x18 | uVar43 << 8;
                uVar29 = uVar40 + uVar29;
                uVar27 = uVar35 + uVar27;
                uVar22 = uVar21 + uVar22;
                uVar32 = uVar45 + uVar32;
                uVar39 = uVar29 ^ uVar39;
                uVar6 = uVar27 ^ uVar6;
                uVar7 = uVar22 ^ uVar7;
                uVar46 = uVar32 ^ uVar46;
                uVar41 = uVar39 >> 0x19 | uVar39 << 7;
                uVar43 = uVar6 >> 0x19 | uVar6 << 7;
                uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              } while (iVar20 != 0);
              iVar20 = uVar28 + 0x3320646e;
              iVar36 = uVar38 + 0x6b206574;
              iVar37 = uVar41 + 0x4bee3988;
              bStack_98 = (byte)(uVar47 + 0x79622d32) ^ 0x6d;
              uStack_97 = (uint7)(CONCAT17((char)((uint)iVar36 >> 0x18),
                                           CONCAT16((char)((uint)iVar36 >> 0x10),
                                                    CONCAT15((char)((uint)iVar36 >> 8),
                                                             CONCAT14((char)iVar36,
                                                                      uVar47 + 0x79622d32)))) >> 8)
                          ^ 0xa0208659a7f346;
              local_90 = (byte)(uVar46 + 0xbbe22926) ^ 0x2c;
              uStack_8f = (uint7)(CONCAT17((char)((uint)iVar37 >> 0x18),
                                           CONCAT16((char)((uint)iVar37 >> 0x10),
                                                    CONCAT15((char)((uint)iVar37 >> 8),
                                                             CONCAT14((char)iVar37,
                                                                      uVar46 + 0xbbe22926)))) >> 8)
                          ^ 0x9954de81fb06dc;
              local_a0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                  CONCAT16((char)((uint)iVar20 >> 0x10),
                                           CONCAT15((char)((uint)iVar20 >> 8),
                                                    CONCAT14((char)iVar20,uVar44 + 0x61707865)))) ^
                         0x1f8272f09fd4cfe1;
                    /* try { // try from 002415f8 to 002415ff has its CatchHandler @ 00242e38 */
              lVar25 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_a0);
              if (lVar25 != 0) {
                uStack_104 = 0;
                uVar35 = 0;
                uVar40 = 8;
                uVar45 = 0xc5ae490e;
                uVar21 = 0x1e393007;
                iVar20 = 10;
                uVar44 = 0x61707865;
                uVar28 = 0x3320646e;
                uVar47 = 0x79622d32;
                uVar38 = 0x6b206574;
                uVar43 = uVar34;
                uVar22 = uVar50;
                uVar29 = uVar49;
                uVar46 = uVar42;
                uVar27 = uVar31;
                uVar41 = uVar33;
                uVar39 = uVar48;
                uVar32 = uVar30;
                do {
                  uVar35 = uVar35 ^ uVar44 + uVar46;
                  uVar21 = uVar21 ^ uVar28 + uVar41;
                  uVar45 = uVar45 ^ uVar47 + uVar43;
                  uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                  uVar40 = uVar40 ^ uVar38 + uVar39;
                  uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
                  uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                  uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                  uVar27 = uVar5 + uVar27;
                  iVar20 = iVar20 + -1;
                  uVar32 = uVar6 + uVar32;
                  uVar22 = uVar7 + uVar22;
                  uVar35 = uVar27 ^ uVar46;
                  uVar21 = uVar32 ^ uVar41;
                  uVar45 = uVar22 ^ uVar43;
                  uVar29 = uVar40 + uVar29;
                  uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                  uVar35 = uVar29 ^ uVar39;
                  uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar44 = uVar8 + uVar44 + uVar46;
                  uVar28 = uVar21 + uVar28 + uVar41;
                  uVar47 = uVar45 + uVar47 + uVar43;
                  uVar38 = uVar35 + uVar38 + uVar39;
                  uVar5 = uVar44 ^ uVar5;
                  uVar6 = uVar28 ^ uVar6;
                  uVar7 = uVar47 ^ uVar7;
                  uVar41 = uVar5 >> 0x18 | uVar5 << 8;
                  uVar40 = uVar38 ^ uVar40;
                  uVar43 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                  uVar27 = uVar41 + uVar27;
                  uVar32 = uVar43 + uVar32;
                  uVar22 = uVar39 + uVar22;
                  uVar8 = uVar27 ^ uVar8;
                  uVar21 = uVar32 ^ uVar21;
                  uVar45 = uVar22 ^ uVar45;
                  uVar29 = uVar40 + uVar29;
                  uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                  uVar35 = uVar29 ^ uVar35;
                  uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                  uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                  uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                  uVar28 = uVar45 + uVar28;
                  uVar44 = uVar21 + uVar44;
                  uVar47 = uVar35 + uVar47;
                  uVar38 = uVar38 + uVar46;
                  uVar41 = uVar28 ^ uVar41;
                  uVar40 = uVar40 ^ uVar44;
                  uVar43 = uVar47 ^ uVar43;
                  uVar39 = uVar38 ^ uVar39;
                  uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                  uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                  uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                  uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                  uVar29 = uVar41 + uVar29;
                  uVar22 = uVar40 + uVar22;
                  uVar27 = uVar43 + uVar27;
                  uVar45 = uVar29 ^ uVar45;
                  uVar32 = uVar39 + uVar32;
                  uVar21 = uVar22 ^ uVar21;
                  uVar35 = uVar27 ^ uVar35;
                  uVar46 = uVar32 ^ uVar46;
                  uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
                  uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                  uVar44 = uVar5 + uVar44;
                  uVar28 = uVar6 + uVar28;
                  uVar47 = uVar7 + uVar47;
                  uVar38 = uVar46 + uVar38;
                  uVar40 = uVar44 ^ uVar40;
                  uVar41 = uVar28 ^ uVar41;
                  uVar43 = uVar47 ^ uVar43;
                  uVar39 = uVar38 ^ uVar39;
                  uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                  uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                  uVar21 = uVar43 >> 0x18 | uVar43 << 8;
                  uVar45 = uVar39 >> 0x18 | uVar39 << 8;
                  uVar22 = uVar40 + uVar22;
                  uVar29 = uVar35 + uVar29;
                  uVar27 = uVar21 + uVar27;
                  uVar32 = uVar45 + uVar32;
                  uVar5 = uVar22 ^ uVar5;
                  uVar6 = uVar29 ^ uVar6;
                  uVar7 = uVar27 ^ uVar7;
                  uVar46 = uVar32 ^ uVar46;
                  uVar41 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar43 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                } while (iVar20 != 0);
                iVar20 = uVar47 + 0x79622d32;
                uVar51 = (undefined1)iVar20;
                uVar52 = (undefined1)((uint)iVar20 >> 8);
                uVar53 = (undefined1)((uint)iVar20 >> 0x10);
                uVar54 = (undefined1)((uint)iVar20 >> 0x18);
                iVar36 = uVar28 + 0x3320646e;
                auVar12[4] = uVar51;
                auVar12._0_4_ = iVar20;
                auVar12[5] = uVar52;
                auVar12[6] = uVar53;
                auVar12[7] = uVar54;
                auVar12[8] = uVar51;
                auVar12[9] = uVar52;
                auVar12[10] = uVar53;
                auVar12[0xb] = uVar54;
                auVar12[0xc] = uVar51;
                auVar12[0xd] = uVar52;
                auVar12[0xe] = uVar53;
                auVar12[0xf] = uVar54;
                auVar56 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
                uVar16 = CONCAT14((char)iVar36,uVar44 + 0x61707865);
                local_110 = uVar16 ^ 0x30f725fa55;
                uStack_10b = (uint3)(CONCAT17((char)((uint)iVar36 >> 0x18),
                                              CONCAT16((char)((uint)iVar36 >> 0x10),
                                                       CONCAT15((char)((uint)iVar36 >> 8),uVar16)))
                                    >> 0x28) ^ 0x1d4f09;
                local_108 = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar20)) ^ 0x34476778;
                    /* try { // try from 0024187c to 0024188f has its CatchHandler @ 00242e34 */
                lVar26 = (**(code **)(*plVar18 + 0x108))(plVar18,lVar25,&local_110,&DAT_0015574e);
                uVar35 = 0;
                uVar40 = 9;
                uVar45 = 0xe65799ef;
                uVar21 = 0xccfa35d2;
                iVar20 = 10;
                uVar44 = 0x61707865;
                uVar28 = 0x3320646e;
                uVar47 = 0x79622d32;
                uVar38 = 0x6b206574;
                uVar43 = uVar33;
                uVar32 = uVar30;
                uVar41 = uVar34;
                uVar29 = uVar50;
                uVar39 = uVar48;
                uVar22 = uVar49;
                uVar46 = uVar42;
                uVar27 = uVar31;
                do {
                  uVar35 = uVar35 ^ uVar44 + uVar46;
                  uVar21 = uVar21 ^ uVar28 + uVar43;
                  uVar45 = uVar45 ^ uVar47 + uVar41;
                  uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                  uVar40 = uVar40 ^ uVar38 + uVar39;
                  uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
                  uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                  uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                  uVar27 = uVar5 + uVar27;
                  iVar20 = iVar20 + -1;
                  uVar32 = uVar6 + uVar32;
                  uVar29 = uVar7 + uVar29;
                  uVar35 = uVar27 ^ uVar46;
                  uVar21 = uVar32 ^ uVar43;
                  uVar45 = uVar29 ^ uVar41;
                  uVar22 = uVar40 + uVar22;
                  uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                  uVar35 = uVar22 ^ uVar39;
                  uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar44 = uVar8 + uVar44 + uVar46;
                  uVar28 = uVar21 + uVar28 + uVar43;
                  uVar47 = uVar45 + uVar47 + uVar41;
                  uVar38 = uVar35 + uVar38 + uVar39;
                  uVar5 = uVar44 ^ uVar5;
                  uVar6 = uVar28 ^ uVar6;
                  uVar7 = uVar47 ^ uVar7;
                  uVar41 = uVar5 >> 0x18 | uVar5 << 8;
                  uVar40 = uVar38 ^ uVar40;
                  uVar43 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                  uVar27 = uVar41 + uVar27;
                  uVar32 = uVar43 + uVar32;
                  uVar29 = uVar39 + uVar29;
                  uVar8 = uVar27 ^ uVar8;
                  uVar21 = uVar32 ^ uVar21;
                  uVar45 = uVar29 ^ uVar45;
                  uVar22 = uVar40 + uVar22;
                  uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                  uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                  uVar35 = uVar22 ^ uVar35;
                  uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                  uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                  uVar44 = uVar21 + uVar44;
                  uVar28 = uVar45 + uVar28;
                  uVar47 = uVar35 + uVar47;
                  uVar38 = uVar38 + uVar46;
                  uVar40 = uVar40 ^ uVar44;
                  uVar41 = uVar28 ^ uVar41;
                  uVar43 = uVar47 ^ uVar43;
                  uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                  uVar39 = uVar38 ^ uVar39;
                  uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                  uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                  uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                  uVar29 = uVar40 + uVar29;
                  uVar22 = uVar41 + uVar22;
                  uVar27 = uVar43 + uVar27;
                  uVar21 = uVar29 ^ uVar21;
                  uVar45 = uVar22 ^ uVar45;
                  uVar32 = uVar39 + uVar32;
                  uVar35 = uVar27 ^ uVar35;
                  uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
                  uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar46 = uVar32 ^ uVar46;
                  uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                  uVar44 = uVar5 + uVar44;
                  uVar28 = uVar6 + uVar28;
                  uVar47 = uVar7 + uVar47;
                  uVar38 = uVar46 + uVar38;
                  uVar40 = uVar44 ^ uVar40;
                  uVar41 = uVar28 ^ uVar41;
                  uVar43 = uVar47 ^ uVar43;
                  uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                  uVar39 = uVar38 ^ uVar39;
                  uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                  uVar21 = uVar43 >> 0x18 | uVar43 << 8;
                  uVar45 = uVar39 >> 0x18 | uVar39 << 8;
                  uVar29 = uVar40 + uVar29;
                  uVar22 = uVar35 + uVar22;
                  uVar27 = uVar21 + uVar27;
                  uVar5 = uVar29 ^ uVar5;
                  uVar6 = uVar22 ^ uVar6;
                  uVar32 = uVar45 + uVar32;
                  uVar7 = uVar27 ^ uVar7;
                  uVar41 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar46 = uVar32 ^ uVar46;
                  uVar43 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                } while (iVar20 != 0);
                iVar20 = uVar28 + 0x3320646e;
                uStack_12e = 0;
                local_118 = (ushort)(byte)((char)uVar47 + 0x32U ^ 0x29);
                uVar35 = 0;
                uVar45 = 0x389c25c0;
                uVar21 = 0xcbdc4a41;
                iVar36 = 10;
                local_120 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                     CONCAT16((char)((uint)iVar20 >> 0x10),
                                              CONCAT15((char)((uint)iVar20 >> 8),
                                                       CONCAT14((char)iVar20,uVar44 + 0x61707865))))
                            ^ 0x644c81a0a965be1d;
                uVar44 = 0x61707865;
                uVar28 = 0x3320646e;
                uVar47 = 0x79622d32;
                uVar38 = 0x6b206574;
                uVar40 = 10;
                uVar32 = uVar30;
                uVar41 = uVar34;
                uVar29 = uVar50;
                uVar39 = uVar48;
                uVar22 = uVar49;
                uVar46 = uVar42;
                uVar27 = uVar31;
                uVar43 = uVar33;
                do {
                  uVar35 = uVar35 ^ uVar44 + uVar46;
                  uVar21 = uVar21 ^ uVar28 + uVar43;
                  uVar45 = uVar45 ^ uVar47 + uVar41;
                  uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                  uVar40 = uVar40 ^ uVar38 + uVar39;
                  uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
                  uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                  uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                  uVar27 = uVar5 + uVar27;
                  iVar36 = iVar36 + -1;
                  uVar32 = uVar6 + uVar32;
                  uVar29 = uVar7 + uVar29;
                  uVar35 = uVar27 ^ uVar46;
                  uVar22 = uVar40 + uVar22;
                  uVar21 = uVar32 ^ uVar43;
                  uVar45 = uVar29 ^ uVar41;
                  uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar35 = uVar22 ^ uVar39;
                  uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                  uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar44 = uVar8 + uVar44 + uVar46;
                  uVar28 = uVar21 + uVar28 + uVar43;
                  uVar47 = uVar45 + uVar47 + uVar41;
                  uVar38 = uVar35 + uVar38 + uVar39;
                  uVar5 = uVar44 ^ uVar5;
                  uVar6 = uVar28 ^ uVar6;
                  uVar7 = uVar47 ^ uVar7;
                  uVar41 = uVar5 >> 0x18 | uVar5 << 8;
                  uVar40 = uVar38 ^ uVar40;
                  uVar43 = uVar6 >> 0x18 | uVar6 << 8;
                  uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                  uVar27 = uVar41 + uVar27;
                  uVar32 = uVar43 + uVar32;
                  uVar29 = uVar39 + uVar29;
                  uVar8 = uVar27 ^ uVar8;
                  uVar22 = uVar40 + uVar22;
                  uVar21 = uVar32 ^ uVar21;
                  uVar45 = uVar29 ^ uVar45;
                  uVar35 = uVar22 ^ uVar35;
                  uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                  uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                  uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                  uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                  uVar44 = uVar21 + uVar44;
                  uVar28 = uVar45 + uVar28;
                  uVar47 = uVar35 + uVar47;
                  uVar38 = uVar38 + uVar46;
                  uVar40 = uVar40 ^ uVar44;
                  uVar41 = uVar28 ^ uVar41;
                  uVar43 = uVar47 ^ uVar43;
                  uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                  uVar39 = uVar38 ^ uVar39;
                  uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                  uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                  uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                  uVar29 = uVar40 + uVar29;
                  uVar22 = uVar41 + uVar22;
                  uVar27 = uVar43 + uVar27;
                  uVar21 = uVar29 ^ uVar21;
                  uVar45 = uVar22 ^ uVar45;
                  uVar35 = uVar27 ^ uVar35;
                  uVar32 = uVar39 + uVar32;
                  uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
                  uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar46 = uVar32 ^ uVar46;
                  uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                  uVar44 = uVar5 + uVar44;
                  uVar28 = uVar6 + uVar28;
                  uVar47 = uVar7 + uVar47;
                  uVar38 = uVar46 + uVar38;
                  uVar40 = uVar44 ^ uVar40;
                  uVar41 = uVar28 ^ uVar41;
                  uVar43 = uVar47 ^ uVar43;
                  uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                  uVar39 = uVar38 ^ uVar39;
                  uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                  uVar21 = uVar43 >> 0x18 | uVar43 << 8;
                  uVar45 = uVar39 >> 0x18 | uVar39 << 8;
                  uVar29 = uVar40 + uVar29;
                  uVar22 = uVar35 + uVar22;
                  uVar27 = uVar21 + uVar27;
                  uVar5 = uVar29 ^ uVar5;
                  uVar6 = uVar22 ^ uVar6;
                  uVar32 = uVar45 + uVar32;
                  uVar7 = uVar27 ^ uVar7;
                  uVar41 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar46 = uVar32 ^ uVar46;
                  uVar43 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                } while (iVar36 != 0);
                iVar20 = uVar28 + 0x3320646e;
                iVar36 = uVar43 + 0x4bee3988;
                iVar37 = uVar41 + 0x1238e50e;
                iVar1 = uVar39 + 0x93ad20e9;
                iVar2 = uVar38 + 0x6b206574;
                bStack_130 = (byte)(uVar27 + 0xc25665ba) ^ 0xd8;
                auVar55._0_8_ =
                     CONCAT17((char)((uint)iVar36 >> 0x18),
                              CONCAT16((char)((uint)iVar36 >> 0x10),
                                       CONCAT15((char)((uint)iVar36 >> 8),
                                                CONCAT14((char)iVar36,uVar46 + 0xbbe22926)))) ^
                     0xe425822b78f1b541;
                auVar55[8] = (byte)iVar37 ^ 0xbd;
                auVar55[9] = (byte)((uint)iVar37 >> 8) ^ 0xbe;
                auVar55[10] = (byte)((uint)iVar37 >> 0x10) ^ 0x30;
                auVar55[0xb] = (byte)((uint)iVar37 >> 0x18) ^ 0xc6;
                auVar55[0xc] = (byte)iVar1 ^ 0x12;
                auVar55[0xd] = (byte)((uint)iVar1 >> 8) ^ 0xce;
                auVar55[0xe] = (byte)((uint)iVar1 >> 0x10) ^ 0x27;
                local_131 = (byte)((uint)iVar1 >> 0x18) ^ 0x6a;
                bStack_12f = (byte)(uVar27 + 0xc25665ba >> 8) ^ 0xbb;
                uStack_148 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                      CONCAT16((char)((uint)iVar2 >> 0x10),
                                               CONCAT15((char)((uint)iVar2 >> 8),
                                                        CONCAT14((char)iVar2,uVar47 + 0x79622d32))))
                             ^ 0xceee1a0722641182;
                local_150 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                     CONCAT16((char)((uint)iVar20 >> 0x10),
                                              CONCAT15((char)((uint)iVar20 >> 8),
                                                       CONCAT14((char)iVar20,uVar44 + 0x61707865))))
                            ^ 0x796a211bb021762a;
                uStack_138 = auVar55._8_7_;
                    /* try { // try from 00241d78 to 00241dbb has its CatchHandler @ 00242e3c */
                uStack_140 = auVar55._0_8_;
                lVar25 = (**(code **)(*plVar18 + 0x108))(plVar18,lVar25,&local_120,&local_150);
                if (((lVar26 != 0) && (lVar25 != 0)) &&
                   ((iVar20 = FUN_00242f8c(plVar18,lVar24,lVar26), 0 < iVar20 &&
                    (cVar19 = (**(code **)(*plVar18 + 0x720))(), cVar19 == '\0')))) {
                    /* try { // try from 00241dc4 to 00241ddb has its CatchHandler @ 00242e30 */
                  lVar24 = FUN_001f36dc(plVar18,lVar24,lVar25,0);
                  uVar35 = 0;
                  uVar40 = 0xb;
                  uVar45 = 0xd71aaa21;
                  uStack_153 = 0;
                  uVar21 = 0xb16b91cd;
                  iVar20 = 10;
                  uVar44 = 0x61707865;
                  uVar28 = 0x3320646e;
                  uVar47 = 0x79622d32;
                  uVar38 = 0x6b206574;
                  uVar43 = uVar33;
                  uVar41 = uVar34;
                  uVar39 = uVar48;
                  uVar46 = uVar42;
                  uVar27 = uVar31;
                  uVar32 = uVar30;
                  uVar29 = uVar50;
                  uVar22 = uVar49;
                  do {
                    uVar35 = uVar35 ^ uVar44 + uVar46;
                    uVar21 = uVar21 ^ uVar28 + uVar43;
                    uVar45 = uVar45 ^ uVar47 + uVar41;
                    uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                    uVar40 = uVar40 ^ uVar38 + uVar39;
                    uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
                    uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                    uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                    uVar27 = uVar5 + uVar27;
                    iVar20 = iVar20 + -1;
                    uVar32 = uVar6 + uVar32;
                    uVar29 = uVar7 + uVar29;
                    uVar35 = uVar27 ^ uVar46;
                    uVar21 = uVar32 ^ uVar43;
                    uVar45 = uVar29 ^ uVar41;
                    uVar22 = uVar40 + uVar22;
                    uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                    uVar35 = uVar22 ^ uVar39;
                    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                    uVar44 = uVar8 + uVar44 + uVar46;
                    uVar28 = uVar21 + uVar28 + uVar43;
                    uVar47 = uVar45 + uVar47 + uVar41;
                    uVar38 = uVar35 + uVar38 + uVar39;
                    uVar5 = uVar44 ^ uVar5;
                    uVar6 = uVar28 ^ uVar6;
                    uVar7 = uVar47 ^ uVar7;
                    uVar41 = uVar5 >> 0x18 | uVar5 << 8;
                    uVar40 = uVar38 ^ uVar40;
                    uVar43 = uVar6 >> 0x18 | uVar6 << 8;
                    uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                    uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                    uVar27 = uVar41 + uVar27;
                    uVar32 = uVar43 + uVar32;
                    uVar29 = uVar39 + uVar29;
                    uVar8 = uVar27 ^ uVar8;
                    uVar21 = uVar32 ^ uVar21;
                    uVar45 = uVar29 ^ uVar45;
                    uVar22 = uVar40 + uVar22;
                    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                    uVar35 = uVar22 ^ uVar35;
                    uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                    uVar44 = uVar21 + uVar44;
                    uVar28 = uVar45 + uVar28;
                    uVar47 = uVar35 + uVar47;
                    uVar38 = uVar38 + uVar46;
                    uVar40 = uVar40 ^ uVar44;
                    uVar41 = uVar28 ^ uVar41;
                    uVar43 = uVar47 ^ uVar43;
                    uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                    uVar39 = uVar38 ^ uVar39;
                    uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                    uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                    uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                    uVar29 = uVar40 + uVar29;
                    uVar22 = uVar41 + uVar22;
                    uVar27 = uVar43 + uVar27;
                    uVar21 = uVar29 ^ uVar21;
                    uVar45 = uVar22 ^ uVar45;
                    uVar32 = uVar39 + uVar32;
                    uVar35 = uVar27 ^ uVar35;
                    uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
                    uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                    uVar46 = uVar32 ^ uVar46;
                    uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                    uVar44 = uVar5 + uVar44;
                    uVar28 = uVar6 + uVar28;
                    uVar47 = uVar7 + uVar47;
                    uVar38 = uVar46 + uVar38;
                    uVar40 = uVar44 ^ uVar40;
                    uVar41 = uVar28 ^ uVar41;
                    uVar43 = uVar47 ^ uVar43;
                    uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                    uVar39 = uVar38 ^ uVar39;
                    uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                    uVar21 = uVar43 >> 0x18 | uVar43 << 8;
                    uVar45 = uVar39 >> 0x18 | uVar39 << 8;
                    uVar29 = uVar40 + uVar29;
                    uVar22 = uVar35 + uVar22;
                    uVar27 = uVar21 + uVar27;
                    uVar5 = uVar29 ^ uVar5;
                    uVar6 = uVar22 ^ uVar6;
                    uVar32 = uVar45 + uVar32;
                    uVar7 = uVar27 ^ uVar7;
                    uVar41 = uVar6 >> 0x19 | uVar6 << 7;
                    uVar46 = uVar32 ^ uVar46;
                    uVar43 = uVar5 >> 0x19 | uVar5 << 7;
                    uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                  } while (iVar20 != 0);
                  iVar20 = uVar41 + 0x1238e50e;
                  uVar51 = (undefined1)iVar20;
                  uVar52 = (undefined1)((uint)iVar20 >> 8);
                  uVar53 = (undefined1)((uint)iVar20 >> 0x10);
                  uVar54 = (undefined1)((uint)iVar20 >> 0x18);
                  iVar36 = uVar28 + 0x3320646e;
                  auVar13[4] = uVar51;
                  auVar13._0_4_ = iVar20;
                  auVar13[5] = uVar52;
                  auVar13[6] = uVar53;
                  auVar13[7] = uVar54;
                  auVar13[8] = uVar51;
                  auVar13[9] = uVar52;
                  auVar13[10] = uVar53;
                  auVar13[0xb] = uVar54;
                  auVar13[0xc] = uVar51;
                  auVar13[0xd] = uVar52;
                  auVar13[0xe] = uVar53;
                  auVar13[0xf] = uVar54;
                  auVar56 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
                  iVar37 = uVar43 + 0x4bee3988;
                  iVar1 = uVar38 + 0x6b206574;
                  local_154 = (char)uVar39 - 0x17U ^ 0x56;
                  local_170 = CONCAT17((char)((uint)iVar36 >> 0x18),
                                       CONCAT16((char)((uint)iVar36 >> 0x10),
                                                CONCAT15((char)((uint)iVar36 >> 8),
                                                         CONCAT14((char)iVar36,uVar44 + 0x61707865))
                                               )) ^ 0x7013081a18d2ff4;
                  uVar17 = CONCAT15((char)((uint)iVar1 >> 8),
                                    CONCAT14((char)iVar1,uVar47 + 0x79622d32));
                  uStack_168 = uVar17 ^ 0xfb39129bc6df;
                  uStack_162 = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                                 CONCAT16((char)((uint)iVar1 >> 0x10),uVar17)) >>
                                       0x30) ^ 0xe137;
                  uVar17 = CONCAT15((char)((uint)iVar37 >> 8),
                                    CONCAT14((char)iVar37,uVar46 + 0xbbe22926));
                  local_160 = uVar17 ^ 0xf71b94e56886;
                  uStack_15a = (ushort)(CONCAT17((char)((uint)iVar37 >> 0x18),
                                                 CONCAT16((char)((uint)iVar37 >> 0x10),uVar17)) >>
                                       0x30) ^ 0x8b6f;
                  local_158 = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar20)) ^ 0x8710309b;
                    /* try { // try from 002420a8 to 002420b3 has its CatchHandler @ 00242e2c */
                  lVar25 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_170);
                  if (lVar25 != 0) {
                    uStack_174 = 0;
                    uVar35 = 0;
                    uVar40 = 0xc;
                    uVar45 = 0x82b65748;
                    uVar21 = 0x4d6a6526;
                    iVar20 = 10;
                    uVar44 = 0x61707865;
                    uVar28 = 0x3320646e;
                    uVar47 = 0x79622d32;
                    uVar38 = 0x6b206574;
                    uVar27 = uVar31;
                    uVar32 = uVar30;
                    uVar41 = uVar33;
                    uVar43 = uVar34;
                    uVar39 = uVar48;
                    uVar29 = uVar50;
                    uVar22 = uVar49;
                    uVar46 = uVar42;
                    do {
                      uVar35 = uVar35 ^ uVar44 + uVar46;
                      uVar21 = uVar21 ^ uVar28 + uVar41;
                      uVar45 = uVar45 ^ uVar47 + uVar43;
                      uVar6 = uVar35 >> 0x10 | uVar35 << 0x10;
                      uVar40 = uVar40 ^ uVar38 + uVar39;
                      uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
                      uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                      uVar27 = uVar6 + uVar27;
                      iVar20 = iVar20 + -1;
                      uVar32 = uVar5 + uVar32;
                      uVar29 = uVar7 + uVar29;
                      uVar35 = uVar27 ^ uVar46;
                      uVar21 = uVar32 ^ uVar41;
                      uVar22 = uVar40 + uVar22;
                      uVar45 = uVar29 ^ uVar43;
                      uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                      uVar35 = uVar22 ^ uVar39;
                      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                      uVar28 = uVar21 + uVar28 + uVar41;
                      uVar44 = uVar8 + uVar44 + uVar46;
                      uVar47 = uVar45 + uVar47 + uVar43;
                      uVar38 = uVar35 + uVar38 + uVar39;
                      uVar5 = uVar28 ^ uVar5;
                      uVar6 = uVar44 ^ uVar6;
                      uVar7 = uVar47 ^ uVar7;
                      uVar40 = uVar38 ^ uVar40;
                      uVar43 = uVar5 >> 0x18 | uVar5 << 8;
                      uVar41 = uVar6 >> 0x18 | uVar6 << 8;
                      uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                      uVar32 = uVar43 + uVar32;
                      uVar27 = uVar41 + uVar27;
                      uVar29 = uVar39 + uVar29;
                      uVar21 = uVar32 ^ uVar21;
                      uVar22 = uVar40 + uVar22;
                      uVar8 = uVar27 ^ uVar8;
                      uVar45 = uVar29 ^ uVar45;
                      uVar35 = uVar22 ^ uVar35;
                      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                      uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                      uVar44 = uVar21 + uVar44;
                      uVar28 = uVar45 + uVar28;
                      uVar47 = uVar35 + uVar47;
                      uVar38 = uVar38 + uVar46;
                      uVar40 = uVar40 ^ uVar44;
                      uVar41 = uVar28 ^ uVar41;
                      uVar43 = uVar47 ^ uVar43;
                      uVar39 = uVar38 ^ uVar39;
                      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                      uVar29 = uVar40 + uVar29;
                      uVar22 = uVar41 + uVar22;
                      uVar27 = uVar43 + uVar27;
                      uVar32 = uVar39 + uVar32;
                      uVar21 = uVar29 ^ uVar21;
                      uVar45 = uVar22 ^ uVar45;
                      uVar35 = uVar27 ^ uVar35;
                      uVar46 = uVar32 ^ uVar46;
                      uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
                      uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                      uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                      uVar44 = uVar5 + uVar44;
                      uVar28 = uVar6 + uVar28;
                      uVar47 = uVar7 + uVar47;
                      uVar38 = uVar46 + uVar38;
                      uVar40 = uVar44 ^ uVar40;
                      uVar41 = uVar28 ^ uVar41;
                      uVar43 = uVar47 ^ uVar43;
                      uVar39 = uVar38 ^ uVar39;
                      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                      uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                      uVar21 = uVar43 >> 0x18 | uVar43 << 8;
                      uVar45 = uVar39 >> 0x18 | uVar39 << 8;
                      uVar29 = uVar40 + uVar29;
                      uVar22 = uVar35 + uVar22;
                      uVar27 = uVar21 + uVar27;
                      uVar32 = uVar45 + uVar32;
                      uVar5 = uVar29 ^ uVar5;
                      uVar6 = uVar22 ^ uVar6;
                      uVar7 = uVar27 ^ uVar7;
                      uVar46 = uVar32 ^ uVar46;
                      uVar41 = uVar5 >> 0x19 | uVar5 << 7;
                      uVar43 = uVar6 >> 0x19 | uVar6 << 7;
                      uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                    } while (iVar20 != 0);
                    iVar20 = uVar47 + 0x79622d32;
                    uVar51 = (undefined1)iVar20;
                    uVar52 = (undefined1)((uint)iVar20 >> 8);
                    uVar53 = (undefined1)((uint)iVar20 >> 0x10);
                    uVar54 = (undefined1)((uint)iVar20 >> 0x18);
                    iVar36 = uVar28 + 0x3320646e;
                    auVar14[4] = uVar51;
                    auVar14._0_4_ = iVar20;
                    auVar14[5] = uVar52;
                    auVar14[6] = uVar53;
                    auVar14[7] = uVar54;
                    auVar14[8] = uVar51;
                    auVar14[9] = uVar52;
                    auVar14[10] = uVar53;
                    auVar14[0xb] = uVar54;
                    auVar14[0xc] = uVar51;
                    auVar14[0xd] = uVar52;
                    auVar14[0xe] = uVar53;
                    auVar14[0xf] = uVar54;
                    auVar56 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
                    uVar40 = 0xd;
                    uVar45 = 0x1ad24da6;
                    uVar21 = 0x96488e25;
                    iVar37 = 10;
                    uVar16 = CONCAT14((char)iVar36,uVar44 + 0x61707865);
                    local_180 = uVar16 ^ 0xfe7501c3db;
                    uStack_17b = (uint3)(CONCAT17((char)((uint)iVar36 >> 0x18),
                                                  CONCAT16((char)((uint)iVar36 >> 0x10),
                                                           CONCAT15((char)((uint)iVar36 >> 8),uVar16
                                                                   ))) >> 0x28) ^ 0x110d60;
                    uVar44 = 0x61707865;
                    uVar28 = 0x3320646e;
                    uVar47 = 0x79622d32;
                    uVar38 = 0x6b206574;
                    local_178 = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar20)) ^ 0xbf67b6db
                    ;
                    uVar35 = 0;
                    uVar22 = uVar31;
                    uVar41 = uVar33;
                    uVar32 = uVar30;
                    uVar43 = uVar34;
                    uVar29 = uVar50;
                    uVar27 = uVar49;
                    uVar39 = uVar48;
                    uVar46 = uVar42;
                    do {
                      uVar35 = uVar35 ^ uVar44 + uVar46;
                      uVar21 = uVar21 ^ uVar28 + uVar41;
                      uVar45 = uVar45 ^ uVar47 + uVar43;
                      uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                      uVar40 = uVar40 ^ uVar38 + uVar39;
                      uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
                      uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                      uVar22 = uVar5 + uVar22;
                      iVar37 = iVar37 + -1;
                      uVar32 = uVar6 + uVar32;
                      uVar29 = uVar7 + uVar29;
                      uVar35 = uVar22 ^ uVar46;
                      uVar21 = uVar32 ^ uVar41;
                      uVar45 = uVar29 ^ uVar43;
                      uVar27 = uVar40 + uVar27;
                      uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                      uVar35 = uVar27 ^ uVar39;
                      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                      uVar44 = uVar8 + uVar44 + uVar46;
                      uVar28 = uVar21 + uVar28 + uVar41;
                      uVar47 = uVar45 + uVar47 + uVar43;
                      uVar38 = uVar35 + uVar38 + uVar39;
                      uVar5 = uVar44 ^ uVar5;
                      uVar6 = uVar28 ^ uVar6;
                      uVar7 = uVar47 ^ uVar7;
                      uVar43 = uVar5 >> 0x18 | uVar5 << 8;
                      uVar40 = uVar38 ^ uVar40;
                      uVar41 = uVar6 >> 0x18 | uVar6 << 8;
                      uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                      uVar22 = uVar43 + uVar22;
                      uVar32 = uVar41 + uVar32;
                      uVar29 = uVar39 + uVar29;
                      uVar8 = uVar22 ^ uVar8;
                      uVar21 = uVar32 ^ uVar21;
                      uVar45 = uVar29 ^ uVar45;
                      uVar27 = uVar40 + uVar27;
                      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                      uVar35 = uVar27 ^ uVar35;
                      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                      uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                      uVar44 = uVar21 + uVar44;
                      uVar28 = uVar45 + uVar28;
                      uVar47 = uVar35 + uVar47;
                      uVar38 = uVar38 + uVar46;
                      uVar40 = uVar40 ^ uVar44;
                      uVar41 = uVar47 ^ uVar41;
                      uVar43 = uVar28 ^ uVar43;
                      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                      uVar39 = uVar38 ^ uVar39;
                      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                      uVar5 = uVar43 >> 0x10 | uVar43 << 0x10;
                      uVar43 = uVar39 >> 0x10 | uVar39 << 0x10;
                      uVar29 = uVar40 + uVar29;
                      uVar22 = uVar41 + uVar22;
                      uVar27 = uVar5 + uVar27;
                      uVar21 = uVar29 ^ uVar21;
                      uVar35 = uVar22 ^ uVar35;
                      uVar32 = uVar43 + uVar32;
                      uVar45 = uVar27 ^ uVar45;
                      uVar46 = uVar32 ^ uVar46;
                      uVar39 = uVar21 >> 0x14 | uVar21 << 0xc;
                      uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                      uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                      uVar44 = uVar39 + uVar44;
                      uVar28 = uVar6 + uVar28;
                      uVar47 = uVar7 + uVar47;
                      uVar38 = uVar46 + uVar38;
                      uVar40 = uVar44 ^ uVar40;
                      uVar5 = uVar28 ^ uVar5;
                      uVar41 = uVar47 ^ uVar41;
                      uVar43 = uVar38 ^ uVar43;
                      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                      uVar35 = uVar5 >> 0x18 | uVar5 << 8;
                      uVar21 = uVar41 >> 0x18 | uVar41 << 8;
                      uVar45 = uVar43 >> 0x18 | uVar43 << 8;
                      uVar29 = uVar40 + uVar29;
                      uVar27 = uVar35 + uVar27;
                      uVar22 = uVar21 + uVar22;
                      uVar32 = uVar45 + uVar32;
                      uVar39 = uVar29 ^ uVar39;
                      uVar6 = uVar27 ^ uVar6;
                      uVar7 = uVar22 ^ uVar7;
                      uVar46 = uVar32 ^ uVar46;
                      uVar41 = uVar39 >> 0x19 | uVar39 << 7;
                      uVar43 = uVar6 >> 0x19 | uVar6 << 7;
                      uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                    } while (iVar37 != 0);
                    iVar20 = uVar28 + 0x3320646e;
                    iVar36 = uVar41 + 0x4bee3988;
                    iVar37 = uVar43 + 0x1238e50e;
                    iVar1 = uVar32 + 0x7b03ee4a;
                    iVar2 = uVar38 + 0x6b206574;
                    iVar3 = uVar27 + 0xf4dac623;
                    iVar4 = uVar39 + 0x93ad20e9;
                    local_1a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                                  CONCAT15((char)((uint)iVar1 >> 8),
                                                           CONCAT14((char)iVar1,uVar22 + 0xc25665ba)
                                                          ))) ^ 0xbed02a7ea56af0ad;
                    uStack_198 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                                   CONCAT15((char)((uint)iVar3 >> 8),
                                                            CONCAT14((char)iVar3,uVar29 + 0x754a8186
                                                                    )))) ^ 0xc8d69fa4d1a2881;
                    auVar57._0_8_ =
                         CONCAT17((char)((uint)iVar36 >> 0x18),
                                  CONCAT16((char)((uint)iVar36 >> 0x10),
                                           CONCAT15((char)((uint)iVar36 >> 8),
                                                    CONCAT14((char)iVar36,uVar46 + 0xbbe22926)))) ^
                         0x5bcc06866808aaae;
                    auVar57[8] = (byte)iVar37 ^ 0x80;
                    auVar57[9] = (byte)((uint)iVar37 >> 8) ^ 0xb0;
                    auVar57[10] = (byte)((uint)iVar37 >> 0x10) ^ 0x19;
                    auVar57[0xb] = (byte)((uint)iVar37 >> 0x18) ^ 0xd5;
                    auVar57[0xc] = (byte)iVar4 ^ 0x90;
                    auVar57[0xd] = (byte)((uint)iVar4 >> 8) ^ 0xa0;
                    auVar57[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xa4;
                    auVar57[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 5;
                    local_190 = CONCAT12((char)(uVar5 >> 8),
                                         CONCAT11((char)uVar5,(char)(uVar5 >> 0x18))) ^ 0x1c5c24;
                    uStack_1b8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                                   CONCAT15((char)((uint)iVar2 >> 8),
                                                            CONCAT14((char)iVar2,uVar47 + 0x79622d32
                                                                    )))) ^ 0xc141567745f06d8f;
                    local_1c0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                         CONCAT16((char)((uint)iVar20 >> 0x10),
                                                  CONCAT15((char)((uint)iVar20 >> 8),
                                                           CONCAT14((char)iVar20,uVar44 + 0x61707865
                                                                   )))) ^ 0x722d69d167dfb81f;
                    uStack_1a8 = auVar57._8_8_;
                    /* try { // try from 00242614 to 0024261f has its CatchHandler @ 00242e28 */
                    uStack_1b0 = auVar57._0_8_;
                    lVar25 = (**(code **)(*plVar18 + 0x108))(plVar18,lVar25,&local_180,&local_1c0);
                    /* try { // try from 0024262c to 0024264f has its CatchHandler @ 00242e24 */
                    if (((lVar24 != 0) && (lVar25 != 0)) &&
                       ((lVar23 = FUN_001f36dc(plVar18,lVar24,lVar25,lVar23), lVar23 != 0 &&
                        (cVar19 = (**(code **)(*plVar18 + 0x720))(), cVar19 == '\0')))) {
                      uVar35 = 0;
                      uVar40 = 0xe;
                      uVar45 = 0xe7c365e1;
                      uVar21 = 0xefcbe97a;
                      iVar20 = 10;
                      uVar44 = 0x61707865;
                      uVar28 = 0x3320646e;
                      uVar47 = 0x79622d32;
                      uVar38 = 0x6b206574;
                      local_1d0 = 0;
                      uVar27 = uVar31;
                      uVar43 = uVar33;
                      uVar29 = uVar50;
                      uVar22 = uVar49;
                      uVar46 = uVar42;
                      uVar32 = uVar30;
                      uVar41 = uVar34;
                      uVar39 = uVar48;
                      do {
                        uVar35 = uVar35 ^ uVar44 + uVar46;
                        uVar21 = uVar21 ^ uVar28 + uVar43;
                        uVar45 = uVar45 ^ uVar47 + uVar41;
                        uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                        uVar40 = uVar40 ^ uVar38 + uVar39;
                        uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
                        uVar7 = uVar45 >> 0x10 | uVar45 << 0x10;
                        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                        uVar27 = uVar5 + uVar27;
                        iVar20 = iVar20 + -1;
                        uVar32 = uVar6 + uVar32;
                        uVar29 = uVar7 + uVar29;
                        uVar35 = uVar27 ^ uVar46;
                        uVar22 = uVar40 + uVar22;
                        uVar21 = uVar32 ^ uVar43;
                        uVar45 = uVar29 ^ uVar41;
                        uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                        uVar35 = uVar22 ^ uVar39;
                        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                        uVar44 = uVar8 + uVar44 + uVar46;
                        uVar28 = uVar21 + uVar28 + uVar43;
                        uVar47 = uVar45 + uVar47 + uVar41;
                        uVar38 = uVar35 + uVar38 + uVar39;
                        uVar5 = uVar44 ^ uVar5;
                        uVar6 = uVar28 ^ uVar6;
                        uVar7 = uVar47 ^ uVar7;
                        uVar41 = uVar5 >> 0x18 | uVar5 << 8;
                        uVar40 = uVar38 ^ uVar40;
                        uVar43 = uVar6 >> 0x18 | uVar6 << 8;
                        uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                        uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                        uVar27 = uVar41 + uVar27;
                        uVar32 = uVar43 + uVar32;
                        uVar29 = uVar39 + uVar29;
                        uVar8 = uVar27 ^ uVar8;
                        uVar22 = uVar40 + uVar22;
                        uVar21 = uVar32 ^ uVar21;
                        uVar45 = uVar29 ^ uVar45;
                        uVar35 = uVar22 ^ uVar35;
                        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                        uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                        uVar44 = uVar21 + uVar44;
                        uVar28 = uVar45 + uVar28;
                        uVar47 = uVar35 + uVar47;
                        uVar38 = uVar38 + uVar46;
                        uVar40 = uVar40 ^ uVar44;
                        uVar41 = uVar28 ^ uVar41;
                        uVar43 = uVar47 ^ uVar43;
                        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                        uVar39 = uVar38 ^ uVar39;
                        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                        uVar29 = uVar40 + uVar29;
                        uVar22 = uVar41 + uVar22;
                        uVar27 = uVar43 + uVar27;
                        uVar21 = uVar29 ^ uVar21;
                        uVar45 = uVar22 ^ uVar45;
                        uVar35 = uVar27 ^ uVar35;
                        uVar32 = uVar39 + uVar32;
                        uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
                        uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
                        uVar46 = uVar32 ^ uVar46;
                        uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                        uVar44 = uVar5 + uVar44;
                        uVar28 = uVar6 + uVar28;
                        uVar47 = uVar7 + uVar47;
                        uVar38 = uVar46 + uVar38;
                        uVar40 = uVar44 ^ uVar40;
                        uVar41 = uVar28 ^ uVar41;
                        uVar43 = uVar47 ^ uVar43;
                        uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                        uVar39 = uVar38 ^ uVar39;
                        uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                        uVar21 = uVar43 >> 0x18 | uVar43 << 8;
                        uVar45 = uVar39 >> 0x18 | uVar39 << 8;
                        uVar29 = uVar40 + uVar29;
                        uVar22 = uVar35 + uVar22;
                        uVar27 = uVar21 + uVar27;
                        uVar5 = uVar29 ^ uVar5;
                        uVar6 = uVar22 ^ uVar6;
                        uVar32 = uVar45 + uVar32;
                        uVar7 = uVar27 ^ uVar7;
                        uVar41 = uVar6 >> 0x19 | uVar6 << 7;
                        uVar46 = uVar32 ^ uVar46;
                        uVar43 = uVar5 >> 0x19 | uVar5 << 7;
                        uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                      } while (iVar20 != 0);
                      iVar20 = uVar28 + 0x3320646e;
                      iVar36 = uVar38 + 0x6b206574;
                      uStack_1d8 = CONCAT17((char)((uint)iVar36 >> 0x18),
                                            CONCAT16((char)((uint)iVar36 >> 0x10),
                                                     CONCAT15((char)((uint)iVar36 >> 8),
                                                              CONCAT14((char)iVar36,
                                                                       uVar47 + 0x79622d32)))) ^
                                   0x5145d594f5d44a15;
                      local_1e0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                           CONCAT16((char)((uint)iVar20 >> 0x10),
                                                    CONCAT15((char)((uint)iVar20 >> 8),
                                                             CONCAT14((char)iVar20,
                                                                      uVar44 + 0x61707865)))) ^
                                  0x8d0cca77d76c6c79;
                    /* try { // try from 002428b4 to 002428bf has its CatchHandler @ 00242e20 */
                      lVar24 = (**(code **)(*plVar18 + 0x30))(plVar18,&local_1e0);
                      if (lVar24 != 0) {
                        uVar35 = 0;
                        uVar40 = 0xf;
                        uVar21 = 0x4783f539;
                        uVar45 = 0x48b5c2da;
                        iVar20 = 10;
                        uVar44 = 0x61707865;
                        uVar28 = 0x3320646e;
                        uVar47 = 0x79622d32;
                        uVar38 = 0x6b206574;
                        local_1e8 = 0;
                        uVar27 = uVar31;
                        uVar32 = uVar30;
                        uVar43 = uVar33;
                        uVar41 = uVar34;
                        uVar39 = uVar48;
                        uVar29 = uVar50;
                        uVar22 = uVar49;
                        uVar46 = uVar42;
                        do {
                          uVar35 = uVar35 ^ uVar44 + uVar46;
                          uVar21 = uVar21 ^ uVar47 + uVar41;
                          uVar45 = uVar45 ^ uVar28 + uVar43;
                          uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                          uVar40 = uVar40 ^ uVar38 + uVar39;
                          uVar7 = uVar21 >> 0x10 | uVar21 << 0x10;
                          uVar6 = uVar45 >> 0x10 | uVar45 << 0x10;
                          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                          uVar27 = uVar5 + uVar27;
                          iVar20 = iVar20 + -1;
                          uVar29 = uVar7 + uVar29;
                          uVar32 = uVar6 + uVar32;
                          uVar35 = uVar27 ^ uVar46;
                          uVar21 = uVar29 ^ uVar41;
                          uVar22 = uVar40 + uVar22;
                          uVar45 = uVar32 ^ uVar43;
                          uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar35 = uVar22 ^ uVar39;
                          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar44 = uVar8 + uVar44 + uVar46;
                          uVar28 = uVar45 + uVar28 + uVar43;
                          uVar47 = uVar21 + uVar47 + uVar41;
                          uVar38 = uVar35 + uVar38 + uVar39;
                          uVar5 = uVar44 ^ uVar5;
                          uVar6 = uVar28 ^ uVar6;
                          uVar7 = uVar47 ^ uVar7;
                          uVar41 = uVar5 >> 0x18 | uVar5 << 8;
                          uVar40 = uVar38 ^ uVar40;
                          uVar43 = uVar6 >> 0x18 | uVar6 << 8;
                          uVar39 = uVar7 >> 0x18 | uVar7 << 8;
                          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                          uVar27 = uVar41 + uVar27;
                          uVar32 = uVar43 + uVar32;
                          uVar29 = uVar39 + uVar29;
                          uVar8 = uVar27 ^ uVar8;
                          uVar22 = uVar40 + uVar22;
                          uVar45 = uVar32 ^ uVar45;
                          uVar21 = uVar29 ^ uVar21;
                          uVar35 = uVar22 ^ uVar35;
                          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                          uVar46 = uVar8 >> 0x19 | uVar8 << 7;
                          uVar44 = uVar45 + uVar44;
                          uVar28 = uVar21 + uVar28;
                          uVar47 = uVar35 + uVar47;
                          uVar38 = uVar38 + uVar46;
                          uVar40 = uVar40 ^ uVar44;
                          uVar41 = uVar28 ^ uVar41;
                          uVar43 = uVar47 ^ uVar43;
                          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                          uVar39 = uVar38 ^ uVar39;
                          uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
                          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                          uVar29 = uVar40 + uVar29;
                          uVar22 = uVar41 + uVar22;
                          uVar27 = uVar43 + uVar27;
                          uVar45 = uVar29 ^ uVar45;
                          uVar21 = uVar22 ^ uVar21;
                          uVar35 = uVar27 ^ uVar35;
                          uVar32 = uVar39 + uVar32;
                          uVar5 = uVar45 >> 0x14 | uVar45 << 0xc;
                          uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
                          uVar46 = uVar32 ^ uVar46;
                          uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                          uVar44 = uVar5 + uVar44;
                          uVar28 = uVar6 + uVar28;
                          uVar47 = uVar7 + uVar47;
                          uVar38 = uVar46 + uVar38;
                          uVar40 = uVar44 ^ uVar40;
                          uVar41 = uVar28 ^ uVar41;
                          uVar43 = uVar47 ^ uVar43;
                          uVar40 = uVar40 >> 0x18 | uVar40 << 8;
                          uVar39 = uVar38 ^ uVar39;
                          uVar35 = uVar41 >> 0x18 | uVar41 << 8;
                          uVar45 = uVar43 >> 0x18 | uVar43 << 8;
                          uVar21 = uVar39 >> 0x18 | uVar39 << 8;
                          uVar29 = uVar40 + uVar29;
                          uVar22 = uVar35 + uVar22;
                          uVar27 = uVar45 + uVar27;
                          uVar5 = uVar29 ^ uVar5;
                          uVar6 = uVar22 ^ uVar6;
                          uVar32 = uVar21 + uVar32;
                          uVar7 = uVar27 ^ uVar7;
                          uVar41 = uVar6 >> 0x19 | uVar6 << 7;
                          uVar46 = uVar32 ^ uVar46;
                          uVar43 = uVar5 >> 0x19 | uVar5 << 7;
                          uVar39 = uVar7 >> 0x19 | uVar7 << 7;
                          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                        } while (iVar20 != 0);
                        iVar20 = uVar28 + 0x3320646e;
                        uStack_1fc = 0;
                        uVar28 = 0;
                        uVar35 = 0x10;
                        uVar38 = 0x39d924bf;
                        uVar47 = 0xad4f19ee;
                        iVar36 = 10;
                        uVar29 = 0x61707865;
                        uVar22 = 0x3320646e;
                        uVar27 = 0x79622d32;
                        uVar32 = 0x6b206574;
                        local_1f0 = CONCAT17((char)((uint)iVar20 >> 0x18),
                                             CONCAT16((char)((uint)iVar20 >> 0x10),
                                                      CONCAT15((char)((uint)iVar20 >> 8),
                                                               CONCAT14((char)iVar20,
                                                                        uVar44 + 0x61707865)))) ^
                                    0x1b36fc157bdc323e;
                        do {
                          uVar28 = uVar28 ^ uVar29 + uVar42;
                          uVar47 = uVar47 ^ uVar22 + uVar33;
                          uVar38 = uVar38 ^ uVar27 + uVar34;
                          uVar21 = uVar28 >> 0x10 | uVar28 << 0x10;
                          uVar35 = uVar35 ^ uVar32 + uVar48;
                          uVar45 = uVar47 >> 0x10 | uVar47 << 0x10;
                          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                          uVar31 = uVar21 + uVar31;
                          iVar36 = iVar36 + -1;
                          uVar30 = uVar45 + uVar30;
                          uVar50 = uVar38 + uVar50;
                          uVar44 = uVar31 ^ uVar42;
                          uVar28 = uVar30 ^ uVar33;
                          uVar47 = uVar50 ^ uVar34;
                          uVar49 = uVar35 + uVar49;
                          uVar40 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                          uVar44 = uVar49 ^ uVar48;
                          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar29 = uVar40 + uVar29 + uVar42;
                          uVar22 = uVar28 + uVar22 + uVar33;
                          uVar27 = uVar47 + uVar27 + uVar34;
                          uVar32 = uVar44 + uVar32 + uVar48;
                          uVar21 = uVar29 ^ uVar21;
                          uVar45 = uVar22 ^ uVar45;
                          uVar38 = uVar27 ^ uVar38;
                          uVar21 = uVar21 >> 0x18 | uVar21 << 8;
                          uVar35 = uVar32 ^ uVar35;
                          uVar45 = uVar45 >> 0x18 | uVar45 << 8;
                          uVar41 = uVar38 >> 0x18 | uVar38 << 8;
                          uVar38 = uVar35 >> 0x18 | uVar35 << 8;
                          uVar31 = uVar21 + uVar31;
                          uVar30 = uVar45 + uVar30;
                          uVar50 = uVar41 + uVar50;
                          uVar40 = uVar31 ^ uVar40;
                          uVar28 = uVar30 ^ uVar28;
                          uVar47 = uVar50 ^ uVar47;
                          uVar49 = uVar38 + uVar49;
                          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                          uVar44 = uVar49 ^ uVar44;
                          uVar35 = uVar40 >> 0x19 | uVar40 << 7;
                          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                          uVar29 = uVar28 + uVar29;
                          uVar22 = uVar47 + uVar22;
                          uVar27 = uVar44 + uVar27;
                          uVar32 = uVar32 + uVar35;
                          uVar38 = uVar38 ^ uVar29;
                          uVar21 = uVar22 ^ uVar21;
                          uVar45 = uVar27 ^ uVar45;
                          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                          uVar41 = uVar32 ^ uVar41;
                          uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
                          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
                          uVar40 = uVar41 >> 0x10 | uVar41 << 0x10;
                          uVar50 = uVar38 + uVar50;
                          uVar49 = uVar21 + uVar49;
                          uVar31 = uVar45 + uVar31;
                          uVar28 = uVar50 ^ uVar28;
                          uVar47 = uVar49 ^ uVar47;
                          uVar30 = uVar40 + uVar30;
                          uVar44 = uVar31 ^ uVar44;
                          uVar41 = uVar28 >> 0x14 | uVar28 << 0xc;
                          uVar43 = uVar47 >> 0x14 | uVar47 << 0xc;
                          uVar35 = uVar30 ^ uVar35;
                          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                          uVar39 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar29 = uVar41 + uVar29;
                          uVar22 = uVar43 + uVar22;
                          uVar27 = uVar44 + uVar27;
                          uVar32 = uVar39 + uVar32;
                          uVar38 = uVar29 ^ uVar38;
                          uVar21 = uVar22 ^ uVar21;
                          uVar45 = uVar27 ^ uVar45;
                          uVar35 = uVar38 >> 0x18 | uVar38 << 8;
                          uVar40 = uVar32 ^ uVar40;
                          uVar28 = uVar21 >> 0x18 | uVar21 << 8;
                          uVar47 = uVar45 >> 0x18 | uVar45 << 8;
                          uVar38 = uVar40 >> 0x18 | uVar40 << 8;
                          uVar50 = uVar35 + uVar50;
                          uVar49 = uVar28 + uVar49;
                          uVar31 = uVar47 + uVar31;
                          uVar41 = uVar50 ^ uVar41;
                          uVar43 = uVar49 ^ uVar43;
                          uVar30 = uVar38 + uVar30;
                          uVar44 = uVar31 ^ uVar44;
                          uVar39 = uVar30 ^ uVar39;
                          uVar33 = uVar41 >> 0x19 | uVar41 << 7;
                          uVar34 = uVar43 >> 0x19 | uVar43 << 7;
                          uVar48 = uVar44 >> 0x19 | uVar44 << 7;
                          uVar42 = uVar39 >> 0x19 | uVar39 << 7;
                        } while (iVar36 != 0);
                        iVar20 = uVar42 + 0xbbe22926;
                        uVar51 = (undefined1)iVar20;
                        uVar52 = (undefined1)((uint)iVar20 >> 8);
                        uVar53 = (undefined1)((uint)iVar20 >> 0x10);
                        uVar54 = (undefined1)((uint)iVar20 >> 0x18);
                        iVar36 = uVar22 + 0x3320646e;
                        auVar15[4] = uVar51;
                        auVar15._0_4_ = iVar20;
                        auVar15[5] = uVar52;
                        auVar15[6] = uVar53;
                        auVar15[7] = uVar54;
                        auVar15[8] = uVar51;
                        auVar15[9] = uVar52;
                        auVar15[10] = uVar53;
                        auVar15[0xb] = uVar54;
                        auVar15[0xc] = uVar51;
                        auVar15[0xd] = uVar52;
                        auVar15[0xe] = uVar53;
                        auVar15[0xf] = uVar54;
                        auVar56 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
                        iVar37 = uVar32 + 0x6b206574;
                        local_210 = CONCAT17((char)((uint)iVar36 >> 0x18),
                                             CONCAT16((char)((uint)iVar36 >> 0x10),
                                                      CONCAT15((char)((uint)iVar36 >> 8),
                                                               CONCAT14((char)iVar36,
                                                                        uVar29 + 0x61707865)))) ^
                                    0xe0c1e9e110d20094;
                        uVar16 = CONCAT14((char)iVar37,uVar27 + 0x79622d32);
                        uStack_208 = uVar16 ^ 0x534bd3865a;
                        uStack_203 = (uint3)(CONCAT17((char)((uint)iVar37 >> 0x18),
                                                      CONCAT16((char)((uint)iVar37 >> 0x10),
                                                               CONCAT15((char)((uint)iVar37 >> 8),
                                                                        uVar16))) >> 0x28) ^
                                     0x3d0b36;
                        uStack_200 = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar20)) ^
                                     0xcb96a2e2;
                    /* try { // try from 00242d7c to 00242d87 has its CatchHandler @ 00242e18 */
                        lVar24 = (**(code **)(*plVar18 + 0x108))
                                           (plVar18,lVar24,&local_1f0,&local_210);
                    /* try { // try from 00242d90 to 00242db3 has its CatchHandler @ 00242e1c */
                        if (((lVar24 != 0) &&
                            (lVar23 = FUN_001f36dc(plVar18,lVar23,lVar24), lVar23 != 0)) &&
                           (cVar19 = (**(code **)(*plVar18 + 0x720))(), cVar19 == '\0')) {
                    /* try { // try from 00242dbc to 00242dcb has its CatchHandler @ 00242e14 */
                          FUN_00243028(local_248,plVar18,lVar23);
                          FUN_002445c4(param_1,local_248);
                          if ((local_230 == '\x01') && ((local_248[0] & 1) != 0)) {
                            free(local_238);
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
                    /* try { // try from 002400f4 to 0024015b has its CatchHandler @ 00242e54 */
      cVar19 = (**(code **)(*plVar18 + 0x720))(plVar18);
      if ((cVar19 != '\0') && ((**(code **)(*plVar18 + 0x88))(plVar18), param_1[0x18] == 1)) {
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
        }
        param_1[0x18] = 0;
      }
      (**(code **)(*plVar18 + 0xa0))(plVar18,0);
      goto joined_r0x00240184;
    }
  }
LAB_00240174:
  *param_1 = 0;
  param_1[0x18] = 0;
joined_r0x00240184:
  if (local_218 == '\x01') {
                    /* try { // try from 00240194 to 00240197 has its CatchHandler @ 00242ea8 */
    (**(code **)(*local_228 + 0x28))();
  }
  if (*(long *)(lVar9 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

