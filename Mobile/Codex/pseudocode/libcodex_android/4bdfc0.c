// function: FUN_004bdfc0
// address: 0x4bdfc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bdfc0(uint param_1)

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
  uint5 uVar10;
  long lVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined1 auVar34 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  uint5 uStack_88;
  uint3 local_83;
  uint uStack_80;
  undefined1 uStack_7c;
  long local_70;
  
  lVar11 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  if ((param_1 & 0xffffcf50) != 0) {
    uVar19 = 0;
    uVar32 = 0x7b03ee4a;
    uVar29 = 0xbbe22926;
    uVar17 = 0xc25665ba;
    uVar12 = 0x754a8186;
    uVar30 = 0x1a516b0;
    uVar16 = 0xf4dac623;
    uVar31 = 0x3320646e;
    uVar27 = 0x4bee3988;
    uStack_7c = 0;
    uVar25 = 0x6b206574;
    uVar15 = 0x1238e50e;
    uVar26 = 0x5b;
    uVar28 = 0xf41abb70;
    uVar14 = 0x93ad20e9;
    iVar24 = 10;
    uVar33 = 0x61707865;
    uVar18 = 0x79622d32;
    do {
      uVar19 = uVar19 ^ uVar33 + uVar29;
      uVar30 = uVar30 ^ uVar31 + uVar27;
      uVar28 = uVar28 ^ uVar18 + uVar15;
      uVar5 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar26 = uVar26 ^ uVar25 + uVar14;
      uVar6 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar17 = uVar5 + uVar17;
      iVar24 = iVar24 + -1;
      uVar32 = uVar6 + uVar32;
      uVar12 = uVar7 + uVar12;
      uVar19 = uVar17 ^ uVar29;
      uVar30 = uVar32 ^ uVar27;
      uVar28 = uVar12 ^ uVar15;
      uVar16 = uVar26 + uVar16;
      uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar19 = uVar16 ^ uVar14;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar33 = uVar8 + uVar33 + uVar29;
      uVar31 = uVar30 + uVar31 + uVar27;
      uVar18 = uVar28 + uVar18 + uVar15;
      uVar25 = uVar19 + uVar25 + uVar14;
      uVar5 = uVar33 ^ uVar5;
      uVar6 = uVar31 ^ uVar6;
      uVar7 = uVar18 ^ uVar7;
      uVar15 = uVar5 >> 0x18 | uVar5 << 8;
      uVar26 = uVar25 ^ uVar26;
      uVar27 = uVar6 >> 0x18 | uVar6 << 8;
      uVar14 = uVar7 >> 0x18 | uVar7 << 8;
      uVar26 = uVar26 >> 0x18 | uVar26 << 8;
      uVar17 = uVar15 + uVar17;
      uVar32 = uVar27 + uVar32;
      uVar12 = uVar14 + uVar12;
      uVar8 = uVar17 ^ uVar8;
      uVar30 = uVar32 ^ uVar30;
      uVar28 = uVar12 ^ uVar28;
      uVar16 = uVar26 + uVar16;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar19 = uVar16 ^ uVar19;
      uVar29 = uVar8 >> 0x19 | uVar8 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar33 = uVar30 + uVar33;
      uVar31 = uVar28 + uVar31;
      uVar18 = uVar19 + uVar18;
      uVar25 = uVar25 + uVar29;
      uVar26 = uVar26 ^ uVar33;
      uVar15 = uVar31 ^ uVar15;
      uVar27 = uVar18 ^ uVar27;
      uVar14 = uVar25 ^ uVar14;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar12 = uVar26 + uVar12;
      uVar16 = uVar15 + uVar16;
      uVar17 = uVar27 + uVar17;
      uVar32 = uVar14 + uVar32;
      uVar30 = uVar12 ^ uVar30;
      uVar28 = uVar16 ^ uVar28;
      uVar19 = uVar17 ^ uVar19;
      uVar29 = uVar32 ^ uVar29;
      uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar6 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar33 = uVar5 + uVar33;
      uVar31 = uVar6 + uVar31;
      uVar18 = uVar7 + uVar18;
      uVar25 = uVar29 + uVar25;
      uVar26 = uVar33 ^ uVar26;
      uVar15 = uVar31 ^ uVar15;
      uVar27 = uVar18 ^ uVar27;
      uVar14 = uVar25 ^ uVar14;
      uVar26 = uVar26 >> 0x18 | uVar26 << 8;
      uVar19 = uVar15 >> 0x18 | uVar15 << 8;
      uVar30 = uVar27 >> 0x18 | uVar27 << 8;
      uVar28 = uVar14 >> 0x18 | uVar14 << 8;
      uVar12 = uVar26 + uVar12;
      uVar16 = uVar19 + uVar16;
      uVar17 = uVar30 + uVar17;
      uVar32 = uVar28 + uVar32;
      uVar5 = uVar12 ^ uVar5;
      uVar6 = uVar16 ^ uVar6;
      uVar7 = uVar17 ^ uVar7;
      uVar29 = uVar32 ^ uVar29;
      uVar27 = uVar5 >> 0x19 | uVar5 << 7;
      uVar15 = uVar6 >> 0x19 | uVar6 << 7;
      uVar14 = uVar7 >> 0x19 | uVar7 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    } while (iVar24 != 0);
    iVar24 = uVar27 + 0x4bee3988;
    iVar1 = uVar31 + 0x3320646e;
    iVar2 = uVar17 + 0xc25665ba;
    auVar34[4] = (char)iVar2;
    auVar34._0_4_ = iVar2;
    auVar34[5] = (char)((uint)iVar2 >> 8);
    auVar34[6] = (char)((uint)iVar2 >> 0x10);
    auVar34[7] = (char)((uint)iVar2 >> 0x18);
    auVar34._8_4_ = iVar2;
    auVar34._12_4_ = iVar2;
    auVar34 = NEON_ushl(auVar34,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar25 + 0x6b206574;
    iVar4 = uVar14 + 0x93ad20e9;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar33 + 0x61707865)))) ^
               0xbbf5de923751262d;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar18 + 0x79622d32)))) ^
                0xb3c431ea0b2f49bc;
    uVar10 = CONCAT14((char)iVar4,uVar15 + 0x1238e50e);
    uStack_88 = uVar10 ^ 0x592a567e1b;
    local_83 = (uint3)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),uVar10))) >> 0x28) ^
               0xbeb0ad;
    uStack_90 = CONCAT17((char)((uint)iVar24 >> 0x18),
                         CONCAT16((char)((uint)iVar24 >> 0x10),
                                  CONCAT15((char)((uint)iVar24 >> 8),
                                           CONCAT14((char)iVar24,uVar29 + 0xbbe22926)))) ^
                0xd7cb0d3e2dc65f83;
    uStack_80 = CONCAT13(auVar34[4],CONCAT12(auVar34[0],(short)iVar2)) ^ 0x68a44fd1;
    FUN_0049e0c0(&local_a0);
  }
  lVar20 = *(long *)(lVar11 + 0x14c8);
  if (lVar20 != 0) {
    if ((param_1 >> 2 & 1) == 0) {
      lVar21 = *(long *)(lVar11 + 0x14c0);
      if ((param_1 >> 1 & 1) == 0) {
joined_r0x004bef44:
        if ((param_1 & 1) != 0) {
          if ((param_1 >> 3 & 1) == 0) {
LAB_004bef58:
            lVar23 = lVar20;
            do {
              lVar22 = lVar23;
              lVar23 = *(long *)(*(long *)(lVar22 + 0x3c0) + 0x3c8);
            } while (lVar22 != lVar23);
          }
          else {
LAB_004bef74:
            lVar23 = lVar20;
            do {
              lVar22 = lVar23;
              lVar23 = *(long *)(lVar22 + 0x3c0);
            } while (lVar22 != *(long *)(lVar22 + 0x3c0));
          }
          if (lVar22 != lVar21) {
            lVar23 = lVar20;
            do {
              if (lVar23 == lVar21) goto LAB_004befb0;
            } while ((lVar23 != lVar22) && (lVar23 = *(long *)(lVar23 + 0x3b0), lVar23 != 0));
            goto LAB_004bf064;
          }
          goto LAB_004befb0;
        }
      }
      else {
        if (lVar21 == 0) {
          lVar21 = 0;
          goto joined_r0x004bef44;
        }
        lVar23 = lVar21;
        if ((param_1 >> 3 & 1) == 0) {
          do {
            lVar21 = lVar23;
            lVar23 = *(long *)(*(long *)(lVar21 + 0x3c0) + 0x3c8);
          } while (lVar21 != lVar23);
          if ((param_1 & 1) == 0) goto LAB_004bef48;
          goto LAB_004bef58;
        }
        do {
          lVar21 = lVar23;
          lVar23 = *(long *)(lVar21 + 0x3c0);
        } while (lVar21 != *(long *)(lVar21 + 0x3c0));
        if ((param_1 & 1) != 0) goto LAB_004bef74;
      }
LAB_004bef48:
      if (lVar20 != lVar21) goto LAB_004bf064;
    }
LAB_004befb0:
    if ((((((*(long *)(DAT_008833b0 + 0x2020) != 0) &&
           (lVar21 = *(long *)(*(long *)(DAT_008833b0 + 0x2020) + 0x3c0), lVar21 != 0)) &&
          (*(char *)(lVar21 + 0xcd) == '\x01')) &&
         (lVar23 = *(long *)(lVar20 + 0x3c0), lVar21 != lVar23)) &&
        (((*(uint *)(lVar21 + 0x14) >> 0x1b & 1) != 0 ||
         (((param_1 >> 5 & 1) == 0 && ((*(uint *)(lVar21 + 0x14) >> 0x1a & 1) != 0)))))) &&
       (*(long *)(lVar23 + 0x3c0) != lVar21)) {
      do {
        if (lVar23 == lVar21) goto LAB_004bf018;
        lVar23 = *(long *)(lVar23 + 0x3b8);
        uVar13 = 0;
      } while (lVar23 != 0);
      goto LAB_004bf068;
    }
LAB_004bf018:
    if ((((param_1 >> 7 & 1) != 0) || (*(int *)(lVar11 + 0x1534) == 0)) ||
       (((*(byte *)(lVar11 + 0x1543) & 1) != 0 ||
        (*(int *)(lVar11 + 0x1534) == *(int *)(lVar20 + 0x8c))))) {
      if ((param_1 >> 0xc & 1) != 0) {
        param_1 = *(uint *)(lVar11 + 0x11a8) | param_1;
      }
      if (((param_1 >> 0xd & 1) == 0) || (*(int *)(lVar11 + 0x24b4) == *(int *)(lVar20 + 0x10))) {
        uVar13 = 1;
        goto LAB_004bf068;
      }
    }
  }
LAB_004bf064:
  uVar13 = 0;
LAB_004bf068:
  if (*(long *)(lVar9 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar13);
  }
  return;
}

