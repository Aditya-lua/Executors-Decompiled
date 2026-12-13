// function: FUN_0046d420
// address: 0x46d420
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046d420(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  int *__s1;
  size_t __n;
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  bool bVar4;
  ulong *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  ulong *puVar17;
  undefined8 local_fb8;
  undefined8 local_fb0;
  undefined8 uStack_fa8;
  undefined8 local_fa0;
  undefined8 uStack_f98;
  undefined8 local_f90;
  undefined8 uStack_f88;
  undefined8 local_f80;
  undefined8 uStack_f78;
  undefined8 local_f70;
  undefined8 uStack_f68;
  ulong *local_f60;
  ulong *local_f58;
  ulong *local_f50;
  undefined1 local_f44 [4];
  undefined8 local_f40;
  undefined8 uStack_f38;
  undefined8 local_f30;
  undefined8 uStack_f28;
  undefined8 local_f20;
  undefined8 local_f18;
  undefined8 local_f10;
  long *plStack_f08;
  long *local_f00;
  undefined8 local_ef8;
  undefined8 local_ef0;
  undefined8 uStack_ee8;
  undefined1 local_edc [16];
  undefined1 local_ecc;
  undefined **local_ec8;
  long *local_ec0;
  char *local_eb8;
  void *local_eb0;
  void *pvStack_ea8;
  undefined8 uStack_ea0;
  void *local_e98;
  void *local_e90;
  undefined8 uStack_e88;
  undefined1 local_e80;
  undefined **local_e08;
  ulong **ppuStack_e00;
  undefined2 local_df8;
  undefined1 auStack_df0 [216];
  long local_d18 [3];
  long local_d00;
  long local_cf8;
  long local_cf0;
  byte local_ce8;
  undefined1 auStack_ce0 [56];
  undefined1 auStack_ca8 [56];
  undefined1 auStack_c70 [56];
  undefined1 auStack_c38 [56];
  undefined1 auStack_c00 [56];
  undefined1 auStack_bc8 [56];
  undefined1 auStack_b90 [56];
  undefined1 auStack_b58 [56];
  undefined1 auStack_b20 [56];
  undefined1 auStack_ae8 [216];
  undefined1 auStack_a10 [608];
  undefined1 *local_7b0;
  undefined1 local_7a8;
  char local_778;
  char local_777 [1583];
  undefined1 auStack_148 [56];
  undefined1 auStack_110 [32];
  long local_f0 [3];
  long local_d8;
  long local_d0;
  long local_c8;
  byte local_c0;
  char acStack_b8 [56];
  long local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  bVar4 = false;
  local_78 = *(long *)(lVar3 + 0x28);
  plStack_f08 = (long *)param_4[7];
  local_f10 = param_4[6];
  local_ef8 = param_4[9];
  local_f00 = (long *)param_4[8];
  uStack_ee8 = param_4[0xb];
  local_ef0 = param_4[10];
  pcVar1 = (char *)param_2[2];
  pcVar2 = (char *)param_2[3];
  local_f44[0] = 0;
  uStack_f38 = param_4[1];
  local_f40 = *param_4;
  uStack_f28 = param_4[3];
  local_f30 = param_4[2];
  local_f18 = param_4[5];
  local_f20 = param_4[4];
  for (; pcVar1 != pcVar2; pcVar1 = pcVar1 + 0x30) {
    if (*pcVar1 != '\0') {
      __s1 = (int *)(pcVar1 + 0x19);
      uVar11 = (ulong)((byte)pcVar1[0x18] >> 1);
      if ((pcVar1[0x18] & 1U) != 0) {
        __s1 = *(int **)(pcVar1 + 0x28);
        uVar11 = *(ulong *)(pcVar1 + 0x20);
      }
      __n = uVar11;
      if (8 < uVar11) {
        __n = 9;
      }
      iVar8 = memcmp(__s1,"optimize ",__n);
      if (iVar8 == 0 && 8 < uVar11) {
        uVar7 = atoi((char *)((long)__s1 + 9));
        if (1 < (int)uVar7) {
          uVar7 = 2;
        }
        local_f40 = CONCAT44(local_f40._4_4_,uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU));
      }
      else if ((uVar11 == 6) && (*__s1 == 0x6974616e && (short)__s1[1] == 0x6576)) {
        bVar4 = true;
        local_f40 = CONCAT44(local_f40._4_4_,2);
        uStack_f38 = CONCAT44(uStack_f38._4_4_,1);
        local_f44[0] = 1;
      }
    }
  }
  ppuStack_e00 = &local_f60;
  param_2 = (undefined8 *)*param_2;
  local_f60 = (ulong *)0x0;
  local_f58 = (ulong *)0x0;
  local_f50 = (ulong *)0x0;
  local_df8 = 0;
  local_e08 = &PTR_LAB_0086b110;
                    /* try { // try from 0046d56c to 0046d573 has its CatchHandler @ 0046dc4c */
  local_f60 = (ulong *)FUN_00860984(0x80);
  local_f50 = local_f60 + 0x10;
                    /* try { // try from 0046d588 to 0046d593 has its CatchHandler @ 0046dc44 */
  local_f58 = local_f60;
  (**(code **)*param_2)(param_2,&local_e08);
  if (local_df8._1_1_ != '\0') {
    local_f40 = CONCAT44(local_f40._4_4_,2);
    uStack_f38 = CONCAT44(uStack_f38._4_4_,1);
  }
                    /* try { // try from 0046d5b0 to 0046d5c7 has its CatchHandler @ 0046dc3c */
  FUN_0046dc9c(auStack_df0,param_1,&local_f40,param_3);
                    /* try { // try from 0046d5d0 to 0046d61b has its CatchHandler @ 0046dc58 */
  FUN_00498534(local_d18,param_3,local_f10);
  if (DAT_00883278 == '\0') {
    FUN_00498890(local_d18,auStack_ce0,param_2);
  }
  else {
    FUN_00498754(local_d18,auStack_ce0,auStack_148,auStack_110,param_2);
  }
                    /* try { // try from 0046d628 to 0046d637 has its CatchHandler @ 0046dc30 */
                    /* try { // try from 0046d63c to 0046d64b has its CatchHandler @ 0046dc0c */
  if ((0 < (int)local_f40) &&
     ((lVar10 = FUN_0043d8ec(param_3,"getfenv"), lVar10 != 0 ||
      (lVar10 = FUN_0043d8ec(param_3,"setfenv"), lVar10 != 0)))) {
    local_ec0 = (long *)&local_778;
    local_ec8 = &PTR_LAB_0086b348;
    local_eb8 = local_777;
                    /* try { // try from 0046d678 to 0046d683 has its CatchHandler @ 0046dc18 */
    (**(code **)*param_2)(param_2,&local_ec8);
  }
  if (((1 < (int)local_f40) && (local_778 == '\0')) && (local_777[0] == '\0')) {
    local_7b0 = auStack_bc8;
                    /* try { // try from 0046d6ac to 0046d6bb has its CatchHandler @ 0046dc14 */
    uVar11 = FUN_0043d8ec(param_3,&DAT_0015141d);
    if (uVar11 == 0) {
LAB_0046d74c:
      if (local_f00 != (long *)0x0) {
        lVar10 = *local_f00;
        plVar16 = local_f00;
        while (lVar10 != 0) {
                    /* try { // try from 0046d784 to 0046d78b has its CatchHandler @ 0046dc10 */
          uVar11 = FUN_0043d8ec(param_3);
          if (uVar11 != 0) {
            if ((local_cf0 == 0) ||
               (uVar14 = (uVar11 >> 4 ^ uVar11 >> 9) * -0x61c8864680b583eb >>
                         ((ulong)local_ce8 & 0x3f),
               (*(ulong *)(local_d00 + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1)
               == 0)) goto LAB_0046d7fc;
            while (*(ulong *)(local_d18[0] + uVar14 * 0x10) != uVar11) {
              uVar14 = uVar14 + 1 & local_cf8 - 1U;
              if ((*(ulong *)(local_d00 + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1
                  ) == 0) goto LAB_0046d7fc;
            }
            if (*(int *)(local_d18[0] + uVar14 * 0x10 + 8) == 0) goto LAB_0046d7fc;
          }
          plVar16 = plVar16 + 1;
          lVar10 = *plVar16;
        }
      }
    }
    else {
      if ((local_cf0 != 0) &&
         (uVar14 = (uVar11 >> 4 ^ uVar11 >> 9) * -0x61c8864680b583eb >> ((ulong)local_ce8 & 0x3f),
         (*(ulong *)(local_d00 + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1) != 0))
      {
        do {
          if (*(ulong *)(local_d18[0] + uVar14 * 0x10) == uVar11) {
            if (*(int *)(local_d18[0] + uVar14 * 0x10 + 8) != 0) goto LAB_0046d74c;
            break;
          }
          uVar14 = uVar14 + 1 & local_cf8 - 1U;
        } while ((*(ulong *)(local_d00 + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1)
                 != 0);
      }
LAB_0046d7fc:
      local_7a8 = 1;
    }
  }
  if (0 < (int)local_f40) {
                    /* try { // try from 0046d814 to 0046d887 has its CatchHandler @ 0046dc58 */
    FUN_0046b304(auStack_bc8,local_d18,auStack_ce0,&local_f40,param_2,param_3);
    FUN_0048ae40(auStack_c38,auStack_ce0,param_2);
    FUN_0048b948(auStack_ca8,auStack_ce0,auStack_c70,local_7b0,local_7a8,(int)local_f18 == 1,
                 local_ef0,param_2,param_3,auStack_c38,0,0);
    FUN_00492890(auStack_c00,param_2);
  }
  if ((plStack_f08 != (long *)0x0) && (plVar16 = plStack_f08, *plStack_f08 != 0)) {
    do {
                    /* try { // try from 0046d8a8 to 0046d8d3 has its CatchHandler @ 0046dc60 */
      local_ec8 = (undefined **)FUN_0043d8ec(param_3);
      if (local_ec8 != (undefined **)0x0) {
        uVar6 = FUN_00462ee8(param_1);
        puVar12 = (undefined1 *)FUN_0046e1e4(auStack_b90,&local_ec8);
        *puVar12 = uVar6;
      }
      plVar16 = plVar16 + 1;
    } while (*plVar16 != 0);
    if (0x100 < (ulong)((long)plVar16 - (long)plStack_f08)) {
      if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* try { // try from 0046dbfc to 0046dc0b has its CatchHandler @ 0046dc1c */
        uVar13 = FUN_0046d2c8((long)param_2 + 0xc,
                              "Exceeded userdata type limit in the compilation options");
                    /* catch() { ... } // from try @ 0046d63c with catch @ 0046dc0c */
                    /* catch() { ... } // from try @ 0046d8a8 with catch @ 0046dc60 */
        FUN_0046effc(auStack_df0);
        if (local_f60 != (ulong *)0x0) {
          local_f58 = local_f60;
          free(local_f60);
        }
        if (*(long *)(lVar3 + 0x28) == local_78) {
          FUN_0085cbfc(uVar13);
        }
      }
      goto LAB_0046dc98;
    }
  }
  if ((0 < (int)uStack_f38) || (1 < (int)local_f40)) {
                    /* try { // try from 0046d910 to 0046d937 has its CatchHandler @ 0046dc58 */
    FUN_00493d68(auStack_b58,auStack_b20,auStack_ae8,param_2,local_f20,auStack_b90,auStack_a10,
                 auStack_bc8,local_d18,local_ef8,param_1);
  }
  if (DAT_00882e40 != '\0') {
    local_eb8 = acStack_b8;
    local_ec0 = local_f0;
    local_e80 = 0;
    local_ec8 = &PTR_FUN_0086b580;
    pvStack_ea8 = (void *)0x0;
    local_eb0 = (void *)0x0;
    local_e98 = (void *)0x0;
    uStack_ea0 = 0;
    uStack_e88 = 0;
    local_e90 = (void *)0x0;
                    /* try { // try from 0046d984 to 0046d98f has its CatchHandler @ 0046dc20 */
    (**(code **)*param_2)(param_2,&local_ec8);
    local_ec8 = &PTR_FUN_0086b580;
    if (local_e98 != (void *)0x0) {
      local_e90 = local_e98;
      free(local_e98);
    }
    if (local_eb0 != (void *)0x0) {
      pvStack_ea8 = local_eb0;
      free(local_eb0);
    }
  }
  puVar5 = local_f58;
  if (local_f60 != local_f58) {
    puVar17 = local_f60;
LAB_0046d9f4:
    uVar11 = *puVar17;
    local_ec8 = (undefined **)((ulong)local_ec8 & 0xffffffffffffff00);
    if (((DAT_00882e40 != '\0') && (local_c8 != 0)) &&
       (uVar14 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar11 >> 0x20) * -0x622015f714c7d297,
       uVar14 = (uVar11 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297,
       uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)local_c0 & 0x3f),
       (*(ulong *)(local_d8 + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1) != 0)) {
      uVar15 = uVar14;
      do {
        if (*(ulong *)(local_f0[0] + uVar15 * 0x20) == uVar11) goto LAB_0046da90;
        uVar15 = uVar15 + 1 & local_d0 - 1U;
      } while ((*(ulong *)(local_d8 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) !=
               0);
    }
    goto LAB_0046dad8;
  }
LAB_0046db08:
  local_f70 = 0;
  uStack_f68 = 0;
  local_f80 = 0;
  uStack_f78 = 0;
  local_f90 = 0;
  uStack_f88 = 0;
  local_fa0 = 0;
  uStack_f98 = 0;
  local_fb0 = 0;
  uStack_fa8 = 0;
  local_fb8 = 0;
  local_edc[0] = 0;
  local_ecc = 0;
                    /* try { // try from 0046db28 to 0046db67 has its CatchHandler @ 0046dc38 */
  FUN_00438bf8(&local_ec8,(long)param_2 + 0xc,&local_f70,&local_f80,&local_f90,0,&local_fa0,1,
               &local_fb0,param_2,0,&local_fb8,0,0,local_edc);
                    /* try { // try from 0046db68 to 0046db7b has its CatchHandler @ 0046dc34 */
  uVar9 = FUN_0046e38c(auStack_df0,&local_ec8,local_f44);
                    /* try { // try from 0046db7c to 0046db8b has its CatchHandler @ 0046dc54 */
  FUN_00461240(param_1,uVar9);
  FUN_00463654(param_1);
  FUN_0046effc(auStack_df0);
  if (local_f60 != (ulong *)0x0) {
    local_f58 = local_f60;
    free(local_f60);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
LAB_0046dc98:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while (uVar14 = uVar14 + 1 & local_d0 - 1U,
        (*(ulong *)(local_d8 + (uVar14 >> 3 & 0x1ffffffffffffff8)) >> (uVar14 & 0x3f) & 1) != 0) {
LAB_0046da90:
    if (*(ulong *)(local_f0[0] + uVar14 * 0x20) == uVar11) {
      lVar10 = local_f0[0] + uVar14 * 0x20;
      goto LAB_0046dac8;
    }
  }
  lVar10 = 0;
LAB_0046dac8:
  local_80 = 0;
  if (lVar10 != 0) {
    local_80 = lVar10 + 8;
  }
LAB_0046dad8:
                    /* try { // try from 0046dad8 to 0046dae3 has its CatchHandler @ 0046dc5c */
  FUN_0046e38c(auStack_df0,uVar11,&local_ec8);
  if (DAT_00882e40 != '\0') {
    local_80 = 0;
  }
  if ((((byte)local_ec8 >> 2 & 1) != 0) && (!bVar4)) {
    local_f44[0] = bVar4;
  }
  puVar17 = puVar17 + 1;
  if (puVar17 == puVar5) goto LAB_0046db08;
  goto LAB_0046d9f4;
}

