// function: FUN_0064d8a8
// address: 0x64d8a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0064d8a8(undefined8 *param_1,undefined8 *param_2,ulong param_3,uint param_4)

{
  size_t sVar1;
  void *__s2;
  uint uVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  size_t __n;
  ulong extraout_x1;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  undefined1 auVar19 [16];
  uint *local_190;
  uint local_170;
  undefined1 local_16c [4];
  uint *local_168;
  undefined8 local_160;
  size_t local_158;
  void *local_150;
  uint local_80 [2];
  undefined8 local_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (((((ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2) <= (param_3 & 0xffffffff)) ||
       (uVar6 = *(uint *)(param_2[0x15] + (param_3 & 0xffffffff) * 4), uVar6 == 0xffffffff)) ||
      (param_2[0x12] == 0)) ||
     (piVar15 = (int *)(param_2[0x12] + (ulong)uVar6 * 0x18), piVar15[2] != 0x49)) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    goto LAB_0064da94;
  }
  uVar6 = piVar15[3];
  auVar19 = FUN_006470d4(uVar6 >> 8);
  __n = auVar19._8_8_;
  if ((((((__n != 0) && (uVar6 = FUN_005780d4(uVar6,*piVar15), uVar6 <= param_4)) &&
        ((-1 < (int)uVar6 &&
         ((piVar15[1] < (int)uVar6 &&
          (puVar9 = (undefined4 *)FUN_005cb1d8(param_2,uVar6), puVar9 != (undefined4 *)0x0)))))) &&
       (puVar10 = (uint *)FUN_005cb1d8(param_2,*puVar9), puVar10 != (uint *)0x0)) &&
      (((puVar10[2] == 0xc && (((puVar9[2] == 0x57 || (puVar9[2] == 0x15)) && (puVar9[1] == uVar6)))
        ) && (((uint)puVar9[3] >> 0x10 == 0x202 &&
              (uVar16 = (uint)puVar9[3] >> 8 & 0xff, uVar16 != 0xff)))))) &&
     (*(byte *)((long)puVar10 + 0xd) == uVar16)) {
    FUN_0060128c(&local_168,param_2,puVar10[4]);
    sVar1 = (ulong)local_160 >> 1 & 0x7f;
    if (((ulong)local_160 & 1) != 0) {
      sVar1 = local_158;
    }
    if (__n == sVar1) {
      __s2 = (void *)((long)&local_160 + 1);
      if (((ulong)local_160 & 1) != 0) {
        __s2 = local_150;
      }
      iVar7 = memcmp(auVar19._0_8_,__s2,__n);
      FUN_00526810(&local_168);
      if (iVar7 == 0) {
        uVar16 = *(byte *)((long)puVar9 + 0xd) + 1;
        local_16c[0] = (undefined1)uVar16;
        uVar14 = piVar15[1];
        uVar3 = (uint)piVar15[3] >> 0x10;
        if ((uVar16 & 0xff) == (uVar3 & 0xff)) {
          if (uVar14 == *puVar10) {
            local_190 = (uint *)0x0;
            piVar18 = (int *)param_2[0x1e];
            piVar17 = (int *)param_2[0x1f];
            if (piVar18 != piVar17) {
LAB_0064da80:
              iVar7 = 0;
              do {
                uVar11 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
                if (((uVar11 & 1) == 0) ||
                   ((uVar2 = piVar18[1], uVar14 <= uVar2 && (uVar2 < uVar6)))) goto LAB_0064dacc;
                if (uVar2 == uVar6) {
                  if (*piVar18 != *piVar15) goto LAB_0064dacc;
                  iVar7 = iVar7 + 1;
                }
                piVar18 = piVar18 + 2;
              } while (piVar18 != piVar17);
              if (iVar7 == 1) {
                if ((uVar16 & 0xff) != (uVar3 & 0xff)) {
                  if (param_2[0x12] == param_2[0x13]) {
                    uVar16 = 0;
                  }
                  else {
                    uVar16 = *(uint *)(param_2[0x13] + -0x14);
                  }
                  local_170 = uVar16;
                  local_80[0] = uVar6;
                  FUN_0064debc(&local_168,local_80,1);
                    /* try { // try from 0064dc50 to 0064dc5b has its CatchHandler @ 0064de70 */
                  FUN_005e3020(local_80,param_2);
                  if (local_168 != local_160) {
                    do {
                      local_160 = local_160 + -1;
                      uVar14 = *local_160;
                      if (uVar14 < uVar16) {
                        if (((ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2) <= (ulong)uVar14)
                           || (uVar14 = *(uint *)(param_2[0x15] + (ulong)uVar14 * 4),
                              uVar14 == 0xffffffff)) {
                    /* try { // try from 0064de0c to 0064de13 has its CatchHandler @ 0064de64 */
                          FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
                          goto LAB_0064de14;
                        }
                    /* try { // try from 0064dcbc to 0064dcd7 has its CatchHandler @ 0064de7c */
                        uVar11 = FUN_0064df64(local_78,uVar14);
                        if ((uVar11 & 1) == 0) goto LAB_0064dc80;
                        uVar11 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
                        if ((uVar11 & 1) != 0) {
                          puVar13 = (undefined4 *)(param_2[0x12] + (ulong)uVar14 * 0x18);
                    /* try { // try from 0064dcf0 to 0064dcf7 has its CatchHandler @ 0064de78 */
                          uVar11 = FUN_0064e06c(param_2,puVar13,local_16c[0]);
                          if ((uVar11 & 1) == 0) {
                            uVar11 = FUN_005fbab8(uVar11,puVar13,local_16c[0]);
                            if (((uVar11 & 1) != 0) || (puVar13[2] == 0x16)) goto LAB_0064dc80;
                    /* try { // try from 0064dd18 to 0064dd2b has its CatchHandler @ 0064de68 */
                            uVar11 = FUN_007e21dc();
                            iVar7 = puVar13[2];
                            if ((uVar11 & 1) == 0) {
                              uVar11 = FUN_007e21fc();
                              iVar7 = puVar13[2];
                              if (((uVar11 & 1) != 0) ||
                                 ((iVar7 - 0x3cU < 0x21 &&
                                  ((1L << ((ulong)(iVar7 - 0x3cU) & 0x3f) & 0x12000e101U) != 0))))
                              goto LAB_0064dd5c;
                              bVar5 = iVar7 - 0x38U < 3;
                              uVar14 = iVar7 - 0x17;
                              if (uVar14 < 0x36) goto LAB_0064dd6c;
LAB_0064ddb0:
                              if ((iVar7 != 3) || (*(char *)((long)puVar13 + 0xf) == '\0')) {
                                if (bVar5) {
                                  uVar8 = FUN_005780d4(puVar13[3],*puVar13);
                                  FUN_0064e1b8(&local_170,&local_168,uVar8);
                                }
                                if ((uint)puVar13[1] < uVar16) {
                                  FUN_0054e194(&local_168,puVar13 + 1);
                                }
                                goto LAB_0064dc80;
                              }
                            }
                            else {
LAB_0064dd5c:
                              bVar5 = true;
                              uVar14 = iVar7 - 0x17;
                              if (0x35 < uVar14) goto LAB_0064ddb0;
LAB_0064dd6c:
                              if ((1L << ((ulong)uVar14 & 0x3f) & 0x20105000000003U) == 0)
                              goto LAB_0064ddb0;
                            }
                    /* try { // try from 0064dd80 to 0064ddf7 has its CatchHandler @ 0064de6c */
                            uVar8 = FUN_005780d4(puVar13[3],*puVar13);
                            FUN_0064e1b8(&local_170,&local_168,uVar8);
                            goto LAB_0064dc80;
                          }
                        }
LAB_0064de14:
                        bVar5 = false;
                        *(undefined1 *)param_1 = 0;
                        *(undefined1 *)(param_1 + 4) = 0;
                        goto LAB_0064de20;
                      }
LAB_0064dc80:
                    } while (local_168 != local_160);
                  }
                  bVar5 = true;
LAB_0064de20:
                  FUN_005e3950(local_80);
                  if (local_168 != (uint *)0x0) {
                    local_160 = local_168;
                    free(local_168);
                  }
                  if (!bVar5) goto LAB_0064da94;
                }
                param_1[2] = puVar9;
                *(uint *)(param_1 + 3) = uVar6;
                *param_1 = local_190;
                param_1[1] = puVar10;
                *(undefined1 *)(param_1 + 4) = 1;
                goto LAB_0064da94;
              }
            }
          }
        }
        else if (((((ulong)uVar14 < (ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2)) &&
                  (uVar14 = *(uint *)(param_2[0x15] + (ulong)uVar14 * 4), uVar14 != 0xffffffff)) &&
                 ((param_2[0x12] != 0 &&
                  (((local_190 = (uint *)(param_2[0x12] + (ulong)uVar14 * 0x18), local_190[2] == 6
                    && ((uVar16 & 0xff) == (local_190[3] >> 8 & 0xff))) &&
                   ((local_190[3] >> 0x10 & 0xff) == (uVar3 & 0xff))))))) &&
                (((local_190[1] == *puVar10 &&
                  (FUN_005d58d4(param_2,uVar16,*piVar15,0), (extraout_x1 & 1) == 0)) &&
                 ((lVar12 = FUN_005d707c(param_2 + 0x62,local_16c), lVar12 == 0 &&
                  (lVar12 = FUN_005d707c(param_2 + 0x76,local_16c), lVar12 == 0)))))) {
          uVar14 = *local_190;
          piVar18 = (int *)param_2[0x1e];
          piVar17 = (int *)param_2[0x1f];
          if (piVar18 != piVar17) goto LAB_0064da80;
        }
      }
    }
    else {
      FUN_00526810(&local_168);
    }
  }
LAB_0064dacc:
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
LAB_0064da94:
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

