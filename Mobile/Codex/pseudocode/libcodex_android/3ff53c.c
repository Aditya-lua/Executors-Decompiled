// function: FUN_003ff53c
// address: 0x3ff53c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003ff53c(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  ulong local_a0;
  uint local_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  if (param_1 != 0) {
    uVar9 = param_2 - 1;
    if (((0 < (int)param_2) && (*(long *)(param_1 + 0x78) != 0)) &&
       (uVar3 = *(uint *)(param_1 + 0xac), (int)param_2 <= (int)uVar3)) {
      uVar1 = param_2 + 2;
      if (param_2 < 0x19) {
        param_2 = 0x18;
      }
      if (uVar3 <= uVar1) {
        uVar1 = uVar3;
      }
      if (param_2 - 0x18 < uVar1) {
        uVar30 = (ulong)param_2 - 0x18;
        do {
          uVar3 = *(uint *)(*(long *)(param_1 + 0x78) + uVar30 * 4);
          if (*(long *)(param_1 + 0x50) != 0) {
            uVar3 = uVar3 & 0xffffff00 | (uint)*(byte *)(*(long *)(param_1 + 0x50) + uVar30);
          }
          bVar4 = (&DAT_00881431)[(ulong)uVar3 & 0xff];
          uVar11 = FUN_00266610(bVar4);
          uVar21 = 0;
          uVar20 = 0xd;
          uVar22 = 0x49ce74b;
          uVar23 = 0x25c19e4b;
          iVar19 = 10;
          uVar18 = 0x61707865;
          uVar17 = 0x3320646e;
          uVar27 = 0x79622d32;
          uVar14 = 0x6b206574;
          uVar13 = 0x1238e50e;
          uVar26 = 0x4bee3988;
          uVar29 = 0xbbe22926;
          uVar15 = 0x7b03ee4a;
          uVar24 = 0xc25665ba;
          uVar28 = 0x754a8186;
          uVar16 = 0x93ad20e9;
          uVar12 = 0xf4dac623;
          do {
            uVar21 = uVar21 ^ uVar18 + uVar29;
            uVar23 = uVar23 ^ uVar17 + uVar26;
            uVar22 = uVar22 ^ uVar27 + uVar13;
            uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar20 = uVar20 ^ uVar14 + uVar16;
            uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar24 = uVar5 + uVar24;
            iVar19 = iVar19 + -1;
            uVar15 = uVar6 + uVar15;
            uVar28 = uVar7 + uVar28;
            uVar21 = uVar24 ^ uVar29;
            uVar23 = uVar15 ^ uVar26;
            uVar22 = uVar28 ^ uVar13;
            uVar12 = uVar20 + uVar12;
            uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar21 = uVar12 ^ uVar16;
            uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar18 = uVar8 + uVar18 + uVar29;
            uVar17 = uVar23 + uVar17 + uVar26;
            uVar27 = uVar22 + uVar27 + uVar13;
            uVar14 = uVar21 + uVar14 + uVar16;
            uVar5 = uVar18 ^ uVar5;
            uVar6 = uVar17 ^ uVar6;
            uVar7 = uVar27 ^ uVar7;
            uVar13 = uVar5 >> 0x18 | uVar5 << 8;
            uVar20 = uVar14 ^ uVar20;
            uVar26 = uVar6 >> 0x18 | uVar6 << 8;
            uVar16 = uVar7 >> 0x18 | uVar7 << 8;
            uVar20 = uVar20 >> 0x18 | uVar20 << 8;
            uVar24 = uVar13 + uVar24;
            uVar15 = uVar26 + uVar15;
            uVar28 = uVar16 + uVar28;
            uVar8 = uVar24 ^ uVar8;
            uVar23 = uVar15 ^ uVar23;
            uVar22 = uVar28 ^ uVar22;
            uVar12 = uVar20 + uVar12;
            uVar23 = uVar23 >> 0x19 | uVar23 << 7;
            uVar22 = uVar22 >> 0x19 | uVar22 << 7;
            uVar21 = uVar12 ^ uVar21;
            uVar29 = uVar8 >> 0x19 | uVar8 << 7;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar18 = uVar23 + uVar18;
            uVar17 = uVar22 + uVar17;
            uVar27 = uVar21 + uVar27;
            uVar14 = uVar14 + uVar29;
            uVar20 = uVar20 ^ uVar18;
            uVar13 = uVar17 ^ uVar13;
            uVar26 = uVar27 ^ uVar26;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar16 = uVar14 ^ uVar16;
            uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar28 = uVar20 + uVar28;
            uVar12 = uVar13 + uVar12;
            uVar24 = uVar26 + uVar24;
            uVar23 = uVar28 ^ uVar23;
            uVar22 = uVar12 ^ uVar22;
            uVar15 = uVar16 + uVar15;
            uVar21 = uVar24 ^ uVar21;
            uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar29 = uVar15 ^ uVar29;
            uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar18 = uVar5 + uVar18;
            uVar17 = uVar6 + uVar17;
            uVar27 = uVar7 + uVar27;
            uVar14 = uVar29 + uVar14;
            uVar20 = uVar18 ^ uVar20;
            uVar13 = uVar17 ^ uVar13;
            uVar26 = uVar27 ^ uVar26;
            uVar20 = uVar20 >> 0x18 | uVar20 << 8;
            uVar16 = uVar14 ^ uVar16;
            uVar21 = uVar13 >> 0x18 | uVar13 << 8;
            uVar23 = uVar26 >> 0x18 | uVar26 << 8;
            uVar22 = uVar16 >> 0x18 | uVar16 << 8;
            uVar28 = uVar20 + uVar28;
            uVar12 = uVar21 + uVar12;
            uVar24 = uVar23 + uVar24;
            uVar5 = uVar28 ^ uVar5;
            uVar6 = uVar12 ^ uVar6;
            uVar15 = uVar22 + uVar15;
            uVar7 = uVar24 ^ uVar7;
            uVar13 = uVar6 >> 0x19 | uVar6 << 7;
            uVar29 = uVar15 ^ uVar29;
            uVar26 = uVar5 >> 0x19 | uVar5 << 7;
            uVar16 = uVar7 >> 0x19 | uVar7 << 7;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          } while (iVar19 != 0);
          iVar19 = uVar17 + 0x3320646e;
          local_a0 = CONCAT17((char)((uint)iVar19 >> 0x18),
                              CONCAT16((char)((uint)iVar19 >> 0x10),
                                       CONCAT15((char)((uint)iVar19 >> 8),
                                                CONCAT14((char)iVar19,uVar18 + 0x61707865)))) ^
                     0x750989443bb87201;
          local_98 = (uint3)((int3)uVar27 + 0x622d32U ^ 3) ^ 0xa6c00;
          uVar21 = 0;
          uVar20 = 0;
          uVar22 = 0x8e906957;
          uVar23 = 0x13246f3b;
          iVar19 = 10;
          uVar17 = 0x61707865;
          uVar18 = 0x3320646e;
          uVar27 = 0x79622d32;
          uVar14 = 0x6b206574;
          local_80 = 0;
          uVar15 = 0x7b03ee4a;
          uVar24 = 0xc25665ba;
          uVar26 = 0x4bee3988;
          uVar29 = 0xbbe22926;
          uVar13 = 0x1238e50e;
          uVar28 = 0x754a8186;
          uVar16 = 0x93ad20e9;
          uVar12 = 0xf4dac623;
          do {
            uVar21 = uVar21 ^ uVar17 + uVar29;
            uVar23 = uVar23 ^ uVar18 + uVar26;
            uVar22 = uVar22 ^ uVar27 + uVar13;
            uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar20 = uVar20 ^ uVar14 + uVar16;
            uVar6 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar24 = uVar5 + uVar24;
            iVar19 = iVar19 + -1;
            uVar15 = uVar6 + uVar15;
            uVar28 = uVar7 + uVar28;
            uVar21 = uVar24 ^ uVar29;
            uVar12 = uVar20 + uVar12;
            uVar23 = uVar15 ^ uVar26;
            uVar22 = uVar28 ^ uVar13;
            uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar21 = uVar12 ^ uVar16;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar17 = uVar8 + uVar17 + uVar29;
            uVar18 = uVar23 + uVar18 + uVar26;
            uVar27 = uVar22 + uVar27 + uVar13;
            uVar14 = uVar21 + uVar14 + uVar16;
            uVar5 = uVar17 ^ uVar5;
            uVar6 = uVar18 ^ uVar6;
            uVar7 = uVar27 ^ uVar7;
            uVar20 = uVar14 ^ uVar20;
            uVar13 = uVar5 >> 0x18 | uVar5 << 8;
            uVar26 = uVar6 >> 0x18 | uVar6 << 8;
            uVar16 = uVar7 >> 0x18 | uVar7 << 8;
            uVar20 = uVar20 >> 0x18 | uVar20 << 8;
            uVar24 = uVar13 + uVar24;
            uVar15 = uVar26 + uVar15;
            uVar28 = uVar16 + uVar28;
            uVar12 = uVar20 + uVar12;
            uVar8 = uVar24 ^ uVar8;
            uVar23 = uVar15 ^ uVar23;
            uVar22 = uVar28 ^ uVar22;
            uVar21 = uVar12 ^ uVar21;
            uVar23 = uVar23 >> 0x19 | uVar23 << 7;
            uVar22 = uVar22 >> 0x19 | uVar22 << 7;
            uVar21 = uVar21 >> 0x19 | uVar21 << 7;
            uVar29 = uVar8 >> 0x19 | uVar8 << 7;
            uVar17 = uVar23 + uVar17;
            uVar18 = uVar22 + uVar18;
            uVar27 = uVar21 + uVar27;
            uVar14 = uVar14 + uVar29;
            uVar20 = uVar20 ^ uVar17;
            uVar13 = uVar18 ^ uVar13;
            uVar26 = uVar27 ^ uVar26;
            uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar16 = uVar14 ^ uVar16;
            uVar20 = uVar13 >> 0x10 | uVar13 << 0x10;
            uVar13 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar26 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar28 = uVar5 + uVar28;
            uVar12 = uVar20 + uVar12;
            uVar24 = uVar13 + uVar24;
            uVar23 = uVar28 ^ uVar23;
            uVar22 = uVar12 ^ uVar22;
            uVar21 = uVar24 ^ uVar21;
            uVar15 = uVar26 + uVar15;
            uVar16 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar29 = uVar15 ^ uVar29;
            uVar6 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar18 = uVar16 + uVar18;
            uVar17 = uVar6 + uVar17;
            uVar27 = uVar7 + uVar27;
            uVar20 = uVar18 ^ uVar20;
            uVar14 = uVar29 + uVar14;
            uVar5 = uVar17 ^ uVar5;
            uVar13 = uVar27 ^ uVar13;
            uVar26 = uVar14 ^ uVar26;
            uVar21 = uVar20 >> 0x18 | uVar20 << 8;
            uVar20 = uVar5 >> 0x18 | uVar5 << 8;
            uVar23 = uVar13 >> 0x18 | uVar13 << 8;
            uVar22 = uVar26 >> 0x18 | uVar26 << 8;
            uVar12 = uVar21 + uVar12;
            uVar28 = uVar20 + uVar28;
            uVar24 = uVar23 + uVar24;
            uVar16 = uVar12 ^ uVar16;
            uVar15 = uVar22 + uVar15;
            uVar6 = uVar28 ^ uVar6;
            uVar7 = uVar24 ^ uVar7;
            uVar13 = uVar16 >> 0x19 | uVar16 << 7;
            uVar29 = uVar15 ^ uVar29;
            uVar26 = uVar6 >> 0x19 | uVar6 << 7;
            uVar16 = uVar7 >> 0x19 | uVar7 << 7;
            uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          } while (iVar19 != 0);
          iVar19 = uVar18 + 0x3320646e;
          iVar2 = uVar14 + 0x6b206574;
          puVar25 = &local_a0;
          local_90 = CONCAT17((char)((uint)iVar19 >> 0x18),
                              CONCAT16((char)((uint)iVar19 >> 0x10),
                                       CONCAT15((char)((uint)iVar19 >> 8),
                                                CONCAT14((char)iVar19,uVar17 + 0x61707865)))) ^
                     0xb71f104f22eac685;
          uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,uVar27 + 0x79622d32)))) ^
                      0xd4340450e4f67fc;
          if (uVar30 != uVar9) {
            puVar25 = (ulong *)&DAT_0014dbe6;
          }
          __android_log_print(4,&local_90,
                              "insn pc=%d raw=%08x decoded=%08x op=%u A=%u B=%u C=%u D=%d len=%d%s",
                              uVar30 & 0xffffffff,uVar3,uVar3 & 0xffffff00 | (uint)bVar4,(uint)bVar4
                              ,uVar3 >> 8 & 0xff,uVar3 >> 0x10 & 0xff,uVar3 >> 0x18,
                              (int)uVar3 >> 0x10,uVar11,puVar25);
          uVar30 = uVar30 + 1;
        } while (uVar30 != uVar1);
      }
    }
  }
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

