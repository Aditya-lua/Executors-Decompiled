// function: FUN_002de9c8
// address: 0x2de9c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002de9c8(undefined8 *param_1,long param_2)

{
  char *__s;
  double *pdVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  size_t sVar17;
  double *pdVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  byte *__s1;
  uint uVar34;
  uint uVar35;
  undefined8 *puVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  byte *pbVar43;
  long lVar44;
  byte *pbVar45;
  undefined8 *puVar46;
  double *pdVar47;
  uint uVar48;
  void *__src;
  uint uVar49;
  ulong uVar50;
  size_t sVar51;
  uint uVar52;
  uint uVar53;
  undefined1 auVar54 [16];
  char *local_2e8;
  undefined8 local_d0;
  byte *local_c8;
  byte *apbStack_c0 [2];
  uint uStack_b0;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  uint7 local_a0;
  byte bStack_99;
  byte bStack_98;
  byte bStack_97;
  undefined1 uStack_96;
  byte *local_90;
  uint local_88;
  long local_80;
  
  lVar7 = tpidr_el0;
  local_80 = *(long *)(lVar7 + 0x28);
  if (param_2 != 0) {
    while ((*(char *)*param_1 != '\x01' || (*(long *)param_1[1] == ((long *)param_1[1])[1]))) {
      lVar13 = FUN_00421b98(param_2);
      if (0 < *(int *)(param_2 + 0x34)) {
        local_c8 = (byte *)0x0;
        apbStack_c0[0] = (byte *)0x0;
        local_d0 = 0;
        FUN_00421b38(param_2,apbStack_c0,&local_c8,(long)&local_d0 + 4,&local_d0);
        pbVar43 = local_c8;
        pbVar45 = apbStack_c0[0];
        while ((pbVar45 != pbVar43 &&
               ((*(char *)*param_1 != '\x01' || (*(long *)param_1[1] == ((long *)param_1[1])[1])))))
        {
          if (pbVar45[1] != 0) {
            puVar36 = (undefined8 *)param_1[2];
            if (((*(char *)*puVar36 != '\x01') || (*(long *)puVar36[1] == ((long *)puVar36[1])[1]))
               && ((*(byte *)(*(long *)puVar36[2] + 0x44) & 3 ^ *pbVar45 & 0xb) != 3)) {
              if ((*(char *)puVar36[3] == '\x01') && (pbVar45[1] == 7)) {
                if (*(int *)puVar36[4] == 1) {
                  if (pbVar45[3] == 0) goto LAB_002deab4;
                  goto LAB_002deef0;
                }
                if ((((pbVar45[3] == 0) && (uVar32 = *(ulong *)(pbVar45 + 0x18), uVar32 != 0)) &&
                    (0xffff < uVar32)) && (uVar32 < 0x7fffffffffff)) {
                  if (*(char *)puVar36[5] == '\x01') {
                    uVar33 = FUN_0024feb0(uVar32);
                    if ((uVar33 & 1) == 0) {
                      uVar33 = *(ulong *)(uVar32 + 8);
                      if (uVar33 == 0) {
                        local_2e8 = "";
                      }
                      else if (uVar33 < 0x10000) {
                        local_2e8 = "";
                      }
                      else {
                        local_2e8 = "";
                        if ((uVar33 < 0x7fffffffffff) &&
                           (local_2e8 = (char *)(uVar33 + 0x18), *(char *)(uVar33 + 1) != '\x05')) {
                          local_2e8 = "";
                        }
                      }
                      uVar24 = 0xbbe22926;
                      uVar26 = 0x4bee3988;
                      uVar28 = 0x1238e50e;
                      uVar30 = 0x93ad20e9;
                      uVar31 = 0;
                      uVar22 = 0xc25665ba;
                      uVar48 = 0x7b03ee4a;
                      uVar29 = 0x61707865;
                      uVar49 = 0x6b206574;
                      uVar21 = 0x6b206574;
                      uVar53 = 0x754a8186;
                      uVar52 = 0xf4dac623;
                      uVar34 = 0x6e;
                      uVar35 = 0xbb49a66f;
                      uVar37 = 0x1e7abf60;
                      uStack_aa = 0;
                      uVar38 = 0x3320646e;
                      iVar11 = 10;
                      uVar27 = 0x79622d32;
                      uVar20 = uVar28;
                      uVar25 = uVar30;
                      uVar40 = uVar26;
                      uVar42 = uVar24;
                      uVar39 = uVar22;
                      uVar23 = uVar48;
                      uVar41 = uVar53;
                      uVar10 = uVar52;
                      do {
                        uVar31 = uVar31 ^ uVar29 + uVar42;
                        uVar37 = uVar37 ^ uVar38 + uVar40;
                        uVar35 = uVar35 ^ uVar27 + uVar20;
                        uVar3 = uVar31 >> 0x10 | uVar31 << 0x10;
                        uVar34 = uVar34 ^ uVar21 + uVar25;
                        uVar4 = uVar37 >> 0x10 | uVar37 << 0x10;
                        uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                        uVar39 = uVar3 + uVar39;
                        iVar11 = iVar11 + -1;
                        uVar23 = uVar4 + uVar23;
                        uVar41 = uVar5 + uVar41;
                        uVar31 = uVar39 ^ uVar42;
                        uVar10 = uVar34 + uVar10;
                        uVar37 = uVar23 ^ uVar40;
                        uVar35 = uVar41 ^ uVar20;
                        uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
                        uVar31 = uVar10 ^ uVar25;
                        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                        uVar29 = uVar6 + uVar29 + uVar42;
                        uVar38 = uVar37 + uVar38 + uVar40;
                        uVar27 = uVar35 + uVar27 + uVar20;
                        uVar21 = uVar31 + uVar21 + uVar25;
                        uVar3 = uVar29 ^ uVar3;
                        uVar4 = uVar38 ^ uVar4;
                        uVar5 = uVar27 ^ uVar5;
                        uVar20 = uVar3 >> 0x18 | uVar3 << 8;
                        uVar34 = uVar21 ^ uVar34;
                        uVar40 = uVar4 >> 0x18 | uVar4 << 8;
                        uVar25 = uVar5 >> 0x18 | uVar5 << 8;
                        uVar34 = uVar34 >> 0x18 | uVar34 << 8;
                        uVar39 = uVar20 + uVar39;
                        uVar23 = uVar40 + uVar23;
                        uVar41 = uVar25 + uVar41;
                        uVar6 = uVar39 ^ uVar6;
                        uVar10 = uVar34 + uVar10;
                        uVar37 = uVar23 ^ uVar37;
                        uVar35 = uVar41 ^ uVar35;
                        uVar31 = uVar10 ^ uVar31;
                        uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                        uVar42 = uVar6 >> 0x19 | uVar6 << 7;
                        uVar29 = uVar37 + uVar29;
                        uVar38 = uVar35 + uVar38;
                        uVar27 = uVar31 + uVar27;
                        uVar21 = uVar21 + uVar42;
                        uVar34 = uVar34 ^ uVar29;
                        uVar20 = uVar38 ^ uVar20;
                        uVar40 = uVar27 ^ uVar40;
                        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                        uVar25 = uVar21 ^ uVar25;
                        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                        uVar41 = uVar34 + uVar41;
                        uVar10 = uVar20 + uVar10;
                        uVar39 = uVar40 + uVar39;
                        uVar37 = uVar41 ^ uVar37;
                        uVar35 = uVar10 ^ uVar35;
                        uVar31 = uVar39 ^ uVar31;
                        uVar23 = uVar25 + uVar23;
                        uVar3 = uVar37 >> 0x14 | uVar37 << 0xc;
                        uVar4 = uVar35 >> 0x14 | uVar35 << 0xc;
                        uVar42 = uVar23 ^ uVar42;
                        uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
                        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                        uVar29 = uVar3 + uVar29;
                        uVar38 = uVar4 + uVar38;
                        uVar27 = uVar5 + uVar27;
                        uVar21 = uVar42 + uVar21;
                        uVar34 = uVar29 ^ uVar34;
                        uVar20 = uVar38 ^ uVar20;
                        uVar40 = uVar27 ^ uVar40;
                        uVar34 = uVar34 >> 0x18 | uVar34 << 8;
                        uVar25 = uVar21 ^ uVar25;
                        uVar31 = uVar20 >> 0x18 | uVar20 << 8;
                        uVar37 = uVar40 >> 0x18 | uVar40 << 8;
                        uVar35 = uVar25 >> 0x18 | uVar25 << 8;
                        uVar41 = uVar34 + uVar41;
                        uVar10 = uVar31 + uVar10;
                        uVar39 = uVar37 + uVar39;
                        uVar3 = uVar41 ^ uVar3;
                        uVar4 = uVar10 ^ uVar4;
                        uVar23 = uVar35 + uVar23;
                        uVar5 = uVar39 ^ uVar5;
                        uVar20 = uVar4 >> 0x19 | uVar4 << 7;
                        uVar42 = uVar23 ^ uVar42;
                        uVar40 = uVar3 >> 0x19 | uVar3 << 7;
                        uVar25 = uVar5 >> 0x19 | uVar5 << 7;
                        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
                      } while (iVar11 != 0);
                      iVar11 = uVar29 + 0x61707865;
                      auVar54[4] = (char)iVar11;
                      auVar54._0_4_ = iVar11;
                      auVar54[5] = (char)((uint)iVar11 >> 8);
                      auVar54[6] = (char)((uint)iVar11 >> 0x10);
                      auVar54[7] = (char)((uint)iVar11 >> 0x18);
                      auVar54._8_4_ = iVar11;
                      auVar54._12_4_ = iVar11;
                      auVar54 = NEON_ushl(auVar54,ZEXT816(0xffffffe8fffffff0),4);
                      bStack_ac = (byte)(uVar38 + 0x646e) ^ 0xb4;
                      bStack_ab = (byte)(uVar38 + 0x646e >> 8) ^ 0x53;
                      uStack_b0 = CONCAT13(auVar54[4],CONCAT12(auVar54[0],(short)iVar11)) ^
                                  0x43af032a;
                      iVar11 = strncmp(local_2e8,(char *)&uStack_b0,6);
                      if (iVar11 != 0) {
                        uVar31 = 0;
                        uVar34 = 0x6f;
                        uVar35 = 0x8010a693;
                        uVar37 = 0xff6df734;
                        iVar11 = 10;
                        uVar38 = 0x61707865;
                        uVar29 = 0x3320646e;
                        uVar27 = 0x79622d32;
                        uVar21 = 0x6b206574;
                        uVar20 = uVar28;
                        uVar40 = uVar26;
                        uVar42 = uVar24;
                        uVar39 = uVar22;
                        uVar25 = uVar30;
                        uVar23 = uVar48;
                        uVar41 = uVar53;
                        uVar10 = uVar52;
                        do {
                          uVar31 = uVar31 ^ uVar38 + uVar42;
                          uVar37 = uVar37 ^ uVar29 + uVar40;
                          uVar35 = uVar35 ^ uVar27 + uVar20;
                          uVar3 = uVar31 >> 0x10 | uVar31 << 0x10;
                          uVar34 = uVar34 ^ uVar21 + uVar25;
                          uVar4 = uVar37 >> 0x10 | uVar37 << 0x10;
                          uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
                          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                          uVar39 = uVar3 + uVar39;
                          iVar11 = iVar11 + -1;
                          uVar23 = uVar4 + uVar23;
                          uVar41 = uVar5 + uVar41;
                          uVar31 = uVar39 ^ uVar42;
                          uVar10 = uVar34 + uVar10;
                          uVar37 = uVar23 ^ uVar40;
                          uVar35 = uVar41 ^ uVar20;
                          uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
                          uVar31 = uVar10 ^ uVar25;
                          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                          uVar38 = uVar6 + uVar38 + uVar42;
                          uVar29 = uVar37 + uVar29 + uVar40;
                          uVar27 = uVar35 + uVar27 + uVar20;
                          uVar21 = uVar31 + uVar21 + uVar25;
                          uVar3 = uVar38 ^ uVar3;
                          uVar4 = uVar29 ^ uVar4;
                          uVar5 = uVar27 ^ uVar5;
                          uVar34 = uVar21 ^ uVar34;
                          uVar20 = uVar3 >> 0x18 | uVar3 << 8;
                          uVar40 = uVar4 >> 0x18 | uVar4 << 8;
                          uVar25 = uVar5 >> 0x18 | uVar5 << 8;
                          uVar34 = uVar34 >> 0x18 | uVar34 << 8;
                          uVar39 = uVar20 + uVar39;
                          uVar23 = uVar40 + uVar23;
                          uVar41 = uVar25 + uVar41;
                          uVar10 = uVar34 + uVar10;
                          uVar6 = uVar39 ^ uVar6;
                          uVar37 = uVar23 ^ uVar37;
                          uVar35 = uVar41 ^ uVar35;
                          uVar31 = uVar10 ^ uVar31;
                          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                          uVar42 = uVar6 >> 0x19 | uVar6 << 7;
                          uVar38 = uVar37 + uVar38;
                          uVar29 = uVar35 + uVar29;
                          uVar27 = uVar31 + uVar27;
                          uVar21 = uVar21 + uVar42;
                          uVar34 = uVar34 ^ uVar38;
                          uVar20 = uVar29 ^ uVar20;
                          uVar40 = uVar27 ^ uVar40;
                          uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
                          uVar25 = uVar21 ^ uVar25;
                          uVar34 = uVar20 >> 0x10 | uVar20 << 0x10;
                          uVar20 = uVar40 >> 0x10 | uVar40 << 0x10;
                          uVar40 = uVar25 >> 0x10 | uVar25 << 0x10;
                          uVar41 = uVar3 + uVar41;
                          uVar10 = uVar34 + uVar10;
                          uVar39 = uVar20 + uVar39;
                          uVar37 = uVar41 ^ uVar37;
                          uVar35 = uVar10 ^ uVar35;
                          uVar31 = uVar39 ^ uVar31;
                          uVar23 = uVar40 + uVar23;
                          uVar25 = uVar35 >> 0x14 | uVar35 << 0xc;
                          uVar42 = uVar23 ^ uVar42;
                          uVar4 = uVar37 >> 0x14 | uVar37 << 0xc;
                          uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
                          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                          uVar29 = uVar25 + uVar29;
                          uVar38 = uVar4 + uVar38;
                          uVar27 = uVar5 + uVar27;
                          uVar34 = uVar29 ^ uVar34;
                          uVar21 = uVar42 + uVar21;
                          uVar3 = uVar38 ^ uVar3;
                          uVar20 = uVar27 ^ uVar20;
                          uVar40 = uVar21 ^ uVar40;
                          uVar31 = uVar34 >> 0x18 | uVar34 << 8;
                          uVar34 = uVar3 >> 0x18 | uVar3 << 8;
                          uVar37 = uVar20 >> 0x18 | uVar20 << 8;
                          uVar35 = uVar40 >> 0x18 | uVar40 << 8;
                          uVar10 = uVar31 + uVar10;
                          uVar41 = uVar34 + uVar41;
                          uVar39 = uVar37 + uVar39;
                          uVar25 = uVar10 ^ uVar25;
                          uVar23 = uVar35 + uVar23;
                          uVar4 = uVar41 ^ uVar4;
                          uVar5 = uVar39 ^ uVar5;
                          uVar20 = uVar25 >> 0x19 | uVar25 << 7;
                          uVar42 = uVar23 ^ uVar42;
                          uVar40 = uVar4 >> 0x19 | uVar4 << 7;
                          uVar25 = uVar5 >> 0x19 | uVar5 << 7;
                          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
                        } while (iVar11 != 0);
                        iVar11 = uVar29 + 0x3320646e;
                        local_88 = uVar27 + 0x79622d32 & 0xffffff ^ 0xcc9aeb;
                        local_90 = (byte *)(CONCAT17((char)((uint)iVar11 >> 0x18),
                                                     CONCAT16((char)((uint)iVar11 >> 0x10),
                                                              CONCAT15((char)((uint)iVar11 >> 8),
                                                                       CONCAT14((char)iVar11,
                                                                                uVar38 + 0x61707865)
                                                                      ))) ^ 0x6326b5592a2de2a8);
                        iVar11 = strncmp(local_2e8,(char *)&local_90,0xb);
                        if (iVar11 != 0) {
                          uStack_96 = 0;
                          uVar23 = 0;
                          uVar27 = 0x70;
                          uVar38 = 0x70ecb921;
                          uVar29 = 0xfdd5c137;
                          iVar11 = 10;
                          uVar41 = 0x61707865;
                          uVar10 = 0x3320646e;
                          uVar39 = 0x79622d32;
                          do {
                            uVar23 = uVar23 ^ uVar41 + uVar24;
                            uVar29 = uVar29 ^ uVar10 + uVar26;
                            uVar38 = uVar38 ^ uVar39 + uVar28;
                            uVar31 = uVar23 >> 0x10 | uVar23 << 0x10;
                            uVar27 = uVar27 ^ uVar49 + uVar30;
                            uVar21 = uVar29 >> 0x10 | uVar29 << 0x10;
                            uVar37 = uVar38 >> 0x10 | uVar38 << 0x10;
                            uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                            uVar22 = uVar31 + uVar22;
                            iVar11 = iVar11 + -1;
                            uVar48 = uVar21 + uVar48;
                            uVar53 = uVar37 + uVar53;
                            uVar23 = uVar22 ^ uVar24;
                            uVar29 = uVar48 ^ uVar26;
                            uVar38 = uVar53 ^ uVar28;
                            uVar52 = uVar27 + uVar52;
                            uVar35 = uVar23 >> 0x14 | uVar23 << 0xc;
                            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
                            uVar23 = uVar52 ^ uVar30;
                            uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
                            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
                            uVar10 = uVar29 + uVar10 + uVar26;
                            uVar41 = uVar35 + uVar41 + uVar24;
                            uVar39 = uVar38 + uVar39 + uVar28;
                            uVar49 = uVar23 + uVar49 + uVar30;
                            uVar21 = uVar10 ^ uVar21;
                            uVar31 = uVar41 ^ uVar31;
                            uVar37 = uVar39 ^ uVar37;
                            uVar27 = uVar49 ^ uVar27;
                            uVar34 = uVar21 >> 0x18 | uVar21 << 8;
                            uVar21 = uVar31 >> 0x18 | uVar31 << 8;
                            uVar31 = uVar37 >> 0x18 | uVar37 << 8;
                            uVar30 = uVar27 >> 0x18 | uVar27 << 8;
                            uVar48 = uVar34 + uVar48;
                            uVar22 = uVar21 + uVar22;
                            uVar53 = uVar31 + uVar53;
                            uVar29 = uVar48 ^ uVar29;
                            uVar52 = uVar30 + uVar52;
                            uVar35 = uVar22 ^ uVar35;
                            uVar38 = uVar53 ^ uVar38;
                            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
                            uVar23 = uVar52 ^ uVar23;
                            uVar38 = uVar38 >> 0x19 | uVar38 << 7;
                            uVar27 = uVar35 >> 0x19 | uVar35 << 7;
                            uVar23 = uVar23 >> 0x19 | uVar23 << 7;
                            uVar41 = uVar29 + uVar41;
                            uVar10 = uVar38 + uVar10;
                            uVar39 = uVar23 + uVar39;
                            uVar49 = uVar49 + uVar27;
                            uVar30 = uVar30 ^ uVar41;
                            uVar21 = uVar10 ^ uVar21;
                            uVar34 = uVar39 ^ uVar34;
                            uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
                            uVar31 = uVar49 ^ uVar31;
                            uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
                            uVar37 = uVar34 >> 0x10 | uVar34 << 0x10;
                            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
                            uVar53 = uVar30 + uVar53;
                            uVar52 = uVar21 + uVar52;
                            uVar22 = uVar37 + uVar22;
                            uVar29 = uVar53 ^ uVar29;
                            uVar48 = uVar31 + uVar48;
                            uVar38 = uVar52 ^ uVar38;
                            uVar23 = uVar22 ^ uVar23;
                            uVar35 = uVar29 >> 0x14 | uVar29 << 0xc;
                            uVar27 = uVar48 ^ uVar27;
                            uVar34 = uVar38 >> 0x14 | uVar38 << 0xc;
                            uVar20 = uVar23 >> 0x14 | uVar23 << 0xc;
                            uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
                            uVar41 = uVar35 + uVar41;
                            uVar10 = uVar34 + uVar10;
                            uVar39 = uVar20 + uVar39;
                            uVar30 = uVar41 ^ uVar30;
                            uVar49 = uVar40 + uVar49;
                            uVar21 = uVar10 ^ uVar21;
                            uVar37 = uVar39 ^ uVar37;
                            uVar27 = uVar30 >> 0x18 | uVar30 << 8;
                            uVar31 = uVar49 ^ uVar31;
                            uVar23 = uVar21 >> 0x18 | uVar21 << 8;
                            uVar29 = uVar37 >> 0x18 | uVar37 << 8;
                            uVar38 = uVar31 >> 0x18 | uVar31 << 8;
                            uVar53 = uVar27 + uVar53;
                            uVar52 = uVar23 + uVar52;
                            uVar22 = uVar29 + uVar22;
                            uVar35 = uVar53 ^ uVar35;
                            uVar48 = uVar38 + uVar48;
                            uVar34 = uVar52 ^ uVar34;
                            uVar20 = uVar22 ^ uVar20;
                            uVar26 = uVar35 >> 0x19 | uVar35 << 7;
                            uVar40 = uVar48 ^ uVar40;
                            uVar28 = uVar34 >> 0x19 | uVar34 << 7;
                            uVar30 = uVar20 >> 0x19 | uVar20 << 7;
                            uVar24 = uVar40 >> 0x19 | uVar40 << 7;
                          } while (iVar11 != 0);
                          iVar11 = uVar10 + 0x3320646e;
                          bStack_98 = (byte)(uVar39 + 0x2d32) ^ 0xd7;
                          bStack_97 = (byte)(uVar39 + 0x2d32 >> 8) ^ 0x5c;
                          bStack_99 = (byte)((uint)iVar11 >> 0x18) ^ 8;
                          local_a0 = CONCAT16((char)((uint)iVar11 >> 0x10),
                                              CONCAT15((char)((uint)iVar11 >> 8),
                                                       CONCAT14((char)iVar11,uVar41 + 0x61707865)))
                                     ^ 0x32eea24085bf54;
                          iVar11 = strncmp(local_2e8,(char *)&local_a0,10);
                          if (iVar11 != 0) goto LAB_002e02b0;
                        }
                      }
                    }
                  }
                  else {
LAB_002e02b0:
                    pbVar43 = (byte *)puVar36[6];
                    bVar2 = *pbVar43;
                    sVar51 = (ulong)(bVar2 >> 1);
                    if ((bVar2 & 1) != 0) {
                      sVar51 = *(size_t *)(pbVar43 + 8);
                    }
                    if (sVar51 == 0) {
LAB_002e0358:
                      if (((*(char *)puVar36[7] != '\x01') ||
                          (*(int *)(uVar32 + 0xb4) == *(int *)puVar36[8])) &&
                         ((*(long *)puVar36[9] == 0 ||
                          (*(long *)(pbVar45 + 0x10) == *(long *)puVar36[9])))) {
                        pdVar47 = *(double **)puVar36[10];
                        pdVar1 = (double *)((long *)puVar36[10])[1];
                        if (pdVar47 != pdVar1) {
                          iVar11 = *(int *)(uVar32 + 0xa8);
                          if (iVar11 < 1) goto LAB_002deab4;
                          do {
                            if (iVar11 < 1) goto LAB_002deab4;
                            lVar16 = 0;
                            lVar44 = 1;
                            do {
                              pdVar15 = (double *)(*(long *)(uVar32 + 0x70) + lVar16);
                              if (*(int *)((long)pdVar15 + 0xc) == 3 &&
                                  *(int *)((long)pdVar47 + 0xc) == 3) {
                                bVar8 = false;
                                if ((NAN(*pdVar15)) && (bVar8 = true, !NAN(*pdVar47))) {
                                  bVar8 = false;
                                }
                                if (bVar8) goto LAB_002e03c0;
                                bVar8 = *pdVar15 == *pdVar47;
                                if (bVar8) break;
                              }
                              else {
                                iVar12 = FUN_00422598(pdVar15,pdVar47);
                                iVar11 = *(int *)(uVar32 + 0xa8);
                                bVar8 = iVar12 != 0;
                                if (bVar8) break;
                              }
                              lVar16 = lVar16 + 0x10;
                              bVar9 = lVar44 < iVar11;
                              lVar44 = lVar44 + 1;
                            } while (bVar9);
                            if (!bVar8) goto LAB_002deab4;
LAB_002e03c0:
                            pdVar47 = pdVar47 + 2;
                          } while (pdVar47 != pdVar1);
                        }
                        pdVar47 = *(double **)puVar36[0xb];
                        pdVar1 = (double *)((long *)puVar36[0xb])[1];
                        if (pdVar47 != pdVar1) {
                          uVar32 = (ulong)pbVar45[6];
                          do {
                            if ((int)uVar32 == 0) goto LAB_002deab4;
                            pdVar15 = (double *)(pbVar45 + 0x20);
                            uVar33 = 1;
                            do {
                              iVar11 = *(int *)((long)pdVar15 + 0xc);
                              pdVar18 = pdVar15;
                              if (iVar11 == 0xf) {
                                pdVar18 = *(double **)((long)*pdVar15 + 8);
                                iVar11 = *(int *)((long)pdVar18 + 0xc);
                              }
                              if ((iVar11 == 3) && (*(int *)((long)pdVar47 + 0xc) == 3)) {
                                if ((NAN(*pdVar18)) && (NAN(*pdVar47))) goto LAB_002e0478;
                                bVar8 = *pdVar18 == *pdVar47;
                                if (bVar8) break;
                              }
                              else {
                                iVar11 = FUN_00422598(pdVar18,pdVar47);
                                uVar32 = (ulong)pbVar45[6];
                                bVar8 = iVar11 != 0;
                                if (bVar8) break;
                              }
                              pdVar15 = pdVar15 + 2;
                              bVar9 = uVar33 < uVar32;
                              uVar33 = uVar33 + 1;
                            } while (bVar9);
                            if (!bVar8) goto LAB_002deab4;
LAB_002e0478:
                            pdVar47 = pdVar47 + 2;
                          } while (pdVar47 != pdVar1);
                        }
                        bVar2 = *(byte *)puVar36[0xc];
                        uVar32 = (ulong)(bVar2 >> 1);
                        if ((bVar2 & 1) != 0) {
                          uVar32 = *(ulong *)((byte *)puVar36[0xc] + 8);
                        }
                        if (uVar32 == 0) {
LAB_002deef0:
                          puVar46 = (undefined8 *)puVar36[1];
                          puVar36 = (undefined8 *)puVar46[1];
                          if ((undefined8 *)puVar46[2] <= puVar36) {
                            __src = (void *)*puVar46;
                            sVar51 = (long)puVar36 - (long)__src;
                            uVar32 = ((long)sVar51 >> 3) + 1;
                            if (uVar32 >> 0x3d == 0) {
                              uVar50 = (long)puVar46[2] - (long)__src;
                              uVar33 = (long)uVar50 >> 2;
                              if (uVar33 <= uVar32) {
                                uVar33 = uVar32;
                              }
                              if (0x7ffffffffffffff7 < uVar50) {
                                uVar33 = 0x1fffffffffffffff;
                              }
                              if (uVar33 >> 0x3d == 0) {
                                lVar16 = FUN_00860984(uVar33 * 8);
                                puVar36 = (undefined8 *)(lVar16 + sVar51);
                                *puVar36 = pbVar45;
                                memcpy(puVar36 + -((long)sVar51 >> 3),__src,sVar51);
                                *puVar46 = puVar36 + -((long)sVar51 >> 3);
                                puVar46[1] = puVar36 + 1;
                                puVar46[2] = lVar16 + uVar33 * 8;
                                if (__src != (void *)0x0) {
                                  free(__src);
                                }
                                puVar46[1] = puVar36 + 1;
                                goto LAB_002deab4;
                              }
                              if (*(long *)(lVar7 + 0x28) != local_80) goto LAB_002e0694;
                              FUN_00266a44();
                            }
                            if (*(long *)(lVar7 + 0x28) == local_80) {
                              FUN_002e2348(puVar46);
                            }
                            goto LAB_002e0694;
                          }
                          *puVar36 = pbVar45;
                          puVar46[1] = puVar36 + 1;
                        }
                        else if (*(int *)puVar36[0xd] != 0) {
                          FUN_00412c70(*(undefined8 *)puVar36[0xe]);
                          puVar46 = *(undefined8 **)(*(long *)puVar36[0xe] + 0x60);
                          *puVar46 = pbVar45;
                          puVar46[1] = 0x700000000;
                          lVar16 = *(long *)puVar36[0xe];
                          *(long *)(lVar16 + 0x60) = *(long *)(lVar16 + 0x60) + 0x10;
                          iVar11 = FUN_00415904(lVar16,1,1,0);
                          uVar19 = *(undefined8 *)puVar36[0xe];
                          if (iVar11 == 0) {
                            lVar16 = FUN_004134b4(uVar19,0xffffffff,0);
                            if (lVar16 != 0) {
                              uVar32 = FUN_00244bc8(puVar36[0xc],lVar16);
                              FUN_004127dc(*(undefined8 *)puVar36[0xe],0xfffffffe);
                              if ((uVar32 & 1) != 0) goto LAB_002deef0;
                              goto LAB_002deab4;
                            }
                            uVar19 = *(undefined8 *)puVar36[0xe];
                          }
                          FUN_004127dc(uVar19,0xfffffffe);
                        }
                      }
                    }
                    else {
                      uVar33 = *(ulong *)(uVar32 + 0x40);
                      if (uVar33 == 0) {
LAB_002e0328:
                        sVar17 = strlen("");
joined_r0x002e0538:
                        __s = "";
                      }
                      else {
                        if (uVar33 < 0x10000) {
                          sVar17 = strlen("");
                          goto joined_r0x002e0538;
                        }
                        if (0x7ffffffffffe < uVar33) goto LAB_002e0328;
                        __s = (char *)(uVar33 + 0x18);
                        if (*(char *)(uVar33 + 1) != '\x05') {
                          __s = "";
                        }
                        sVar17 = strlen(__s);
                      }
                      if (sVar51 == sVar17) {
                        __s1 = *(byte **)(pbVar43 + 0x10);
                        if ((bVar2 & 1) == 0) {
                          __s1 = pbVar43 + 1;
                        }
                        iVar11 = memcmp(__s1,__s,sVar51);
                        if (iVar11 == 0) goto LAB_002e0358;
                      }
                    }
                  }
                }
              }
              else if ((*(char *)puVar36[0xf] == '\x01') && (pbVar45[1] == 6)) {
                local_90 = pbVar45;
                lVar16 = FUN_002e2e9c(puVar36[0x10],&local_90);
                if ((lVar16 == 0) &&
                   ((*(long *)puVar36[0x11] == 0 ||
                    (*(long *)(pbVar45 + 0x10) == *(long *)puVar36[0x11])))) {
                  lVar44 = ((long *)puVar36[0x12])[1];
                  for (lVar16 = *(long *)puVar36[0x12]; lVar16 != lVar44; lVar16 = lVar16 + 0x10) {
                    lVar14 = FUN_004243b0(pbVar45,lVar16);
                    if (*(int *)(lVar14 + 0xc) == 0) goto LAB_002deab4;
                  }
                  pdVar47 = *(double **)puVar36[0x13];
                  pdVar1 = (double *)((long *)puVar36[0x13])[1];
                  if (pdVar47 != pdVar1) {
                    pdVar47 = pdVar47 + 2;
                    do {
                      pdVar15 = (double *)FUN_004243b0(pbVar45,pdVar47 + -2);
                      if (*(int *)((long)pdVar15 + 0xc) == 0) goto LAB_002deab4;
                      if ((*(int *)((long)pdVar15 + 0xc) == 3) &&
                         (*(int *)((long)pdVar47 + 0xc) == 3)) {
                        if (((!NAN(*pdVar15)) || (!NAN(*pdVar47))) && (*pdVar15 != *pdVar47))
                        goto LAB_002deab4;
                      }
                      else {
                        iVar11 = FUN_00422598(pdVar15,pdVar47);
                        if (iVar11 == 0) goto LAB_002deab4;
                      }
                      pdVar15 = pdVar47 + 2;
                      pdVar47 = pdVar47 + 4;
                    } while (pdVar15 != pdVar1);
                  }
                  pdVar1 = (double *)((long *)puVar36[0x14])[1];
                  for (pdVar47 = *(double **)puVar36[0x14]; pdVar47 != pdVar1; pdVar47 = pdVar47 + 2
                      ) {
                    iVar11 = *(int *)(pbVar45 + 8);
                    if (iVar11 < 1) {
                      bVar8 = false;
                    }
                    else {
                      lVar44 = 0;
                      lVar16 = 1;
                      do {
                        pdVar15 = (double *)(*(long *)(pbVar45 + 0x20) + lVar44);
                        bVar8 = false;
                        if (*(int *)((long)pdVar15 + 0xc) != 0) {
                          if (*(int *)((long)pdVar15 + 0xc) == 3 &&
                              *(int *)((long)pdVar47 + 0xc) == 3) {
                            bVar8 = false;
                            if ((NAN(*pdVar15)) && (bVar8 = true, !NAN(*pdVar47))) {
                              bVar8 = false;
                            }
                            if (bVar8) goto LAB_002df188;
                            bVar8 = *pdVar15 == *pdVar47;
                          }
                          else {
                            iVar12 = FUN_00422598(pdVar15,pdVar47);
                            iVar11 = *(int *)(pbVar45 + 8);
                            bVar8 = iVar12 != 0;
                          }
                        }
                        if (iVar11 <= lVar16) break;
                        lVar16 = lVar16 + 1;
                        lVar44 = lVar44 + 0x10;
                      } while (!bVar8);
                    }
                    uVar30 = (uint)pbVar45[7];
                    if ((pbVar45[7] != 0x1f) && (!bVar8)) {
                      lVar44 = 0;
                      lVar16 = 1;
                      do {
                        pdVar15 = (double *)(*(long *)(pbVar45 + 0x18) + lVar44);
                        bVar8 = false;
                        if (*(int *)((long)pdVar15 + 0xc) != 0) {
                          if (*(int *)((long)pdVar15 + 0xc) == 3 &&
                              *(int *)((long)pdVar47 + 0xc) == 3) {
                            bVar8 = false;
                            if ((NAN(*pdVar15)) && (bVar8 = true, !NAN(*pdVar47))) {
                              bVar8 = false;
                            }
                            if (bVar8) goto LAB_002df188;
                            bVar8 = *pdVar15 == *pdVar47;
                          }
                          else {
                            iVar11 = FUN_00422598(pdVar15,pdVar47);
                            uVar30 = (uint)pbVar45[7];
                            bVar8 = iVar11 != 0;
                          }
                        }
                        if (1 << (ulong)(uVar30 & 0x1f) <= lVar16) break;
                        lVar16 = lVar16 + 1;
                        lVar44 = lVar44 + 0x20;
                      } while (!bVar8);
                    }
                    if (!bVar8) goto LAB_002deab4;
LAB_002df188:
                  }
                  goto LAB_002deef0;
                }
              }
            }
LAB_002deab4:
            pbVar43 = local_c8;
          }
          pbVar45 = pbVar45 + (int)local_d0;
        }
      }
      param_2 = lVar13;
      if (lVar13 == 0) break;
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_80) {
    return;
  }
LAB_002e0694:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

