// function: FUN_007ef500
// address: 0x7ef500
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007ef500(undefined8 *param_1,byte *param_2,long param_3)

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
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    pbVar2 = param_2 + param_3;
    do {
      puVar11 = &DAT_001578b4;
      bVar3 = *param_2;
      uVar27 = (ulong)bVar3;
      uVar26 = (uint)bVar3;
      if (bVar3 < 0x5c) {
        if (uVar26 != 9) {
          if (uVar26 == 10) {
            puVar11 = &DAT_001588b7;
          }
          else {
            if (bVar3 != 0xd) goto LAB_007f01c4;
            puVar11 = &DAT_0015088b;
          }
        }
LAB_007f0144:
                    /* try { // try from 007f0144 to 007f046f has its CatchHandler @ 007f04c0 */
        FUN_0081c200(param_1,puVar11,2);
      }
      else {
        if (uVar26 != 0x7a && 0x79 < bVar3) {
          if (uVar26 == 0x7b) {
            puVar11 = &DAT_0014daad;
          }
          else {
            if (bVar3 != 0x7d) goto LAB_007f01c4;
            puVar11 = &DAT_001599f4;
          }
          goto LAB_007f0144;
        }
        if (bVar3 == 0x5c) {
          puVar11 = &DAT_0014ec7a;
          goto LAB_007f0144;
        }
        puVar11 = &DAT_001599f1;
        if (uVar26 == 0x60) goto LAB_007f0144;
LAB_007f01c4:
        if (0x5e < uVar26 - 0x20) {
          FUN_0081c200(param_1,&DAT_00152f82,2);
          uVar19 = 0;
          uVar18 = 0x2b;
          uVar20 = 0xc7e3b3f1;
          uVar21 = 0xaf87b6a6;
          iVar17 = 10;
          uVar16 = 0x61707865;
          uVar15 = 0x3320646e;
          uVar10 = 0x79622d32;
          uVar22 = 0x6b206574;
          local_80 = 0;
          uVar25 = 0xbbe22926;
          uVar24 = 0x4bee3988;
          uVar23 = 0xc25665ba;
          uVar9 = 0xf4dac623;
          uVar26 = 0x754a8186;
          uVar13 = 0x7b03ee4a;
          uVar14 = 0x93ad20e9;
          uVar12 = 0x1238e50e;
          do {
            uVar19 = uVar19 ^ uVar16 + uVar25;
            uVar21 = uVar21 ^ uVar15 + uVar24;
            uVar20 = uVar20 ^ uVar10 + uVar12;
            uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar18 = uVar18 ^ uVar22 + uVar14;
            uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar23 = uVar4 + uVar23;
            iVar17 = iVar17 + -1;
            uVar13 = uVar5 + uVar13;
            uVar26 = uVar6 + uVar26;
            uVar19 = uVar23 ^ uVar25;
            uVar9 = uVar18 + uVar9;
            uVar21 = uVar13 ^ uVar24;
            uVar20 = uVar26 ^ uVar12;
            uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar19 = uVar9 ^ uVar14;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar16 = uVar7 + uVar16 + uVar25;
            uVar15 = uVar21 + uVar15 + uVar24;
            uVar10 = uVar20 + uVar10 + uVar12;
            uVar22 = uVar19 + uVar22 + uVar14;
            uVar4 = uVar16 ^ uVar4;
            uVar5 = uVar15 ^ uVar5;
            uVar6 = uVar10 ^ uVar6;
            uVar12 = uVar4 >> 0x18 | uVar4 << 8;
            uVar18 = uVar22 ^ uVar18;
            uVar24 = uVar5 >> 0x18 | uVar5 << 8;
            uVar14 = uVar6 >> 0x18 | uVar6 << 8;
            uVar18 = uVar18 >> 0x18 | uVar18 << 8;
            uVar23 = uVar12 + uVar23;
            uVar13 = uVar24 + uVar13;
            uVar26 = uVar14 + uVar26;
            uVar7 = uVar23 ^ uVar7;
            uVar9 = uVar18 + uVar9;
            uVar21 = uVar13 ^ uVar21;
            uVar20 = uVar26 ^ uVar20;
            uVar19 = uVar9 ^ uVar19;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar25 = uVar7 >> 0x19 | uVar7 << 7;
            uVar16 = uVar21 + uVar16;
            uVar15 = uVar20 + uVar15;
            uVar10 = uVar19 + uVar10;
            uVar22 = uVar22 + uVar25;
            uVar18 = uVar18 ^ uVar16;
            uVar12 = uVar15 ^ uVar12;
            uVar24 = uVar10 ^ uVar24;
            uVar4 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar14 = uVar22 ^ uVar14;
            uVar18 = uVar12 >> 0x10 | uVar12 << 0x10;
            uVar12 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar24 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar26 = uVar4 + uVar26;
            uVar9 = uVar18 + uVar9;
            uVar23 = uVar12 + uVar23;
            uVar21 = uVar26 ^ uVar21;
            uVar20 = uVar9 ^ uVar20;
            uVar19 = uVar23 ^ uVar19;
            uVar13 = uVar24 + uVar13;
            uVar14 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar25 = uVar13 ^ uVar25;
            uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar6 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar15 = uVar14 + uVar15;
            uVar16 = uVar5 + uVar16;
            uVar10 = uVar6 + uVar10;
            uVar22 = uVar25 + uVar22;
            uVar18 = uVar15 ^ uVar18;
            uVar4 = uVar16 ^ uVar4;
            uVar12 = uVar10 ^ uVar12;
            uVar24 = uVar22 ^ uVar24;
            uVar19 = uVar18 >> 0x18 | uVar18 << 8;
            uVar18 = uVar4 >> 0x18 | uVar4 << 8;
            uVar21 = uVar12 >> 0x18 | uVar12 << 8;
            uVar20 = uVar24 >> 0x18 | uVar24 << 8;
            uVar9 = uVar19 + uVar9;
            uVar26 = uVar18 + uVar26;
            uVar23 = uVar21 + uVar23;
            uVar14 = uVar9 ^ uVar14;
            uVar13 = uVar20 + uVar13;
            uVar5 = uVar26 ^ uVar5;
            uVar6 = uVar23 ^ uVar6;
            uVar12 = uVar14 >> 0x19 | uVar14 << 7;
            uVar25 = uVar13 ^ uVar25;
            uVar24 = uVar5 >> 0x19 | uVar5 << 7;
            uVar14 = uVar6 >> 0x19 | uVar6 << 7;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
          } while (iVar17 != 0);
          iVar17 = uVar15 + 0x3320646e;
          iVar1 = uVar22 + 0x6b206574;
          local_90 = CONCAT17((char)((uint)iVar17 >> 0x18),
                              CONCAT16((char)((uint)iVar17 >> 0x10),
                                       CONCAT15((char)((uint)iVar17 >> 8),
                                                CONCAT14((char)iVar17,uVar16 + 0x61707865)))) ^
                     0x851410b69f9b020e;
          uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar10 + 0x79622d32)))) ^
                      0xc127ce8eaffc10ea;
          FUN_0081c344(param_1,*(undefined1 *)((ulong)&local_90 | (ulong)(bVar3 >> 4)));
          uVar27 = (ulong)*(byte *)((ulong)&local_90 | uVar27 & 0xf);
        }
        FUN_0081c344(param_1,uVar27);
      }
      param_2 = param_2 + 1;
    } while (param_2 != pbVar2);
  }
  if (*(long *)(lVar8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

