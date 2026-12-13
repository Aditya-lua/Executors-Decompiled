// function: FUN_0079eec8
// address: 0x79eec8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007a020c) */

undefined8 FUN_0079eec8(long param_1,int param_2,int param_3,int *param_4,undefined8 param_5)

{
  void *__src;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  int *piVar9;
  uint uVar10;
  size_t __n;
  size_t sVar11;
  void *pvVar12;
  undefined8 uVar13;
  ulong uVar14;
  int iVar15;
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
  uint uVar30;
  int *piVar31;
  ulong uVar32;
  undefined1 auVar33 [16];
  byte local_f0 [16];
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  undefined8 local_c0;
  ulong local_b8;
  void *local_b0;
  uint local_a0;
  ushort local_9c;
  ulong local_90 [2];
  ulong local_80;
  undefined1 local_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if (param_2 != param_3) {
    uVar26 = 0xbbe22926;
    uVar24 = 0x93ad20e9;
    uVar25 = 0x7b03ee4a;
    uVar28 = 0x4bee3988;
    uVar30 = 0x1238e50e;
    uVar29 = 0x754a8186;
    uVar27 = 0xc25665ba;
    uVar23 = 0xf4dac623;
    piVar9 = *(int **)(param_1 + 0x198);
LAB_0079fce4:
    piVar31 = piVar9;
    if (piVar31 != *(int **)(param_1 + 400)) goto code_r0x0079fcec;
    if (param_4 != (int *)0x0) {
      if (param_2 == *param_4) {
        uVar17 = 0;
        uVar18 = 0x79622d32;
        uVar16 = 0x6b206574;
        uVar19 = 0x11;
        uVar20 = 0xb833fbd8;
        uVar22 = 0x57f50e15;
        iVar15 = 10;
        uVar10 = 0x61707865;
        uVar21 = 0x3320646e;
        local_78 = 0;
        do {
          uVar17 = uVar17 ^ uVar10 + uVar26;
          uVar22 = uVar22 ^ uVar21 + uVar28;
          uVar20 = uVar20 ^ uVar18 + uVar30;
          uVar2 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar19 = uVar19 ^ uVar16 + uVar24;
          uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar4 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar27 = uVar2 + uVar27;
          iVar15 = iVar15 + -1;
          uVar25 = uVar3 + uVar25;
          uVar29 = uVar4 + uVar29;
          uVar17 = uVar27 ^ uVar26;
          uVar22 = uVar25 ^ uVar28;
          uVar23 = uVar19 + uVar23;
          uVar20 = uVar29 ^ uVar30;
          uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar17 = uVar23 ^ uVar24;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar10 = uVar5 + uVar10 + uVar26;
          uVar21 = uVar22 + uVar21 + uVar28;
          uVar18 = uVar20 + uVar18 + uVar30;
          uVar16 = uVar17 + uVar16 + uVar24;
          uVar2 = uVar10 ^ uVar2;
          uVar3 = uVar21 ^ uVar3;
          uVar4 = uVar18 ^ uVar4;
          uVar28 = uVar2 >> 0x18 | uVar2 << 8;
          uVar19 = uVar16 ^ uVar19;
          uVar30 = uVar3 >> 0x18 | uVar3 << 8;
          uVar24 = uVar4 >> 0x18 | uVar4 << 8;
          uVar26 = uVar19 >> 0x18 | uVar19 << 8;
          uVar27 = uVar28 + uVar27;
          uVar25 = uVar30 + uVar25;
          uVar29 = uVar24 + uVar29;
          uVar5 = uVar27 ^ uVar5;
          uVar22 = uVar25 ^ uVar22;
          uVar23 = uVar26 + uVar23;
          uVar20 = uVar29 ^ uVar20;
          uVar22 = uVar22 >> 0x19 | uVar22 << 7;
          uVar17 = uVar23 ^ uVar17;
          uVar20 = uVar20 >> 0x19 | uVar20 << 7;
          uVar19 = uVar5 >> 0x19 | uVar5 << 7;
          uVar17 = uVar17 >> 0x19 | uVar17 << 7;
          uVar10 = uVar22 + uVar10;
          uVar21 = uVar20 + uVar21;
          uVar18 = uVar17 + uVar18;
          uVar16 = uVar16 + uVar19;
          uVar26 = uVar26 ^ uVar10;
          uVar28 = uVar21 ^ uVar28;
          uVar30 = uVar18 ^ uVar30;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar24 = uVar16 ^ uVar24;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar29 = uVar26 + uVar29;
          uVar23 = uVar28 + uVar23;
          uVar27 = uVar30 + uVar27;
          uVar22 = uVar29 ^ uVar22;
          uVar25 = uVar24 + uVar25;
          uVar20 = uVar23 ^ uVar20;
          uVar17 = uVar27 ^ uVar17;
          uVar2 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar19 = uVar25 ^ uVar19;
          uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar10 = uVar2 + uVar10;
          uVar21 = uVar3 + uVar21;
          uVar18 = uVar4 + uVar18;
          uVar16 = uVar5 + uVar16;
          uVar26 = uVar10 ^ uVar26;
          uVar28 = uVar21 ^ uVar28;
          uVar30 = uVar18 ^ uVar30;
          uVar19 = uVar26 >> 0x18 | uVar26 << 8;
          uVar24 = uVar16 ^ uVar24;
          uVar17 = uVar28 >> 0x18 | uVar28 << 8;
          uVar22 = uVar30 >> 0x18 | uVar30 << 8;
          uVar20 = uVar24 >> 0x18 | uVar24 << 8;
          uVar29 = uVar19 + uVar29;
          uVar23 = uVar17 + uVar23;
          uVar27 = uVar22 + uVar27;
          uVar2 = uVar29 ^ uVar2;
          uVar25 = uVar20 + uVar25;
          uVar3 = uVar23 ^ uVar3;
          uVar4 = uVar27 ^ uVar4;
          uVar28 = uVar2 >> 0x19 | uVar2 << 7;
          uVar5 = uVar25 ^ uVar5;
          uVar30 = uVar3 >> 0x19 | uVar3 << 7;
          uVar24 = uVar4 >> 0x19 | uVar4 << 7;
          uVar26 = uVar5 >> 0x19 | uVar5 << 7;
        } while (iVar15 != 0);
        iVar15 = uVar21 + 0x3320646e;
        local_80 = CONCAT17((char)((uint)iVar15 >> 0x18),
                            CONCAT16((char)((uint)iVar15 >> 0x10),
                                     CONCAT15((char)((uint)iVar15 >> 8),
                                              CONCAT14((char)iVar15,uVar10 + 0x61707865)))) ^
                   0x2682627f662e6a7c;
        sVar11 = strlen((char *)&local_80);
        if (0xfffffffffffffff7 < sVar11) goto LAB_007a0674;
        if (sVar11 < 0x17) {
          pvVar12 = (void *)((ulong)&local_c0 | 1);
          local_c0 = CONCAT71(local_c0._1_7_,(char)((int)sVar11 << 1));
          if (sVar11 != 0) goto LAB_007a02c0;
        }
        else {
          uVar32 = 0x19;
          if ((sVar11 | 7) != 0x17) {
            uVar32 = (sVar11 | 7) + 1;
          }
          pvVar12 = (void *)FUN_00860984(uVar32);
          local_c0 = uVar32 | 1;
          local_b8 = sVar11;
          local_b0 = pvVar12;
LAB_007a02c0:
          memcpy(pvVar12,&local_80,sVar11);
        }
        *(undefined1 *)((long)pvVar12 + sVar11) = 0;
                    /* try { // try from 007a02d4 to 007a02df has its CatchHandler @ 007a0710 */
        FUN_005dafcc(param_5,&local_c0);
        goto LAB_007a05f0;
      }
      lVar6 = *(long *)(param_4 + 4) - *(long *)(param_4 + 2);
      if (lVar6 == 0) goto LAB_007a0290;
      uVar14 = lVar6 >> 2;
      uVar32 = 0;
      goto LAB_007a0270;
    }
LAB_007a0290:
    uVar13 = 0;
    goto LAB_007a060c;
  }
LAB_007a0608:
  uVar13 = 1;
LAB_007a060c:
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return uVar13;
  }
LAB_007a074c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0079fcec:
  piVar9 = piVar31 + -8;
  if (piVar31[-8] == param_2) goto code_r0x0079fcf8;
  goto LAB_0079fce4;
code_r0x0079fcf8:
  uVar17 = 0;
  uVar18 = 0x79622d32;
  uVar16 = 0x6b206574;
  uVar19 = 0x16;
  uVar20 = 0xe3ce0477;
  uVar22 = 0x6b294654;
  iVar15 = 10;
  uVar10 = 0x61707865;
  uVar21 = 0x3320646e;
  do {
    uVar17 = uVar17 ^ uVar10 + uVar26;
    uVar22 = uVar22 ^ uVar21 + uVar28;
    uVar20 = uVar20 ^ uVar18 + uVar30;
    uVar2 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar19 = uVar19 ^ uVar16 + uVar24;
    uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar4 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar27 = uVar2 + uVar27;
    iVar15 = iVar15 + -1;
    uVar25 = uVar3 + uVar25;
    uVar29 = uVar4 + uVar29;
    uVar17 = uVar27 ^ uVar26;
    uVar22 = uVar25 ^ uVar28;
    uVar23 = uVar19 + uVar23;
    uVar20 = uVar29 ^ uVar30;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar17 = uVar23 ^ uVar24;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar10 = uVar5 + uVar10 + uVar26;
    uVar21 = uVar22 + uVar21 + uVar28;
    uVar18 = uVar20 + uVar18 + uVar30;
    uVar16 = uVar17 + uVar16 + uVar24;
    uVar2 = uVar10 ^ uVar2;
    uVar3 = uVar21 ^ uVar3;
    uVar4 = uVar18 ^ uVar4;
    uVar28 = uVar2 >> 0x18 | uVar2 << 8;
    uVar19 = uVar16 ^ uVar19;
    uVar30 = uVar3 >> 0x18 | uVar3 << 8;
    uVar24 = uVar4 >> 0x18 | uVar4 << 8;
    uVar26 = uVar19 >> 0x18 | uVar19 << 8;
    uVar27 = uVar28 + uVar27;
    uVar25 = uVar30 + uVar25;
    uVar29 = uVar24 + uVar29;
    uVar5 = uVar27 ^ uVar5;
    uVar22 = uVar25 ^ uVar22;
    uVar23 = uVar26 + uVar23;
    uVar20 = uVar29 ^ uVar20;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar17 = uVar23 ^ uVar17;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar10 = uVar22 + uVar10;
    uVar21 = uVar20 + uVar21;
    uVar18 = uVar17 + uVar18;
    uVar16 = uVar16 + uVar19;
    uVar26 = uVar26 ^ uVar10;
    uVar28 = uVar21 ^ uVar28;
    uVar30 = uVar18 ^ uVar30;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar24 = uVar16 ^ uVar24;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar29 = uVar26 + uVar29;
    uVar23 = uVar28 + uVar23;
    uVar27 = uVar30 + uVar27;
    uVar22 = uVar29 ^ uVar22;
    uVar25 = uVar24 + uVar25;
    uVar20 = uVar23 ^ uVar20;
    uVar17 = uVar27 ^ uVar17;
    uVar2 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar19 = uVar25 ^ uVar19;
    uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar10 = uVar2 + uVar10;
    uVar21 = uVar3 + uVar21;
    uVar18 = uVar4 + uVar18;
    uVar16 = uVar5 + uVar16;
    uVar26 = uVar10 ^ uVar26;
    uVar28 = uVar21 ^ uVar28;
    uVar30 = uVar18 ^ uVar30;
    uVar19 = uVar26 >> 0x18 | uVar26 << 8;
    uVar24 = uVar16 ^ uVar24;
    uVar17 = uVar28 >> 0x18 | uVar28 << 8;
    uVar22 = uVar30 >> 0x18 | uVar30 << 8;
    uVar20 = uVar24 >> 0x18 | uVar24 << 8;
    uVar29 = uVar19 + uVar29;
    uVar23 = uVar17 + uVar23;
    uVar27 = uVar22 + uVar27;
    uVar2 = uVar29 ^ uVar2;
    uVar25 = uVar20 + uVar25;
    uVar3 = uVar23 ^ uVar3;
    uVar4 = uVar27 ^ uVar4;
    uVar28 = uVar2 >> 0x19 | uVar2 << 7;
    uVar5 = uVar25 ^ uVar5;
    uVar30 = uVar3 >> 0x19 | uVar3 << 7;
    uVar24 = uVar4 >> 0x19 | uVar4 << 7;
    uVar26 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar15 != 0);
  iVar15 = uVar10 + 0x61707865;
  bVar1 = *(byte *)(piVar31 + -6);
  auVar33[4] = (char)iVar15;
  auVar33._0_4_ = iVar15;
  auVar33[5] = (char)((uint)iVar15 >> 8);
  auVar33[6] = (char)((uint)iVar15 >> 0x10);
  auVar33[7] = (char)((uint)iVar15 >> 0x18);
  auVar33._8_4_ = iVar15;
  auVar33._12_4_ = iVar15;
  auVar33 = NEON_ushl(auVar33,ZEXT816(0xffffffe8fffffff0),4);
  sVar11 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    sVar11 = *(size_t *)(piVar31 + -4);
  }
  local_90[0] = (ulong)(CONCAT34((int3)uVar21 + 0x20646e,
                                 CONCAT13(auVar33[4],CONCAT12(auVar33[0],(short)iVar15))) ^
                       0x7800000000) ^ 0x7c15002bd9828d;
  __n = strlen((char *)local_90);
  uVar32 = sVar11 + __n;
  if (0xfffffffffffffff7 < uVar32) {
LAB_007a0674:
    if (*(long *)(lVar7 + 0x28) == local_70) {
      uVar13 = FUN_001f3b50(&local_c0);
                    /* catch() { ... } // from try @ 007a031c with catch @ 007a0690 */
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if ((local_f0[0] & 1) != 0) {
        free(local_e0);
      }
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
      if (*(long *)(lVar7 + 0x28) == local_70) {
        FUN_0085cbfc(uVar13);
      }
    }
    goto LAB_007a074c;
  }
  if (uVar32 < 0x17) {
    local_b8 = 0;
    local_b0 = (void *)0x0;
    local_c0 = (ulong)(byte)((int)uVar32 << 1);
    pvVar12 = (void *)((long)&local_c0 + 1);
  }
  else {
    uVar14 = 0x19;
    if ((uVar32 | 7) != 0x17) {
      uVar14 = (uVar32 | 7) + 1;
    }
    pvVar12 = (void *)FUN_00860984(uVar14);
    local_c0 = uVar14 | 1;
    local_b8 = uVar32;
    local_b0 = pvVar12;
  }
  if (sVar11 != 0) {
    __src = (void *)((long)piVar31 + -0x17);
    if ((bVar1 & 1) != 0) {
      __src = *(void **)(piVar31 + -2);
    }
    memmove(pvVar12,__src,sVar11);
  }
  if (__n != 0) {
    memmove((void *)((long)pvVar12 + sVar11),local_90,__n);
  }
  *(undefined1 *)((long)((long)pvVar12 + sVar11) + __n) = 0;
                    /* try { // try from 007a024c to 007a0257 has its CatchHandler @ 007a0714 */
  FUN_005dafcc(param_5,&local_c0);
LAB_007a05f0:
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  goto LAB_007a0608;
LAB_007a0270:
  if (*(int *)(*(long *)(param_4 + 2) + uVar32 * 4) != param_2) goto code_r0x007a027c;
  if (1 < uVar14) {
    FUN_0037eb18(local_d8,param_4 + 0xe,&DAT_00151c98);
                    /* try { // try from 007a0300 to 007a030b has its CatchHandler @ 007a06f4 */
    FUN_0081d3b8(local_f0,uVar32 + 1);
                    /* try { // try from 007a030c to 007a031b has its CatchHandler @ 007a06cc */
    FUN_00601b8c(&local_c0,local_d8,local_f0);
                    /* try { // try from 007a031c to 007a0327 has its CatchHandler @ 007a0690 */
    FUN_005dafcc(param_5,&local_c0);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_f0[0] & 1) != 0) {
      free(local_e0);
    }
    if ((local_d8[0] & 1) != 0) {
      free(local_c8);
    }
  }
  uVar17 = 0;
  uVar18 = 0x79622d32;
  uVar16 = 0x6b206574;
  uVar21 = 0x3320646e;
  uVar19 = 0x17;
  uVar20 = 0x2b47b627;
  uVar22 = 0xe98a7e59;
  iVar15 = 10;
  uVar10 = 0x61707865;
  do {
    uVar17 = uVar17 ^ uVar10 + uVar26;
    uVar22 = uVar22 ^ uVar21 + uVar28;
    uVar20 = uVar20 ^ uVar18 + uVar30;
    uVar2 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar19 = uVar19 ^ uVar16 + uVar24;
    uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar4 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar27 = uVar2 + uVar27;
    iVar15 = iVar15 + -1;
    uVar25 = uVar3 + uVar25;
    uVar29 = uVar4 + uVar29;
    uVar17 = uVar27 ^ uVar26;
    uVar22 = uVar25 ^ uVar28;
    uVar20 = uVar29 ^ uVar30;
    uVar23 = uVar19 + uVar23;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar17 = uVar23 ^ uVar24;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar10 = uVar5 + uVar10 + uVar26;
    uVar21 = uVar22 + uVar21 + uVar28;
    uVar18 = uVar20 + uVar18 + uVar30;
    uVar16 = uVar17 + uVar16 + uVar24;
    uVar2 = uVar10 ^ uVar2;
    uVar3 = uVar21 ^ uVar3;
    uVar4 = uVar18 ^ uVar4;
    uVar28 = uVar2 >> 0x18 | uVar2 << 8;
    uVar19 = uVar16 ^ uVar19;
    uVar30 = uVar3 >> 0x18 | uVar3 << 8;
    uVar24 = uVar4 >> 0x18 | uVar4 << 8;
    uVar26 = uVar19 >> 0x18 | uVar19 << 8;
    uVar27 = uVar28 + uVar27;
    uVar25 = uVar30 + uVar25;
    uVar29 = uVar24 + uVar29;
    uVar5 = uVar27 ^ uVar5;
    uVar22 = uVar25 ^ uVar22;
    uVar20 = uVar29 ^ uVar20;
    uVar23 = uVar26 + uVar23;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar17 = uVar23 ^ uVar17;
    uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar10 = uVar22 + uVar10;
    uVar21 = uVar20 + uVar21;
    uVar18 = uVar17 + uVar18;
    uVar16 = uVar16 + uVar19;
    uVar26 = uVar26 ^ uVar10;
    uVar28 = uVar21 ^ uVar28;
    uVar30 = uVar18 ^ uVar30;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar24 = uVar16 ^ uVar24;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar29 = uVar26 + uVar29;
    uVar23 = uVar28 + uVar23;
    uVar27 = uVar30 + uVar27;
    uVar22 = uVar29 ^ uVar22;
    uVar20 = uVar23 ^ uVar20;
    uVar25 = uVar24 + uVar25;
    uVar17 = uVar27 ^ uVar17;
    uVar2 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar19 = uVar25 ^ uVar19;
    uVar4 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar10 = uVar2 + uVar10;
    uVar21 = uVar3 + uVar21;
    uVar18 = uVar4 + uVar18;
    uVar16 = uVar5 + uVar16;
    uVar26 = uVar10 ^ uVar26;
    uVar28 = uVar21 ^ uVar28;
    uVar30 = uVar18 ^ uVar30;
    uVar19 = uVar26 >> 0x18 | uVar26 << 8;
    uVar24 = uVar16 ^ uVar24;
    uVar17 = uVar28 >> 0x18 | uVar28 << 8;
    uVar22 = uVar30 >> 0x18 | uVar30 << 8;
    uVar20 = uVar24 >> 0x18 | uVar24 << 8;
    uVar29 = uVar19 + uVar29;
    uVar23 = uVar17 + uVar23;
    uVar27 = uVar22 + uVar27;
    uVar2 = uVar29 ^ uVar2;
    uVar3 = uVar23 ^ uVar3;
    uVar25 = uVar20 + uVar25;
    uVar4 = uVar27 ^ uVar4;
    uVar28 = uVar2 >> 0x19 | uVar2 << 7;
    uVar5 = uVar25 ^ uVar5;
    uVar30 = uVar3 >> 0x19 | uVar3 << 7;
    uVar24 = uVar4 >> 0x19 | uVar4 << 7;
    uVar26 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar15 != 0);
  iVar15 = uVar10 + 0x61707865;
  auVar8[4] = (char)iVar15;
  auVar8._0_4_ = iVar15;
  auVar8[5] = (char)((uint)iVar15 >> 8);
  auVar8[6] = (char)((uint)iVar15 >> 0x10);
  auVar8[7] = (char)((uint)iVar15 >> 0x18);
  auVar8._8_4_ = iVar15;
  auVar8._12_4_ = iVar15;
  auVar33 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
  local_9c = (ushort)(byte)((char)uVar21 + 0x6eU ^ 0x95);
  local_a0 = CONCAT13(auVar33[4],CONCAT12(auVar33[0],(short)iVar15)) ^ 0xa8c9460a;
  sVar11 = strlen((char *)&local_a0);
  if (0xfffffffffffffff7 < sVar11) goto LAB_007a0674;
  if (sVar11 < 0x17) {
    pvVar12 = (void *)((ulong)&local_c0 | 1);
    local_c0 = CONCAT71(local_c0._1_7_,(char)((int)sVar11 << 1));
    if (sVar11 != 0) goto LAB_007a05d0;
  }
  else {
    uVar32 = 0x19;
    if ((sVar11 | 7) != 0x17) {
      uVar32 = (sVar11 | 7) + 1;
    }
    pvVar12 = (void *)FUN_00860984(uVar32);
    local_c0 = uVar32 | 1;
    local_b8 = sVar11;
    local_b0 = pvVar12;
LAB_007a05d0:
    memcpy(pvVar12,&local_a0,sVar11);
  }
  *(undefined1 *)((long)pvVar12 + sVar11) = 0;
                    /* try { // try from 007a05e4 to 007a05ef has its CatchHandler @ 007a070c */
  FUN_005dafcc(param_5,&local_c0);
  goto LAB_007a05f0;
code_r0x007a027c:
  uVar32 = uVar32 + 1;
  uVar13 = 0;
  if (uVar14 == uVar32) goto LAB_007a060c;
  goto LAB_007a0270;
}

