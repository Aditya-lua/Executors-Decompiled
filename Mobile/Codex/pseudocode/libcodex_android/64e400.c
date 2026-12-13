// function: FUN_0064e400
// address: 0x64e400
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0064e400(undefined8 *param_1,undefined8 *param_2,ulong param_3,uint param_4)

{
  size_t sVar1;
  undefined1 *__s2;
  long lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  size_t __n;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  char *__s;
  undefined8 uVar33;
  undefined1 auStack_180 [8];
  byte local_178;
  undefined1 auStack_177 [7];
  size_t local_170;
  undefined1 *local_168;
  char local_90 [16];
  char local_80 [16];
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if (((((param_3 & 0xffffffff) < (ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2)) &&
       (uVar11 = *(uint *)(param_2[0x15] + (param_3 & 0xffffffff) * 4), uVar11 != 0xffffffff)) &&
      (param_2[0x12] != 0)) &&
     ((puVar16 = (undefined4 *)(param_2[0x12] + (ulong)uVar11 * 0x18), puVar16[2] == 0x4a &&
      ((uint)puVar16[4] < 0x100)))) {
    uVar15 = 0xc25665ba;
    uVar29 = 0xbbe22926;
    uVar28 = 0x4bee3988;
    uVar27 = 0x1238e50e;
    uVar23 = 0x93ad20e9;
    uVar30 = 0x7b03ee4a;
    uVar25 = 0x754a8186;
    uVar11 = 0xf4dac623;
    if (*(char *)((long)puVar16 + 0xd) == '\x12') {
      uVar17 = 0;
      uVar10 = 0x79622d32;
      uVar18 = 0x6b206574;
      uVar32 = 0x61707865;
      uVar31 = 0x3320646e;
      local_90[0] = -0x55;
      local_90[1] = -5;
      local_90[2] = -0x41;
      local_90[3] = '_';
      local_90[4] = -0x79;
      local_90[5] = ' ';
      local_90[6] = '4';
      local_90[7] = -0x46;
      uVar19 = 0xdb;
      uVar20 = 0x9a059527;
      uVar21 = 0x2d9cb700;
      iVar12 = 10;
      local_90[8] = 0;
      do {
        uVar21 = uVar21 ^ uVar31 + uVar28;
        uVar17 = uVar17 ^ uVar32 + uVar29;
        uVar20 = uVar20 ^ uVar10 + uVar27;
        uVar4 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar19 = uVar19 ^ uVar18 + uVar23;
        uVar5 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar30 = uVar4 + uVar30;
        iVar12 = iVar12 + -1;
        uVar15 = uVar5 + uVar15;
        uVar25 = uVar6 + uVar25;
        uVar21 = uVar30 ^ uVar28;
        uVar11 = uVar19 + uVar11;
        uVar17 = uVar15 ^ uVar29;
        uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar21 = uVar25 ^ uVar27;
        uVar20 = uVar11 ^ uVar23;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar31 = uVar7 + uVar31 + uVar28;
        uVar32 = uVar17 + uVar32 + uVar29;
        uVar4 = uVar31 ^ uVar4;
        uVar10 = uVar21 + uVar10 + uVar27;
        uVar18 = uVar20 + uVar18 + uVar23;
        uVar5 = uVar32 ^ uVar5;
        uVar6 = uVar10 ^ uVar6;
        uVar19 = uVar18 ^ uVar19;
        uVar27 = uVar4 >> 0x18 | uVar4 << 8;
        uVar23 = uVar6 >> 0x18 | uVar6 << 8;
        uVar29 = uVar5 >> 0x18 | uVar5 << 8;
        uVar28 = uVar19 >> 0x18 | uVar19 << 8;
        uVar30 = uVar27 + uVar30;
        uVar25 = uVar23 + uVar25;
        uVar15 = uVar29 + uVar15;
        uVar11 = uVar28 + uVar11;
        uVar21 = uVar25 ^ uVar21;
        uVar7 = uVar30 ^ uVar7;
        uVar17 = uVar15 ^ uVar17;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar19 = uVar7 >> 0x19 | uVar7 << 7;
        uVar20 = uVar11 ^ uVar20;
        uVar4 = uVar17 >> 0x19 | uVar17 << 7;
        uVar17 = uVar20 >> 0x19 | uVar20 << 7;
        uVar31 = uVar21 + uVar31;
        uVar32 = uVar19 + uVar32;
        uVar10 = uVar17 + uVar10;
        uVar18 = uVar18 + uVar4;
        uVar29 = uVar31 ^ uVar29;
        uVar28 = uVar28 ^ uVar32;
        uVar27 = uVar10 ^ uVar27;
        uVar20 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar23 = uVar18 ^ uVar23;
        uVar29 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar28 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar27 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar11 = uVar20 + uVar11;
        uVar25 = uVar29 + uVar25;
        uVar15 = uVar28 + uVar15;
        uVar21 = uVar11 ^ uVar21;
        uVar19 = uVar25 ^ uVar19;
        uVar30 = uVar27 + uVar30;
        uVar17 = uVar15 ^ uVar17;
        uVar23 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar4 = uVar30 ^ uVar4;
        uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar4 = uVar4 >> 0x14 | uVar4 << 0xc;
        uVar32 = uVar23 + uVar32;
        uVar31 = uVar5 + uVar31;
        uVar10 = uVar6 + uVar10;
        uVar18 = uVar4 + uVar18;
        uVar29 = uVar32 ^ uVar29;
        uVar20 = uVar31 ^ uVar20;
        uVar28 = uVar10 ^ uVar28;
        uVar19 = uVar29 >> 0x18 | uVar29 << 8;
        uVar27 = uVar18 ^ uVar27;
        uVar17 = uVar20 >> 0x18 | uVar20 << 8;
        uVar21 = uVar28 >> 0x18 | uVar28 << 8;
        uVar20 = uVar27 >> 0x18 | uVar27 << 8;
        uVar25 = uVar19 + uVar25;
        uVar11 = uVar17 + uVar11;
        uVar15 = uVar21 + uVar15;
        uVar23 = uVar25 ^ uVar23;
        uVar30 = uVar20 + uVar30;
        uVar5 = uVar11 ^ uVar5;
        uVar6 = uVar15 ^ uVar6;
        uVar4 = uVar30 ^ uVar4;
        uVar28 = uVar23 >> 0x19 | uVar23 << 7;
        uVar27 = uVar5 >> 0x19 | uVar5 << 7;
        uVar23 = uVar6 >> 0x19 | uVar6 << 7;
        uVar29 = uVar4 >> 0x19 | uVar4 << 7;
      } while (iVar12 != 0);
      __s = local_90;
    }
    else {
      if (*(char *)((long)puVar16 + 0xd) != '\x13') goto LAB_0064f814;
      uVar17 = 0;
      uVar10 = 0x79622d32;
      uVar18 = 0x6b206574;
      uVar32 = 0x61707865;
      uVar31 = 0x3320646e;
      local_80[0] = -0x7a;
      local_80[1] = -0x3f;
      local_80[2] = -0x16;
      local_80[3] = -0x4f;
      local_80[4] = -0x72;
      local_80[5] = '\n';
      local_80[6] = '\x06';
      local_80[7] = 'X';
      uVar19 = 0xda;
      uVar20 = 0xfabdc4d2;
      uVar21 = 0x503c6e8f;
      iVar12 = 10;
      local_80[8] = 0;
      do {
        uVar21 = uVar21 ^ uVar31 + uVar28;
        uVar17 = uVar17 ^ uVar32 + uVar29;
        uVar20 = uVar20 ^ uVar10 + uVar27;
        uVar4 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar19 = uVar19 ^ uVar18 + uVar23;
        uVar5 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar30 = uVar4 + uVar30;
        iVar12 = iVar12 + -1;
        uVar15 = uVar5 + uVar15;
        uVar25 = uVar6 + uVar25;
        uVar21 = uVar30 ^ uVar28;
        uVar11 = uVar19 + uVar11;
        uVar17 = uVar15 ^ uVar29;
        uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar21 = uVar25 ^ uVar27;
        uVar20 = uVar11 ^ uVar23;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar31 = uVar7 + uVar31 + uVar28;
        uVar32 = uVar17 + uVar32 + uVar29;
        uVar4 = uVar31 ^ uVar4;
        uVar10 = uVar21 + uVar10 + uVar27;
        uVar18 = uVar20 + uVar18 + uVar23;
        uVar5 = uVar32 ^ uVar5;
        uVar6 = uVar10 ^ uVar6;
        uVar19 = uVar18 ^ uVar19;
        uVar27 = uVar4 >> 0x18 | uVar4 << 8;
        uVar23 = uVar6 >> 0x18 | uVar6 << 8;
        uVar29 = uVar5 >> 0x18 | uVar5 << 8;
        uVar28 = uVar19 >> 0x18 | uVar19 << 8;
        uVar30 = uVar27 + uVar30;
        uVar25 = uVar23 + uVar25;
        uVar15 = uVar29 + uVar15;
        uVar11 = uVar28 + uVar11;
        uVar21 = uVar25 ^ uVar21;
        uVar7 = uVar30 ^ uVar7;
        uVar17 = uVar15 ^ uVar17;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar19 = uVar7 >> 0x19 | uVar7 << 7;
        uVar20 = uVar11 ^ uVar20;
        uVar4 = uVar17 >> 0x19 | uVar17 << 7;
        uVar17 = uVar20 >> 0x19 | uVar20 << 7;
        uVar31 = uVar21 + uVar31;
        uVar32 = uVar19 + uVar32;
        uVar10 = uVar17 + uVar10;
        uVar18 = uVar18 + uVar4;
        uVar29 = uVar31 ^ uVar29;
        uVar28 = uVar28 ^ uVar32;
        uVar27 = uVar10 ^ uVar27;
        uVar20 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar23 = uVar18 ^ uVar23;
        uVar29 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar28 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar27 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar11 = uVar20 + uVar11;
        uVar25 = uVar29 + uVar25;
        uVar15 = uVar28 + uVar15;
        uVar21 = uVar11 ^ uVar21;
        uVar19 = uVar25 ^ uVar19;
        uVar30 = uVar27 + uVar30;
        uVar17 = uVar15 ^ uVar17;
        uVar23 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar4 = uVar30 ^ uVar4;
        uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar4 = uVar4 >> 0x14 | uVar4 << 0xc;
        uVar32 = uVar23 + uVar32;
        uVar31 = uVar5 + uVar31;
        uVar10 = uVar6 + uVar10;
        uVar18 = uVar4 + uVar18;
        uVar29 = uVar32 ^ uVar29;
        uVar20 = uVar31 ^ uVar20;
        uVar28 = uVar10 ^ uVar28;
        uVar19 = uVar29 >> 0x18 | uVar29 << 8;
        uVar27 = uVar18 ^ uVar27;
        uVar17 = uVar20 >> 0x18 | uVar20 << 8;
        uVar21 = uVar28 >> 0x18 | uVar28 << 8;
        uVar20 = uVar27 >> 0x18 | uVar27 << 8;
        uVar25 = uVar19 + uVar25;
        uVar11 = uVar17 + uVar11;
        uVar15 = uVar21 + uVar15;
        uVar23 = uVar25 ^ uVar23;
        uVar30 = uVar20 + uVar30;
        uVar5 = uVar11 ^ uVar5;
        uVar6 = uVar15 ^ uVar6;
        uVar4 = uVar30 ^ uVar4;
        uVar28 = uVar23 >> 0x19 | uVar23 << 7;
        uVar27 = uVar5 >> 0x19 | uVar5 << 7;
        uVar23 = uVar6 >> 0x19 | uVar6 << 7;
        uVar29 = uVar4 >> 0x19 | uVar4 << 7;
      } while (iVar12 != 0);
      __s = local_80;
    }
    iVar12 = uVar32 + 0x61707865;
    iVar9 = uVar31 + 0x3320646e;
    uVar33 = *(undefined8 *)__s;
    *(ulong *)__s =
         CONCAT17((byte)((ulong)uVar33 >> 0x38) ^ (byte)((uint)iVar9 >> 0x18),
                  CONCAT16((byte)((ulong)uVar33 >> 0x30) ^ (byte)((uint)iVar9 >> 0x10),
                           CONCAT15((byte)((ulong)uVar33 >> 0x28) ^ (byte)((uint)iVar9 >> 8),
                                    CONCAT14((byte)((ulong)uVar33 >> 0x20) ^ (byte)iVar9,
                                             CONCAT13((byte)((ulong)uVar33 >> 0x18) ^
                                                      (byte)((uint)iVar12 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar33 >> 0x10) ^
                                                               (byte)((uint)iVar12 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar33 >> 8) ^
                                                                        (byte)((uint)iVar12 >> 8),
                                                                        (byte)uVar33 ^ (byte)iVar12)
                                                              ))))));
    __n = strlen(__s);
    uVar11 = FUN_005780d4(puVar16[3],*puVar16);
    if ((((((uVar11 <= param_4) && (-1 < (int)uVar11)) &&
          (((int)puVar16[1] < (int)uVar11 &&
           (((puVar13 = (uint *)FUN_005cb1d8(param_2,uVar11), puVar13 != (uint *)0x0 &&
             (puVar14 = (uint *)FUN_005cb1d8(param_2,*puVar13), puVar14 != (uint *)0x0)) &&
            (puVar14[2] == 0xc)))))) && ((puVar13[2] == 0x57 || (puVar13[2] == 0x15)))) &&
        ((puVar14[1] == *puVar13 &&
         (((puVar13[1] == uVar11 && (puVar16[1] == *puVar14)) &&
          ((puVar13[3] >> 0x10 == 0x203 &&
           (((uVar25 = puVar13[3] >> 8 & 0xff, uVar25 < 0xfe &&
             (*(byte *)((long)puVar14 + 0xd) == uVar25)) &&
            (uVar25 + 1 == (uint)*(byte *)((long)puVar16 + 0xe))))))))))) &&
       (uVar25 + 2 == (uint)*(byte *)(puVar16 + 4))) {
      FUN_0060128c(auStack_180,param_2,puVar14[4]);
      sVar1 = (ulong)(local_178 >> 1);
      if ((local_178 & 1) != 0) {
        sVar1 = local_170;
      }
      if (__n == sVar1) {
        __s2 = auStack_177;
        if ((local_178 & 1) != 0) {
          __s2 = local_168;
        }
        iVar12 = memcmp(__s,__s2,__n);
        if (iVar12 == 0) {
          lVar26 = param_2[0x95];
          uVar22 = (ulong)*puVar14;
          if ((((ulong)(param_2[0x96] - lVar26) <= uVar22) || (*(char *)(lVar26 + uVar22) == '\0'))
             && ((uVar24 = (ulong)*puVar13, (ulong)(param_2[0x96] - lVar26) <= uVar24 ||
                 (*(char *)(lVar26 + uVar24) == '\0')))) {
            lVar26 = param_2[0x18];
            if (((ulong)(param_2[0x19] - lVar26) <= uVar22) || (*(char *)(lVar26 + uVar22) == '\0'))
            {
              if (uVar24 < (ulong)(param_2[0x19] - lVar26)) {
                cVar3 = *(char *)(lVar26 + uVar24);
                FUN_00526810(auStack_180);
                if (cVar3 != '\0') goto LAB_0064f814;
              }
              else {
                FUN_00526810(auStack_180);
              }
              lVar2 = param_2[0x1f];
              for (lVar26 = param_2[0x1e]; lVar26 != lVar2; lVar26 = lVar26 + 8) {
                uVar22 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
                if (((uVar22 & 1) == 0) ||
                   ((*(uint *)(lVar26 + 4) < uVar11 && (*puVar14 <= *(uint *)(lVar26 + 4)))))
                goto LAB_0064f814;
              }
              *param_1 = puVar14;
              param_1[1] = puVar13;
              *(uint *)(param_1 + 2) = uVar11;
              *(undefined1 *)(param_1 + 3) = 1;
              if (*(long *)(lVar8 + 0x28) == local_70) {
                return;
              }
              goto LAB_0064f92c;
            }
          }
        }
      }
      FUN_00526810(auStack_180);
    }
  }
LAB_0064f814:
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_0064f92c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

