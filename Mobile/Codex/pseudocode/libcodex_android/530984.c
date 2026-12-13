// function: FUN_00530984
// address: 0x530984
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00530984(undefined8 param_1,long *param_2,undefined1 *param_3,char *param_4,
                 undefined4 param_5,undefined4 param_6)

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
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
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
  void *__dest;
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
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  if (uVar5 < uVar6) {
    param_2[2] = uVar5 + 1;
    *param_3 = *(undefined1 *)(*param_2 + uVar5);
  }
  else {
    uVar21 = 0;
    uVar23 = 0x7b03ee4a;
    uVar22 = 0x754a8186;
    uVar28 = 0x79622d32;
    uVar17 = 0xc25665ba;
    uVar31 = 0x61707865;
    uVar12 = 0xf4dac623;
    uVar27 = 0xbbe22926;
    uVar25 = 0x4bee3988;
    uVar24 = 0x1238e50e;
    uVar29 = 0x4d677a0;
    uVar19 = 0x1d;
    uVar26 = 0x2943dd8d;
    iVar16 = 10;
    uVar20 = 0x93ad20e9;
    uVar18 = 0x6b206574;
    uVar30 = 0x3320646e;
    do {
      uVar21 = uVar21 ^ uVar31 + uVar27;
      uVar29 = uVar29 ^ uVar30 + uVar25;
      uVar26 = uVar26 ^ uVar28 + uVar24;
      uVar7 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar19 = uVar19 ^ uVar18 + uVar20;
      uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar9 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar17 = uVar7 + uVar17;
      iVar16 = iVar16 + -1;
      uVar23 = uVar8 + uVar23;
      uVar22 = uVar9 + uVar22;
      uVar21 = uVar17 ^ uVar27;
      uVar29 = uVar23 ^ uVar25;
      uVar12 = uVar19 + uVar12;
      uVar26 = uVar22 ^ uVar24;
      uVar10 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar21 = uVar12 ^ uVar20;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar31 = uVar10 + uVar31 + uVar27;
      uVar30 = uVar29 + uVar30 + uVar25;
      uVar28 = uVar26 + uVar28 + uVar24;
      uVar18 = uVar21 + uVar18 + uVar20;
      uVar7 = uVar31 ^ uVar7;
      uVar8 = uVar30 ^ uVar8;
      uVar9 = uVar28 ^ uVar9;
      uVar25 = uVar7 >> 0x18 | uVar7 << 8;
      uVar19 = uVar18 ^ uVar19;
      uVar20 = uVar8 >> 0x18 | uVar8 << 8;
      uVar27 = uVar9 >> 0x18 | uVar9 << 8;
      uVar24 = uVar19 >> 0x18 | uVar19 << 8;
      uVar17 = uVar25 + uVar17;
      uVar23 = uVar20 + uVar23;
      uVar22 = uVar27 + uVar22;
      uVar10 = uVar17 ^ uVar10;
      uVar29 = uVar23 ^ uVar29;
      uVar12 = uVar24 + uVar12;
      uVar26 = uVar22 ^ uVar26;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar21 = uVar12 ^ uVar21;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar19 = uVar10 >> 0x19 | uVar10 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar31 = uVar29 + uVar31;
      uVar30 = uVar26 + uVar30;
      uVar28 = uVar21 + uVar28;
      uVar18 = uVar18 + uVar19;
      uVar24 = uVar24 ^ uVar31;
      uVar25 = uVar30 ^ uVar25;
      uVar20 = uVar28 ^ uVar20;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar27 = uVar18 ^ uVar27;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar22 = uVar24 + uVar22;
      uVar12 = uVar25 + uVar12;
      uVar17 = uVar20 + uVar17;
      uVar29 = uVar22 ^ uVar29;
      uVar23 = uVar27 + uVar23;
      uVar26 = uVar12 ^ uVar26;
      uVar21 = uVar17 ^ uVar21;
      uVar19 = uVar23 ^ uVar19;
      uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar10 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar31 = uVar7 + uVar31;
      uVar30 = uVar8 + uVar30;
      uVar28 = uVar9 + uVar28;
      uVar18 = uVar10 + uVar18;
      uVar24 = uVar31 ^ uVar24;
      uVar25 = uVar30 ^ uVar25;
      uVar20 = uVar28 ^ uVar20;
      uVar27 = uVar18 ^ uVar27;
      uVar19 = uVar24 >> 0x18 | uVar24 << 8;
      uVar21 = uVar25 >> 0x18 | uVar25 << 8;
      uVar29 = uVar20 >> 0x18 | uVar20 << 8;
      uVar26 = uVar27 >> 0x18 | uVar27 << 8;
      uVar22 = uVar19 + uVar22;
      uVar12 = uVar21 + uVar12;
      uVar17 = uVar29 + uVar17;
      uVar23 = uVar26 + uVar23;
      uVar7 = uVar22 ^ uVar7;
      uVar8 = uVar12 ^ uVar8;
      uVar9 = uVar17 ^ uVar9;
      uVar10 = uVar23 ^ uVar10;
      uVar25 = uVar7 >> 0x19 | uVar7 << 7;
      uVar24 = uVar8 >> 0x19 | uVar8 << 7;
      uVar20 = uVar9 >> 0x19 | uVar9 << 7;
      uVar27 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar16 != 0);
    iVar16 = uVar30 + 0x3320646e;
    iVar1 = uVar25 + 0x4bee3988;
    iVar2 = uVar20 + 0x93ad20e9;
    iVar3 = uVar18 + 0x6b206574;
    local_80 = (ushort)(byte)((char)uVar17 + 0xbaU ^ 0x98);
    local_a0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                        CONCAT16((char)((uint)iVar16 >> 0x10),
                                 CONCAT15((char)((uint)iVar16 >> 8),
                                          CONCAT14((char)iVar16,uVar31 + 0x61707865)))) ^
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
    sVar13 = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < sVar13) {
      if (*(long *)(lVar11 + 0x28) == local_70) {
        uVar15 = FUN_001f3b50(&local_d8);
                    /* catch() { ... } // from try @ 00531924 with catch @ 005319c0 */
        if ((local_c0 & 1) != 0) goto LAB_005319f0;
        if ((local_d8 & 1) != 0) goto LAB_00531a18;
        while (*(long *)(lVar11 + 0x28) == local_70) {
          while( true ) {
            FUN_0085cbfc(uVar15);
LAB_005319f0:
            free(local_b0);
            if ((local_d8 & 1) == 0) break;
LAB_00531a18:
            free(local_c8);
            if (*(long *)(lVar11 + 0x28) != local_70) goto LAB_00531a3c;
          }
        }
      }
      goto LAB_00531a3c;
    }
    if (sVar13 < 0x17) {
      __dest = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)((int)sVar13 << 1));
      if (sVar13 != 0) goto LAB_005318dc;
    }
    else {
      uVar4 = 0x19;
      if ((sVar13 | 7) != 0x17) {
        uVar4 = (sVar13 | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar4);
      local_d8 = uVar4 | 1;
      local_d0 = sVar13;
      local_c8 = __dest;
LAB_005318dc:
      memcpy(__dest,&local_a0,sVar13);
    }
    *(undefined1 *)((long)__dest + sVar13) = 0;
    sVar13 = strlen(param_4);
                    /* try { // try from 00531900 to 0053190b has its CatchHandler @ 00531a0c */
    puVar14 = (ulong *)FUN_0081c200(&local_d8,param_4,sVar13);
    uStack_b8 = puVar14[1];
    local_c0 = *puVar14;
    local_b0 = (void *)puVar14[2];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
                    /* try { // try from 00531924 to 00531937 has its CatchHandler @ 005319c0 */
    FUN_0053085c(param_1,&local_c0,uVar5,param_5,param_6);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_d8 & 1) != 0) {
      free(local_c8);
    }
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return uVar5 < uVar6;
  }
LAB_00531a3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

