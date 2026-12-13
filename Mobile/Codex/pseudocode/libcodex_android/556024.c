// function: FUN_00556024
// address: 0x556024
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00556024(undefined8 param_1,long *param_2,undefined8 *param_3,char *param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  size_t sVar13;
  ulong *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  void *__dest;
  uint uVar30;
  uint uVar31;
  ulong local_d8;
  size_t local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ushort local_80;
  long local_70;
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  uVar6 = param_2[2];
  uVar4 = 0;
  if (uVar6 <= (ulong)param_2[3]) {
    uVar4 = param_2[3] - uVar6;
  }
  if (uVar4 < 8) {
    uVar20 = 0;
    uVar12 = 0x7b03ee4a;
    uVar23 = 0xf4dac623;
    uVar16 = 0xc25665ba;
    uVar22 = 0x754a8186;
    uVar27 = 0xbbe22926;
    uVar25 = 0x4bee3988;
    uVar24 = 0x1238e50e;
    uVar18 = 0x1d;
    uVar19 = 0x93ad20e9;
    uVar26 = 0x2943dd8d;
    uVar29 = 0x4d677a0;
    iVar15 = 10;
    uVar31 = 0x61707865;
    uVar30 = 0x3320646e;
    uVar28 = 0x79622d32;
    uVar17 = 0x6b206574;
    do {
      uVar20 = uVar20 ^ uVar31 + uVar27;
      uVar29 = uVar29 ^ uVar30 + uVar25;
      uVar26 = uVar26 ^ uVar28 + uVar24;
      uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar18 = uVar18 ^ uVar17 + uVar19;
      uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar9 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar16 = uVar7 + uVar16;
      iVar15 = iVar15 + -1;
      uVar12 = uVar8 + uVar12;
      uVar22 = uVar9 + uVar22;
      uVar20 = uVar16 ^ uVar27;
      uVar29 = uVar12 ^ uVar25;
      uVar23 = uVar18 + uVar23;
      uVar26 = uVar22 ^ uVar24;
      uVar10 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar20 = uVar23 ^ uVar19;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar31 = uVar10 + uVar31 + uVar27;
      uVar30 = uVar29 + uVar30 + uVar25;
      uVar28 = uVar26 + uVar28 + uVar24;
      uVar17 = uVar20 + uVar17 + uVar19;
      uVar7 = uVar31 ^ uVar7;
      uVar8 = uVar30 ^ uVar8;
      uVar9 = uVar28 ^ uVar9;
      uVar25 = uVar7 >> 0x18 | uVar7 << 8;
      uVar18 = uVar17 ^ uVar18;
      uVar24 = uVar8 >> 0x18 | uVar8 << 8;
      uVar19 = uVar9 >> 0x18 | uVar9 << 8;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar16 = uVar25 + uVar16;
      uVar12 = uVar24 + uVar12;
      uVar22 = uVar19 + uVar22;
      uVar10 = uVar16 ^ uVar10;
      uVar29 = uVar12 ^ uVar29;
      uVar23 = uVar18 + uVar23;
      uVar26 = uVar22 ^ uVar26;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar20 = uVar23 ^ uVar20;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar27 = uVar10 >> 0x19 | uVar10 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar31 = uVar29 + uVar31;
      uVar30 = uVar26 + uVar30;
      uVar28 = uVar20 + uVar28;
      uVar17 = uVar17 + uVar27;
      uVar18 = uVar18 ^ uVar31;
      uVar25 = uVar30 ^ uVar25;
      uVar24 = uVar28 ^ uVar24;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar19 = uVar17 ^ uVar19;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar22 = uVar18 + uVar22;
      uVar23 = uVar25 + uVar23;
      uVar16 = uVar24 + uVar16;
      uVar29 = uVar22 ^ uVar29;
      uVar12 = uVar19 + uVar12;
      uVar26 = uVar23 ^ uVar26;
      uVar20 = uVar16 ^ uVar20;
      uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar27 = uVar12 ^ uVar27;
      uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar31 = uVar7 + uVar31;
      uVar30 = uVar8 + uVar30;
      uVar28 = uVar9 + uVar28;
      uVar17 = uVar27 + uVar17;
      uVar18 = uVar31 ^ uVar18;
      uVar25 = uVar30 ^ uVar25;
      uVar24 = uVar28 ^ uVar24;
      uVar18 = uVar18 >> 0x18 | uVar18 << 8;
      uVar19 = uVar17 ^ uVar19;
      uVar20 = uVar25 >> 0x18 | uVar25 << 8;
      uVar29 = uVar24 >> 0x18 | uVar24 << 8;
      uVar26 = uVar19 >> 0x18 | uVar19 << 8;
      uVar22 = uVar18 + uVar22;
      uVar23 = uVar20 + uVar23;
      uVar16 = uVar29 + uVar16;
      uVar7 = uVar22 ^ uVar7;
      uVar12 = uVar26 + uVar12;
      uVar8 = uVar23 ^ uVar8;
      uVar9 = uVar16 ^ uVar9;
      uVar25 = uVar7 >> 0x19 | uVar7 << 7;
      uVar27 = uVar12 ^ uVar27;
      uVar24 = uVar8 >> 0x19 | uVar8 << 7;
      uVar19 = uVar9 >> 0x19 | uVar9 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    } while (iVar15 != 0);
    iVar15 = uVar30 + 0x3320646e;
    iVar1 = uVar25 + 0x4bee3988;
    iVar2 = uVar19 + 0x93ad20e9;
    iVar3 = uVar17 + 0x6b206574;
    local_a0 = CONCAT17((char)((uint)iVar15 >> 0x18),
                        CONCAT16((char)((uint)iVar15 >> 0x10),
                                 CONCAT15((char)((uint)iVar15 >> 8),
                                          CONCAT14((char)iVar15,uVar31 + 0x61707865)))) ^
               0xede6e27fdc1b691a;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar28 + 0x79622d32)))) ^
                0x30f44712c765722a;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar27 + 0xbbe22926)))) ^
                0x287edbc8e44509e;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar24 + 0x1238e50e)))) ^
                0xe21a831577a930f6;
    local_80 = (ushort)(byte)((char)uVar16 + 0xbaU ^ 0x98);
    sVar13 = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < sVar13) {
      if (*(long *)(lVar11 + 0x28) == local_70) {
        uVar21 = FUN_001f3b50(&local_d8);
                    /* catch() { ... } // from try @ 00556eec with catch @ 00556f8c */
        if ((local_c0 & 1) != 0) goto LAB_00556fbc;
        if ((local_d8 & 1) != 0) goto LAB_00556fe4;
        while (*(long *)(lVar11 + 0x28) == local_70) {
          while( true ) {
            FUN_0085cbfc(uVar21);
LAB_00556fbc:
            free(local_b0);
            if ((local_d8 & 1) == 0) break;
LAB_00556fe4:
            free(local_c8);
            if (*(long *)(lVar11 + 0x28) != local_70) goto LAB_00557008;
          }
        }
      }
      goto LAB_00557008;
    }
    if (sVar13 < 0x17) {
      __dest = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)((int)sVar13 << 1));
      if (sVar13 != 0) goto LAB_00556ea4;
    }
    else {
      uVar5 = 0x19;
      if ((sVar13 | 7) != 0x17) {
        uVar5 = (sVar13 | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar5);
      local_d8 = uVar5 | 1;
      local_d0 = sVar13;
      local_c8 = __dest;
LAB_00556ea4:
      memcpy(__dest,&local_a0,sVar13);
    }
    *(undefined1 *)((long)__dest + sVar13) = 0;
    sVar13 = strlen(param_4);
                    /* try { // try from 00556ec8 to 00556ed3 has its CatchHandler @ 00556fd8 */
    puVar14 = (ulong *)FUN_0081c200(&local_d8,param_4,sVar13);
    uStack_b8 = puVar14[1];
    local_c0 = *puVar14;
    local_b0 = (void *)puVar14[2];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
                    /* try { // try from 00556eec to 00556f03 has its CatchHandler @ 00556f8c */
    FUN_0053085c(param_1,&local_c0,uVar6,param_5,0xffffffff);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_d8 & 1) != 0) {
      free(local_c8);
    }
  }
  else {
    uVar21 = *(undefined8 *)(*param_2 + uVar6);
    param_2[2] = uVar6 + 8;
    *param_3 = uVar21;
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return 7 < uVar4;
  }
LAB_00557008:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

