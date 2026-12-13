// function: FUN_0076d838
// address: 0x76d838
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0076d838(undefined1 *param_1,undefined8 *param_2,uint param_3,uint param_4,byte param_5,
                 long *param_6)

{
  long *plVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  long *plVar11;
  bool bVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 *__dest;
  size_t sVar19;
  undefined8 uVar20;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  ulong ******ppppppuVar27;
  uint uVar28;
  ulong ****ppppuVar29;
  uint uVar30;
  uint uVar31;
  ulong *****pppppuVar32;
  ulong *******pppppppuVar33;
  ulong ******ppppppuVar34;
  long *plVar35;
  uint uVar36;
  uint uVar37;
  ulong *******pppppppuVar38;
  ulong ******ppppppuVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong *******pppppppuVar43;
  ulong ****ppppuVar44;
  uint *puVar45;
  uint uVar46;
  long *plVar47;
  long *plVar48;
  ulong ******ppppppuVar49;
  uint uVar50;
  uint uVar51;
  undefined1 *puVar52;
  void *pvVar53;
  void *pvVar54;
  undefined8 *puVar55;
  uint *puVar56;
  ulong *******pppppppuVar57;
  ulong *******pppppppuVar58;
  ulong uVar59;
  byte *pbVar60;
  undefined1 *puVar61;
  int *piVar62;
  undefined1 auVar63 [12];
  uint local_2f4;
  ulong local_2e8;
  size_t sStack_2e0;
  void *local_2d8;
  ulong *******local_2d0;
  ulong *******local_2c8;
  uint *local_2c0;
  undefined1 local_2b4 [4];
  ulong *******local_2b0;
  ulong *******pppppppuStack_2a8;
  ulong *******local_2a0;
  long *local_298;
  long *local_290;
  undefined8 local_288;
  byte local_27c [4];
  ulong ******local_278;
  ulong *******local_270;
  ulong *******pppppppuStack_268;
  ulong *******local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  long *local_240;
  ulong *******pppppppuStack_238;
  ulong *******local_230;
  uint *local_228;
  undefined4 local_220;
  ulong *******local_218;
  void *local_210;
  undefined8 uStack_208;
  undefined8 *local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  void *local_1e0;
  ulong uStack_1d8;
  undefined8 *local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined8 local_1b0;
  ulong *******pppppppuStack_1a8;
  ulong *******pppppppuStack_1a0;
  ulong *******local_198;
  undefined1 *puStack_190;
  undefined1 *local_188;
  undefined6 uStack_180;
  undefined2 uStack_17a;
  uint uStack_178;
  undefined1 uStack_174;
  undefined1 uStack_173;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  ulong uStack_158;
  size_t local_150;
  void *pvStack_148;
  undefined2 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  long local_128;
  long *plStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined4 local_e8;
  undefined2 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long local_b0;
  ulong local_a0;
  undefined1 local_98;
  long local_88;
  
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  local_27c[0] = param_5;
  local_278._0_4_ = param_4;
  if (param_4 < param_3) {
    *param_1 = 0;
    param_1[0x108] = 0;
  }
  else {
    pppppppuVar57 = (ulong *******)*param_2;
    local_290 = (long *)0x0;
    local_298 = (long *)0x0;
    local_288 = 0;
    uStack_1d8 = 0;
    local_1e0 = (void *)0x0;
    uStack_1c8 = 0;
    local_1d0 = (undefined8 *)0x0;
    local_1c0 = 0x3f800000;
    uStack_208 = 0;
    local_210 = (void *)0x0;
    uStack_1f8 = 0;
    local_200 = (undefined8 *)0x0;
    local_1f0 = 0x3f800000;
    local_2f4 = param_3;
    if (param_3 < param_4) {
      bVar10 = false;
      iVar15 = 1;
      do {
        bVar13 = *(byte *)pppppppuVar57[2];
        if (bVar13 < 2) {
          bVar13 = 1;
        }
                    /* try { // try from 0076dd1c to 0076dd1f has its CatchHandler @ 00770a18 */
        uVar17 = FUN_00521fd4(*pppppppuVar57,bVar13,*(uint *)(pppppppuVar57 + 4));
        if ((uVar17 & 1) == 0) goto LAB_0076f914;
        if (((ulong)((long)pppppppuVar57[0x16] - (long)pppppppuVar57[0x15] >> 2) <= (ulong)local_2f4
            ) || (uVar14 = *(uint *)((long)pppppppuVar57[0x15] + (ulong)local_2f4 * 4),
                 uVar14 == 0xffffffff)) {
          local_218 = (ulong *******)0x0;
          goto LAB_0076f914;
        }
        local_218 = (ulong *******)(pppppppuVar57[0x12] + (ulong)uVar14 * 3);
        if (pppppppuVar57[0x12] == (ulong ******)0x0) goto LAB_0076f914;
        uVar17 = (ulong)*(uint *)local_218;
                    /* try { // try from 0076ddac to 0076ddbf has its CatchHandler @ 00770a1c */
        if (((((uVar17 < (ulong)((long)pppppppuVar57[0x96] - (long)pppppppuVar57[0x95])) &&
              (*(char *)((long)pppppppuVar57[0x95] + uVar17) != '\0')) ||
             ((uVar17 < (ulong)((long)pppppppuVar57[0x19] - (long)pppppppuVar57[0x18]) &&
              ((*(uint *)local_218 != param_3 &&
               (*(char *)((long)pppppppuVar57[0x18] + uVar17) != '\0')))))) ||
            (uVar17 = FUN_007e21dc(*(uint *)(local_218 + 1)), (uVar17 & 1) != 0)) ||
           (uVar17 = FUN_007e21fc(*(uint *)(local_218 + 1)), (uVar17 & 1) != 0)) goto LAB_0076f914;
        uVar14 = *(uint *)(local_218 + 1);
        if ((int)uVar14 < 0x45) {
          if ((int)uVar14 < 0x13) {
            if (uVar14 == 0) goto LAB_0076e32c;
LAB_0076e3e8:
            if (((0x12 < uVar14) || ((1 << (ulong)(uVar14 & 0x1f) & 0x54000U) == 0)) &&
               (uVar14 != 0x54)) goto LAB_0076e438;
            local_1b0 = (ulong *******)
                        CONCAT71(local_1b0._1_7_,(char)*(undefined2 *)((long)local_218 + 0xe));
                    /* try { // try from 0076e418 to 0076e423 has its CatchHandler @ 007709d8 */
            lVar18 = FUN_005d707c(&local_210,&local_1b0);
            bVar12 = lVar18 != 0;
          }
          else {
            if (uVar14 != 0x13) {
              if ((1 < uVar14 - 0x17) && (uVar14 != 0x43)) goto LAB_0076e3e8;
              goto LAB_0076f914;
            }
            if ((*(uint *)local_218 == param_3) &&
               ((uint)local_27c[0] == (*(uint *)((long)local_218 + 0xc) >> 8 & 0xff))) {
              uVar14 = (int)*(uint *)((long)local_218 + 0xc) >> 0x10;
              if ((-1 < (int)uVar14) &&
                 (pppppuVar32 = pppppppuVar57[2][0x13],
                 (ulong)uVar14 < (ulong)((long)pppppppuVar57[2][0x14] - (long)pppppuVar32 >> 2))) {
                uVar14 = *(uint *)((long)pppppuVar32 + (ulong)uVar14 * 4);
                uVar17 = (ulong)uVar14;
                pppppuVar32 = pppppppuVar57[1][100];
                if (uVar17 < (ulong)(((long)pppppppuVar57[1][0x65] - (long)pppppuVar32 >> 3) *
                                    -0x5075075075075075)) {
                  bVar13 = *(byte *)((long)pppppuVar32 + uVar17 * 0x118 + 2);
                  if (bVar13 < 2) {
                    bVar13 = 1;
                  }
                    /* try { // try from 0076dfb0 to 0076dfb3 has its CatchHandler @ 00770940 */
                  uVar41 = FUN_00521fd4(*pppppppuVar57,bVar13,*(uint *)(pppppppuVar57 + 4));
                  if ((uVar41 & 1) != 0) {
                    local_230 = (ulong *******)&local_218;
                    local_228 = (uint *)&local_278;
                    local_240 = param_6;
                    pppppppuStack_238 = pppppppuVar57;
                    /* try { // try from 0076dfd4 to 0076dfdb has its CatchHandler @ 00770938 */
                    local_2c8 = (ulong *******)FUN_00860984(0x58);
                    local_2c8[1] = (ulong ******)0x0;
                    local_2c8[2] = (ulong ******)0x0;
                    *local_2c8 = (ulong ******)&PTR_LAB_0086fb10;
                    pppppppuStack_268 = (ulong *******)0x0;
                    local_2d0 = local_2c8 + 3;
                    local_2c8[4] = (ulong ******)0x0;
                    *local_2d0 = (ulong ******)0x0;
                    *(uint *)local_2d0 = uVar14;
                    local_2c8[6] = (ulong ******)0x0;
                    local_2c8[5] = (ulong ******)0x0;
                    local_2c8[8] = (ulong ******)0x0;
                    local_2c8[7] = (ulong ******)0x0;
                    local_2c8[10] = (ulong ******)0x0;
                    local_2c8[9] = (ulong ******)0x0;
                    local_2c8[4] = (ulong ******)0x0;
                    local_2c8[5] = (ulong ******)0x0;
                    local_2c8[6] = (ulong ******)0x0;
                    *(undefined1 *)(local_2c8 + 7) = 0;
                    local_270 = (ulong *******)0x0;
                    local_260 = (ulong *******)0x0;
                    uVar14 = *(uint *)((long)local_218 + 4);
                    if (*(char *)((long)pppppuVar32 + uVar17 * 0x118 + 2) != '\0') {
                      uVar41 = 0;
                      do {
                        if (((((((ulong)((long)pppppppuVar57[0x16] - (long)pppppppuVar57[0x15] >> 2)
                                 <= (ulong)uVar14) ||
                               (uVar25 = *(uint *)((long)pppppppuVar57[0x15] + (ulong)uVar14 * 4),
                               uVar25 == 0xffffffff)) || (pppppppuVar57[0x12] == (ulong ******)0x0))
                             || ((ppppppuVar39 = pppppppuVar57[0x12] + (ulong)uVar25 * 3,
                                 *(uint *)(ppppppuVar39 + 1) != 0x46 ||
                                 (uVar59 = (ulong)*(uint *)ppppppuVar39,
                                 (uint)local_278 <= *(uint *)ppppppuVar39)))) ||
                            ((uVar59 < (ulong)((long)pppppppuVar57[0x96] - (long)pppppppuVar57[0x95]
                                              ) &&
                             (*(char *)((long)pppppppuVar57[0x95] + uVar59) != '\0')))) ||
                           ((uVar59 < (ulong)((long)pppppppuVar57[0x19] - (long)pppppppuVar57[0x18])
                            && (*(char *)((long)pppppppuVar57[0x18] + uVar59) != '\0'))))
                        goto LAB_0076ec6c;
                        pppppppuStack_2a8 = (ulong *******)0x0;
                        local_2b0 = (ulong *******)0x0;
                        local_2a0 = (ulong *******)0x0;
                        uVar25 = *(uint *)((long)ppppppuVar39 + 0xc);
                        uVar30 = uVar25 >> 8 & 0xff;
                        if (uVar30 == 0) {
                    /* try { // try from 0076e14c to 0076e157 has its CatchHandler @ 00770914 */
                          if (((uint)local_27c[0] == (uVar25 >> 0x10 & 0xff)) ||
                             (FUN_0077a5d4(&local_1b0,&local_240,uVar25 >> 0x10),
                             ((ulong)local_198 & 1) == 0)) goto LAB_0076e23c;
                          if (((ulong)local_2b0 & 1) != 0) {
                            free(local_2a0);
                          }
                          local_2b0 = local_1b0;
                          local_1b0 = (ulong *******)((ulong)local_1b0 & 0xffffffffffff0000);
                          pppppppuStack_2a8 = pppppppuStack_1a8;
                          local_2a0 = pppppppuStack_1a0;
                          local_2b4[0] = (undefined1)*(undefined2 *)((long)ppppppuVar39 + 0xe);
                    /* try { // try from 0076e194 to 0076e19f has its CatchHandler @ 007708d4 */
                          FUN_00545164(&local_270,local_2b4);
                          if (((char)local_198 == '\x01') && (((ulong)local_1b0 & 1) != 0)) {
                            free(pppppppuStack_1a0);
                          }
LAB_0076e1c4:
                          pppppppuVar33 = (ulong *******)((ulong)local_2b0 >> 1 & 0x7f);
                          if (((ulong)local_2b0 & 1) != 0) {
                            pppppppuVar33 = pppppppuStack_2a8;
                          }
                    /* try { // try from 0076e1e0 to 0076e1e3 has its CatchHandler @ 00770948 */
                          uVar59 = FUN_006011e4(*pppppppuVar57,pppppppuVar33,
                                                *(uint *)(pppppppuVar57 + 4));
                          pppppppuVar38 = pppppppuStack_2a8;
                          pppppppuVar33 = local_2b0;
                          if ((uVar59 & 1) == 0) goto LAB_0076e23c;
                          pppppppuStack_2a8 = (ulong *******)0x0;
                          local_2b0 = (ulong *******)0x0;
                          pppppppuStack_1a0 = local_2a0;
                          pppppppuStack_1a8 = pppppppuVar38;
                          local_1b0 = pppppppuVar33;
                          local_2a0 = (ulong *******)0x0;
                          local_198 = (ulong *******)((ulong)local_198 & 0xffffffffffff0000);
                    /* try { // try from 0076e20c to 0076e217 has its CatchHandler @ 007708c4 */
                          FUN_0067a100(local_2d0 + 1,&local_1b0);
                          if (((ulong)local_1b0 & 1) != 0) {
                            free(pppppppuStack_1a0);
                          }
                          uVar14 = *(uint *)((long)ppppppuVar39 + 4);
                          bVar12 = true;
                        }
                        else {
                          if (uVar30 == 2) {
                            uVar59 = (ulong)(uVar25 >> 0x10) & 0xff;
                            if (uVar59 < (ulong)(((long)pppppppuVar57[0x3a] -
                                                  (long)pppppppuVar57[0x39] >> 3) *
                                                -0x5555555555555555)) {
                    /* try { // try from 0076e104 to 0076e12f has its CatchHandler @ 00770948 */
                              FUN_0081c768(&local_2b0,pppppppuVar57[0x39] + uVar59 * 3);
                              pppppppuVar33 = (ulong *******)((ulong)local_2b0 >> 1 & 0x7f);
                              pppppppuVar38 = (ulong *******)((ulong)&local_2b0 | 1);
                              if (((ulong)local_2b0 & 1) != 0) {
                                pppppppuVar33 = pppppppuStack_2a8;
                                pppppppuVar38 = local_2a0;
                              }
                              uVar59 = FUN_007e2490(pppppppuVar38,pppppppuVar33);
                              if ((uVar59 & 1) != 0) goto LAB_0076e1c4;
                            }
                          }
LAB_0076e23c:
                          bVar12 = false;
                          *param_1 = 0;
                          param_1[0x108] = 0;
                        }
                        if (((ulong)local_2b0 & 1) != 0) {
                          free(local_2a0);
                        }
                        if (!bVar12) {
                          bVar12 = true;
                          goto joined_r0x0076ed5c;
                        }
                        uVar41 = uVar41 + 1;
                      } while (uVar41 < *(byte *)((long)pppppuVar32 + uVar17 * 0x118 + 2));
                    }
                    pppppppuVar33 = local_270;
                    if (uVar14 == (uint)local_278) {
                      local_270 = (ulong *******)0x0;
                      pppppppuStack_1a0 = pppppppuStack_268;
                      pppppppuStack_1a8 = pppppppuVar33;
                      local_170 = 0;
                      uStack_168 = 0;
                      local_188 = (undefined1 *)0x0;
                      uStack_180 = 0;
                      puStack_190 = (undefined1 *)0x0;
                      uStack_17a = 0;
                      uStack_178 = 0;
                      uStack_174 = 0;
                      uStack_173 = 0;
                      local_1b0 = local_218;
                      local_198 = local_260;
                      pppppppuStack_268 = (ulong *******)0x0;
                      local_260 = (ulong *******)0x0;
                    /* try { // try from 0076e2c0 to 0076e2cf has its CatchHandler @ 00770900 */
                      FUN_0055a828(&puStack_190,local_27c);
                    /* try { // try from 0076e2d0 to 0076e307 has its CatchHandler @ 00770920 */
                      pppppppuVar38 = (ulong *******)FUN_005cb1d8(pppppppuVar57,uVar14);
                      pppppppuVar33 = local_218;
                      if (pppppppuVar38 != (ulong *******)0x0) {
                        pppppppuVar33 = pppppppuVar38;
                      }
                      uStack_178 = *(uint *)pppppppuVar33;
                      FUN_00679bf8(&local_170,&local_2d0);
                      FUN_0077aae4(&local_298,&local_1b0);
                      FUN_0077ad98(&local_1b0);
                      bVar12 = false;
                      local_2f4 = uVar14;
                    }
                    else {
LAB_0076ec6c:
                      bVar12 = true;
                      *param_1 = 0;
                      param_1[0x108] = 0;
                    }
joined_r0x0076ed5c:
                    if (local_270 != (ulong *******)0x0) {
                      pppppppuStack_268 = local_270;
                      free(local_270);
                    }
                    FUN_005ca6ac(&local_2d0);
                    goto LAB_0076ec1c;
                  }
                }
              }
              goto LAB_0076f914;
            }
LAB_0076e438:
            bVar12 = false;
          }
                    /* try { // try from 0076e43c to 0076e443 has its CatchHandler @ 007709e8 */
          uVar17 = FUN_00642ffc(pppppppuVar57,local_218);
          uVar14 = *(uint *)(local_218 + 1);
          if ((uVar17 & 1) == 0) {
            if (uVar14 == 0x35) goto LAB_0076e49c;
            if (uVar14 == 0x36) goto LAB_0076e494;
            if (uVar14 == 0x37) {
              bVar9 = bVar12;
              if (*(char *)((long)local_218 + 0xf) != '\0') {
                bVar9 = true;
              }
              if (bVar9) goto LAB_0076e4cc;
              goto LAB_0076f914;
            }
            if (bVar12) goto LAB_0076e450;
            if ((int)uVar14 < 0x55) {
              if (uVar14 != 0x14) {
                if (uVar14 == 0x15) goto LAB_0076ecb8;
                goto LAB_0076f914;
              }
            }
            else if (uVar14 != 0x55) {
              if (uVar14 == 0x57) {
LAB_0076ecb8:
                if (((*(uint *)((long)local_218 + 0xc) & 0xff0000) != 0) &&
                   ((*(uint *)((long)local_218 + 0xc) & 0xff000000) == 0x2000000))
                goto LAB_0076e450;
              }
              goto LAB_0076f914;
            }
          }
          else {
LAB_0076e450:
            if (uVar14 == 0x35) {
LAB_0076e49c:
              uVar14 = *(uint *)((long)local_218 + 0xc);
              if (((uVar14 & 0xff0000) == 0) && (*(uint *)(local_218 + 2) == 0)) goto LAB_0076e4cc;
            }
            else {
              if (uVar14 != 0x36) goto LAB_0076e4cc;
LAB_0076e494:
              uVar14 = *(uint *)((long)local_218 + 0xc);
            }
            local_1b0 = (ulong *******)CONCAT71(local_1b0._1_7_,(char)(uVar14 >> 8));
                    /* try { // try from 0076e4b8 to 0076e4c7 has its CatchHandler @ 007709e4 */
            FUN_0067efb4(&local_210,&local_1b0,&local_1b0);
          }
LAB_0076e4cc:
          local_170 = 0;
          uStack_168 = 0;
          uStack_180 = 0;
          local_188 = (undefined1 *)0x0;
          uStack_17a = 0;
          uStack_174 = 0;
          uStack_173 = 0;
          puStack_190 = (undefined1 *)0x0;
          local_198 = (ulong *******)0x0;
          pppppppuStack_1a0 = (ulong *******)0x0;
          pppppppuStack_1a8 = (ulong *******)0x0;
          uStack_178 = *(uint *)local_218;
          local_1b0 = local_218;
          if (*(char *)pppppppuVar57[2] != '\0') {
            uVar14 = 0;
LAB_0076e528:
            local_240 = (long *)CONCAT71(local_240._1_7_,(char)uVar14);
            switch(*(uint *)(local_218 + 1)) {
            case 6:
            case 0xf:
            case 0x11:
            case 0x14:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2f:
            case 0x30:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x52:
            case 0x53:
            case 0x55:
              bVar13 = (uint)*(byte *)((long)local_218 + 0xe) == (uVar14 & 0xff);
              break;
            default:
                    /* try { // try from 0076eaec to 0076eafb has its CatchHandler @ 00770a24 */
              bVar13 = FUN_005fb648(pppppppuVar57,local_218,uVar14);
              bVar13 = bVar13 & 1;
              break;
            case 0xd:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x2d:
            case 0x2e:
            case 0x51:
              bVar13 = uVar14 == *(uint *)((long)local_218 + 0xc) >> 0x18;
              if ((*(uint *)((long)local_218 + 0xc) >> 0x10 & 0xff) == (uVar14 & 0xff)) {
                bVar13 = bVar13 + 1;
              }
              break;
            case 0xe:
              uVar30 = *(uint *)((long)local_218 + 0xc);
              bVar13 = uVar14 == uVar30 >> 0x18;
              uVar25 = uVar30 >> 8;
              if ((uVar14 & 0xff) == (uVar30 >> 0x10 & 0xff)) {
                bVar13 = bVar13 + 1;
              }
              goto code_r0x0076e61c;
            case 0x10:
            case 0x12:
            case 0x54:
              uVar25 = *(uint *)((long)local_218 + 0xc) >> 0x10;
              bVar13 = (uVar14 & 0xff) == (*(uint *)((long)local_218 + 0xc) >> 8 & 0xff);
code_r0x0076e61c:
              if ((uVar14 & 0xff) == (uVar25 & 0xff)) {
                bVar13 = bVar13 + 1;
              }
              break;
            case 0x15:
            case 0x57:
              uVar25 = *(uint *)((long)local_218 + 0xc);
              if (((uVar25 & 0xff0000) != 0) && ((uVar25 >> 8 & 0xff) <= (uVar14 & 0xff))) {
                bVar13 = uVar14 < (uVar25 >> 8 & 0xff) + (uVar25 >> 0x10 & 0xff);
                break;
              }
              goto LAB_0076e81c;
            case 0x31:
              if ((uVar14 & 0xff) < (*(uint *)((long)local_218 + 0xc) >> 0x10 & 0xff))
              goto LAB_0076e81c;
              bVar13 = uVar14 <= *(uint *)((long)local_218 + 0xc) >> 0x18;
              break;
            case 0x37:
              uVar25 = *(uint *)((long)local_218 + 0xc);
              bVar13 = ((uVar25 >> 0x10 & 0xff) <= (uVar14 & 0xff) &&
                       uVar14 < ((uVar25 >> 0x18) + (uVar25 >> 0x10 & 0xff)) - 1) +
                       ((uVar14 & 0xff) == (uVar25 >> 8 & 0xff));
              break;
            case 0x47:
            case 0x48:
              bVar13 = *(byte *)((long)local_218 + 0xf) == uVar14;
            }
            pppppppuVar33 = pppppppuStack_1a8;
            if (bVar13 == 0) {
LAB_0076e81c:
                    /* try { // try from 0076e824 to 0076e82b has its CatchHandler @ 00770a24 */
              uVar17 = FUN_005fbab8(pppppppuVar57,local_218,(ulong)local_240 & 0xff);
              if ((uVar17 & 1) != 0) {
                ppppppuVar39 = (ulong ******)((ulong)local_240 & 0xff);
                if (((uint)(byte)local_240 == (uint)local_27c[0]) ||
                   (ppppppuVar27 = pppppppuVar57[0x5e], ppppppuVar27 == (ulong ******)0x0)) {
LAB_0076e928:
                  bVar9 = false;
                }
                else {
                  uVar17 = (long)ppppppuVar27 - 1;
                  uVar25 = (uint)(byte)local_240;
                  if (((ulong)ppppppuVar27 & uVar17) == 0) {
                    ppppppuVar34 = (ulong ******)
                                   ((ulong)((uint)ppppppuVar27 - 1) & (ulong)ppppppuVar39);
                    pppppuVar32 = pppppppuVar57[0x5d][(long)ppppppuVar34];
                    if (pppppuVar32 != (ulong *****)0x0) goto LAB_0076e89c;
                    goto LAB_0076e928;
                  }
                  ppppppuVar34 = ppppppuVar39;
                  if (ppppppuVar27 <= ppppppuVar39) {
                    uVar30 = (uint)ppppppuVar27 & 0xff;
                    uVar36 = 0;
                    if (((ulong)ppppppuVar27 & 0xff) != 0) {
                      uVar36 = (byte)local_240 / uVar30;
                    }
                    ppppppuVar34 = (ulong ******)(ulong)(uVar25 - uVar36 * uVar30);
                  }
                  pppppuVar32 = pppppppuVar57[0x5d][(long)ppppppuVar34];
                  if (pppppuVar32 == (ulong *****)0x0) goto LAB_0076e928;
LAB_0076e89c:
                  ppppuVar29 = *pppppuVar32;
                  if (ppppuVar29 == (ulong ****)0x0) goto LAB_0076e928;
                  if (((ulong)ppppppuVar27 & uVar17) != 0) {
                    do {
                      ppppppuVar49 = (ulong ******)ppppuVar29[1];
                      if (ppppppuVar49 == ppppppuVar39) {
                        if (*(byte *)(ppppuVar29 + 2) == uVar25) goto LAB_0076e920;
                      }
                      else {
                        if (ppppppuVar27 <= ppppppuVar49) {
                          uVar17 = 0;
                          if (ppppppuVar27 != (ulong ******)0x0) {
                            uVar17 = (ulong)ppppppuVar49 / (ulong)ppppppuVar27;
                          }
                          ppppppuVar49 = (ulong ******)
                                         ((long)ppppppuVar49 - uVar17 * (long)ppppppuVar27);
                        }
                        if (ppppppuVar49 != ppppppuVar34) break;
                      }
                      ppppuVar29 = (ulong ****)*ppppuVar29;
                    } while (ppppuVar29 != (ulong ****)0x0);
                    goto LAB_0076e928;
                  }
                  do {
                    if ((ulong ******)ppppuVar29[1] == ppppppuVar39) {
                      if (*(byte *)(ppppuVar29 + 2) == uVar25) goto LAB_0076e920;
                    }
                    else if ((ulong ******)((ulong)ppppuVar29[1] & uVar17) != ppppppuVar34)
                    goto LAB_0076e928;
                    ppppuVar29 = (ulong ****)*ppppuVar29;
                    bVar9 = false;
                  } while (ppppuVar29 != (ulong ****)0x0);
                }
                goto LAB_0076e92c;
              }
              goto LAB_0076e514;
            }
            if (pppppppuStack_1a0 < local_198) {
              pppppppuVar38 = (ulong *******)((long)pppppppuStack_1a0 + 1);
              *(byte *)pppppppuStack_1a0 = (byte)local_240;
LAB_0076e6c8:
              pppppppuVar33 = pppppppuStack_1a8;
              pppppppuStack_1a0 = pppppppuVar38;
              if (bVar13 != 1) {
                if (pppppppuVar38 < local_198) {
                  pppppppuVar43 = (ulong *******)((long)pppppppuVar38 + 1);
                  *(byte *)pppppppuVar38 = (byte)local_240;
                }
                else {
                  sVar19 = (long)pppppppuVar38 - (long)pppppppuStack_1a8;
                  uVar17 = sVar19 + 1;
                  if ((long)uVar17 < 0) goto LAB_0077081c;
                  uVar41 = ((long)local_198 - (long)pppppppuStack_1a8) * 2;
                  if (uVar41 <= uVar17) {
                    uVar41 = uVar17;
                  }
                  if (0x3ffffffffffffffe < (ulong)((long)local_198 - (long)pppppppuStack_1a8)) {
                    uVar41 = 0x7fffffffffffffff;
                  }
                  if (uVar41 == 0) {
                    pppppppuVar38 = (ulong *******)0x0;
                  }
                  else {
                    /* try { // try from 0076e720 to 0076e727 has its CatchHandler @ 007709f8 */
                    pppppppuVar38 = (ulong *******)FUN_00860984(uVar41);
                  }
                  pppppppuVar43 = (ulong *******)((undefined1 *)((long)pppppppuVar38 + sVar19) + 1);
                  *(undefined1 *)((long)pppppppuVar38 + sVar19) = (byte)local_240;
                  memcpy(pppppppuVar38,pppppppuVar33,sVar19);
                  pppppppuStack_1a8 = pppppppuVar38;
                  local_198 = (ulong *******)((long)pppppppuVar38 + uVar41);
                  if (pppppppuVar33 != (ulong *******)0x0) {
                    pppppppuStack_1a0 = pppppppuVar43;
                    free(pppppppuVar33);
                  }
                }
                pppppppuVar33 = pppppppuStack_1a8;
                pppppppuStack_1a0 = pppppppuVar43;
                if (bVar13 != 2) {
                  if (pppppppuVar43 < local_198) {
                    pppppppuVar58 = (ulong *******)((long)pppppppuVar43 + 1);
                    *(byte *)pppppppuVar43 = (byte)local_240;
                  }
                  else {
                    sVar19 = (long)pppppppuVar43 - (long)pppppppuStack_1a8;
                    uVar17 = sVar19 + 1;
                    if ((long)uVar17 < 0) goto LAB_0077081c;
                    uVar41 = ((long)local_198 - (long)pppppppuStack_1a8) * 2;
                    if (uVar41 <= uVar17) {
                      uVar41 = uVar17;
                    }
                    if (0x3ffffffffffffffe < (ulong)((long)local_198 - (long)pppppppuStack_1a8)) {
                      uVar41 = 0x7fffffffffffffff;
                    }
                    if (uVar41 == 0) {
                      pppppppuVar38 = (ulong *******)0x0;
                    }
                    else {
                    /* try { // try from 0076e7c8 to 0076e7cf has its CatchHandler @ 007709f8 */
                      pppppppuVar38 = (ulong *******)FUN_00860984(uVar41);
                    }
                    pppppppuVar58 =
                         (ulong *******)((undefined1 *)((long)pppppppuVar38 + sVar19) + 1);
                    *(undefined1 *)((long)pppppppuVar38 + sVar19) = (byte)local_240;
                    memcpy(pppppppuVar38,pppppppuVar33,sVar19);
                    pppppppuStack_1a8 = pppppppuVar38;
                    local_198 = (ulong *******)((long)pppppppuVar38 + uVar41);
                    if (pppppppuVar33 != (ulong *******)0x0) {
                      pppppppuStack_1a0 = pppppppuVar58;
                      free(pppppppuVar33);
                    }
                  }
                  pppppppuStack_1a0 = pppppppuVar58;
                }
              }
              goto LAB_0076e81c;
            }
            sVar19 = (long)pppppppuStack_1a0 - (long)pppppppuStack_1a8;
            uVar17 = sVar19 + 1;
            if (-1 < (long)uVar17) {
              uVar41 = ((long)local_198 - (long)pppppppuStack_1a8) * 2;
              if (uVar41 <= uVar17) {
                uVar41 = uVar17;
              }
              if (0x3ffffffffffffffe < (ulong)((long)local_198 - (long)pppppppuStack_1a8)) {
                uVar41 = 0x7fffffffffffffff;
              }
              if (uVar41 == 0) {
                pppppppuVar43 = (ulong *******)0x0;
              }
              else {
                    /* try { // try from 0076e678 to 0076e67f has its CatchHandler @ 007709f8 */
                pppppppuVar43 = (ulong *******)FUN_00860984(uVar41);
              }
              pppppppuVar38 = (ulong *******)((undefined1 *)((long)pppppppuVar43 + sVar19) + 1);
              *(undefined1 *)((long)pppppppuVar43 + sVar19) = (byte)local_240;
              memcpy(pppppppuVar43,pppppppuVar33,sVar19);
              pppppppuStack_1a8 = pppppppuVar43;
              local_198 = (ulong *******)((long)pppppppuVar43 + uVar41);
              if (pppppppuVar33 != (ulong *******)0x0) {
                pppppppuStack_1a0 = pppppppuVar38;
                free(pppppppuVar33);
              }
              goto LAB_0076e6c8;
            }
LAB_0077081c:
            if (*(long *)(lVar8 + 0x28) == local_88) {
                    /* try { // try from 00770830 to 00770837 has its CatchHandler @ 00770a14 */
              FUN_0024ab84(&pppppppuStack_1a8);
              goto LAB_00770838;
            }
            goto LAB_00770ac0;
          }
LAB_0076eb58:
          if (*(uint *)(local_218 + 1) == 0x37) {
            local_240 = (long *)CONCAT71(local_240._1_7_,
                                         (char)(*(uint *)((long)local_218 + 0xc) >> 8));
                    /* try { // try from 0076eb70 to 0076eb7b has its CatchHandler @ 007709c4 */
            FUN_00545164(&puStack_190,&local_240);
LAB_0076ebd4:
            if (puStack_190 == local_188) goto LAB_0076ec08;
                    /* try { // try from 0076ebe4 to 0076ebef has its CatchHandler @ 007709c0 */
            FUN_0077aae4(&local_298,&local_1b0);
            bVar12 = false;
            local_2f4 = *(uint *)((long)local_218 + 4);
          }
          else {
            if (!bVar12) goto LAB_0076ebd4;
                    /* try { // try from 0076eb90 to 0076eb9b has its CatchHandler @ 00770988 */
            FUN_005d58d4(pppppppuVar57,*(undefined2 *)((long)local_218 + 0xe),*(uint *)local_218,0);
            if ((extraout_x1_02 & 1) == 0) {
              local_240 = (long *)CONCAT71(local_240._1_7_,
                                           (char)*(undefined2 *)((long)local_218 + 0xe));
                    /* try { // try from 0076ebac to 0076ebb7 has its CatchHandler @ 00770934 */
              lVar18 = FUN_005d707c(pppppppuVar57 + 0x76,&local_240);
              if (lVar18 == 0) {
                local_240 = (long *)CONCAT71(local_240._1_7_,
                                             (char)*(undefined2 *)((long)local_218 + 0xe));
                    /* try { // try from 0076ebc8 to 0076ebd3 has its CatchHandler @ 00770904 */
                FUN_00545164(&puStack_190,&local_240);
                goto LAB_0076ebd4;
              }
            }
LAB_0076ec08:
            bVar12 = true;
            *param_1 = 0;
            param_1[0x108] = 0;
          }
          FUN_0077ad98(&local_1b0);
LAB_0076ec1c:
          pvVar54 = local_210;
          puVar55 = local_200;
          if (bVar12) goto joined_r0x0076f924;
        }
        else {
          if (uVar14 != 0x45) {
            if (uVar14 == 0x49) {
                    /* try { // try from 0076e340 to 0076e34b has its CatchHandler @ 007709dc */
              FUN_0064d8a8(&local_240,pppppppuVar57,*(uint *)local_218,(uint)local_278);
              if (((char)local_220 != '\x01') || ((uint)local_278 < (uint)local_228))
              goto LAB_0076e3c0;
              local_270 = (ulong *******)
                          CONCAT71(local_270._1_7_,(char)(*(uint *)((long)local_230 + 0xc) >> 8));
                    /* try { // try from 0076e380 to 0076e3bb has its CatchHandler @ 0077098c */
              FUN_005d58d4(pppppppuVar57,*(uint *)((long)local_230 + 0xc) >> 8,*(uint *)local_218,0)
              ;
              if (((extraout_x1_00 & 1) != 0) ||
                 ((((byte)local_270 != local_27c[0] &&
                   (lVar18 = FUN_005d707c(pppppppuVar57 + 0x5d,&local_270), lVar18 != 0)) ||
                  (lVar18 = FUN_005d707c(pppppppuVar57 + 0x76,&local_270), lVar18 != 0))))
              goto LAB_0076e3c0;
              local_170 = 0;
              uStack_168 = 0;
              local_1b0 = local_218;
              pppppppuStack_1a0 = (ulong *******)0x0;
              pppppppuStack_1a8 = (ulong *******)0x0;
              puStack_190 = (undefined1 *)0x0;
              local_198 = (ulong *******)0x0;
              uStack_180 = 0;
              local_188 = (undefined1 *)0x0;
              uStack_17a = 0;
              uStack_178 = 0;
              uStack_174 = 0;
              uStack_173 = 0;
              local_2b0 = (ulong *******)
                          CONCAT71(local_2b0._1_7_,(char)*(undefined2 *)((long)local_218 + 0xe));
                    /* try { // try from 0076ed00 to 0076ed0b has its CatchHandler @ 007708b0 */
              FUN_00545164(&pppppppuStack_1a8,&local_2b0);
                    /* try { // try from 0076ed0c to 0076ed37 has its CatchHandler @ 00770908 */
              FUN_0055a828(&puStack_190,&local_270);
              uStack_178 = *(uint *)local_230;
              uStack_174 = 1;
              FUN_0077aae4(&local_298,&local_1b0);
              local_2f4 = (uint)local_228;
              FUN_0077ad98(&local_1b0);
              bVar12 = false;
            }
            else {
              if (uVar14 != 0x4a) goto LAB_0076e3e8;
                    /* try { // try from 0076ddf4 to 0076ddff has its CatchHandler @ 007709e0 */
              FUN_0064e400(&local_240,pppppppuVar57,*(uint *)local_218,(uint)local_278);
              if (((char)local_228 == '\x01') && ((uint)local_230 <= (uint)local_278)) {
                local_270 = (ulong *******)
                            CONCAT71(local_270._1_7_,
                                     (char)(*(uint *)((long)pppppppuStack_238 + 0xc) >> 8));
                    /* try { // try from 0076de34 to 0076de6f has its CatchHandler @ 00770990 */
                FUN_005d58d4(pppppppuVar57,*(uint *)((long)pppppppuStack_238 + 0xc) >> 8,
                             *(uint *)local_218,0);
                if ((((extraout_x1 & 1) == 0) &&
                    (((byte)local_270 == local_27c[0] ||
                     (lVar18 = FUN_005d707c(pppppppuVar57 + 0x5d,&local_270), lVar18 == 0)))) &&
                   (lVar18 = FUN_005d707c(pppppppuVar57 + 0x76,&local_270), lVar18 == 0)) {
                  local_170 = 0;
                  uStack_168 = 0;
                  local_1b0 = local_218;
                  pppppppuStack_1a0 = (ulong *******)0x0;
                  pppppppuStack_1a8 = (ulong *******)0x0;
                  puStack_190 = (undefined1 *)0x0;
                  local_198 = (ulong *******)0x0;
                  uStack_180 = 0;
                  local_188 = (undefined1 *)0x0;
                  uStack_17a = 0;
                  uStack_178 = 0;
                  uStack_174 = 0;
                  uStack_173 = 0;
                    /* try { // try from 0076de9c to 0076dea7 has its CatchHandler @ 007708b8 */
                  local_2b0._0_1_ = (char)*(undefined2 *)((long)local_218 + 0xe);
                  FUN_00545164(&pppppppuStack_1a8,&local_2b0);
                  local_2b0 = (ulong *******)
                              CONCAT71(local_2b0._1_7_,(char)*(uint *)(local_218 + 2));
                    /* try { // try from 0076deb4 to 0076debf has its CatchHandler @ 007708b4 */
                  FUN_00545164(&pppppppuStack_1a8,&local_2b0);
                    /* try { // try from 0076dec0 to 0076deeb has its CatchHandler @ 0077090c */
                  FUN_0055a828(&puStack_190,&local_270);
                  uStack_178 = *(uint *)pppppppuStack_238;
                  uStack_173 = 1;
                  FUN_0077aae4(&local_298,&local_1b0);
                  local_2f4 = (uint)local_230;
                  FUN_0077ad98(&local_1b0);
                  bVar12 = false;
                  bVar10 = true;
                  goto LAB_0076ec1c;
                }
              }
LAB_0076e3c0:
              bVar12 = true;
              *param_1 = 0;
              param_1[0x108] = 0;
            }
            goto LAB_0076ec1c;
          }
LAB_0076e32c:
          local_2f4 = *(uint *)((long)local_218 + 4);
        }
        if ((uint)local_278 <= local_2f4) {
          if (local_2f4 == (uint)local_278) goto LAB_0076ed74;
          goto LAB_0076f914;
        }
        bVar12 = iVar15 != 0x40;
        iVar15 = iVar15 + 1;
      } while (bVar12);
    }
    else {
      bVar10 = false;
    }
    if (local_2f4 == (uint)local_278) {
LAB_0076ed74:
      plVar47 = local_290;
      plVar35 = local_298;
      if (local_298 == local_290) goto LAB_0076f914;
      for (ppppppuVar39 = pppppppuVar57[0x33]; ppppppuVar39 != pppppppuVar57[0x34];
          ppppppuVar39 = ppppppuVar39 + 9) {
        if ((((((ulong)ppppppuVar39[8] & 1) == 0) &&
             ((*(byte *)((long)ppppppuVar39 + 0x41) & 1) == 0)) &&
            (uVar14 = *(uint *)(ppppppuVar39 + 3), param_3 < uVar14)) &&
           ((uVar14 <= local_2f4 &&
            ((uVar14 != local_2f4 || (*(byte *)(ppppppuVar39 + 4) != local_27c[0]))))))
        goto LAB_0076f914;
      }
      local_1b0 = (ulong *******)CONCAT71(local_1b0._1_7_,local_27c[0]);
      local_1b0 = (ulong *******)CONCAT44(1,(undefined4)local_1b0);
      local_220 = 0x3f800000;
      pppppppuStack_238 = (ulong *******)0x0;
      local_240 = (long *)0x0;
      local_228 = (uint *)0x0;
      local_230 = (ulong *******)0x0;
                    /* try { // try from 0076edf4 to 0076ee03 has its CatchHandler @ 007709c8 */
      FUN_005f8580(&local_240,&local_1b0,&local_1b0);
      local_250 = 0x3f800000;
      pppppppuStack_2a8 = (ulong *******)0x0;
      local_2b0 = (ulong *******)0x0;
      pppppppuStack_268 = (ulong *******)0x0;
      local_270 = (ulong *******)0x0;
      uStack_258 = 0;
      local_260 = (ulong *******)0x0;
      local_2a0 = (ulong *******)0x0;
      if ((long)plVar47 - (long)plVar35 < 0) {
LAB_00770858:
        if (*(long *)(lVar8 + 0x28) == local_88) {
                    /* try { // try from 0077086c to 00770873 has its CatchHandler @ 007709ec */
          FUN_00542a88(&local_2b0);
LAB_00770874:
          if (*(long *)(lVar8 + 0x28) == local_88) {
                    /* try { // try from 00770888 to 0077088f has its CatchHandler @ 0077099c */
            FUN_00466110(&local_2d0);
LAB_00770890:
            if (*(long *)(lVar8 + 0x28) == local_88) {
                    /* try { // try from 007708a4 to 007708ab has its CatchHandler @ 0077093c */
              uVar20 = FUN_001f3b50(&local_2e8);
                    /* catch() { ... } // from try @ 00770750 with catch @ 007708ac */
                    /* catch() { ... } // from try @ 0076f8e0 with catch @ 00770a38 */
              if (local_2b0 != (ulong *******)0x0) {
                free(local_2b0);
              }
              FUN_005ca754(&local_270);
              FUN_005ca7ac(&local_240);
              FUN_005ca754(&local_210);
              FUN_005ca754(&local_1e0);
              FUN_0077b564(&local_298);
              if (*(long *)(lVar8 + 0x28) == local_88) {
                FUN_0085cbfc(uVar20);
              }
            }
          }
        }
        goto LAB_00770ac0;
      }
      uVar17 = ((long)plVar47 - (long)plVar35 >> 4) * -0x3333333333333333;
      pppppppuVar33 = (ulong *******)((uVar17 - 1 >> 6) + 1);
                    /* try { // try from 0076ee4c to 0076ee6b has its CatchHandler @ 007709ec */
      local_2b0 = (ulong *******)FUN_00860984((long)pppppppuVar33 * 8);
      pppppppuStack_2a8 = (ulong *******)0x0;
      local_2a0 = pppppppuVar33;
      FUN_00542904(&local_2b0,uVar17,0);
      do {
        uVar17 = uVar17 - 1;
        pbVar60 = (byte *)plVar35[uVar17 * 10 + 4];
        pbVar2 = (byte *)plVar35[uVar17 * 10 + 5];
        if (pbVar60 != pbVar2 && pppppppuStack_238 != (ulong *******)0x0) {
          bVar12 = false;
LAB_0076f7a0:
          bVar13 = *pbVar60;
          pppppppuVar33 = (ulong *******)(ulong)bVar13;
          local_1b0 = (ulong *******)CONCAT71(local_1b0._1_7_,bVar13);
          if (pppppppuStack_238 != (ulong *******)0x0) {
            uVar41 = (long)pppppppuStack_238 - 1;
            uVar25 = (uint)bVar13;
            uVar14 = (uint)pppppppuStack_238;
            if (((ulong)pppppppuStack_238 & uVar41) == 0) {
              pppppppuVar38 = (ulong *******)((ulong)(uVar14 - 1) & (ulong)pppppppuVar33);
              plVar47 = (long *)local_240[(long)pppppppuVar38];
            }
            else {
              pppppppuVar38 = pppppppuVar33;
              if (pppppppuStack_238 <= pppppppuVar33) {
                uVar30 = 0;
                if (uVar14 != 0) {
                  uVar30 = bVar13 / uVar14;
                }
                pppppppuVar38 = (ulong *******)(ulong)(uVar25 - uVar30 * uVar14);
              }
              plVar47 = (long *)local_240[(long)pppppppuVar38];
            }
            if ((plVar47 != (long *)0x0) && (plVar47 = (long *)*plVar47, plVar47 != (long *)0x0)) {
              if (((ulong)pppppppuStack_238 & uVar41) == 0) {
                do {
                  if ((ulong *******)plVar47[1] == pppppppuVar33) {
                    if (*(byte *)(plVar47 + 2) == uVar25) goto LAB_0076f870;
                  }
                  else if ((ulong *******)((ulong)plVar47[1] & uVar41) != pppppppuVar38) break;
                  plVar47 = (long *)*plVar47;
                } while (plVar47 != (long *)0x0);
              }
              else {
                do {
                  pppppppuVar43 = (ulong *******)plVar47[1];
                  if (pppppppuVar43 == pppppppuVar33) {
                    if (*(byte *)(plVar47 + 2) == uVar25) goto LAB_0076f870;
                  }
                  else {
                    if (pppppppuStack_238 <= pppppppuVar43) {
                      uVar41 = 0;
                      if (pppppppuStack_238 != (ulong *******)0x0) {
                        uVar41 = (ulong)pppppppuVar43 / (ulong)pppppppuStack_238;
                      }
                      pppppppuVar43 =
                           (ulong *******)((long)pppppppuVar43 - uVar41 * (long)pppppppuStack_238);
                    }
                    if (pppppppuVar43 != pppppppuVar38) break;
                  }
                  plVar47 = (long *)*plVar47;
                } while (plVar47 != (long *)0x0);
              }
            }
          }
          if (pbVar60 + 1 != pbVar2) goto LAB_0076f79c;
          if (bVar12) {
LAB_0076f8ac:
            uVar41 = uVar17 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)((long)local_2b0 + uVar41) =
                 *(ulong *)((long)local_2b0 + uVar41) | 1L << (uVar17 & 0x3f);
            puVar52 = (undefined1 *)plVar35[uVar17 * 10 + 2];
            for (puVar61 = (undefined1 *)plVar35[uVar17 * 10 + 1]; puVar61 != puVar52;
                puVar61 = puVar61 + 1) {
              local_218._1_7_ = (undefined7)((ulong)local_218 >> 8);
              local_218 = (ulong *******)CONCAT71(local_218._1_7_,*puVar61);
                    /* try { // try from 0076f8e0 to 0076f8f7 has its CatchHandler @ 00770a38 */
              local_1b0 = (ulong *******)&local_218;
              lVar18 = FUN_005f9420(&local_240,&local_218,&DAT_0015a82d,&local_1b0,&local_2d0);
              *(int *)(lVar18 + 0x14) = *(int *)(lVar18 + 0x14) + 1;
            }
          }
        }
      } while (uVar17 != 0);
      uVar17 = (ulong)pppppppuStack_2a8 >> 3 & 0x1ffffffffffffff8;
      if ((uVar17 != 0) || (((ulong)pppppppuStack_2a8 & 0x3f) != 0)) {
        uVar41 = 0;
        pppppppuVar33 = local_2b0;
        do {
          if (((ulong)*pppppppuVar33 >> (uVar41 & 0x3f) & 1) == 0) goto LAB_00770790;
          iVar15 = (int)uVar41;
          uVar14 = 0;
          if (iVar15 != 0x3f) {
            uVar14 = iVar15 + 1;
          }
          uVar41 = (ulong)uVar14;
          lVar18 = 8;
          if (iVar15 != 0x3f) {
            lVar18 = 0;
          }
          pppppppuVar33 = (ulong *******)((long)pppppppuVar33 + lVar18);
        } while ((uVar14 != ((uint)pppppppuStack_2a8 & 0x3f)) ||
                (pppppppuVar33 != (ulong *******)((long)local_2b0 + uVar17)));
      }
      plVar35 = local_298;
      if ((long)local_290 - (long)local_298 == 0) {
        plVar47 = local_298;
      }
      else {
        uVar17 = 0;
        uVar41 = ((long)local_290 - (long)local_298 >> 4) * -0x3333333333333333;
        plVar47 = local_290;
        do {
          if (*(char *)((long)plVar35 + uVar17 * 0x50 + 0x3d) == '\x01') {
            if (plVar35[uVar17 * 10 + 2] - plVar35[uVar17 * 10 + 1] == 2) {
              local_2c8 = (ulong *******)0x0;
              local_2d0 = (ulong *******)0x0;
              local_2c0 = (uint *)0x0;
              if (uVar41 >> 0x3e != 0) goto LAB_00770874;
                    /* try { // try from 0076fac8 to 0076facf has its CatchHandler @ 007709bc */
              pppppppuVar33 = (ulong *******)FUN_00860984(uVar41 * 4);
              local_2c0 = (uint *)((long)pppppppuVar33 + uVar41 * 4);
              local_2d0 = pppppppuVar33;
              memset(pppppppuVar33,0xff,uVar41 * 4);
              local_2c8 = (ulong *******)((long)pppppppuVar33 + uVar41 * 4);
              lVar18 = plVar35[uVar17 * 10 + 1];
              if (plVar35[uVar17 * 10 + 2] != lVar18) {
                uVar41 = 0;
                do {
                  puStack_190 = (undefined1 *)CONCAT44(puStack_190._4_4_,0x3f800000);
                  local_218 = (ulong *******)
                              CONCAT71(local_218._1_7_,*(undefined1 *)(lVar18 + uVar41));
                  pppppppuStack_1a8 = (ulong *******)0x0;
                  local_1b0 = (void *)0x0;
                  local_198 = (ulong *******)0x0;
                  pppppppuStack_1a0 = (ulong *******)0x0;
                    /* try { // try from 0076fb18 to 0076fb27 has its CatchHandler @ 007709fc */
                  FUN_005f8274(&local_1b0,&local_218,&local_218);
                  if (uVar17 != 0) {
                    uVar59 = uVar17;
                    do {
                      plVar47 = local_298;
                      uVar59 = uVar59 - 1;
                      pbVar60 = (byte *)local_298[uVar59 * 10 + 4];
                      pbVar2 = (byte *)local_298[uVar59 * 10 + 5];
                      if (pbVar60 != pbVar2 && pppppppuStack_1a8 != (ulong *******)0x0) {
                        bVar12 = false;
LAB_0076fb74:
                        if (pppppppuStack_1a8 != (ulong *******)0x0) {
                          uVar42 = (long)pppppppuStack_1a8 - 1;
                          pppppppuVar33 = (ulong *******)(ulong)*pbVar60;
                          uVar14 = (uint)pppppppuStack_1a8;
                          uVar25 = (uint)*pbVar60;
                          if (((ulong)pppppppuStack_1a8 & uVar42) == 0) {
                            pppppppuVar38 =
                                 (ulong *******)((ulong)(uVar14 - 1) & (ulong)pppppppuVar33);
                            plVar48 = *(long **)((long)local_1b0 + (long)pppppppuVar38 * 8);
                          }
                          else {
                            pppppppuVar38 = pppppppuVar33;
                            if (pppppppuStack_1a8 <= pppppppuVar33) {
                              uVar30 = 0;
                              if (uVar14 != 0) {
                                uVar30 = uVar25 / uVar14;
                              }
                              pppppppuVar38 = (ulong *******)(ulong)(uVar25 - uVar30 * uVar14);
                            }
                            plVar48 = *(long **)((long)local_1b0 + (long)pppppppuVar38 * 8);
                          }
                          if ((plVar48 != (long *)0x0) &&
                             (plVar48 = (long *)*plVar48, plVar48 != (long *)0x0)) {
                            if (((ulong)pppppppuStack_1a8 & uVar42) == 0) {
                              do {
                                if ((ulong *******)plVar48[1] == pppppppuVar33) {
                                  if (*(byte *)(plVar48 + 2) == uVar25) goto LAB_0076fc40;
                                }
                                else if ((ulong *******)((ulong)plVar48[1] & uVar42) !=
                                         pppppppuVar38) break;
                                plVar48 = (long *)*plVar48;
                              } while (plVar48 != (long *)0x0);
                            }
                            else {
                              do {
                                pppppppuVar43 = (ulong *******)plVar48[1];
                                if (pppppppuVar43 == pppppppuVar33) {
                                  if (*(byte *)(plVar48 + 2) == uVar25) goto LAB_0076fc40;
                                }
                                else {
                                  if (pppppppuStack_1a8 <= pppppppuVar43) {
                                    uVar42 = 0;
                                    if (pppppppuStack_1a8 != (ulong *******)0x0) {
                                      uVar42 = (ulong)pppppppuVar43 / (ulong)pppppppuStack_1a8;
                                    }
                                    pppppppuVar43 =
                                         (ulong *******)
                                         ((long)pppppppuVar43 - uVar42 * (long)pppppppuStack_1a8);
                                  }
                                  if (pppppppuVar43 != pppppppuVar38) break;
                                }
                                plVar48 = (long *)*plVar48;
                              } while (plVar48 != (long *)0x0);
                            }
                          }
                        }
                        if (pbVar60 + 1 != pbVar2) goto LAB_0076fb70;
                        if (bVar12) {
LAB_0076fc60:
                          uVar14 = *(uint *)((long)local_2d0 + uVar59 * 4);
                          if ((uVar14 != 0xffffffff) && (uVar14 != (uint)uVar41)) {
                            bVar12 = false;
                            *param_1 = 0;
                            param_1[0x108] = 0;
                            pvVar54 = local_1b0;
                            pppppppuVar33 = pppppppuStack_1a0;
                            goto joined_r0x0076fd14;
                          }
                          *(uint *)((long)local_2d0 + uVar59 * 4) = (uint)uVar41;
                          puVar52 = (undefined1 *)plVar47[uVar59 * 10 + 2];
                          for (puVar61 = (undefined1 *)plVar47[uVar59 * 10 + 1]; puVar61 != puVar52;
                              puVar61 = puVar61 + 1) {
                            local_218._1_7_ = (undefined7)((ulong)local_218 >> 8);
                            local_218 = (ulong *******)CONCAT71(local_218._1_7_,*puVar61);
                    /* try { // try from 0076fc90 to 0076fc9f has its CatchHandler @ 00770a44 */
                            FUN_005f8274(&local_1b0,&local_218,&local_218);
                          }
                        }
                      }
                    } while (uVar59 != 0);
                  }
                  bVar12 = true;
                  pvVar54 = local_1b0;
                  pppppppuVar33 = pppppppuStack_1a0;
joined_r0x0076fd14:
                  while (pppppppuVar33 != (ulong *******)0x0) {
                    pppppppuVar38 = (ulong *******)*pppppppuVar33;
                    local_1b0 = pvVar54;
                    free(pppppppuVar33);
                    pvVar54 = local_1b0;
                    pppppppuVar33 = pppppppuVar38;
                  }
                  local_1b0 = (ulong *******)0x0;
                  if (pvVar54 != (void *)0x0) {
                    free(pvVar54);
                  }
                  pppppppuVar33 = local_2d0;
                  if (!bVar12) {
                    bVar12 = false;
                    goto LAB_0076fd78;
                  }
                  lVar18 = plVar35[uVar17 * 10 + 1];
                  uVar41 = uVar41 + 1;
                } while (uVar41 < (ulong)(plVar35[uVar17 * 10 + 2] - lVar18));
              }
              if (uVar17 == 0) {
                bVar12 = true;
LAB_0076fd78:
                if (pppppppuVar33 != (ulong *******)0x0) {
                  local_2c8 = pppppppuVar33;
                  free(pppppppuVar33);
                }
                if (!bVar12) goto LAB_0077079c;
              }
              else {
                uVar41 = 0;
                uVar14 = 0xffffffff;
                do {
                  uVar25 = *(uint *)((long)pppppppuVar33 + uVar41 * 4);
                  local_2c8 = pppppppuVar33;
                  if ((-1 < (int)uVar25) &&
                     ((((ulong)local_2b0[uVar41 >> 6] >> (uVar41 & 0x3f) & 1) == 0 ||
                      (bVar12 = (int)uVar25 < (int)uVar14, uVar14 = uVar25, bVar12)))) {
                    *param_1 = 0;
                    param_1[0x108] = 0;
                    free(pppppppuVar33);
                    goto LAB_0077079c;
                  }
                  uVar41 = uVar41 + 1;
                } while (uVar17 != uVar41);
                free(pppppppuVar33);
              }
              plVar35 = local_298;
              plVar47 = local_290;
            }
          }
          uVar17 = uVar17 + 1;
          uVar41 = ((long)plVar47 - (long)plVar35 >> 4) * -0x3333333333333333;
        } while (uVar17 < uVar41);
      }
      if (local_1d0 == (undefined8 *)0x0) {
LAB_0076fe30:
        pppppppuVar33 = local_230;
        if (local_230 != (ulong *******)0x0) {
LAB_0076fe4c:
          pppppppuVar38 = pppppppuVar33 + 2;
          piVar62 = (int *)(*param_6 + (ulong)*(byte *)pppppppuVar38 * 0xe8);
          iVar15 = *piVar62;
          iVar3 = piVar62[0x30];
                    /* try { // try from 0076fe6c to 0076fe7b has its CatchHandler @ 00770998 */
          auVar63 = FUN_005d58d4(pppppppuVar57,(ulong)*(byte *)pppppppuVar38,param_3,0);
          uVar25 = (uint)(iVar15 == 5 && iVar3 != -1);
          uVar14 = auVar63._8_4_ | uVar25;
          if (((auVar63._8_4_ & 1) != 0) && (uVar25 == 0)) {
            if (*piVar62 == 5) {
              uVar14 = FUN_0037ec18(piVar62 + 2,pppppppuVar57[0x33] + auVar63._0_8_ * 9 + 5);
            }
            else {
              uVar14 = 0;
            }
          }
                    /* try { // try from 0076fec8 to 0076fed7 has its CatchHandler @ 00770994 */
          lVar18 = FUN_0062f018(pppppppuVar57,*(undefined1 *)pppppppuVar38,param_3);
          if (lVar18 != 0 && (uVar14 & 1) == 0) {
            if (*piVar62 == 5) {
              uVar14 = FUN_0037ec18(piVar62 + 2);
            }
            else {
              uVar14 = 0;
            }
          }
          else {
            uVar14 = lVar18 != 0 | uVar14;
          }
          ppppppuVar39 = pppppppuVar57[0x4f];
          uVar25 = iVar15 - 1;
          if (ppppppuVar39 != (ulong ******)0x0) {
            uVar17 = (long)ppppppuVar39 - 1;
            ppppppuVar27 = (ulong ******)(ulong)*(byte *)pppppppuVar38;
            uVar36 = (uint)ppppppuVar39;
            uVar30 = (uint)*(byte *)pppppppuVar38;
            if (((ulong)ppppppuVar39 & uVar17) == 0) {
              ppppppuVar34 = (ulong ******)((ulong)(uVar36 - 1) & (ulong)ppppppuVar27);
            }
            else {
              ppppppuVar34 = ppppppuVar27;
              if (ppppppuVar39 <= ppppppuVar27) {
                uVar24 = 0;
                if (uVar36 != 0) {
                  uVar24 = uVar30 / uVar36;
                }
                ppppppuVar34 = (ulong ******)(ulong)(uVar30 - uVar24 * uVar36);
              }
            }
            if ((pppppppuVar57[0x4e][(long)ppppppuVar34] != (ulong *****)0x0) &&
               (ppppuVar29 = *pppppppuVar57[0x4e][(long)ppppppuVar34], ppppuVar29 != (ulong ****)0x0
               )) {
              if (((ulong)ppppppuVar39 & uVar17) == 0) {
                do {
                  if ((ulong ******)ppppuVar29[1] == ppppppuVar27) {
                    if (*(byte *)(ppppuVar29 + 2) == uVar30) goto LAB_0076ffd8;
                  }
                  else if ((ulong ******)((ulong)ppppuVar29[1] & uVar17) != ppppppuVar34) break;
                  ppppuVar29 = (ulong ****)*ppppuVar29;
                } while (ppppuVar29 != (ulong ****)0x0);
              }
              else {
                do {
                  ppppppuVar49 = (ulong ******)ppppuVar29[1];
                  if (ppppppuVar49 == ppppppuVar27) {
                    if (*(byte *)(ppppuVar29 + 2) == uVar30) goto LAB_0076ffd8;
                  }
                  else {
                    if (ppppppuVar39 <= ppppppuVar49) {
                      uVar17 = 0;
                      if (ppppppuVar39 != (ulong ******)0x0) {
                        uVar17 = (ulong)ppppppuVar49 / (ulong)ppppppuVar39;
                      }
                      ppppppuVar49 = (ulong ******)
                                     ((long)ppppppuVar49 - uVar17 * (long)ppppppuVar39);
                    }
                    if (ppppppuVar49 != ppppppuVar34) break;
                  }
                  ppppuVar29 = (ulong ****)*ppppuVar29;
                } while (ppppuVar29 != (ulong ****)0x0);
              }
            }
          }
          goto LAB_007700bc;
        }
LAB_0077014c:
        if (local_260 != (ulong *******)0x0) {
          puVar56 = (uint *)(local_290 + -3);
          pppppppuVar33 = local_260;
LAB_0077016c:
          bVar13 = *(byte *)(pppppppuVar33 + 2);
          uVar17 = (ulong)bVar13;
          if ((uint)bVar13 != (uint)local_27c[0]) {
            puVar45 = puVar56;
            if (uStack_1d8 != 0) {
              uVar41 = uStack_1d8 - 1;
              uVar14 = (uint)bVar13;
              if ((uStack_1d8 & uVar41) == 0) {
                uVar59 = (uint)uStack_1d8 - 1 & uVar17;
              }
              else {
                uVar59 = uVar17;
                if (uStack_1d8 <= uVar17) {
                  uVar25 = (uint)uStack_1d8 & 0xff;
                  uVar30 = 0;
                  if ((uStack_1d8 & 0xff) != 0) {
                    uVar30 = bVar13 / uVar25;
                  }
                  uVar59 = (ulong)(uVar14 - uVar30 * uVar25);
                }
              }
              plVar35 = *(long **)((long)local_1e0 + uVar59 * 8);
              if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0))
              {
                if ((uStack_1d8 & uVar41) == 0) {
                  do {
                    if (plVar35[1] == uVar17) {
                      if (*(byte *)(plVar35 + 2) == uVar14) goto LAB_0077024c;
                    }
                    else if ((plVar35[1] & uVar41) != uVar59) break;
                    plVar35 = (long *)*plVar35;
                  } while (plVar35 != (long *)0x0);
                }
                else {
                  do {
                    uVar41 = plVar35[1];
                    if (uVar41 == uVar17) {
                      if (*(byte *)(plVar35 + 2) == uVar14) goto LAB_0077024c;
                    }
                    else {
                      if (uStack_1d8 <= uVar41) {
                        uVar42 = 0;
                        if (uStack_1d8 != 0) {
                          uVar42 = uVar41 / uStack_1d8;
                        }
                        uVar41 = uVar41 - uVar42 * uStack_1d8;
                      }
                      if (uVar41 != uVar59) break;
                    }
                    plVar35 = (long *)*plVar35;
                  } while (plVar35 != (long *)0x0);
                }
              }
            }
            goto LAB_00770258;
          }
          goto LAB_00770164;
        }
LAB_0077026c:
        if (bVar10) {
          if (pppppppuVar57[0x12] == pppppppuVar57[0x13]) {
            uVar26 = 0;
          }
          else {
            uVar26 = *(undefined4 *)((long)pppppppuVar57[0x13] + -0x14);
          }
          local_218 = (ulong *******)CONCAT44(local_218._4_4_,uVar26);
          local_1b0 = &local_278;
          pppppppuStack_1a0 = (ulong *******)&local_218;
          local_198 = (ulong *******)&local_2d0;
          local_2d0 = pppppppuVar57;
          pppppppuStack_1a8 = pppppppuVar57;
          for (pppppppuVar33 = local_260; pppppppuVar33 != (ulong *******)0x0;
              pppppppuVar33 = (ulong *******)*pppppppuVar33) {
                    /* try { // try from 00770300 to 00770307 has its CatchHandler @ 0077091c */
            if ((*(byte *)(pppppppuVar33 + 2) != local_27c[0]) &&
               (uVar17 = FUN_0077ae1c(&local_1b0), (uVar17 & 1) != 0)) goto LAB_00770790;
          }
        }
        plVar35 = local_290;
        if (local_298 != local_290) {
          plVar47 = local_298;
          do {
            if (plVar47[8] == 0) {
              if (*(char *)((long)plVar47 + 0x3c) == '\x01') {
                local_1b0 = (ulong *******)((ulong)local_1b0._4_4_ << 0x20);
                    /* try { // try from 007705c8 to 007705d7 has its CatchHandler @ 00770910 */
                uVar17 = FUN_0064e2ac(pppppppuVar57,*(undefined4 *)*plVar47,(uint)local_278,param_6,
                                      &local_1b0);
              }
              else if (*(char *)((long)plVar47 + 0x3d) == '\x01') {
                local_1b0 = (ulong *******)((ulong)local_1b0._4_4_ << 0x20);
                    /* try { // try from 00770704 to 00770713 has its CatchHandler @ 007708c0 */
                uVar17 = FUN_0064f930(pppppppuVar57,*(undefined4 *)*plVar47,(uint)local_278,param_6,
                                      &local_1b0);
              }
              else {
                    /* try { // try from 0077071c to 0077072b has its CatchHandler @ 007708bc */
                uVar17 = FUN_006431e8(pppppppuVar57,*plVar47,param_6,1);
              }
              if ((uVar17 & 1) == 0) goto LAB_00770790;
            }
            else {
              uVar31 = 0;
              uVar28 = 0xb;
              uVar37 = 0x6b206574;
              uVar40 = 0x6df25784;
              uVar50 = 0x79622d32;
              uVar46 = 0xfbbeed51;
              iVar15 = 10;
              uVar24 = 0x61707865;
              uVar23 = 0x3320646e;
              local_98 = 0;
              uVar16 = 0xbbe22926;
              uVar25 = 0xc25665ba;
              uVar51 = 0x4bee3988;
              uVar36 = 0x7b03ee4a;
              uVar21 = 0x1238e50e;
              uVar14 = 0x754a8186;
              uVar22 = 0x93ad20e9;
              uVar30 = 0xf4dac623;
              do {
                uVar31 = uVar31 ^ uVar24 + uVar16;
                uVar46 = uVar46 ^ uVar23 + uVar51;
                uVar40 = uVar40 ^ uVar50 + uVar21;
                uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
                uVar28 = uVar28 ^ uVar37 + uVar22;
                uVar5 = uVar46 >> 0x10 | uVar46 << 0x10;
                uVar6 = uVar40 >> 0x10 | uVar40 << 0x10;
                uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar25 = uVar4 + uVar25;
                iVar15 = iVar15 + -1;
                uVar36 = uVar5 + uVar36;
                uVar14 = uVar6 + uVar14;
                uVar31 = uVar25 ^ uVar16;
                uVar46 = uVar36 ^ uVar51;
                uVar30 = uVar28 + uVar30;
                uVar40 = uVar14 ^ uVar21;
                uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                uVar31 = uVar30 ^ uVar22;
                uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
                uVar23 = uVar46 + uVar23 + uVar51;
                uVar24 = uVar7 + uVar24 + uVar16;
                uVar37 = uVar31 + uVar37 + uVar22;
                uVar5 = uVar23 ^ uVar5;
                uVar50 = uVar40 + uVar50 + uVar21;
                uVar28 = uVar37 ^ uVar28;
                uVar51 = uVar5 >> 0x18 | uVar5 << 8;
                uVar4 = uVar24 ^ uVar4;
                uVar6 = uVar50 ^ uVar6;
                uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                uVar21 = uVar4 >> 0x18 | uVar4 << 8;
                uVar22 = uVar6 >> 0x18 | uVar6 << 8;
                uVar36 = uVar51 + uVar36;
                uVar46 = uVar36 ^ uVar46;
                uVar30 = uVar28 + uVar30;
                uVar25 = uVar21 + uVar25;
                uVar14 = uVar22 + uVar14;
                uVar31 = uVar30 ^ uVar31;
                uVar7 = uVar25 ^ uVar7;
                uVar40 = uVar14 ^ uVar40;
                uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                uVar40 = uVar40 >> 0x19 | uVar40 << 7;
                uVar16 = uVar7 >> 0x19 | uVar7 << 7;
                uVar24 = uVar46 + uVar24;
                uVar50 = uVar31 + uVar50;
                uVar23 = uVar40 + uVar23;
                uVar37 = uVar37 + uVar16;
                uVar28 = uVar28 ^ uVar24;
                uVar51 = uVar50 ^ uVar51;
                uVar21 = uVar23 ^ uVar21;
                uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar22 = uVar37 ^ uVar22;
                uVar5 = uVar51 >> 0x10 | uVar51 << 0x10;
                uVar51 = uVar21 >> 0x10 | uVar21 << 0x10;
                uVar21 = uVar22 >> 0x10 | uVar22 << 0x10;
                uVar14 = uVar28 + uVar14;
                uVar25 = uVar5 + uVar25;
                uVar30 = uVar51 + uVar30;
                uVar46 = uVar14 ^ uVar46;
                uVar31 = uVar25 ^ uVar31;
                uVar36 = uVar21 + uVar36;
                uVar40 = uVar30 ^ uVar40;
                uVar16 = uVar36 ^ uVar16;
                uVar22 = uVar46 >> 0x14 | uVar46 << 0xc;
                uVar4 = uVar40 >> 0x14 | uVar40 << 0xc;
                uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
                uVar24 = uVar22 + uVar24;
                uVar23 = uVar4 + uVar23;
                uVar50 = uVar6 + uVar50;
                uVar37 = uVar16 + uVar37;
                uVar28 = uVar24 ^ uVar28;
                uVar51 = uVar23 ^ uVar51;
                uVar5 = uVar50 ^ uVar5;
                uVar21 = uVar37 ^ uVar21;
                uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                uVar31 = uVar51 >> 0x18 | uVar51 << 8;
                uVar46 = uVar5 >> 0x18 | uVar5 << 8;
                uVar40 = uVar21 >> 0x18 | uVar21 << 8;
                uVar14 = uVar28 + uVar14;
                uVar30 = uVar31 + uVar30;
                uVar25 = uVar46 + uVar25;
                uVar36 = uVar40 + uVar36;
                uVar22 = uVar14 ^ uVar22;
                uVar4 = uVar30 ^ uVar4;
                uVar6 = uVar25 ^ uVar6;
                uVar16 = uVar36 ^ uVar16;
                uVar51 = uVar22 >> 0x19 | uVar22 << 7;
                uVar21 = uVar4 >> 0x19 | uVar4 << 7;
                uVar22 = uVar6 >> 0x19 | uVar6 << 7;
                uVar16 = uVar16 >> 0x19 | uVar16 << 7;
              } while (iVar15 != 0);
              iVar15 = uVar23 + 0x3320646e;
              local_a0 = CONCAT17((char)((uint)iVar15 >> 0x18),
                                  CONCAT16((char)((uint)iVar15 >> 0x10),
                                           CONCAT15((char)((uint)iVar15 >> 8),
                                                    CONCAT14((char)iVar15,uVar24 + 0x61707865)))) ^
                         0xe0f329af9753652a;
              sVar19 = strlen((char *)&local_a0);
              if (0xfffffffffffffff7 < sVar19) goto LAB_00770890;
              if (sVar19 < 0x17) {
                local_2e8 = CONCAT71(local_2e8._1_7_,(char)((int)sVar19 << 1));
                pvVar54 = (void *)((ulong)&local_2e8 | 1);
                if (sVar19 != 0) goto LAB_00770608;
              }
              else {
                uVar17 = 0x19;
                if ((sVar19 | 7) != 0x17) {
                  uVar17 = (sVar19 | 7) + 1;
                }
                    /* try { // try from 007705ec to 007705f3 has its CatchHandler @ 00770930 */
                pvVar54 = (void *)FUN_00860984(uVar17);
                local_2e8 = uVar17 | 1;
                sStack_2e0 = sVar19;
                local_2d8 = pvVar54;
LAB_00770608:
                memcpy(pvVar54,&local_a0,sVar19);
              }
              *(undefined1 *)((long)pvVar54 + sVar19) = 0;
              local_e4 = 0xff;
              uStack_178 = 100;
              local_1b0 = (ulong *******)CONCAT44(local_1b0._4_4_,0xd);
              uStack_168 = 0;
              local_170 = 0;
              uStack_160 = 0;
              local_140 = 0;
              uStack_130 = 0;
              local_138 = 0;
              plStack_120 = (long *)0x0;
              local_128 = 0;
              uStack_110 = 0;
              local_118 = 0;
              uStack_100 = 0;
              local_108 = 0;
              local_f8 = 0xffffffff;
              local_f0 = 0xffffffff;
              local_ec = 0;
              local_e8 = 0xffffffff;
              local_d8 = 0;
              uStack_d0 = 0;
              local_e0 = 0;
              local_150 = sStack_2e0;
              uStack_158 = local_2e8;
              pvStack_148 = local_2d8;
              lVar18 = plVar47[8];
              plVar48 = (long *)plVar47[9];
              uStack_174 = 1;
              uStack_180 = 0;
              uStack_17a = 0;
              local_188 = (undefined1 *)0x0;
              puStack_190 = (undefined1 *)0x0;
              local_198 = (ulong *******)0x0;
              pppppppuStack_1a0 = (ulong *******)0x0;
              pppppppuStack_1a8 = (ulong *******)0x0;
              local_2e8 = local_2e8 & 0xffffffffffff0000;
              uStack_173 = 1;
              if (plVar48 == (long *)0x0) {
                local_128 = lVar18;
              }
              else {
                FUN_0085c940(1,(long)plVar48 + 8);
                plVar11 = plStack_120;
                local_128 = lVar18;
                if (plStack_120 != (long *)0x0) {
                  plVar1 = plStack_120 + 1;
                  plStack_120 = plVar48;
                  lVar18 = FUN_0085c9a0(0xffffffffffffffff,plVar1);
                  plVar48 = plStack_120;
                  if (lVar18 == 0) {
                    (**(code **)(*plVar11 + 0x10))(plVar11);
                    FUN_0081a3bc(plVar11);
                    plVar48 = plStack_120;
                  }
                }
              }
              plStack_120 = plVar48;
              FUN_005db5b4(*param_6 + (ulong)*(byte *)(*plVar47 + 0xd) * 0xe8,&local_1b0);
              FUN_00526810(&local_1b0);
            }
            plVar47 = plVar47 + 10;
          } while (plVar47 != plVar35);
        }
        if (*(int *)(*param_6 + (ulong)local_27c[0] * 0xe8) == 0) goto LAB_00770790;
                    /* try { // try from 00770750 to 00770757 has its CatchHandler @ 007708ac */
        FUN_005dad10(&local_1b0);
        local_b8 = param_6[2];
        local_b0 = param_6[3];
        lStack_c0 = param_6[1];
        local_c8 = *param_6;
        param_6[1] = 0;
        param_6[2] = 0;
        *param_6 = 0;
        FUN_0077b448(param_1,&local_1b0);
        FUN_00778638(&local_1b0);
      }
      else {
        puVar55 = local_1d0;
        if (plVar35 != plVar47) {
          do {
            bVar13 = *(byte *)(puVar55 + 2);
            bVar12 = false;
            plVar48 = plVar35;
            do {
              pvVar54 = (void *)plVar48[2];
              pvVar53 = memchr((void *)plVar48[1],(uint)bVar13,(long)pvVar54 - plVar48[1]);
              if (((pvVar53 != (void *)0x0) && (pvVar53 != pvVar54)) && (!bVar12))
              goto LAB_00770790;
              pvVar54 = (void *)plVar48[5];
              pvVar53 = memchr((void *)plVar48[4],(uint)bVar13,(long)pvVar54 - plVar48[4]);
              plVar48 = plVar48 + 10;
              bVar12 = (bool)((pvVar53 != (void *)0x0 && pvVar53 != pvVar54) | bVar12);
            } while (plVar48 != plVar47);
            if (!bVar12) goto LAB_00770790;
            puVar55 = (undefined8 *)*puVar55;
          } while (puVar55 != (undefined8 *)0x0);
          goto LAB_0076fe30;
        }
LAB_00770790:
        *param_1 = 0;
        param_1[0x108] = 0;
      }
LAB_0077079c:
      pppppppuVar57 = local_270;
      pppppppuVar33 = local_260;
      if (local_2b0 != (ulong *******)0x0) {
        free(local_2b0);
        pppppppuVar57 = local_270;
        pppppppuVar33 = local_260;
      }
      while (pppppppuVar33 != (ulong *******)0x0) {
        pppppppuVar38 = (ulong *******)*pppppppuVar33;
        local_270 = pppppppuVar57;
        free(pppppppuVar33);
        pppppppuVar57 = local_270;
        pppppppuVar33 = pppppppuVar38;
      }
      local_270 = (ulong *******)0x0;
      plVar35 = local_240;
      pppppppuVar33 = local_230;
      if (pppppppuVar57 != (ulong *******)0x0) {
        free(pppppppuVar57);
        plVar35 = local_240;
        pppppppuVar33 = local_230;
      }
      while (pppppppuVar33 != (ulong *******)0x0) {
        pppppppuVar57 = (ulong *******)*pppppppuVar33;
        local_240 = plVar35;
        free(pppppppuVar33);
        plVar35 = local_240;
        pppppppuVar33 = pppppppuVar57;
      }
      local_240 = (long *)0x0;
      pvVar54 = local_210;
      puVar55 = local_200;
      if (plVar35 != (long *)0x0) {
        free(plVar35);
        pvVar54 = local_210;
        puVar55 = local_200;
      }
    }
    else {
LAB_0076f914:
      *param_1 = 0;
      param_1[0x108] = 0;
      pvVar54 = local_210;
      puVar55 = local_200;
    }
joined_r0x0076f924:
    while (puVar55 != (void *)0x0) {
      pvVar53 = (void *)*puVar55;
      local_210 = pvVar54;
      free(puVar55);
      pvVar54 = local_210;
      puVar55 = pvVar53;
    }
    local_210 = (void *)0x0;
    pvVar53 = local_1e0;
    puVar55 = local_1d0;
    if (pvVar54 != (void *)0x0) {
      free(pvVar54);
      pvVar53 = local_1e0;
      puVar55 = local_1d0;
    }
    while (puVar55 != (void *)0x0) {
      pvVar54 = (void *)*puVar55;
      local_1e0 = pvVar53;
      free(puVar55);
      pvVar53 = local_1e0;
      puVar55 = pvVar54;
    }
    local_1e0 = (void *)0x0;
    if (pvVar53 != (void *)0x0) {
      free(pvVar53);
    }
    FUN_0077b564(&local_298);
  }
  if (*(long *)(lVar8 + 0x28) == local_88) {
    return;
  }
LAB_00770ac0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0076e920:
  bVar9 = true;
LAB_0076e92c:
                    /* try { // try from 0076e934 to 0076e93f has its CatchHandler @ 00770a10 */
  FUN_005d58d4(pppppppuVar57,ppppppuVar39,*(uint *)local_218,0);
  if ((extraout_x1_01 & 1) != 0) goto LAB_0076ec08;
  ppppppuVar39 = pppppppuVar57[0x77];
  if (ppppppuVar39 != (ulong ******)0x0) {
    uVar17 = (long)ppppppuVar39 - 1;
    ppppppuVar27 = (ulong ******)((ulong)local_240 & 0xff);
    uVar30 = (uint)ppppppuVar39;
    uVar25 = (uint)(byte)local_240;
    if (((ulong)ppppppuVar39 & uVar17) == 0) {
      ppppppuVar34 = (ulong ******)((ulong)(uVar30 - 1) & (ulong)ppppppuVar27);
      pppppuVar32 = pppppppuVar57[0x76][(long)ppppppuVar34];
    }
    else {
      ppppppuVar34 = ppppppuVar27;
      if (ppppppuVar39 <= ppppppuVar27) {
        uVar36 = 0;
        if (uVar30 != 0) {
          uVar36 = uVar25 / uVar30;
        }
        ppppppuVar34 = (ulong ******)(ulong)(uVar25 - uVar36 * uVar30);
      }
      pppppuVar32 = pppppppuVar57[0x76][(long)ppppppuVar34];
    }
    if ((pppppuVar32 != (ulong *****)0x0) &&
       (ppppuVar29 = *pppppuVar32, ppppuVar29 != (ulong ****)0x0)) {
      if (((ulong)ppppppuVar39 & uVar17) == 0) {
        do {
          if ((ulong ******)ppppuVar29[1] == ppppppuVar27) {
            if (*(byte *)(ppppuVar29 + 2) == uVar25) goto LAB_0076ec08;
          }
          else if ((ulong ******)((ulong)ppppuVar29[1] & uVar17) != ppppppuVar34) break;
          ppppuVar29 = (ulong ****)*ppppuVar29;
        } while (ppppuVar29 != (ulong ****)0x0);
      }
      else {
        do {
          ppppppuVar49 = (ulong ******)ppppuVar29[1];
          if (ppppppuVar49 == ppppppuVar27) {
            if (*(byte *)(ppppuVar29 + 2) == uVar25) goto LAB_0076ec08;
          }
          else {
            if (ppppppuVar39 <= ppppppuVar49) {
              uVar17 = 0;
              if (ppppppuVar39 != (ulong ******)0x0) {
                uVar17 = (ulong)ppppppuVar49 / (ulong)ppppppuVar39;
              }
              ppppppuVar49 = (ulong ******)((long)ppppppuVar49 - uVar17 * (long)ppppppuVar39);
            }
            if (ppppppuVar49 != ppppppuVar34) break;
          }
          ppppuVar29 = (ulong ****)*ppppuVar29;
        } while (ppppuVar29 != (ulong ****)0x0);
      }
    }
  }
  if (bVar9) {
                    /* try { // try from 0076ea1c to 0076ea77 has its CatchHandler @ 00770a0c */
    FUN_005f8274(&local_1e0,&local_240,&local_240);
  }
  puVar61 = puStack_190;
  if (local_188 < (undefined1 *)CONCAT26(uStack_17a,uStack_180)) {
    puVar52 = local_188 + 1;
    *local_188 = (byte)local_240;
  }
  else {
    sVar19 = (long)local_188 - (long)puStack_190;
    uVar17 = sVar19 + 1;
    if ((long)uVar17 < 0) {
LAB_00770838:
      if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_00770ac0;
                    /* try { // try from 00770850 to 00770857 has its CatchHandler @ 007709f4 */
      FUN_0024ab84(&puStack_190);
      goto LAB_00770858;
    }
    uVar59 = (long)CONCAT26(uStack_17a,uStack_180) - (long)puStack_190;
    uVar41 = uVar59 * 2;
    if (uVar41 <= uVar17) {
      uVar41 = uVar17;
    }
    if (0x3ffffffffffffffe < uVar59) {
      uVar41 = 0x7fffffffffffffff;
    }
    if (uVar41 == 0) {
      __dest = (undefined1 *)0x0;
    }
    else {
      __dest = (undefined1 *)FUN_00860984(uVar41);
    }
    puVar52 = __dest + sVar19 + 1;
    __dest[sVar19] = (byte)local_240;
    memcpy(__dest,puVar61,sVar19);
    uStack_180 = SUB86(__dest + uVar41,0);
    uStack_17a = (undefined2)((ulong)(__dest + uVar41) >> 0x30);
    puStack_190 = __dest;
    if (puVar61 != (undefined1 *)0x0) {
      local_188 = puVar52;
      free(puVar61);
    }
  }
  local_188 = puVar52;
LAB_0076e514:
  uVar14 = uVar14 + 1;
  if (*(byte *)pppppppuVar57[2] <= uVar14) goto LAB_0076eb58;
  goto LAB_0076e528;
LAB_0076f870:
  if (*(int *)((long)plVar47 + 0x14) != 1) goto LAB_00770790;
                    /* try { // try from 0076f87c to 0076f893 has its CatchHandler @ 00770a34 */
  FUN_005f888c(&local_240);
  FUN_005f8274(&local_270,&local_1b0,&local_1b0);
  if (pbVar60 + 1 == pbVar2) goto LAB_0076f8ac;
  bVar12 = true;
LAB_0076f79c:
  pbVar60 = pbVar60 + 1;
  goto LAB_0076f7a0;
LAB_0076fc40:
                    /* try { // try from 0076fc40 to 0076fc47 has its CatchHandler @ 00770a40 */
  FUN_00657a20(&local_1b0);
  if (pbVar60 + 1 == pbVar2) goto LAB_0076fc60;
  bVar12 = true;
LAB_0076fb70:
  pbVar60 = pbVar60 + 1;
  goto LAB_0076fb74;
LAB_0076ffd8:
  ppppppuVar39 = pppppppuVar57[0x5e];
  if (ppppppuVar39 != (ulong ******)0x0) {
    uVar17 = (long)ppppppuVar39 - 1;
    uVar36 = (uint)ppppppuVar39;
    if (((ulong)ppppppuVar39 & uVar17) == 0) {
      ppppppuVar34 = (ulong ******)((ulong)(uVar36 - 1) & (ulong)ppppppuVar27);
    }
    else {
      ppppppuVar34 = ppppppuVar27;
      if (ppppppuVar39 <= ppppppuVar27) {
        uVar24 = 0;
        if (uVar36 != 0) {
          uVar24 = uVar30 / uVar36;
        }
        ppppppuVar34 = (ulong ******)(ulong)(uVar30 - uVar24 * uVar36);
      }
    }
    if ((pppppppuVar57[0x5d][(long)ppppppuVar34] != (ulong *****)0x0) &&
       (ppppuVar44 = *pppppppuVar57[0x5d][(long)ppppppuVar34], ppppuVar44 != (ulong ****)0x0)) {
      if (((ulong)ppppppuVar39 & uVar17) == 0) {
        do {
          if ((ulong ******)ppppuVar44[1] == ppppppuVar27) {
            if (*(byte *)(ppppuVar44 + 2) == uVar30) goto LAB_00770098;
          }
          else if ((ulong ******)((ulong)ppppuVar44[1] & uVar17) != ppppppuVar34) break;
          ppppuVar44 = (ulong ****)*ppppuVar44;
        } while (ppppuVar44 != (ulong ****)0x0);
      }
      else {
        do {
          ppppppuVar49 = (ulong ******)ppppuVar44[1];
          if (ppppppuVar49 == ppppppuVar27) {
            if (*(byte *)(ppppuVar44 + 2) == uVar30) goto LAB_00770098;
          }
          else {
            if (ppppppuVar39 <= ppppppuVar49) {
              uVar17 = 0;
              if (ppppppuVar39 != (ulong ******)0x0) {
                uVar17 = (ulong)ppppppuVar49 / (ulong)ppppppuVar39;
              }
              ppppppuVar49 = (ulong ******)((long)ppppppuVar49 - uVar17 * (long)ppppppuVar39);
            }
            if (ppppppuVar49 != ppppppuVar34) break;
          }
          ppppuVar44 = (ulong ****)*ppppuVar44;
        } while (ppppuVar44 != (ulong ****)0x0);
      }
    }
  }
LAB_007700bc:
  if ((1 < *(uint *)((long)pppppppuVar33 + 0x14)) && ((uVar14 & 1) != 0)) {
    if (piVar62[0x30] == -1) {
                    /* try { // try from 007700e0 to 007700eb has its CatchHandler @ 00770918 */
      lVar18 = FUN_005d707c(pppppppuVar57 + 0x76,pppppppuVar38);
      bVar12 = lVar18 == 0;
    }
    else {
      bVar12 = false;
    }
    goto LAB_0077010c;
  }
LAB_007700fc:
  bVar12 = false;
  if ((3 < uVar25) && ((uVar14 & 1) == 0)) goto LAB_00770790;
LAB_0077010c:
  if ((3 < uVar25) && ((!bVar12 && (*(uint *)((long)pppppppuVar33 + 0x14) != 1))))
  goto LAB_00770790;
  pppppppuVar33 = (ulong *******)*pppppppuVar33;
  if (pppppppuVar33 == (ulong *******)0x0) goto LAB_0077014c;
  goto LAB_0076fe4c;
LAB_00770098:
  if ((uVar14 & 1) != 0) {
    uVar14 = 1;
    goto LAB_007700bc;
  }
  if (*piVar62 == 5) {
    uVar14 = FUN_0037ec18(piVar62 + 2,ppppuVar29 + 3);
    goto LAB_007700bc;
  }
  uVar14 = 0;
  goto LAB_007700fc;
LAB_0077024c:
  puVar45 = (uint *)&local_278;
LAB_00770258:
                    /* try { // try from 0077025c to 00770263 has its CatchHandler @ 00770944 */
  iVar15 = FUN_005fbe7c(pppppppuVar57,uVar17,*puVar45);
  if (iVar15 != 0) goto LAB_00770790;
LAB_00770164:
  pppppppuVar33 = (ulong *******)*pppppppuVar33;
  if (pppppppuVar33 == (ulong *******)0x0) goto LAB_0077026c;
  goto LAB_0077016c;
}

