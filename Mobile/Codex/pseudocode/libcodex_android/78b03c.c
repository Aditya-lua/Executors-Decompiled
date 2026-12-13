// function: FUN_0078b03c
// address: 0x78b03c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0078b03c(undefined8 *param_1,int param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  void *pvVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  ulong *puVar10;
  int *piVar11;
  char *__s2;
  ulong extraout_x1;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  int *piVar19;
  uint uVar20;
  int local_19c;
  byte local_198 [8];
  ulong local_190;
  void *local_188;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  byte local_168 [16];
  void *local_158;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  undefined8 local_b8;
  ulong uStack_b0;
  char *local_a8;
  int *local_a0;
  size_t sStack_98;
  char *local_90;
  char local_88;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  local_19c = param_2;
  if (param_2 != *(int *)*param_1) {
    puVar3 = (undefined8 *)param_1[1];
    plVar4 = (long *)param_1[2];
    local_b8 = (int *)0x0;
    uStack_b0 = 0;
    local_a8 = (char *)0x0;
    uVar17 = puVar3[3];
    uVar12 = *(uint *)*puVar3;
    if (uVar12 != 0) {
      uVar14 = 0;
      do {
        uVar20 = (uint)uVar14;
        if ((*(long *)(puVar3[1] + (ulong)(uVar20 >> 6) * 8) == 0) &&
           (uVar20 >> 6 != (uint)(*(byte *)puVar3[2] >> 6))) {
          uVar20 = uVar20 | 0x3f;
        }
        else {
          uVar1 = uVar20 & 0xff;
          if ((*(byte *)puVar3[2] == uVar1) ||
             ((*(ulong *)(puVar3[1] + (ulong)(uVar20 >> 6 & 3) * 8) >> (uVar14 & 0x3f) & 1) != 0)) {
                    /* try { // try from 0078b250 to 0078b25b has its CatchHandler @ 0078b73c */
            FUN_0081d2f4(local_168,uVar20 & 0xff);
                    /* try { // try from 0078b25c to 0078b26f has its CatchHandler @ 0078b7f8 */
            puVar10 = (ulong *)FUN_0081c200(local_168,&DAT_0015402a,1);
            local_140 = (void *)puVar10[2];
            uStack_148 = puVar10[1];
            local_150 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0078b294 to 0078b29b has its CatchHandler @ 0078b76c */
            FUN_0081cfb0(local_180,*(undefined4 *)(*plVar4 + (ulong)uVar1 * 0xe8));
            uVar14 = (ulong)(local_180[0] >> 1);
            pvVar6 = (void *)((ulong)local_180 | 1);
            if ((local_180[0] & 1) != 0) {
              uVar14 = local_178;
              pvVar6 = local_170;
            }
                    /* try { // try from 0078b2b4 to 0078b2bb has its CatchHandler @ 0078b74c */
            puVar10 = (ulong *)FUN_0081c200(&local_150,pvVar6,uVar14);
            local_120 = (void *)puVar10[2];
            uStack_128 = puVar10[1];
            local_130 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0078b2d4 to 0078b2e7 has its CatchHandler @ 0078b808 */
            puVar10 = (ulong *)FUN_0081c200(&local_130,&DAT_00152243,1);
            local_100 = (void *)puVar10[2];
            uStack_108 = puVar10[1];
            local_110 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0078b30c to 0078b31b has its CatchHandler @ 0078b77c */
            FUN_0060a64c(local_198,uVar17,*plVar4 + (ulong)uVar1 * 0xe8,0);
            uVar14 = (ulong)(local_198[0] >> 1);
            pvVar6 = (void *)((ulong)local_198 | 1);
            if ((local_198[0] & 1) != 0) {
              uVar14 = local_190;
              pvVar6 = local_188;
            }
                    /* try { // try from 0078b334 to 0078b33b has its CatchHandler @ 0078b75c */
            puVar10 = (ulong *)FUN_0081c200(&local_110,pvVar6,uVar14);
            local_e0 = (void *)puVar10[2];
            uStack_e8 = puVar10[1];
            local_f0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0078b354 to 0078b367 has its CatchHandler @ 0078b818 */
            puVar10 = (ulong *)FUN_0081c200(&local_f0,&DAT_001505e2,1);
            local_c0 = (void *)puVar10[2];
            uStack_c8 = puVar10[1];
            local_d0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            uVar14 = local_d0 >> 1 & 0x7f;
            pvVar6 = (void *)((ulong)&local_d0 | 1);
            if ((local_d0 & 1) != 0) {
              uVar14 = uStack_c8;
              pvVar6 = local_c0;
            }
                    /* try { // try from 0078b398 to 0078b39f has its CatchHandler @ 0078b78c */
            FUN_0081c200(&local_b8,pvVar6,uVar14);
            if ((local_d0 & 1) != 0) {
              free(local_c0);
            }
            if ((local_f0 & 1) != 0) {
              free(local_e0);
            }
            if ((local_198[0] & 1) != 0) {
              free(local_188);
            }
            if ((local_110 & 1) != 0) {
              free(local_100);
            }
            if ((local_130 & 1) != 0) {
              free(local_120);
            }
            if ((local_180[0] & 1) != 0) {
              free(local_170);
            }
            if ((local_150 & 1) != 0) {
              free(local_140);
            }
            if ((local_168[0] & 1) != 0) {
              free(local_158);
            }
            if ((((ulong)local_b8 & 1) != 0) && (0x1000 < uStack_b0)) {
              local_a0 = (int *)((ulong)local_a0 & 0xffffffffffffff00);
              local_88 = '\0';
              free(local_a8);
              uVar17 = 0;
              goto joined_r0x0078b5b8;
            }
            uVar12 = *(uint *)*puVar3;
          }
        }
        uVar14 = (ulong)(uVar20 + 1);
      } while (uVar20 + 1 < uVar12);
    }
    local_88 = '\x01';
    sStack_98 = uStack_b0;
    local_a0 = local_b8;
    local_90 = local_a8;
                    /* try { // try from 0078b4ec to 0078b503 has its CatchHandler @ 0078b718 */
    local_b8 = &local_19c;
    lVar13 = FUN_0078c660(param_1[3],&local_19c,&DAT_0015a82d,&local_b8,&local_d0);
                    /* try { // try from 0078b504 to 0078b513 has its CatchHandler @ 0078b714 */
    FUN_0033ef58(lVar13 + 0x18,&local_a0,&local_a0);
    if ((extraout_x1 & 1) != 0) {
      lVar18 = param_1[4];
      lVar13 = param_1[2];
      piVar11 = *(int **)(lVar18 + 8);
      if (piVar11 < *(int **)(lVar18 + 0x10)) {
        piVar11[4] = 0;
        piVar11[5] = 0;
        piVar11[6] = 0;
        piVar11[7] = 0;
        piVar11[2] = 0;
        piVar11[3] = 0;
        *piVar11 = local_19c;
                    /* try { // try from 0078b560 to 0078b563 has its CatchHandler @ 0078b708 */
        FUN_00654dd0();
        piVar19 = piVar11 + 10;
        *(undefined8 *)(piVar11 + 8) = *(undefined8 *)(lVar13 + 0x18);
        *(int **)(lVar18 + 8) = piVar19;
      }
      else {
                    /* try { // try from 0078b600 to 0078b60f has its CatchHandler @ 0078b718 */
        piVar19 = (int *)FUN_0078cc14(lVar18,&local_19c,lVar13);
      }
      *(int **)(lVar18 + 8) = piVar19;
    }
    uVar17 = 1;
joined_r0x0078b5b8:
    if ((local_88 == '\x01') && (((ulong)local_a0 & 1) != 0)) {
      free(local_90);
    }
    goto LAB_0078b6a0;
  }
  uVar17 = param_1[0xc];
  *(undefined1 *)param_1[5] = 1;
  if ((param_3 & 1) == 0) {
LAB_0078b0bc:
    *(undefined1 *)param_1[8] = 0;
LAB_0078b0c4:
    *(undefined1 *)param_1[9] = 0;
    uVar14 = (ulong)*(byte *)param_1[7];
  }
  else {
    lVar13 = *(long *)param_1[6];
    iVar9 = *(int *)(lVar13 + 8);
    if (iVar9 == 0x1a) {
      if (*(char *)param_1[7] != *(char *)(lVar13 + 0xd)) goto LAB_0078b0bc;
      goto LAB_0078b0c4;
    }
    *(undefined1 *)param_1[8] = 0;
    if ((iVar9 != 0x19) ||
       (uVar12 = *(uint *)(lVar13 + 0xc) >> 8, uVar14 = (ulong)uVar12,
       (uint)*(byte *)param_1[7] != (uVar12 & 0xff))) goto LAB_0078b0c4;
  }
  piVar11 = (int *)(*(long *)param_1[2] + (uVar14 & 0xff) * 0xe8);
  iVar9 = *piVar11;
  if (3 < iVar9 - 1U) goto LAB_0078b694;
  piVar19 = (int *)param_1[0xb];
  if ((*(byte *)(piVar19 + 0x3a) & 1) == 0) {
    FUN_005dad10(piVar19);
    uVar17 = 1;
    *(undefined1 *)(piVar19 + 0x3a) = 1;
    goto LAB_0078b6a0;
  }
  if (*piVar19 == iVar9) {
    FUN_0060a64c(&local_a0,uVar17,piVar19,0);
                    /* try { // try from 0078b130 to 0078b143 has its CatchHandler @ 0078b6f4 */
    FUN_0060a64c(&local_b8,uVar17,piVar11,0);
    piVar11 = local_b8;
    bVar7 = (byte)local_a0;
    uVar16 = (ulong)((byte)local_a0 >> 1);
    uVar14 = uVar16;
    if (((ulong)local_a0 & 1) != 0) {
      uVar14 = sStack_98;
    }
    uVar2 = (ulong)local_b8 >> 1 & 0x7f;
    if (((ulong)local_b8 & 1) != 0) {
      uVar2 = uStack_b0;
    }
    if (uVar14 == uVar2) {
      __s2 = local_a8;
      if (((ulong)local_b8 & 1) == 0) {
        __s2 = (char *)((long)&local_b8 + 1);
      }
      if (((ulong)local_a0 & 1) == 0) {
        if ((byte)local_a0 >> 1 == 0) {
          bVar8 = false;
        }
        else {
          pcVar15 = (char *)((ulong)&local_a0 | 1);
          do {
            uVar16 = uVar16 - 1;
            bVar8 = *pcVar15 != *__s2;
            if (bVar8) break;
            __s2 = __s2 + 1;
            pcVar15 = pcVar15 + 1;
          } while (uVar16 != 0);
        }
      }
      else {
        iVar9 = memcmp(local_90,__s2,sStack_98);
        bVar8 = iVar9 != 0;
      }
    }
    else {
      bVar8 = true;
    }
    if (((ulong)piVar11 & 1) != 0) {
      free(local_a8);
      bVar7 = (byte)local_a0;
    }
    if ((bVar7 & 1) != 0) {
      free(local_90);
    }
    if (bVar8) goto LAB_0078b694;
  }
  else {
LAB_0078b694:
    *(undefined1 *)param_1[10] = 0;
  }
  uVar17 = 1;
LAB_0078b6a0:
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar17);
  }
  return;
}

