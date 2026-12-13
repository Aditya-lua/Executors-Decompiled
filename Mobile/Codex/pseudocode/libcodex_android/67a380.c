// function: FUN_0067a380
// address: 0x67a380
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0067a380(undefined8 *param_1,uint param_2)

{
  char cVar1;
  long lVar2;
  void *__ptr;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  ulong extraout_x1;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined4 **local_120;
  undefined8 uStack_118;
  ulong **local_110;
  char *pcStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  ulong **ppuStack_e8;
  char *local_e0;
  char local_cc [4];
  undefined4 *local_c8;
  ulong local_c0;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  void *local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  puVar11 = (undefined8 *)param_1[3];
  uVar13 = *(uint *)*param_1;
  local_b8 = (ulong *)FUN_00860984(8);
  local_b0 = local_b8 + 1;
  *local_b8 = (ulong)uVar13 | 0xff00000000;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (undefined8 *)0x0;
  local_80 = 0x3f800000;
  local_a8 = local_b0;
  do {
    local_b0 = local_b0 + -1;
    uVar14 = *local_b0;
    uVar13 = (uint)uVar14;
    if (uVar13 < *(uint *)*param_1) goto LAB_0067a924;
    if (*(uint *)param_1[1] == uVar13) {
      lVar8 = *(long *)(*(long *)param_1[2] + 0x198);
      goto joined_r0x0067a8d4;
    }
    if (*(uint *)param_1[1] < uVar13) goto LAB_0067a924;
    uVar12 = uVar14 & 0xffffffff;
    cVar1 = (char)(uVar14 >> 0x20);
    local_c0 = (long)cVar1 + 1U | uVar12 << 2;
                    /* try { // try from 0067a458 to 0067a467 has its CatchHandler @ 0067a9c0 */
    FUN_00318688(&local_a0,&local_c0,&local_c0);
    if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 0067a474 to 0067a47b has its CatchHandler @ 0067a9bc */
      uVar7 = FUN_00521fd4(*puVar11,1,*(undefined4 *)(puVar11 + 4));
      if ((((uVar7 & 1) == 0) || ((ulong)((long)(puVar11[0x16] - puVar11[0x15]) >> 2) <= uVar12)) ||
         ((uVar5 = *(uint *)(puVar11[0x15] + uVar12 * 4), uVar5 == 0xffffffff ||
          (local_c8 = (undefined4 *)(puVar11[0x12] + (ulong)uVar5 * 0x18), puVar11[0x12] == 0))))
      goto LAB_0067a924;
      for (lVar8 = *(long *)(*(long *)param_1[2] + 0x198);
          lVar8 != *(long *)(*(long *)param_1[2] + 0x1a0); lVar8 = lVar8 + 0x48) {
        if (((((*(byte *)(lVar8 + 0x40) & 1) == 0) && ((*(byte *)(lVar8 + 0x41) & 1) == 0)) &&
            ((*(byte *)(lVar8 + 0x42) & 1) == 0)) &&
           (((uint)*(byte *)(lVar8 + 0x20) == (param_2 & 0xff) &&
            (*(uint *)(lVar8 + 0x18) == uVar13)))) goto LAB_0067a924;
      }
                    /* try { // try from 0067a500 to 0067a50b has its CatchHandler @ 0067a9b8 */
      bVar3 = FUN_005fb648(puVar11,local_c8,param_2);
      iVar4 = local_c8[2];
      uVar13 = (uint)(uVar14 >> 0x20);
      if (iVar4 < 0x49) {
        if (iVar4 == 0x3c) {
          if (((bVar3 & 1) != 0) || ((uint)*(byte *)((long)local_c8 + 0xe) == (param_2 & 0xff)))
          goto LAB_0067a5e0;
          if ((param_2 & 0xff) == (local_c8[4] & 0xff)) {
            bVar3 = 1;
          }
          else {
            bVar3 = (param_2 & 0xff) == ((uint)local_c8[4] >> 8 & 0xff);
          }
        }
        else {
                    /* try { // try from 0067a56c to 0067a573 has its CatchHandler @ 0067a9ac */
          if ((iVar4 == 0x44) && (iVar4 = FUN_005780d4(local_c8[3],*local_c8), -1 < iVar4)) {
                    /* try { // try from 0067a578 to 0067a597 has its CatchHandler @ 0067a9a8 */
            lVar8 = FUN_005cb1d8(puVar11);
            if ((bVar3 & 1) != 0) goto LAB_0067a5e0;
            if (lVar8 != 0) {
              bVar3 = FUN_005fb648(puVar11,lVar8,param_2);
              goto joined_r0x0067a5c8;
            }
            bVar3 = 0;
          }
        }
joined_r0x0067a6d8:
        if ((uVar13 & 0xff) >> 7 == 0) goto LAB_0067a60c;
LAB_0067a6dc:
        if ((bVar3 & 1) != 0) goto LAB_0067a924;
        iVar4 = local_c8[2];
LAB_0067a6e8:
        if ((iVar4 == 0x15) || (iVar4 == 0x57)) {
          uVar13 = local_c8[3];
          if (uVar13 >> 0x18 == 0) {
LAB_0067a724:
            uVar13 = uVar13 >> 8;
            goto LAB_0067a728;
          }
          if (iVar4 == 0x3f) goto LAB_0067a71c;
        }
        else if (iVar4 == 0x3f) {
          uVar13 = local_c8[3];
LAB_0067a71c:
          if ((uVar13 & 0xff0000) == 0) goto LAB_0067a724;
        }
      }
      else {
        if (iVar4 == 0x49) {
LAB_0067a538:
          if ((bVar3 & 1) != 0) {
LAB_0067a5e0:
            bVar3 = 1;
            goto joined_r0x0067a6d8;
          }
          bVar3 = (uint)*(byte *)((long)local_c8 + 0xe) == (param_2 & 0xff);
        }
        else {
          if (iVar4 != 0x4a) {
            if (iVar4 != 0x4b) goto joined_r0x0067a6d8;
            goto LAB_0067a538;
          }
          if (((bVar3 & 1) != 0) || ((uint)*(byte *)((long)local_c8 + 0xe) == (param_2 & 0xff)))
          goto LAB_0067a5e0;
          bVar3 = (uint)*(byte *)(local_c8 + 4) == (param_2 & 0xff);
        }
joined_r0x0067a5c8:
        if ((uVar13 & 0xff) >> 7 != 0) goto LAB_0067a6dc;
LAB_0067a60c:
        iVar4 = local_c8[2];
        if (iVar4 < 0x37) {
          if (iVar4 == 0x15) {
LAB_0067a644:
            uVar13 = local_c8[3];
            if ((uVar13 & 0xff0000) != 0) {
              if (iVar4 == 0x37) goto LAB_0067a674;
              if (iVar4 == 0x16) goto LAB_0067a660;
              goto LAB_0067a6dc;
            }
            if (((uVar14 & 0xff00000000) == 0) || ((param_2 & 0xff) < (uVar13 >> 8 & 0xff)))
            goto LAB_0067a6e8;
          }
          else {
            if (iVar4 != 0x16) goto LAB_0067a6dc;
            uVar13 = local_c8[3];
LAB_0067a660:
            if ((uVar13 & 0xff0000) == 0) {
              if ((uVar14 & 0xff00000000) == 0) goto LAB_0067a734;
              goto LAB_0067a724;
            }
            if ((bVar3 & 1) == 0) goto LAB_0067a734;
          }
          goto LAB_0067a924;
        }
        if (iVar4 != 0x37) {
          if (iVar4 == 0x57) goto LAB_0067a644;
          goto LAB_0067a6dc;
        }
        uVar13 = local_c8[3];
LAB_0067a674:
        if (uVar13 >> 0x18 != 0) goto LAB_0067a6dc;
        if ((param_2 & 0xff) == (uVar13 >> 8 & 0xff)) goto LAB_0067a924;
        if ((uVar14 & 0xff00000000) == 0) goto LAB_0067a734;
        uVar13 = uVar13 >> 0x10;
LAB_0067a728:
        if ((uVar13 & 0xff) <= (param_2 & 0xff)) goto LAB_0067a924;
      }
LAB_0067a734:
                    /* try { // try from 0067a734 to 0067a73f has its CatchHandler @ 0067a9b4 */
      uVar14 = FUN_005fbab8(puVar11,local_c8,param_2);
      if (((uVar14 & 1) == 0) && (iVar4 = local_c8[2], iVar4 != 0x16)) {
        local_110 = &local_b8;
        pcStack_108 = local_cc;
        local_f0 = puVar11;
        ppuStack_e8 = &local_b8;
        local_e0 = local_cc;
        local_cc[0] = cVar1;
        if (iVar4 < 0x3f) {
          if (iVar4 == 0x15) goto LAB_0067a7c8;
          if (iVar4 != 0x37) goto LAB_0067a7cc;
          if (*(char *)((long)local_c8 + 0xf) == '\0') goto LAB_0067a7c8;
LAB_0067a794:
          uStack_f8 = param_1[1];
          local_100 = *param_1;
          uStack_118 = param_1[1];
joined_r0x0067a824:
          uVar13 = 0;
          uVar5 = 0;
          if (0x35 < iVar4 - 0x17U) goto LAB_0067a85c;
LAB_0067a828:
          uVar13 = uVar5;
          if ((1L << ((ulong)(iVar4 - 0x17) & 0x3f) & 0x20105000000003U) == 0) goto LAB_0067a85c;
LAB_0067a840:
          local_120 = &local_c8;
                    /* try { // try from 0067a848 to 0067a8bf has its CatchHandler @ 0067a9b0 */
          uVar6 = FUN_005780d4(local_c8[3],*local_c8);
          uVar14 = FUN_0067e1ec(&local_100,uVar6);
        }
        else {
          if (iVar4 != 0x57) {
            if (iVar4 != 0x3f) goto LAB_0067a7cc;
            if (*(char *)((long)local_c8 + 0xe) != '\0') goto LAB_0067a794;
          }
LAB_0067a7c8:
          local_cc[0] = '\x01';
LAB_0067a7cc:
          uStack_118 = param_1[1];
          uStack_f8 = param_1[1];
          local_100 = *param_1;
          if (0x20 < iVar4 - 0x3cU) goto joined_r0x0067a824;
          uVar13 = (uint)(0x12000e101 >> ((ulong)(iVar4 - 0x3cU) & 0x3f));
          uVar5 = uVar13;
          if (iVar4 - 0x17U < 0x36) goto LAB_0067a828;
LAB_0067a85c:
          local_120 = &local_c8;
          if ((iVar4 == 3) && (*(char *)((long)local_c8 + 0xf) != '\0')) goto LAB_0067a840;
          uVar14 = FUN_007e21dc();
          if (((uVar14 & 1) == 0) &&
             ((uVar5 = FUN_007e21fc(local_c8[2]), ((uVar13 | uVar5) & 1) == 0 &&
              (2 < local_c8[2] - 0x38)))) {
                    /* try { // try from 0067a3fc to 0067a403 has its CatchHandler @ 0067a9b0 */
            uVar14 = FUN_0067e348(&local_120);
          }
          else {
            uVar6 = FUN_005780d4(local_c8[3],*local_c8);
            uVar14 = FUN_0067e1ec(&local_100,uVar6);
            if ((uVar14 & 1) == 0) goto LAB_0067a924;
            uVar14 = FUN_0067e348(&local_120);
          }
        }
        if ((uVar14 & 1) == 0) goto LAB_0067a924;
      }
    }
  } while (local_b8 != local_b0);
LAB_0067a8d8:
  uVar9 = 0;
  __ptr = local_a0;
  puVar11 = local_90;
joined_r0x0067a92c:
  while (puVar11 != (void *)0x0) {
    pvVar10 = (void *)*puVar11;
    local_a0 = __ptr;
    free(puVar11);
    __ptr = local_a0;
    puVar11 = pvVar10;
  }
  local_a0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (local_b8 != (ulong *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
joined_r0x0067a8d4:
  if (lVar8 == *(long *)(*(long *)param_1[2] + 0x1a0)) goto LAB_0067a8d8;
  if (((((*(byte *)(lVar8 + 0x40) & 1) == 0) && ((*(byte *)(lVar8 + 0x41) & 1) == 0)) &&
      ((*(byte *)(lVar8 + 0x42) & 1) == 0)) &&
     (((uint)*(byte *)(lVar8 + 0x20) == (param_2 & 0xff) && (*(uint *)(lVar8 + 0x18) == uVar13))))
  goto LAB_0067a924;
  lVar8 = lVar8 + 0x48;
  goto joined_r0x0067a8d4;
LAB_0067a924:
  uVar9 = 1;
  __ptr = local_a0;
  puVar11 = local_90;
  goto joined_r0x0067a92c;
}

