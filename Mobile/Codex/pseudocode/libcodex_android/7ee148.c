// function: FUN_007ee148
// address: 0x7ee148
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007ee148(undefined2 *param_1,byte *param_2,long param_3)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  size_t sVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  uint local_a0;
  undefined1 local_9c;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  *param_1 = 0x2202;
  *(undefined1 *)(param_1 + 1) = 0;
  if (param_3 != 0) {
    pbVar2 = param_2 + param_3;
    do {
      bVar3 = *param_2;
      uVar28 = (ulong)bVar3;
      uVar27 = (uint)bVar3;
      if (0xc < bVar3) {
        if (bVar3 == 0xd) {
          puVar11 = (uint *)&DAT_0015088b;
        }
        else if (bVar3 == 0x22) {
          puVar11 = (uint *)&DAT_0015188b;
        }
        else {
          if (uVar27 != 0x5c) goto LAB_007ef1c0;
          puVar11 = (uint *)&DAT_0014ec7a;
        }
        goto LAB_007ef464;
      }
      if (uVar27 == 0) {
        uVar20 = 0;
        uVar19 = 0x2a;
        uVar21 = 0x1c1f171e;
        uVar22 = 0xded13d1b;
        iVar18 = 10;
        uVar17 = 0x61707865;
        uVar16 = 0x3320646e;
        uVar15 = 0x79622d32;
        uVar10 = 0x6b206574;
        local_9c = 0;
        uVar12 = 0x7b03ee4a;
        uVar23 = 0xc25665ba;
        uVar26 = 0xf4dac623;
        uVar27 = 0x754a8186;
        uVar9 = 0x1238e50e;
        uVar25 = 0xbbe22926;
        uVar24 = 0x4bee3988;
        uVar14 = 0x93ad20e9;
        do {
          uVar20 = uVar20 ^ uVar17 + uVar25;
          uVar21 = uVar21 ^ uVar15 + uVar9;
          uVar22 = uVar22 ^ uVar16 + uVar24;
          uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar19 = uVar19 ^ uVar10 + uVar14;
          uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar4 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar23 = uVar6 + uVar23;
          iVar18 = iVar18 + -1;
          uVar27 = uVar5 + uVar27;
          uVar12 = uVar4 + uVar12;
          uVar20 = uVar23 ^ uVar25;
          uVar21 = uVar27 ^ uVar9;
          uVar26 = uVar19 + uVar26;
          uVar22 = uVar12 ^ uVar24;
          uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar20 = uVar26 ^ uVar14;
          uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar16 = uVar22 + uVar16 + uVar24;
          uVar17 = uVar7 + uVar17 + uVar25;
          uVar15 = uVar21 + uVar15 + uVar9;
          uVar10 = uVar20 + uVar10 + uVar14;
          uVar4 = uVar16 ^ uVar4;
          uVar5 = uVar15 ^ uVar5;
          uVar19 = uVar10 ^ uVar19;
          uVar6 = uVar17 ^ uVar6;
          uVar24 = uVar4 >> 0x18 | uVar4 << 8;
          uVar14 = uVar5 >> 0x18 | uVar5 << 8;
          uVar19 = uVar19 >> 0x18 | uVar19 << 8;
          uVar9 = uVar6 >> 0x18 | uVar6 << 8;
          uVar12 = uVar24 + uVar12;
          uVar27 = uVar14 + uVar27;
          uVar26 = uVar19 + uVar26;
          uVar23 = uVar9 + uVar23;
          uVar22 = uVar12 ^ uVar22;
          uVar21 = uVar27 ^ uVar21;
          uVar20 = uVar26 ^ uVar20;
          uVar7 = uVar23 ^ uVar7;
          uVar22 = uVar22 >> 0x19 | uVar22 << 7;
          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          uVar20 = uVar20 >> 0x19 | uVar20 << 7;
          uVar25 = uVar7 >> 0x19 | uVar7 << 7;
          uVar17 = uVar22 + uVar17;
          uVar16 = uVar21 + uVar16;
          uVar15 = uVar20 + uVar15;
          uVar10 = uVar10 + uVar25;
          uVar19 = uVar19 ^ uVar17;
          uVar9 = uVar16 ^ uVar9;
          uVar24 = uVar15 ^ uVar24;
          uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar14 = uVar10 ^ uVar14;
          uVar19 = uVar9 >> 0x10 | uVar9 << 0x10;
          uVar9 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar24 = uVar14 >> 0x10 | uVar14 << 0x10;
          uVar27 = uVar4 + uVar27;
          uVar26 = uVar19 + uVar26;
          uVar23 = uVar9 + uVar23;
          uVar22 = uVar27 ^ uVar22;
          uVar21 = uVar26 ^ uVar21;
          uVar20 = uVar23 ^ uVar20;
          uVar12 = uVar24 + uVar12;
          uVar14 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar25 = uVar12 ^ uVar25;
          uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar16 = uVar14 + uVar16;
          uVar17 = uVar5 + uVar17;
          uVar15 = uVar6 + uVar15;
          uVar19 = uVar16 ^ uVar19;
          uVar10 = uVar25 + uVar10;
          uVar4 = uVar17 ^ uVar4;
          uVar9 = uVar15 ^ uVar9;
          uVar24 = uVar10 ^ uVar24;
          uVar20 = uVar19 >> 0x18 | uVar19 << 8;
          uVar19 = uVar4 >> 0x18 | uVar4 << 8;
          uVar22 = uVar9 >> 0x18 | uVar9 << 8;
          uVar21 = uVar24 >> 0x18 | uVar24 << 8;
          uVar26 = uVar20 + uVar26;
          uVar27 = uVar19 + uVar27;
          uVar23 = uVar22 + uVar23;
          uVar14 = uVar26 ^ uVar14;
          uVar12 = uVar21 + uVar12;
          uVar5 = uVar27 ^ uVar5;
          uVar6 = uVar23 ^ uVar6;
          uVar9 = uVar14 >> 0x19 | uVar14 << 7;
          uVar25 = uVar12 ^ uVar25;
          uVar24 = uVar5 >> 0x19 | uVar5 << 7;
          uVar14 = uVar6 >> 0x19 | uVar6 << 7;
          uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        } while (iVar18 != 0);
        iVar18 = uVar17 + 0x61707865;
        auVar29[4] = (char)iVar18;
        auVar29._0_4_ = iVar18;
        auVar29[5] = (char)((uint)iVar18 >> 8);
        auVar29[6] = (char)((uint)iVar18 >> 0x10);
        auVar29[7] = (char)((uint)iVar18 >> 0x18);
        auVar29._8_4_ = iVar18;
        auVar29._12_4_ = iVar18;
        auVar29 = NEON_ushl(auVar29,ZEXT816(0xffffffe8fffffff0),4);
        local_a0 = CONCAT13(auVar29[4],CONCAT12(auVar29[0],(short)iVar18)) ^ 0xc3cfd184;
        sVar13 = strlen((char *)&local_a0);
        puVar11 = &local_a0;
LAB_007ef468:
        FUN_0081c200(param_1,puVar11,sVar13);
      }
      else {
        if (bVar3 == 9) {
          puVar11 = (uint *)&DAT_001578b4;
LAB_007ef464:
          sVar13 = 2;
          goto LAB_007ef468;
        }
        if (bVar3 == 10) {
          puVar11 = (uint *)&DAT_001588b7;
          goto LAB_007ef464;
        }
LAB_007ef1c0:
        if (0x5e < uVar27 - 0x20) {
          FUN_0081c200(param_1,&DAT_00152f82,2);
          uVar20 = 0;
          uVar19 = 0x29;
          uVar22 = 0x8c208ee7;
          uVar21 = 0x95c86038;
          iVar18 = 10;
          uVar17 = 0x61707865;
          uVar16 = 0x3320646e;
          uVar15 = 0x79622d32;
          uVar10 = 0x6b206574;
          local_80 = 0;
          uVar23 = 0xc25665ba;
          uVar26 = 0xf4dac623;
          uVar27 = 0x754a8186;
          uVar25 = 0xbbe22926;
          uVar24 = 0x4bee3988;
          uVar12 = 0x7b03ee4a;
          uVar9 = 0x1238e50e;
          uVar14 = 0x93ad20e9;
          do {
            uVar20 = uVar20 ^ uVar17 + uVar25;
            uVar21 = uVar21 ^ uVar16 + uVar24;
            uVar22 = uVar22 ^ uVar15 + uVar9;
            uVar4 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar19 = uVar19 ^ uVar10 + uVar14;
            uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar23 = uVar4 + uVar23;
            iVar18 = iVar18 + -1;
            uVar12 = uVar5 + uVar12;
            uVar27 = uVar6 + uVar27;
            uVar20 = uVar23 ^ uVar25;
            uVar26 = uVar19 + uVar26;
            uVar21 = uVar12 ^ uVar24;
            uVar22 = uVar27 ^ uVar9;
            uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar20 = uVar26 ^ uVar14;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar17 = uVar7 + uVar17 + uVar25;
            uVar16 = uVar21 + uVar16 + uVar24;
            uVar15 = uVar22 + uVar15 + uVar9;
            uVar10 = uVar20 + uVar10 + uVar14;
            uVar4 = uVar17 ^ uVar4;
            uVar5 = uVar16 ^ uVar5;
            uVar6 = uVar15 ^ uVar6;
            uVar9 = uVar4 >> 0x18 | uVar4 << 8;
            uVar19 = uVar10 ^ uVar19;
            uVar24 = uVar5 >> 0x18 | uVar5 << 8;
            uVar14 = uVar6 >> 0x18 | uVar6 << 8;
            uVar19 = uVar19 >> 0x18 | uVar19 << 8;
            uVar23 = uVar9 + uVar23;
            uVar12 = uVar24 + uVar12;
            uVar27 = uVar14 + uVar27;
            uVar7 = uVar23 ^ uVar7;
            uVar26 = uVar19 + uVar26;
            uVar21 = uVar12 ^ uVar21;
            uVar22 = uVar27 ^ uVar22;
            uVar20 = uVar26 ^ uVar20;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar22 = uVar22 >> 0x19 | uVar22 << 7;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar25 = uVar7 >> 0x19 | uVar7 << 7;
            uVar17 = uVar21 + uVar17;
            uVar16 = uVar22 + uVar16;
            uVar15 = uVar20 + uVar15;
            uVar10 = uVar10 + uVar25;
            uVar19 = uVar19 ^ uVar17;
            uVar9 = uVar16 ^ uVar9;
            uVar24 = uVar15 ^ uVar24;
            uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar14 = uVar10 ^ uVar14;
            uVar19 = uVar9 >> 0x10 | uVar9 << 0x10;
            uVar9 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar24 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar27 = uVar4 + uVar27;
            uVar26 = uVar19 + uVar26;
            uVar23 = uVar9 + uVar23;
            uVar21 = uVar27 ^ uVar21;
            uVar22 = uVar26 ^ uVar22;
            uVar20 = uVar23 ^ uVar20;
            uVar12 = uVar24 + uVar12;
            uVar14 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar25 = uVar12 ^ uVar25;
            uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar16 = uVar14 + uVar16;
            uVar17 = uVar5 + uVar17;
            uVar15 = uVar6 + uVar15;
            uVar10 = uVar25 + uVar10;
            uVar19 = uVar16 ^ uVar19;
            uVar4 = uVar17 ^ uVar4;
            uVar9 = uVar15 ^ uVar9;
            uVar24 = uVar10 ^ uVar24;
            uVar20 = uVar19 >> 0x18 | uVar19 << 8;
            uVar19 = uVar4 >> 0x18 | uVar4 << 8;
            uVar21 = uVar9 >> 0x18 | uVar9 << 8;
            uVar22 = uVar24 >> 0x18 | uVar24 << 8;
            uVar26 = uVar20 + uVar26;
            uVar27 = uVar19 + uVar27;
            uVar23 = uVar21 + uVar23;
            uVar14 = uVar26 ^ uVar14;
            uVar12 = uVar22 + uVar12;
            uVar5 = uVar27 ^ uVar5;
            uVar6 = uVar23 ^ uVar6;
            uVar9 = uVar14 >> 0x19 | uVar14 << 7;
            uVar25 = uVar12 ^ uVar25;
            uVar24 = uVar5 >> 0x19 | uVar5 << 7;
            uVar14 = uVar6 >> 0x19 | uVar6 << 7;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
          } while (iVar18 != 0);
          iVar18 = uVar16 + 0x3320646e;
          iVar1 = uVar10 + 0x6b206574;
          uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar15 + 0x79622d32)))) ^
                      0xbb1a49a40791c405;
          local_90 = CONCAT17((char)((uint)iVar18 >> 0x18),
                              CONCAT16((char)((uint)iVar18 >> 0x10),
                                       CONCAT15((char)((uint)iVar18 >> 8),
                                                CONCAT14((char)iVar18,uVar17 + 0x61707865)))) ^
                     0xf1d5232ff6e98c9d;
          FUN_0081c344(param_1,*(undefined1 *)((ulong)&local_90 | (ulong)(bVar3 >> 4)));
          uVar28 = (ulong)*(byte *)((ulong)&local_90 | uVar28 & 0xf);
        }
                    /* try { // try from 007eef14 to 007ef46f has its CatchHandler @ 007ef4bc */
        FUN_0081c344(param_1,uVar28);
      }
      param_2 = param_2 + 1;
    } while (param_2 != pbVar2);
  }
                    /* try { // try from 007ef474 to 007ef47f has its CatchHandler @ 007ef4b4 */
  FUN_0081c344(param_1,0x22);
  if (*(long *)(lVar8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

