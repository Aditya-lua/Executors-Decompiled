// function: FUN_005b6c88
// address: 0x5b6c88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b6c88(uint *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar18;
  size_t sVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint7 *__s;
  long lVar38;
  ulong uVar39;
  undefined1 auVar40 [16];
  uint uStack_b0;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  undefined8 local_a0;
  uint7 local_90;
  byte bStack_89;
  byte bStack_88;
  byte bStack_87;
  undefined1 uStack_86;
  undefined8 local_80;
  long local_70;
  
  lVar15 = tpidr_el0;
  local_70 = *(long *)(lVar15 + 0x28);
  uVar28 = param_2[1];
  if (uVar28 != 0) {
    uVar39 = 0;
    uVar1 = 0x1238e50e;
    uVar4 = 0x93ad20e9;
    uVar9 = 0xc25665ba;
    uVar10 = 0xbbe22926;
    uVar11 = 0x4bee3988;
    uVar12 = 0x7b03ee4a;
    uVar13 = 0x754a8186;
    uVar14 = 0xf4dac623;
    do {
      lVar38 = *(long *)(*param_2 + uVar39 * 8);
      if (lVar38 != 0) {
        FUN_005b61c0(param_1,&DAT_001516b3,1);
        __s = *(uint7 **)(lVar38 + 0x30);
        if (__s == (uint7 *)0x0) {
          iVar27 = *(int *)(lVar38 + 0x1c);
          if (1 < iVar27) {
            if (iVar27 == 2) {
              uStack_86 = 0;
              uVar30 = 0;
              uVar29 = 0x27;
              uVar31 = 0xd69dbb69;
              uVar32 = 0xb99d8cab;
              iVar27 = 10;
              uVar33 = 0x61707865;
              uVar26 = 0x3320646e;
              uVar25 = 0x79622d32;
              uVar22 = 0x6b206574;
              uVar24 = uVar4;
              uVar35 = uVar11;
              uVar18 = uVar14;
              uVar37 = uVar10;
              uVar34 = uVar9;
              uVar36 = uVar13;
              uVar23 = uVar12;
              uVar20 = uVar1;
              do {
                uVar30 = uVar30 ^ uVar33 + uVar37;
                uVar32 = uVar32 ^ uVar26 + uVar35;
                uVar31 = uVar31 ^ uVar25 + uVar20;
                uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
                uVar29 = uVar29 ^ uVar22 + uVar24;
                uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
                uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar34 = uVar5 + uVar34;
                iVar27 = iVar27 + -1;
                uVar23 = uVar6 + uVar23;
                uVar36 = uVar7 + uVar36;
                uVar30 = uVar34 ^ uVar37;
                uVar32 = uVar23 ^ uVar35;
                uVar31 = uVar36 ^ uVar20;
                uVar18 = uVar29 + uVar18;
                uVar8 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar30 = uVar18 ^ uVar24;
                uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar33 = uVar8 + uVar33 + uVar37;
                uVar26 = uVar32 + uVar26 + uVar35;
                uVar25 = uVar31 + uVar25 + uVar20;
                uVar22 = uVar30 + uVar22 + uVar24;
                uVar5 = uVar33 ^ uVar5;
                uVar6 = uVar26 ^ uVar6;
                uVar7 = uVar25 ^ uVar7;
                uVar20 = uVar5 >> 0x18 | uVar5 << 8;
                uVar29 = uVar22 ^ uVar29;
                uVar35 = uVar6 >> 0x18 | uVar6 << 8;
                uVar24 = uVar7 >> 0x18 | uVar7 << 8;
                uVar29 = uVar29 >> 0x18 | uVar29 << 8;
                uVar34 = uVar20 + uVar34;
                uVar23 = uVar35 + uVar23;
                uVar36 = uVar24 + uVar36;
                uVar8 = uVar34 ^ uVar8;
                uVar32 = uVar23 ^ uVar32;
                uVar31 = uVar36 ^ uVar31;
                uVar18 = uVar29 + uVar18;
                uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                uVar30 = uVar18 ^ uVar30;
                uVar37 = uVar8 >> 0x19 | uVar8 << 7;
                uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                uVar33 = uVar32 + uVar33;
                uVar26 = uVar31 + uVar26;
                uVar25 = uVar30 + uVar25;
                uVar22 = uVar22 + uVar37;
                uVar29 = uVar29 ^ uVar33;
                uVar20 = uVar26 ^ uVar20;
                uVar35 = uVar25 ^ uVar35;
                uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar24 = uVar22 ^ uVar24;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
                uVar36 = uVar29 + uVar36;
                uVar18 = uVar20 + uVar18;
                uVar34 = uVar35 + uVar34;
                uVar32 = uVar36 ^ uVar32;
                uVar31 = uVar18 ^ uVar31;
                uVar23 = uVar24 + uVar23;
                uVar30 = uVar34 ^ uVar30;
                uVar5 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar37 = uVar23 ^ uVar37;
                uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                uVar33 = uVar5 + uVar33;
                uVar26 = uVar6 + uVar26;
                uVar25 = uVar7 + uVar25;
                uVar22 = uVar37 + uVar22;
                uVar29 = uVar33 ^ uVar29;
                uVar20 = uVar26 ^ uVar20;
                uVar35 = uVar25 ^ uVar35;
                uVar29 = uVar29 >> 0x18 | uVar29 << 8;
                uVar24 = uVar22 ^ uVar24;
                uVar30 = uVar20 >> 0x18 | uVar20 << 8;
                uVar32 = uVar35 >> 0x18 | uVar35 << 8;
                uVar31 = uVar24 >> 0x18 | uVar24 << 8;
                uVar36 = uVar29 + uVar36;
                uVar18 = uVar30 + uVar18;
                uVar34 = uVar32 + uVar34;
                uVar5 = uVar36 ^ uVar5;
                uVar6 = uVar18 ^ uVar6;
                uVar23 = uVar31 + uVar23;
                uVar7 = uVar34 ^ uVar7;
                uVar20 = uVar6 >> 0x19 | uVar6 << 7;
                uVar37 = uVar23 ^ uVar37;
                uVar35 = uVar5 >> 0x19 | uVar5 << 7;
                uVar24 = uVar7 >> 0x19 | uVar7 << 7;
                uVar37 = uVar37 >> 0x19 | uVar37 << 7;
              } while (iVar27 != 0);
              iVar27 = uVar26 + 0x3320646e;
              __s = &local_90;
              bStack_88 = (byte)(uVar25 + 0x2d32) ^ 6;
              bStack_87 = (byte)(uVar25 + 0x2d32 >> 8) ^ 100;
              bStack_89 = (byte)((uint)iVar27 >> 0x18) ^ 0xee;
              local_90 = CONCAT16((char)((uint)iVar27 >> 0x10),
                                  CONCAT15((char)((uint)iVar27 >> 8),
                                           CONCAT14((char)iVar27,uVar33 + 0x61707865))) ^
                         0xab7d953e8f16f8;
            }
            else {
              if (iVar27 != 4) goto LAB_005b84bc;
              uVar30 = 0;
              uVar29 = 0x28;
              uVar31 = 0xe757b635;
              uVar32 = 0xedbc6841;
              iVar27 = 10;
              uVar26 = 0x61707865;
              uVar33 = 0x3320646e;
              uVar25 = 0x79622d32;
              uVar22 = 0x6b206574;
              uVar37 = uVar10;
              uVar34 = uVar9;
              uVar24 = uVar4;
              uVar35 = uVar11;
              uVar36 = uVar13;
              uVar23 = uVar12;
              uVar18 = uVar14;
              uVar20 = uVar1;
              do {
                uVar30 = uVar30 ^ uVar26 + uVar37;
                uVar32 = uVar32 ^ uVar33 + uVar35;
                uVar31 = uVar31 ^ uVar25 + uVar20;
                uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
                uVar29 = uVar29 ^ uVar22 + uVar24;
                uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
                uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar34 = uVar5 + uVar34;
                iVar27 = iVar27 + -1;
                uVar23 = uVar6 + uVar23;
                uVar36 = uVar7 + uVar36;
                uVar30 = uVar34 ^ uVar37;
                uVar18 = uVar29 + uVar18;
                uVar32 = uVar23 ^ uVar35;
                uVar31 = uVar36 ^ uVar20;
                uVar8 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar30 = uVar18 ^ uVar24;
                uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar26 = uVar8 + uVar26 + uVar37;
                uVar33 = uVar32 + uVar33 + uVar35;
                uVar25 = uVar31 + uVar25 + uVar20;
                uVar22 = uVar30 + uVar22 + uVar24;
                uVar5 = uVar26 ^ uVar5;
                uVar6 = uVar33 ^ uVar6;
                uVar7 = uVar25 ^ uVar7;
                uVar29 = uVar22 ^ uVar29;
                uVar20 = uVar5 >> 0x18 | uVar5 << 8;
                uVar35 = uVar6 >> 0x18 | uVar6 << 8;
                uVar24 = uVar7 >> 0x18 | uVar7 << 8;
                uVar29 = uVar29 >> 0x18 | uVar29 << 8;
                uVar34 = uVar20 + uVar34;
                uVar23 = uVar35 + uVar23;
                uVar36 = uVar24 + uVar36;
                uVar18 = uVar29 + uVar18;
                uVar8 = uVar34 ^ uVar8;
                uVar32 = uVar23 ^ uVar32;
                uVar31 = uVar36 ^ uVar31;
                uVar30 = uVar18 ^ uVar30;
                uVar32 = uVar32 >> 0x19 | uVar32 << 7;
                uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                uVar37 = uVar8 >> 0x19 | uVar8 << 7;
                uVar26 = uVar32 + uVar26;
                uVar33 = uVar31 + uVar33;
                uVar25 = uVar30 + uVar25;
                uVar22 = uVar22 + uVar37;
                uVar29 = uVar29 ^ uVar26;
                uVar20 = uVar33 ^ uVar20;
                uVar35 = uVar25 ^ uVar35;
                uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar24 = uVar22 ^ uVar24;
                uVar29 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar20 = uVar35 >> 0x10 | uVar35 << 0x10;
                uVar35 = uVar24 >> 0x10 | uVar24 << 0x10;
                uVar36 = uVar5 + uVar36;
                uVar18 = uVar29 + uVar18;
                uVar34 = uVar20 + uVar34;
                uVar32 = uVar36 ^ uVar32;
                uVar31 = uVar18 ^ uVar31;
                uVar30 = uVar34 ^ uVar30;
                uVar23 = uVar35 + uVar23;
                uVar24 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar37 = uVar23 ^ uVar37;
                uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
                uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                uVar33 = uVar24 + uVar33;
                uVar26 = uVar6 + uVar26;
                uVar25 = uVar7 + uVar25;
                uVar29 = uVar33 ^ uVar29;
                uVar22 = uVar37 + uVar22;
                uVar5 = uVar26 ^ uVar5;
                uVar20 = uVar25 ^ uVar20;
                uVar35 = uVar22 ^ uVar35;
                uVar30 = uVar29 >> 0x18 | uVar29 << 8;
                uVar29 = uVar5 >> 0x18 | uVar5 << 8;
                uVar32 = uVar20 >> 0x18 | uVar20 << 8;
                uVar31 = uVar35 >> 0x18 | uVar35 << 8;
                uVar18 = uVar30 + uVar18;
                uVar36 = uVar29 + uVar36;
                uVar34 = uVar32 + uVar34;
                uVar24 = uVar18 ^ uVar24;
                uVar23 = uVar31 + uVar23;
                uVar6 = uVar36 ^ uVar6;
                uVar7 = uVar34 ^ uVar7;
                uVar20 = uVar24 >> 0x19 | uVar24 << 7;
                uVar37 = uVar23 ^ uVar37;
                uVar35 = uVar6 >> 0x19 | uVar6 << 7;
                uVar24 = uVar7 >> 0x19 | uVar7 << 7;
                uVar37 = uVar37 >> 0x19 | uVar37 << 7;
              } while (iVar27 != 0);
              iVar27 = uVar26 + 0x61707865;
              iVar2 = uVar33 + 0x3320646e;
              __s = (uint7 *)&local_a0;
              auVar40[4] = (char)iVar27;
              auVar40._0_4_ = iVar27;
              auVar40[5] = (char)((uint)iVar27 >> 8);
              auVar40[6] = (char)((uint)iVar27 >> 0x10);
              auVar40[7] = (char)((uint)iVar27 >> 0x18);
              auVar40._8_4_ = iVar27;
              auVar40._12_4_ = iVar27;
              auVar40 = NEON_ushl(auVar40,ZEXT816(0xffffffe8fffffff0),4);
              local_a0._0_6_ = (uint6)(byte)((byte)((uint)iVar2 >> 8) ^ 0x75) << 0x28;
              local_a0 = CONCAT26(0xd6,(int6)local_a0);
              local_a0._0_6_ = (uint6)(CONCAT31(local_a0._5_3_,(char)iVar2) ^ 0x5c) << 0x20;
              local_a0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar2 >> 0x10),(int6)local_a0)
                                               >> 0x20),
                                         CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar27))) ^
                         0xd60000332162e7;
            }
            goto LAB_005b84a4;
          }
          if (iVar27 == 0) {
            uVar30 = 0;
            uVar29 = 0x25;
            uVar31 = 0x50946045;
            uVar32 = 0x8c91b819;
            iVar27 = 10;
            uVar26 = 0x61707865;
            uVar33 = 0x3320646e;
            uVar25 = 0x79622d32;
            uVar22 = 0x6b206574;
            uVar37 = uVar10;
            uVar34 = uVar9;
            uVar24 = uVar4;
            uVar35 = uVar11;
            uVar36 = uVar13;
            uVar23 = uVar12;
            uVar18 = uVar14;
            uVar20 = uVar1;
            do {
              uVar30 = uVar30 ^ uVar26 + uVar37;
              uVar32 = uVar32 ^ uVar33 + uVar35;
              uVar31 = uVar31 ^ uVar25 + uVar20;
              uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar29 = uVar29 ^ uVar22 + uVar24;
              uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar34 = uVar5 + uVar34;
              iVar27 = iVar27 + -1;
              uVar23 = uVar6 + uVar23;
              uVar36 = uVar7 + uVar36;
              uVar30 = uVar34 ^ uVar37;
              uVar18 = uVar29 + uVar18;
              uVar32 = uVar23 ^ uVar35;
              uVar31 = uVar36 ^ uVar20;
              uVar8 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar30 = uVar18 ^ uVar24;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar26 = uVar8 + uVar26 + uVar37;
              uVar33 = uVar32 + uVar33 + uVar35;
              uVar25 = uVar31 + uVar25 + uVar20;
              uVar22 = uVar30 + uVar22 + uVar24;
              uVar5 = uVar26 ^ uVar5;
              uVar6 = uVar33 ^ uVar6;
              uVar7 = uVar25 ^ uVar7;
              uVar29 = uVar22 ^ uVar29;
              uVar20 = uVar5 >> 0x18 | uVar5 << 8;
              uVar35 = uVar6 >> 0x18 | uVar6 << 8;
              uVar24 = uVar7 >> 0x18 | uVar7 << 8;
              uVar29 = uVar29 >> 0x18 | uVar29 << 8;
              uVar34 = uVar20 + uVar34;
              uVar23 = uVar35 + uVar23;
              uVar36 = uVar24 + uVar36;
              uVar18 = uVar29 + uVar18;
              uVar8 = uVar34 ^ uVar8;
              uVar32 = uVar23 ^ uVar32;
              uVar31 = uVar36 ^ uVar31;
              uVar30 = uVar18 ^ uVar30;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar30 = uVar30 >> 0x19 | uVar30 << 7;
              uVar37 = uVar8 >> 0x19 | uVar8 << 7;
              uVar26 = uVar32 + uVar26;
              uVar33 = uVar31 + uVar33;
              uVar25 = uVar30 + uVar25;
              uVar22 = uVar22 + uVar37;
              uVar29 = uVar29 ^ uVar26;
              uVar20 = uVar33 ^ uVar20;
              uVar35 = uVar25 ^ uVar35;
              uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar24 = uVar22 ^ uVar24;
              uVar29 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar20 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar35 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar36 = uVar5 + uVar36;
              uVar18 = uVar29 + uVar18;
              uVar34 = uVar20 + uVar34;
              uVar32 = uVar36 ^ uVar32;
              uVar31 = uVar18 ^ uVar31;
              uVar30 = uVar34 ^ uVar30;
              uVar23 = uVar35 + uVar23;
              uVar24 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar37 = uVar23 ^ uVar37;
              uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
              uVar33 = uVar24 + uVar33;
              uVar26 = uVar6 + uVar26;
              uVar25 = uVar7 + uVar25;
              uVar29 = uVar33 ^ uVar29;
              uVar22 = uVar37 + uVar22;
              uVar5 = uVar26 ^ uVar5;
              uVar20 = uVar25 ^ uVar20;
              uVar35 = uVar22 ^ uVar35;
              uVar30 = uVar29 >> 0x18 | uVar29 << 8;
              uVar29 = uVar5 >> 0x18 | uVar5 << 8;
              uVar32 = uVar20 >> 0x18 | uVar20 << 8;
              uVar31 = uVar35 >> 0x18 | uVar35 << 8;
              uVar18 = uVar30 + uVar18;
              uVar36 = uVar29 + uVar36;
              uVar34 = uVar32 + uVar34;
              uVar24 = uVar18 ^ uVar24;
              uVar23 = uVar31 + uVar23;
              uVar6 = uVar36 ^ uVar6;
              uVar7 = uVar34 ^ uVar7;
              uVar20 = uVar24 >> 0x19 | uVar24 << 7;
              uVar37 = uVar23 ^ uVar37;
              uVar35 = uVar6 >> 0x19 | uVar6 << 7;
              uVar24 = uVar7 >> 0x19 | uVar7 << 7;
              uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar26 + 0x61707865;
            iVar2 = uVar33 + 0x3320646e;
            __s = (uint7 *)&local_80;
            auVar17[4] = (char)iVar27;
            auVar17._0_4_ = iVar27;
            auVar17[5] = (char)((uint)iVar27 >> 8);
            auVar17[6] = (char)((uint)iVar27 >> 0x10);
            auVar17[7] = (char)((uint)iVar27 >> 0x18);
            auVar17._8_4_ = iVar27;
            auVar17._12_4_ = iVar27;
            auVar40 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
            local_80._0_6_ = (uint6)(byte)((byte)((uint)iVar2 >> 8) ^ 0x20) << 0x28;
            local_80 = CONCAT26(0x5a,(int6)local_80);
            local_80._0_6_ = (uint6)(CONCAT31(local_80._5_3_,(char)iVar2) ^ 0xbc) << 0x20;
            local_80 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar2 >> 0x10),(int6)local_80)
                                             >> 0x20),
                                       CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar27))) ^
                       0x5a00002ab535d5;
            goto LAB_005b84a4;
          }
          if (iVar27 == 1) {
            uStack_aa = 0;
            uVar30 = 0;
            uVar29 = 0x26;
            uVar31 = 0x1cb60ab;
            uVar32 = 0xd72486e0;
            iVar27 = 10;
            uVar26 = 0x61707865;
            uVar33 = 0x3320646e;
            uVar25 = 0x79622d32;
            uVar22 = 0x6b206574;
            uVar37 = uVar10;
            uVar34 = uVar9;
            uVar24 = uVar4;
            uVar35 = uVar11;
            uVar36 = uVar13;
            uVar23 = uVar12;
            uVar18 = uVar14;
            uVar20 = uVar1;
            do {
              uVar30 = uVar30 ^ uVar26 + uVar37;
              uVar32 = uVar32 ^ uVar33 + uVar35;
              uVar31 = uVar31 ^ uVar25 + uVar20;
              uVar5 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar29 = uVar29 ^ uVar22 + uVar24;
              uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar7 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar34 = uVar5 + uVar34;
              iVar27 = iVar27 + -1;
              uVar23 = uVar6 + uVar23;
              uVar36 = uVar7 + uVar36;
              uVar30 = uVar34 ^ uVar37;
              uVar18 = uVar29 + uVar18;
              uVar32 = uVar23 ^ uVar35;
              uVar31 = uVar36 ^ uVar20;
              uVar8 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar30 = uVar18 ^ uVar24;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar26 = uVar8 + uVar26 + uVar37;
              uVar33 = uVar32 + uVar33 + uVar35;
              uVar25 = uVar31 + uVar25 + uVar20;
              uVar22 = uVar30 + uVar22 + uVar24;
              uVar5 = uVar26 ^ uVar5;
              uVar6 = uVar33 ^ uVar6;
              uVar7 = uVar25 ^ uVar7;
              uVar29 = uVar22 ^ uVar29;
              uVar20 = uVar5 >> 0x18 | uVar5 << 8;
              uVar35 = uVar6 >> 0x18 | uVar6 << 8;
              uVar24 = uVar7 >> 0x18 | uVar7 << 8;
              uVar29 = uVar29 >> 0x18 | uVar29 << 8;
              uVar34 = uVar20 + uVar34;
              uVar23 = uVar35 + uVar23;
              uVar36 = uVar24 + uVar36;
              uVar18 = uVar29 + uVar18;
              uVar8 = uVar34 ^ uVar8;
              uVar32 = uVar23 ^ uVar32;
              uVar31 = uVar36 ^ uVar31;
              uVar30 = uVar18 ^ uVar30;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar30 = uVar30 >> 0x19 | uVar30 << 7;
              uVar37 = uVar8 >> 0x19 | uVar8 << 7;
              uVar26 = uVar32 + uVar26;
              uVar33 = uVar31 + uVar33;
              uVar25 = uVar30 + uVar25;
              uVar22 = uVar22 + uVar37;
              uVar29 = uVar29 ^ uVar26;
              uVar20 = uVar33 ^ uVar20;
              uVar35 = uVar25 ^ uVar35;
              uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar24 = uVar22 ^ uVar24;
              uVar29 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar20 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar35 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar36 = uVar5 + uVar36;
              uVar18 = uVar29 + uVar18;
              uVar34 = uVar20 + uVar34;
              uVar32 = uVar36 ^ uVar32;
              uVar31 = uVar18 ^ uVar31;
              uVar30 = uVar34 ^ uVar30;
              uVar23 = uVar35 + uVar23;
              uVar24 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar37 = uVar23 ^ uVar37;
              uVar6 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
              uVar33 = uVar24 + uVar33;
              uVar26 = uVar6 + uVar26;
              uVar25 = uVar7 + uVar25;
              uVar29 = uVar33 ^ uVar29;
              uVar22 = uVar37 + uVar22;
              uVar5 = uVar26 ^ uVar5;
              uVar20 = uVar25 ^ uVar20;
              uVar35 = uVar22 ^ uVar35;
              uVar30 = uVar29 >> 0x18 | uVar29 << 8;
              uVar29 = uVar5 >> 0x18 | uVar5 << 8;
              uVar32 = uVar20 >> 0x18 | uVar20 << 8;
              uVar31 = uVar35 >> 0x18 | uVar35 << 8;
              uVar18 = uVar30 + uVar18;
              uVar36 = uVar29 + uVar36;
              uVar34 = uVar32 + uVar34;
              uVar24 = uVar18 ^ uVar24;
              uVar23 = uVar31 + uVar23;
              uVar6 = uVar36 ^ uVar6;
              uVar7 = uVar34 ^ uVar7;
              uVar20 = uVar24 >> 0x19 | uVar24 << 7;
              uVar37 = uVar23 ^ uVar37;
              uVar35 = uVar6 >> 0x19 | uVar6 << 7;
              uVar24 = uVar7 >> 0x19 | uVar7 << 7;
              uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar26 + 0x61707865;
            __s = (uint7 *)&uStack_b0;
            auVar16[4] = (char)iVar27;
            auVar16._0_4_ = iVar27;
            auVar16[5] = (char)((uint)iVar27 >> 8);
            auVar16[6] = (char)((uint)iVar27 >> 0x10);
            auVar16[7] = (char)((uint)iVar27 >> 0x18);
            auVar16._8_4_ = iVar27;
            auVar16._12_4_ = iVar27;
            auVar40 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
            bStack_ac = (byte)(uVar33 + 0x646e) ^ 0x96;
            bStack_ab = (byte)(uVar33 + 0x646e >> 8) ^ 0xd;
            uStack_b0 = CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar27)) ^ 0xaaa7cf99;
            goto LAB_005b84a4;
          }
        }
        else {
LAB_005b84a4:
          sVar19 = strlen((char *)__s);
          FUN_005b61c0(param_1,__s,sVar19);
        }
LAB_005b84bc:
        if (*(long *)(lVar38 + 0x28) != 0) {
          FUN_005b61c0(param_1,&DAT_00151d81,1);
          if ((((*(long *)(lVar38 + 0x28) != 0) && ((*(byte *)((long)param_1 + 0x41) & 1) == 0)) &&
              ((*(byte *)((long)param_1 + 0x43) & 1) == 0)) &&
             (FUN_005b6a58(param_1,**(undefined8 **)(lVar38 + 0x20),0,0),
             1 < *(ulong *)(lVar38 + 0x28))) {
            uVar28 = 1;
            do {
              if (((*(byte *)((long)param_1 + 0x41) & 1) != 0) ||
                 ((*(byte *)((long)param_1 + 0x43) & 1) != 0)) break;
              if ((char)param_1[0x10] == '\x01') {
                uVar21 = (ulong)param_1[0xe] * (ulong)*param_1;
                if (uVar21 <= *(ulong *)(param_1 + 2)) {
                  uVar3 = (ulong)(byte)((byte)param_1[8] >> 1);
                  if (((byte)param_1[8] & 1) != 0) {
                    uVar3 = *(ulong *)(param_1 + 10);
                  }
                  if (uVar3 <= *(ulong *)(param_1 + 2) - uVar21) {
                    FUN_0081c478(param_1 + 8,uVar21,0x20);
                    *(undefined1 *)(param_1 + 0x10) = 0;
                    if (((*(byte *)((long)param_1 + 0x41) & 1) == 0) &&
                       ((*(byte *)((long)param_1 + 0x43) & 1) == 0)) goto LAB_005b85c0;
                    goto LAB_005b851c;
                  }
                }
                *(undefined2 *)(param_1 + 0x10) = 0x100;
              }
              else {
LAB_005b85c0:
                if (((char)param_1[0x11] == '\x01') && (param_1[1] != 0)) {
                  uVar21 = (ulong)(byte)((byte)param_1[8] >> 1);
                  if (((byte)param_1[8] & 1) != 0) {
                    uVar21 = *(ulong *)(param_1 + 10);
                  }
                  if ((*(ulong *)(param_1 + 0x12) <= uVar21) &&
                     ((ulong)param_1[1] < (uVar21 - *(ulong *)(param_1 + 0x12)) + 2)) {
                    *(undefined1 *)((long)param_1 + 0x43) = 1;
                    goto LAB_005b851c;
                  }
                }
                if (1 < *(ulong *)(param_1 + 2)) {
                  uVar21 = (ulong)(byte)((byte)param_1[8] >> 1);
                  if (((byte)param_1[8] & 1) != 0) {
                    uVar21 = *(ulong *)(param_1 + 10);
                  }
                  if (uVar21 <= *(ulong *)(param_1 + 2) - 2) {
                    FUN_0081c200(param_1 + 8,&DAT_0014cf5b,2);
                    goto LAB_005b851c;
                  }
                }
                *(undefined1 *)((long)param_1 + 0x41) = 1;
              }
LAB_005b851c:
              FUN_005b6a58(param_1,*(undefined8 *)(*(long *)(lVar38 + 0x20) + uVar28 * 8),0,0);
              uVar28 = uVar28 + 1;
            } while (uVar28 < *(ulong *)(lVar38 + 0x28));
          }
          FUN_005b61c0(param_1,&DAT_0014fd04,1);
        }
        FUN_005b61c0(param_1,&DAT_0014baad,1);
        uVar28 = param_2[1];
      }
      uVar39 = uVar39 + 1;
    } while (uVar39 < uVar28);
  }
  if (*(long *)(lVar15 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

