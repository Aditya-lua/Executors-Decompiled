// function: FUN_002a60f8
// address: 0x2a60f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a60f8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong extraout_x1;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  void *__src;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  size_t __n;
  uint uVar28;
  long *plVar29;
  uint uVar30;
  undefined8 *puVar31;
  long local_a0;
  undefined2 local_94 [2];
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  local_a0 = param_2;
  if ((param_2 == 0) || (FUN_002a73c0(*param_1,&local_a0,&local_a0), (extraout_x1 & 1) == 0)) {
    uVar17 = 0;
    uVar30 = 0x61707865;
    uVar11 = 0x4bee3988;
    uVar14 = 0xbbe22926;
    uVar20 = 0x93ad20e9;
    uVar18 = 0x1238e50e;
    uVar27 = 0x79622d32;
    uVar25 = 0x6b206574;
    uVar23 = 0x7b03ee4a;
    uVar21 = 0xc25665ba;
    uVar28 = 0x3320646e;
    uVar16 = 0xbc389382;
    uVar24 = 0xb055b551;
    uVar15 = 0x79;
    uVar13 = 0x754a8186;
    uVar12 = 0xf4dac623;
    iVar22 = 10;
    do {
      uVar17 = uVar17 ^ uVar30 + uVar14;
      uVar15 = uVar15 ^ uVar25 + uVar20;
      uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar24 = uVar24 ^ uVar28 + uVar11;
      uVar16 = uVar16 ^ uVar27 + uVar18;
      uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar6 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar21 = uVar4 + uVar21;
      iVar22 = iVar22 + -1;
      uVar17 = uVar21 ^ uVar14;
      uVar12 = uVar5 + uVar12;
      uVar23 = uVar6 + uVar23;
      uVar13 = uVar16 + uVar13;
      uVar7 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar17 = uVar12 ^ uVar20;
      uVar15 = uVar23 ^ uVar11;
      uVar24 = uVar13 ^ uVar18;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar30 = uVar7 + uVar30 + uVar14;
      uVar25 = uVar17 + uVar25 + uVar20;
      uVar4 = uVar30 ^ uVar4;
      uVar28 = uVar15 + uVar28 + uVar11;
      uVar27 = uVar24 + uVar27 + uVar18;
      uVar20 = uVar4 >> 0x18 | uVar4 << 8;
      uVar5 = uVar25 ^ uVar5;
      uVar6 = uVar28 ^ uVar6;
      uVar16 = uVar27 ^ uVar16;
      uVar18 = uVar5 >> 0x18 | uVar5 << 8;
      uVar11 = uVar6 >> 0x18 | uVar6 << 8;
      uVar16 = uVar16 >> 0x18 | uVar16 << 8;
      uVar21 = uVar20 + uVar21;
      uVar12 = uVar18 + uVar12;
      uVar23 = uVar11 + uVar23;
      uVar13 = uVar16 + uVar13;
      uVar17 = uVar12 ^ uVar17;
      uVar7 = uVar21 ^ uVar7;
      uVar15 = uVar23 ^ uVar15;
      uVar24 = uVar13 ^ uVar24;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar14 = uVar7 >> 0x19 | uVar7 << 7;
      uVar27 = uVar17 + uVar27;
      uVar30 = uVar15 + uVar30;
      uVar28 = uVar24 + uVar28;
      uVar25 = uVar25 + uVar14;
      uVar11 = uVar27 ^ uVar11;
      uVar18 = uVar18 ^ uVar30;
      uVar20 = uVar28 ^ uVar20;
      uVar16 = uVar25 ^ uVar16;
      uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar21 = uVar11 + uVar21;
      uVar13 = uVar18 + uVar13;
      uVar12 = uVar20 + uVar12;
      uVar17 = uVar21 ^ uVar17;
      uVar23 = uVar16 + uVar23;
      uVar15 = uVar13 ^ uVar15;
      uVar24 = uVar12 ^ uVar24;
      uVar14 = uVar23 ^ uVar14;
      uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar5 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar27 = uVar4 + uVar27;
      uVar30 = uVar5 + uVar30;
      uVar28 = uVar6 + uVar28;
      uVar25 = uVar14 + uVar25;
      uVar11 = uVar27 ^ uVar11;
      uVar18 = uVar30 ^ uVar18;
      uVar20 = uVar28 ^ uVar20;
      uVar16 = uVar25 ^ uVar16;
      uVar24 = uVar11 >> 0x18 | uVar11 << 8;
      uVar15 = uVar18 >> 0x18 | uVar18 << 8;
      uVar17 = uVar20 >> 0x18 | uVar20 << 8;
      uVar16 = uVar16 >> 0x18 | uVar16 << 8;
      uVar21 = uVar24 + uVar21;
      uVar13 = uVar15 + uVar13;
      uVar12 = uVar17 + uVar12;
      uVar4 = uVar21 ^ uVar4;
      uVar23 = uVar16 + uVar23;
      uVar5 = uVar13 ^ uVar5;
      uVar6 = uVar12 ^ uVar6;
      uVar14 = uVar23 ^ uVar14;
      uVar11 = uVar5 >> 0x19 | uVar5 << 7;
      uVar18 = uVar6 >> 0x19 | uVar6 << 7;
      uVar20 = uVar4 >> 0x19 | uVar4 << 7;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    } while (iVar22 != 0);
    iVar22 = uVar28 + 0x3320646e;
    iVar2 = uVar25 + 0x6b206574;
    local_90 = CONCAT17((char)((uint)iVar22 >> 0x18),
                        CONCAT16((char)((uint)iVar22 >> 0x10),
                                 CONCAT15((char)((uint)iVar22 >> 8),
                                          CONCAT14((char)iVar22,uVar30 + 0x61707865)))) ^
               0x382346a8eedf2eb7;
    iVar22 = uVar11 + 0x4bee3988;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar27 + 0x79622d32)))) ^
                0xc9585b867c08a147;
    local_80 = (ulong)CONCAT16((char)((uint)iVar22 >> 0x10),
                               CONCAT15((char)((uint)iVar22 >> 8),
                                        CONCAT14((char)iVar22,uVar14 + 0xbbe22926))) ^
               0xe14d8c6679b18f;
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_002a7364;
    FUN_00416384(*(undefined8 *)param_1[1],&local_90);
LAB_002a7334:
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_002a7364;
    FUN_002a78b4();
  }
  else {
    local_94[0] = *(undefined2 *)(local_a0 + 4);
    FUN_002a8428(*(long *)param_1[2],*(undefined8 *)(*(long *)param_1[2] + 8),local_94,
                 (ulong)local_94 | 2,2);
    lVar9 = local_a0;
    puVar31 = (undefined8 *)param_1[3];
    plVar29 = (long *)puVar31[1];
    if (plVar29 < (long *)puVar31[2]) {
      *plVar29 = local_a0;
      plVar29[1] = 0;
      plVar29 = plVar29 + 2;
LAB_002a6674:
      puVar31[1] = plVar29;
      if (*(long *)(lVar8 + 0x28) == local_70) {
        return;
      }
      goto LAB_002a7364;
    }
    __src = (void *)*puVar31;
    __n = (long)plVar29 - (long)__src;
    uVar1 = ((long)__n >> 4) + 1;
    if (uVar1 >> 0x3c != 0) goto LAB_002a7334;
    uVar26 = (long)puVar31[2] - (long)__src;
    uVar19 = (long)uVar26 >> 3;
    if (uVar19 <= uVar1) {
      uVar19 = uVar1;
    }
    if (0x7fffffffffffffef < uVar26) {
      uVar19 = 0xfffffffffffffff;
    }
    if (uVar19 >> 0x3c == 0) {
      lVar10 = FUN_00860984(uVar19 * 0x10);
      plVar3 = (long *)(lVar10 + __n);
      *plVar3 = lVar9;
      plVar3[1] = 0;
      plVar29 = plVar3 + 2;
      memcpy(plVar3 + ((long)__n >> 4) * -2,__src,__n);
      *puVar31 = plVar3 + ((long)__n >> 4) * -2;
      puVar31[1] = plVar29;
      puVar31[2] = lVar10 + uVar19 * 0x10;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_002a6674;
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
    FUN_00266a44();
  }
LAB_002a7364:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

