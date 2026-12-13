// function: FUN_00545270
// address: 0x545270
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00545270(undefined8 param_1,long *param_2,undefined4 *param_3,char *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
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
  uint uVar31;
  void *__dest;
  uint uVar32;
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
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  uVar6 = param_2[2];
  uVar4 = 0;
  if (uVar6 <= (ulong)param_2[3]) {
    uVar4 = param_2[3] - uVar6;
  }
  if (uVar4 < 4) {
    uVar22 = 0;
    uVar26 = 0x4bee3988;
    uVar18 = 0xc25665ba;
    uVar31 = 0x3320646e;
    uVar24 = 0x7b03ee4a;
    uVar23 = 0x754a8186;
    uVar17 = 0xf4dac623;
    uVar28 = 0xbbe22926;
    uVar21 = 0x93ad20e9;
    uVar25 = 0x1238e50e;
    uVar20 = 0x1d;
    uVar27 = 0x2943dd8d;
    uVar30 = 0x4d677a0;
    iVar16 = 10;
    uVar32 = 0x61707865;
    uVar29 = 0x79622d32;
    uVar19 = 0x6b206574;
    do {
      uVar22 = uVar22 ^ uVar32 + uVar28;
      uVar30 = uVar30 ^ uVar31 + uVar26;
      uVar27 = uVar27 ^ uVar29 + uVar25;
      uVar8 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar20 = uVar20 ^ uVar19 + uVar21;
      uVar9 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar10 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar18 = uVar8 + uVar18;
      iVar16 = iVar16 + -1;
      uVar24 = uVar9 + uVar24;
      uVar23 = uVar10 + uVar23;
      uVar22 = uVar18 ^ uVar28;
      uVar30 = uVar24 ^ uVar26;
      uVar17 = uVar20 + uVar17;
      uVar27 = uVar23 ^ uVar25;
      uVar11 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar22 = uVar17 ^ uVar21;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar32 = uVar11 + uVar32 + uVar28;
      uVar31 = uVar30 + uVar31 + uVar26;
      uVar29 = uVar27 + uVar29 + uVar25;
      uVar19 = uVar22 + uVar19 + uVar21;
      uVar8 = uVar32 ^ uVar8;
      uVar9 = uVar31 ^ uVar9;
      uVar10 = uVar29 ^ uVar10;
      uVar25 = uVar8 >> 0x18 | uVar8 << 8;
      uVar20 = uVar19 ^ uVar20;
      uVar21 = uVar9 >> 0x18 | uVar9 << 8;
      uVar28 = uVar10 >> 0x18 | uVar10 << 8;
      uVar26 = uVar20 >> 0x18 | uVar20 << 8;
      uVar18 = uVar25 + uVar18;
      uVar24 = uVar21 + uVar24;
      uVar23 = uVar28 + uVar23;
      uVar11 = uVar18 ^ uVar11;
      uVar30 = uVar24 ^ uVar30;
      uVar17 = uVar26 + uVar17;
      uVar27 = uVar23 ^ uVar27;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar22 = uVar17 ^ uVar22;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar20 = uVar11 >> 0x19 | uVar11 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar32 = uVar30 + uVar32;
      uVar31 = uVar27 + uVar31;
      uVar29 = uVar22 + uVar29;
      uVar19 = uVar19 + uVar20;
      uVar26 = uVar26 ^ uVar32;
      uVar25 = uVar31 ^ uVar25;
      uVar21 = uVar29 ^ uVar21;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar19 ^ uVar28;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar23 = uVar26 + uVar23;
      uVar17 = uVar25 + uVar17;
      uVar18 = uVar21 + uVar18;
      uVar30 = uVar23 ^ uVar30;
      uVar24 = uVar28 + uVar24;
      uVar27 = uVar17 ^ uVar27;
      uVar22 = uVar18 ^ uVar22;
      uVar20 = uVar24 ^ uVar20;
      uVar8 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar10 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar11 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar32 = uVar8 + uVar32;
      uVar31 = uVar9 + uVar31;
      uVar29 = uVar10 + uVar29;
      uVar19 = uVar11 + uVar19;
      uVar26 = uVar32 ^ uVar26;
      uVar25 = uVar31 ^ uVar25;
      uVar21 = uVar29 ^ uVar21;
      uVar28 = uVar19 ^ uVar28;
      uVar20 = uVar26 >> 0x18 | uVar26 << 8;
      uVar22 = uVar25 >> 0x18 | uVar25 << 8;
      uVar30 = uVar21 >> 0x18 | uVar21 << 8;
      uVar27 = uVar28 >> 0x18 | uVar28 << 8;
      uVar23 = uVar20 + uVar23;
      uVar17 = uVar22 + uVar17;
      uVar18 = uVar30 + uVar18;
      uVar24 = uVar27 + uVar24;
      uVar8 = uVar23 ^ uVar8;
      uVar9 = uVar17 ^ uVar9;
      uVar10 = uVar18 ^ uVar10;
      uVar11 = uVar24 ^ uVar11;
      uVar26 = uVar8 >> 0x19 | uVar8 << 7;
      uVar25 = uVar9 >> 0x19 | uVar9 << 7;
      uVar21 = uVar10 >> 0x19 | uVar10 << 7;
      uVar28 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar16 != 0);
    iVar16 = uVar31 + 0x3320646e;
    iVar1 = uVar26 + 0x4bee3988;
    iVar2 = uVar21 + 0x93ad20e9;
    iVar3 = uVar19 + 0x6b206574;
    local_a0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                        CONCAT16((char)((uint)iVar16 >> 0x10),
                                 CONCAT15((char)((uint)iVar16 >> 8),
                                          CONCAT14((char)iVar16,uVar32 + 0x61707865)))) ^
               0xede6e27fdc1b691a;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar29 + 0x79622d32)))) ^
                0x30f44712c765722a;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar28 + 0xbbe22926)))) ^
                0x287edbc8e44509e;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar25 + 0x1238e50e)))) ^
                0xe21a831577a930f6;
    local_80 = (ushort)(byte)((char)uVar18 + 0xbaU ^ 0x98);
    sVar13 = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < sVar13) {
      if (*(long *)(lVar12 + 0x28) == local_70) {
        uVar15 = FUN_001f3b50(&local_d8);
                    /* catch() { ... } // from try @ 00546160 with catch @ 005461fc */
        if ((local_c0 & 1) != 0) goto LAB_0054622c;
        if ((local_d8 & 1) != 0) goto LAB_00546254;
        while (*(long *)(lVar12 + 0x28) == local_70) {
          while( true ) {
            FUN_0085cbfc(uVar15);
LAB_0054622c:
            free(local_b0);
            if ((local_d8 & 1) == 0) break;
LAB_00546254:
            free(local_c8);
            if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00546278;
          }
        }
      }
      goto LAB_00546278;
    }
    if (sVar13 < 0x17) {
      __dest = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)((int)sVar13 << 1));
      if (sVar13 != 0) goto LAB_00546118;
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
LAB_00546118:
      memcpy(__dest,&local_a0,sVar13);
    }
    *(undefined1 *)((long)__dest + sVar13) = 0;
    sVar13 = strlen(param_4);
                    /* try { // try from 0054613c to 00546147 has its CatchHandler @ 00546248 */
    puVar14 = (ulong *)FUN_0081c200(&local_d8,param_4,sVar13);
    uStack_b8 = puVar14[1];
    local_c0 = *puVar14;
    local_b0 = (void *)puVar14[2];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
                    /* try { // try from 00546160 to 00546173 has its CatchHandler @ 005461fc */
    FUN_0053085c(param_1,&local_c0,uVar6,param_5,param_6);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_d8 & 1) != 0) {
      free(local_c8);
    }
  }
  else {
    uVar7 = *(undefined4 *)(*param_2 + uVar6);
    param_2[2] = uVar6 + 4;
    *param_3 = uVar7;
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return 3 < uVar4;
  }
LAB_00546278:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

