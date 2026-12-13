// function: FUN_003ef148
// address: 0x3ef148
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_003ef148(long param_1,uint param_2,byte *param_3,ulong param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  bool bVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong *puVar52;
  byte *pbVar53;
  byte *pbVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  long lVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  byte *pbVar64;
  uint local_c4;
  ulong local_b8 [2];
  void *local_a8;
  undefined8 local_a0;
  ulong uStack_98;
  byte *pbStack_90;
  ulong local_80;
  ushort local_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  bVar39 = false;
  if ((param_3 == (byte *)0x0) || (param_4 - 0x40 < 0xffffffffffffffc1)) goto LAB_003ef68c;
  iVar40 = FUN_00412de0(param_1,param_2);
  if (iVar40 == 8) {
    if (((DAT_00881e50 & 1) == 0) && (iVar40 = FUN_00840f6c(&DAT_00881e50), iVar40 != 0)) {
                    /* try { // try from 003f05a4 to 003f05ab has its CatchHandler @ 003f05d4 */
      FUN_003f4690();
      __cxa_atexit(FUN_003f4a40,&DAT_00881f38,&PTR_LOOP_00865530);
      FUN_008410b0(&DAT_00881e50);
    }
    if ((DAT_00881f88 >> (param_4 & 0x3f) & 1) != 0) {
      bVar1 = *param_3;
      uVar55 = (uint)bVar1;
      if (0xffffffe5 < bVar1 - 0x5b) {
        uVar55 = bVar1 | 0x20;
      }
      if ((*(ulong *)(&DAT_00881f90 + (ulong)(uVar55 >> 6) * 8) >> ((ulong)uVar55 & 0x3f) & 1) != 0)
      {
        if (param_4 < 0x17) {
          pbVar64 = (byte *)((ulong)&local_a0 | 1);
          local_a0 = CONCAT71(local_a0._1_7_,(char)((int)param_4 << 1));
        }
        else {
          uVar50 = 0x19;
          if ((param_4 | 7) != 0x17) {
            uVar50 = (param_4 | 7) + 1;
          }
          pbVar64 = (byte *)FUN_00860984(uVar50);
          local_a0 = uVar50 | 1;
          uStack_98 = param_4;
          pbStack_90 = pbVar64;
        }
        memcpy(pbVar64,param_3,param_4);
        pbVar64[param_4] = 0;
        uVar50 = local_a0 >> 1 & 0x7f;
        if ((local_a0 & 1) == 0) {
          pbVar64 = (byte *)((long)&local_a0 + 1);
        }
        else {
          pbVar64 = pbStack_90;
          uVar50 = uStack_98;
        }
        if (uVar50 != 0) {
          pbVar53 = pbVar64;
          if (7 < uVar50) {
            if (uVar50 < 0x20) {
              uVar51 = 0;
            }
            else {
              uVar51 = uVar50 & 0xffffffffffffffe0;
              pbVar53 = pbVar64 + 0x10;
              uVar56 = uVar50 & 0xffffffffffffffe0;
              do {
                bVar1 = pbVar53[-0x10];
                bVar8 = pbVar53[-0xf];
                bVar9 = pbVar53[-0xe];
                bVar10 = pbVar53[-0xd];
                bVar11 = pbVar53[-0xc];
                bVar12 = pbVar53[-0xb];
                bVar13 = pbVar53[-10];
                bVar14 = pbVar53[-9];
                bVar15 = pbVar53[-8];
                bVar16 = pbVar53[-7];
                bVar17 = pbVar53[-6];
                bVar18 = pbVar53[-5];
                bVar19 = pbVar53[-4];
                bVar20 = pbVar53[-3];
                bVar21 = pbVar53[-2];
                bVar22 = pbVar53[-1];
                bVar23 = *pbVar53;
                bVar24 = pbVar53[1];
                bVar25 = pbVar53[2];
                bVar26 = pbVar53[3];
                bVar27 = pbVar53[4];
                bVar28 = pbVar53[5];
                bVar29 = pbVar53[6];
                bVar30 = pbVar53[7];
                bVar31 = pbVar53[8];
                bVar32 = pbVar53[9];
                bVar33 = pbVar53[10];
                bVar34 = pbVar53[0xb];
                bVar35 = pbVar53[0xc];
                bVar36 = pbVar53[0xd];
                bVar37 = pbVar53[0xe];
                bVar38 = pbVar53[0xf];
                uVar56 = uVar56 - 0x20;
                pbVar53[-8] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6)
                ;
                pbVar53[-7] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6)
                ;
                pbVar53[-6] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6)
                ;
                pbVar53[-5] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6)
                ;
                pbVar53[-4] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6)
                ;
                pbVar53[-3] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6)
                ;
                pbVar53[-2] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6)
                ;
                pbVar53[-1] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6)
                ;
                pbVar53[-0x10] = bVar1 ^ (bVar1 ^ (bVar1 | 0x20)) & ~-((byte)(bVar1 + 0xa5) < 0xe6);
                pbVar53[-0xf] = bVar8 ^ (bVar8 ^ (bVar8 | 0x20)) & ~-((byte)(bVar8 + 0xa5) < 0xe6);
                pbVar53[-0xe] = bVar9 ^ (bVar9 ^ (bVar9 | 0x20)) & ~-((byte)(bVar9 + 0xa5) < 0xe6);
                pbVar53[-0xd] =
                     bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
                pbVar53[-0xc] =
                     bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
                pbVar53[-0xb] =
                     bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
                pbVar53[-10] = bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) &
                                        ~-((byte)(bVar13 + 0xa5) < 0xe6);
                pbVar53[-9] = bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6)
                ;
                pbVar53[8] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6);
                pbVar53[9] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6);
                pbVar53[10] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6)
                ;
                pbVar53[0xb] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) &
                                        ~-((byte)(bVar34 + 0xa5) < 0xe6);
                pbVar53[0xc] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) &
                                        ~-((byte)(bVar35 + 0xa5) < 0xe6);
                pbVar53[0xd] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) &
                                        ~-((byte)(bVar36 + 0xa5) < 0xe6);
                pbVar53[0xe] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) &
                                        ~-((byte)(bVar37 + 0xa5) < 0xe6);
                pbVar53[0xf] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) &
                                        ~-((byte)(bVar38 + 0xa5) < 0xe6);
                *pbVar53 = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
                pbVar53[1] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
                pbVar53[2] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
                pbVar53[3] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
                pbVar53[4] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
                pbVar53[5] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
                pbVar53[6] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
                pbVar53[7] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
                pbVar53 = pbVar53 + 0x20;
              } while (uVar56 != 0);
              if (uVar50 == uVar51) goto LAB_003ef804;
              if ((uVar50 & 0x18) == 0) {
                pbVar53 = pbVar64 + uVar51;
                goto LAB_003ef7e0;
              }
            }
            uVar56 = uVar50 & 0xfffffffffffffff8;
            pbVar53 = pbVar64 + uVar56;
            lVar58 = uVar51 - uVar56;
            puVar52 = (ulong *)(pbVar64 + uVar51);
            do {
              uVar51 = *puVar52;
              lVar58 = lVar58 + 8;
              *puVar52 = uVar51 ^ (uVar51 ^ (uVar51 | 0x2020202020202020)) &
                                  ~CONCAT17(-((byte)((char)(uVar51 >> 0x38) + 0xa5U) < 0xe6),
                                            CONCAT16(-((byte)((char)(uVar51 >> 0x30) + 0xa5U) < 0xe6
                                                      ),CONCAT15(-((byte)((char)(uVar51 >> 0x28) +
                                                                         0xa5U) < 0xe6),
                                                                 CONCAT14(-((byte)((char)(uVar51 >>
                                                                                         0x20) +
                                                                                  0xa5U) < 0xe6),
                                                                          CONCAT13(-((byte)((char)(
                                                  uVar51 >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar51 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar51 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar51 + 0xa5U) < 0xe6))))))));
              puVar52 = puVar52 + 1;
            } while (lVar58 != 0);
            if (uVar50 == uVar56) goto LAB_003ef804;
          }
LAB_003ef7e0:
          do {
            bVar1 = *pbVar53;
            if (0xffffffe5 < bVar1 - 0x5b) {
              bVar1 = bVar1 | 0x20;
            }
            pbVar54 = pbVar53 + 1;
            *pbVar53 = bVar1;
            pbVar53 = pbVar54;
          } while (pbVar54 != pbVar64 + uVar50);
        }
LAB_003ef804:
        lVar58 = FUN_003f5668(&DAT_00881f38,&local_a0);
        if (lVar58 == 0) {
LAB_003f0548:
          bVar39 = false;
        }
        else {
          if ((*(long *)(param_1 + 0x10) == 0) || (*(int *)(*(long *)(param_1 + 0x10) + 0x40) < 8))
          {
            for (uVar50 = *(ulong *)(param_1 + 0x38); *(ulong *)(param_1 + 0x70) < uVar50;
                uVar50 = uVar50 - 0x30) {
              if ((*(int *)((long)*(long **)(uVar50 + 8) + 0xc) == 7) &&
                 (lVar58 = **(long **)(uVar50 + 8), *(char *)(lVar58 + 3) == '\0')) {
                    /* try { // try from 003ef868 to 003ef8ab has its CatchHandler @ 003f0604 */
                uVar50 = FUN_0024feb0(*(undefined8 *)(lVar58 + 0x18));
                if ((uVar50 & 1) != 0) goto LAB_003ef874;
                break;
              }
            }
            goto LAB_003f0548;
          }
LAB_003ef874:
          local_c4 = param_2;
          if (0xffffd8f0 < param_2) {
            iVar40 = FUN_004127cc(param_1);
            local_c4 = param_2 + iVar40 + 1;
          }
          FUN_00412210(param_1,2);
          uVar49 = 0;
          local_b8[0] = 0;
          local_b8[1] = 0;
          local_a8 = (void *)0x0;
          uVar57 = 0x1238e50e;
          uVar59 = 0x93ad20e9;
          uVar60 = 0xbbe22926;
          uVar42 = 0xc25665ba;
          uVar41 = 0x754a8186;
          uVar61 = 0x7b03ee4a;
          uVar55 = 0x4bee3988;
          uVar62 = 0xf4dac623;
          uVar43 = 0x192;
          uVar44 = 0x6b206574;
          uVar46 = 0x8f1b997;
          uVar45 = 0x79622d32;
          uVar47 = 0xef83ff7f;
          iVar40 = 10;
          uVar63 = 0x61707865;
          uVar48 = 0x3320646e;
          do {
            uVar49 = uVar49 ^ uVar63 + uVar60;
            uVar47 = uVar47 ^ uVar48 + uVar55;
            uVar46 = uVar46 ^ uVar45 + uVar57;
            uVar2 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar43 = uVar43 ^ uVar44 + uVar59;
            uVar3 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar4 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar42 = uVar2 + uVar42;
            iVar40 = iVar40 + -1;
            uVar61 = uVar3 + uVar61;
            uVar41 = uVar4 + uVar41;
            uVar49 = uVar42 ^ uVar60;
            uVar47 = uVar61 ^ uVar55;
            uVar46 = uVar41 ^ uVar57;
            uVar62 = uVar43 + uVar62;
            uVar5 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar49 = uVar62 ^ uVar59;
            uVar47 = uVar46 >> 0x14 | uVar46 << 0xc;
            uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar63 = uVar5 + uVar63 + uVar60;
            uVar48 = uVar6 + uVar48 + uVar55;
            uVar45 = uVar47 + uVar45 + uVar57;
            uVar44 = uVar49 + uVar44 + uVar59;
            uVar2 = uVar63 ^ uVar2;
            uVar4 = uVar45 ^ uVar4;
            uVar3 = uVar48 ^ uVar3;
            uVar46 = uVar2 >> 0x18 | uVar2 << 8;
            uVar43 = uVar44 ^ uVar43;
            uVar59 = uVar4 >> 0x18 | uVar4 << 8;
            uVar57 = uVar3 >> 0x18 | uVar3 << 8;
            uVar55 = uVar43 >> 0x18 | uVar43 << 8;
            uVar42 = uVar46 + uVar42;
            uVar41 = uVar59 + uVar41;
            uVar61 = uVar57 + uVar61;
            uVar5 = uVar42 ^ uVar5;
            uVar47 = uVar41 ^ uVar47;
            uVar62 = uVar55 + uVar62;
            uVar6 = uVar61 ^ uVar6;
            uVar43 = uVar47 >> 0x19 | uVar47 << 7;
            uVar49 = uVar62 ^ uVar49;
            uVar47 = uVar6 >> 0x19 | uVar6 << 7;
            uVar60 = uVar5 >> 0x19 | uVar5 << 7;
            uVar49 = uVar49 >> 0x19 | uVar49 << 7;
            uVar63 = uVar47 + uVar63;
            uVar48 = uVar43 + uVar48;
            uVar45 = uVar49 + uVar45;
            uVar44 = uVar44 + uVar60;
            uVar55 = uVar55 ^ uVar63;
            uVar46 = uVar48 ^ uVar46;
            uVar57 = uVar45 ^ uVar57;
            uVar59 = uVar44 ^ uVar59;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
            uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
            uVar41 = uVar55 + uVar41;
            uVar62 = uVar46 + uVar62;
            uVar42 = uVar57 + uVar42;
            uVar61 = uVar59 + uVar61;
            uVar47 = uVar41 ^ uVar47;
            uVar43 = uVar62 ^ uVar43;
            uVar49 = uVar42 ^ uVar49;
            uVar60 = uVar61 ^ uVar60;
            uVar2 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar4 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar3 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar60 = uVar60 >> 0x14 | uVar60 << 0xc;
            uVar63 = uVar2 + uVar63;
            uVar48 = uVar4 + uVar48;
            uVar45 = uVar3 + uVar45;
            uVar44 = uVar60 + uVar44;
            uVar55 = uVar63 ^ uVar55;
            uVar46 = uVar48 ^ uVar46;
            uVar57 = uVar45 ^ uVar57;
            uVar59 = uVar44 ^ uVar59;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar49 = uVar46 >> 0x18 | uVar46 << 8;
            uVar47 = uVar57 >> 0x18 | uVar57 << 8;
            uVar46 = uVar59 >> 0x18 | uVar59 << 8;
            uVar41 = uVar43 + uVar41;
            uVar62 = uVar49 + uVar62;
            uVar42 = uVar47 + uVar42;
            uVar61 = uVar46 + uVar61;
            uVar2 = uVar41 ^ uVar2;
            uVar4 = uVar62 ^ uVar4;
            uVar3 = uVar42 ^ uVar3;
            uVar60 = uVar61 ^ uVar60;
            uVar55 = uVar2 >> 0x19 | uVar2 << 7;
            uVar57 = uVar4 >> 0x19 | uVar4 << 7;
            uVar59 = uVar3 >> 0x19 | uVar3 << 7;
            uVar60 = uVar60 >> 0x19 | uVar60 << 7;
          } while (iVar40 != 0);
          iVar40 = uVar48 + 0x3320646e;
          local_78 = (ushort)(byte)((char)uVar45 + 0x32U ^ 0xb9);
          local_80 = CONCAT17((char)((uint)iVar40 >> 0x18),
                              CONCAT16((char)((uint)iVar40 >> 0x10),
                                       CONCAT15((char)((uint)iVar40 >> 8),
                                                CONCAT14((char)iVar40,uVar63 + 0x61707865)))) ^
                     0xc6ce94d9588efaf2;
                    /* try { // try from 003f04dc to 003f04ef has its CatchHandler @ 003f0618 */
          FUN_0041475c(param_1,local_c4,&local_80);
                    /* try { // try from 003f04f0 to 003f050f has its CatchHandler @ 003f0600 */
          lVar58 = FUN_004134b4(param_1,0xffffffff,0);
          if (lVar58 != 0) {
            FUN_0024480c(local_b8);
          }
                    /* try { // try from 003f0510 to 003f051b has its CatchHandler @ 003f0618 */
          FUN_004127dc(param_1,0xfffffffe);
                    /* try { // try from 003f051c to 003f052b has its CatchHandler @ 003f05fc */
          lVar58 = FUN_003f589c(&DAT_00881f60,local_b8);
          if (lVar58 == 0) {
            bVar39 = false;
          }
          else {
            lVar58 = FUN_003f5668(lVar58 + 0x28,&local_a0);
            bVar39 = lVar58 != 0;
          }
          if ((local_b8[0] & 1) != 0) {
            free(local_a8);
          }
        }
        if ((local_a0 & 1) != 0) {
          free(pbStack_90);
        }
        goto LAB_003ef68c;
      }
    }
  }
  bVar39 = false;
LAB_003ef68c:
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar39;
}

