// function: FUN_0036bd28
// address: 0x36bd28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0036bd28(void)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  void *__src;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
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
  void *__dest;
  ulong local_e0;
  ulong local_d8;
  void *local_d0;
  long local_c8;
  long *local_c0;
  ulong local_b8 [2];
  long *local_a8;
  long *local_a0;
  char local_98;
  ulong local_90;
  ulong uStack_88;
  uint local_80;
  long local_70;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0036bcdc with catch @ 0036bd28
                        */
  uVar11 = FUN_002446c0();
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  uVar8 = FUN_004169b0(uVar11,1);
  local_b8[0] = 0;
  __src = (void *)FUN_00416694(uVar11,2,local_b8);
  iVar9 = FUN_00413414(uVar11,3);
  FUN_00380a4c(&local_c8,uVar8);
  if (local_c8 != 0) {
    local_a0 = (long *)0x0;
    local_98 = '\0';
    local_a8 = DAT_008809c0;
                    /* try { // try from 0036c200 to 0036c22f has its CatchHandler @ 0036d024 */
    if ((DAT_008809c0 == (long *)0x0) ||
       (iVar10 = (**(code **)(*DAT_008809c0 + 0x30))(DAT_008809c0,&local_a0,0x10006), iVar10 == 0))
    {
LAB_0036c23c:
      plVar7 = local_a0;
      if (local_a0 != (long *)0x0) {
                    /* try { // try from 0036c24c to 0036c257 has its CatchHandler @ 0036d030 */
        (**(code **)(*local_a0 + 0x98))(local_a0,0x10);
        uVar12 = local_b8[0];
        if (0xfffffffffffffff7 < local_b8[0]) {
          if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_0036d084;
                    /* try { // try from 0036c3b0 to 0036c3b7 has its CatchHandler @ 0036d02c */
          FUN_001f3b50(&local_e0);
          goto LAB_0036c3b8;
        }
        if (local_b8[0] < 0x17) {
          __dest = (void *)((ulong)&local_e0 | 1);
          local_e0 = CONCAT71(local_e0._1_7_,(char)((int)local_b8[0] << 1));
          if (local_b8[0] != 0) goto LAB_0036c2b8;
        }
        else {
          uVar1 = 0x19;
          if ((local_b8[0] | 7) != 0x17) {
            uVar1 = (local_b8[0] | 7) + 1;
          }
                    /* try { // try from 0036c29c to 0036c2a3 has its CatchHandler @ 0036d02c */
          __dest = (void *)FUN_00860984(uVar1);
          local_e0 = uVar1 | 1;
          local_d8 = uVar12;
          local_d0 = __dest;
LAB_0036c2b8:
          memmove(__dest,__src,uVar12);
        }
        *(undefined1 *)((long)__dest + uVar12) = 0;
        uVar8 = 1;
        if (iVar9 != 0) {
          uVar8 = 2;
        }
                    /* try { // try from 0036c2d8 to 0036c2e7 has its CatchHandler @ 0036d000 */
        uVar12 = FUN_0037edf0(plVar7,local_c8,uVar8,&local_e0);
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
                    /* try { // try from 0036c30c to 0036c317 has its CatchHandler @ 0036d030 */
        (**(code **)(*plVar7 + 0xa0))(plVar7,0);
        if (local_98 == '\x01') {
                    /* try { // try from 0036c330 to 0036c333 has its CatchHandler @ 0036cffc */
          (**(code **)(*local_a8 + 0x28))();
        }
        if ((uVar12 & 1) != 0) {
          if ((local_c0 != (long *)0x0) &&
             (lVar13 = FUN_0085c9a0(0xffffffffffffffff,local_c0 + 1), lVar13 == 0)) {
            (**(code **)(*local_c0 + 0x10))(local_c0);
            FUN_0081a3bc(local_c0);
          }
          if (*(long *)(lVar6 + 0x28) == local_70) {
            return 0;
          }
          goto LAB_0036d084;
        }
        goto LAB_0036c3d8;
      }
    }
    else {
      local_a0 = (long *)0x0;
      iVar10 = (**(code **)(*local_a8 + 0x20))(local_a8,&local_a0,0);
      if (iVar10 == 0) {
        local_98 = '\x01';
        goto LAB_0036c23c;
      }
LAB_0036c3b8:
      local_a0 = (long *)0x0;
    }
    if (local_98 == '\x01') {
                    /* try { // try from 0036c3d4 to 0036c3d7 has its CatchHandler @ 0036cff8 */
      (**(code **)(*local_a8 + 0x28))();
    }
  }
LAB_0036c3d8:
  uVar21 = 0;
  uVar19 = 0x93ad20e9;
  uVar25 = 0x7b03ee4a;
  uVar16 = 0xbbe22926;
  uVar22 = 0x4bee3988;
  uVar29 = 0x61707865;
  uVar28 = 0x3320646e;
  uVar27 = 0x79622d32;
  uVar23 = 0x1238e50e;
  uVar24 = 0xc25665ba;
  uVar26 = 0x6b206574;
  uVar17 = 0x4d;
  uVar18 = 0x2fea793;
  uVar20 = 0x2f8d3edb;
  uVar15 = 0x754a8186;
  uVar14 = 0xf4dac623;
  iVar9 = 10;
  do {
    uVar21 = uVar21 ^ uVar29 + uVar16;
    uVar20 = uVar20 ^ uVar28 + uVar22;
    uVar18 = uVar18 ^ uVar27 + uVar23;
    uVar2 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar17 = uVar17 ^ uVar26 + uVar19;
    uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar4 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar18 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar24 = uVar2 + uVar24;
    iVar9 = iVar9 + -1;
    uVar25 = uVar3 + uVar25;
    uVar15 = uVar4 + uVar15;
    uVar21 = uVar24 ^ uVar16;
    uVar20 = uVar25 ^ uVar22;
    uVar14 = uVar18 + uVar14;
    uVar17 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar5 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar21 = uVar14 ^ uVar19;
    uVar20 = uVar15 ^ uVar23;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar29 = uVar17 + uVar29 + uVar16;
    uVar2 = uVar29 ^ uVar2;
    uVar28 = uVar5 + uVar28 + uVar22;
    uVar26 = uVar21 + uVar26 + uVar19;
    uVar27 = uVar20 + uVar27 + uVar23;
    uVar22 = uVar2 >> 0x18 | uVar2 << 8;
    uVar18 = uVar26 ^ uVar18;
    uVar3 = uVar28 ^ uVar3;
    uVar4 = uVar27 ^ uVar4;
    uVar18 = uVar18 >> 0x18 | uVar18 << 8;
    uVar23 = uVar3 >> 0x18 | uVar3 << 8;
    uVar19 = uVar4 >> 0x18 | uVar4 << 8;
    uVar24 = uVar22 + uVar24;
    uVar14 = uVar18 + uVar14;
    uVar25 = uVar23 + uVar25;
    uVar15 = uVar19 + uVar15;
    uVar21 = uVar14 ^ uVar21;
    uVar17 = uVar24 ^ uVar17;
    uVar5 = uVar25 ^ uVar5;
    uVar20 = uVar15 ^ uVar20;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar16 = uVar5 >> 0x19 | uVar5 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar27 = uVar21 + uVar27;
    uVar29 = uVar16 + uVar29;
    uVar28 = uVar20 + uVar28;
    uVar26 = uVar26 + uVar17;
    uVar23 = uVar27 ^ uVar23;
    uVar18 = uVar18 ^ uVar29;
    uVar22 = uVar28 ^ uVar22;
    uVar19 = uVar26 ^ uVar19;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar24 = uVar23 + uVar24;
    uVar15 = uVar18 + uVar15;
    uVar2 = uVar22 + uVar14;
    uVar21 = uVar24 ^ uVar21;
    uVar25 = uVar19 + uVar25;
    uVar16 = uVar15 ^ uVar16;
    uVar20 = uVar2 ^ uVar20;
    uVar17 = uVar25 ^ uVar17;
    uVar3 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar29 = uVar16 + uVar29;
    uVar28 = uVar4 + uVar28;
    uVar26 = uVar5 + uVar26;
    uVar23 = uVar27 ^ uVar23;
    uVar18 = uVar29 ^ uVar18;
    uVar22 = uVar28 ^ uVar22;
    uVar19 = uVar26 ^ uVar19;
    uVar20 = uVar23 >> 0x18 | uVar23 << 8;
    uVar17 = uVar18 >> 0x18 | uVar18 << 8;
    uVar21 = uVar22 >> 0x18 | uVar22 << 8;
    uVar18 = uVar19 >> 0x18 | uVar19 << 8;
    uVar24 = uVar20 + uVar24;
    uVar15 = uVar17 + uVar15;
    uVar14 = uVar21 + uVar2;
    uVar3 = uVar24 ^ uVar3;
    uVar25 = uVar18 + uVar25;
    uVar16 = uVar15 ^ uVar16;
    uVar4 = uVar14 ^ uVar4;
    uVar5 = uVar25 ^ uVar5;
    uVar22 = uVar16 >> 0x19 | uVar16 << 7;
    uVar23 = uVar4 >> 0x19 | uVar4 << 7;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar16 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar28 + 0x3320646e;
  iVar10 = uVar26 + 0x6b206574;
  local_90 = CONCAT17((char)((uint)iVar9 >> 0x18),
                      CONCAT16((char)((uint)iVar9 >> 0x10),
                               CONCAT15((char)((uint)iVar9 >> 8),
                                        CONCAT14((char)iVar9,uVar29 + 0x61707865)))) ^
             0x86c684a366cd1273;
  local_80 = uVar16 + 0xbbe22926 & 0xffffff ^ 0xb08846;
  uStack_88 = CONCAT17((char)((uint)iVar10 >> 0x18),
                       CONCAT16((char)((uint)iVar10 >> 0x10),
                                CONCAT15((char)((uint)iVar10 >> 8),
                                         CONCAT14((char)iVar10,uVar27 + 0x79622d32)))) ^
              0xa38dc314ea2466d8;
  if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* try { // try from 0036cfec to 0036cff7 has its CatchHandler @ 0036d05c */
    FUN_00416384(uVar11,&local_90);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0036c3d4 with catch @ 0036cff8
                        */
    FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0036c330 with catch @ 0036cffc
                        */
    uVar11 = FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0036c2d8 with catch @ 0036d000
                        */
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if (local_98 == '\x01') {
                    /* try { // try from 0036d050 to 0036d053 has its CatchHandler @ 0036d058 */
      (**(code **)(*local_a8 + 0x28))();
    }
    FUN_0037a26c(local_c0);
    if (*(long *)((ulong)uVar2 + 0x28) == local_70) {
      FUN_0085cbfc(uVar11);
    }
  }
LAB_0036d084:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

