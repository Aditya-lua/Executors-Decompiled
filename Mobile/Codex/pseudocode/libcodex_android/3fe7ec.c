// function: FUN_003fe7ec
// address: 0x3fe7ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003fe7ec(undefined8 param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  long lVar28;
  undefined8 *puVar29;
  uint uVar30;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar15 = 0;
  uVar13 = 0;
  uVar16 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar20 = 0x93ad20e9;
  uVar22 = 0x7b03ee4a;
  uVar30 = 0x1238e50e;
  uVar10 = 0xc25665ba;
  uVar27 = 0x8e906957;
  local_80 = 0;
  uVar12 = 0x754a8186;
  iVar2 = *(int *)((long)param_3 + 0xc);
  uVar11 = 0xf4dac623;
  uVar21 = 0x13246f3b;
  iVar9 = 10;
  uVar25 = 0x61707865;
  uVar8 = 0x3320646e;
  uVar24 = 0x79622d32;
  uVar23 = 0x6b206574;
  do {
    uVar15 = uVar15 ^ uVar25 + uVar16;
    uVar21 = uVar21 ^ uVar8 + uVar19;
    uVar27 = uVar27 ^ uVar24 + uVar30;
    uVar3 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar13 = uVar13 ^ uVar23 + uVar20;
    uVar4 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar10 = uVar3 + uVar10;
    iVar9 = iVar9 + -1;
    uVar22 = uVar4 + uVar22;
    uVar12 = uVar5 + uVar12;
    uVar15 = uVar10 ^ uVar16;
    uVar21 = uVar22 ^ uVar19;
    uVar27 = uVar12 ^ uVar30;
    uVar11 = uVar13 + uVar11;
    uVar6 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar15 = uVar11 ^ uVar20;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar8 = uVar21 + uVar8 + uVar19;
    uVar25 = uVar6 + uVar25 + uVar16;
    uVar24 = uVar27 + uVar24 + uVar30;
    uVar23 = uVar15 + uVar23 + uVar20;
    uVar4 = uVar8 ^ uVar4;
    uVar5 = uVar24 ^ uVar5;
    uVar3 = uVar25 ^ uVar3;
    uVar13 = uVar23 ^ uVar13;
    uVar19 = uVar4 >> 0x18 | uVar4 << 8;
    uVar20 = uVar5 >> 0x18 | uVar5 << 8;
    uVar30 = uVar3 >> 0x18 | uVar3 << 8;
    uVar16 = uVar13 >> 0x18 | uVar13 << 8;
    uVar22 = uVar19 + uVar22;
    uVar12 = uVar20 + uVar12;
    uVar10 = uVar30 + uVar10;
    uVar21 = uVar22 ^ uVar21;
    uVar27 = uVar12 ^ uVar27;
    uVar11 = uVar16 + uVar11;
    uVar6 = uVar10 ^ uVar6;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar15 = uVar11 ^ uVar15;
    uVar13 = uVar6 >> 0x19 | uVar6 << 7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar25 = uVar21 + uVar25;
    uVar8 = uVar27 + uVar8;
    uVar23 = uVar23 + uVar13;
    uVar16 = uVar16 ^ uVar25;
    uVar30 = uVar8 ^ uVar30;
    uVar24 = uVar15 + uVar24;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar20 = uVar23 ^ uVar20;
    uVar19 = uVar24 ^ uVar19;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar4 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar20 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar12 = uVar16 + uVar12;
    uVar11 = uVar30 + uVar11;
    uVar10 = uVar20 + uVar10;
    uVar21 = uVar12 ^ uVar21;
    uVar27 = uVar11 ^ uVar27;
    uVar22 = uVar4 + uVar22;
    uVar15 = uVar10 ^ uVar15;
    uVar19 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar13 = uVar22 ^ uVar13;
    uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar6 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar25 = uVar19 + uVar25;
    uVar8 = uVar5 + uVar8;
    uVar24 = uVar3 + uVar24;
    uVar16 = uVar25 ^ uVar16;
    uVar23 = uVar6 + uVar23;
    uVar30 = uVar8 ^ uVar30;
    uVar20 = uVar24 ^ uVar20;
    uVar13 = uVar16 >> 0x18 | uVar16 << 8;
    uVar4 = uVar23 ^ uVar4;
    uVar15 = uVar30 >> 0x18 | uVar30 << 8;
    uVar21 = uVar20 >> 0x18 | uVar20 << 8;
    uVar27 = uVar4 >> 0x18 | uVar4 << 8;
    uVar12 = uVar13 + uVar12;
    uVar11 = uVar15 + uVar11;
    uVar10 = uVar21 + uVar10;
    uVar19 = uVar12 ^ uVar19;
    uVar22 = uVar27 + uVar22;
    uVar5 = uVar11 ^ uVar5;
    uVar3 = uVar10 ^ uVar3;
    uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    uVar6 = uVar22 ^ uVar6;
    uVar30 = uVar5 >> 0x19 | uVar5 << 7;
    uVar20 = uVar3 >> 0x19 | uVar3 << 7;
    uVar16 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar8 + 0x3320646e;
  iVar1 = uVar23 + 0x6b206574;
  local_90 = CONCAT17((char)((uint)iVar9 >> 0x18),
                      CONCAT16((char)((uint)iVar9 >> 0x10),
                               CONCAT15((char)((uint)iVar9 >> 8),
                                        CONCAT14((char)iVar9,uVar25 + 0x61707865)))) ^
             0xb71f104f22eac685;
  uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar24 + 0x79622d32)))) ^
              0xd4340450e4f67fc;
  if (iVar2 < 6) {
    if (iVar2 == 3) {
      __android_log_print(*param_3,4,&local_90,"%s%d number=%.17g",param_1,param_2);
      goto LAB_003ff504;
    }
    if (iVar2 == 5) {
      uVar30 = *(uint *)(*param_3 + 0x14);
      uVar16 = uVar30;
      if (0x77 < uVar30) {
        uVar16 = 0x78;
      }
      __android_log_print(4,&local_90,"%s%d string[%u]=%.*s",param_1,param_2,uVar30,uVar16,
                          *param_3 + 0x18);
      goto LAB_003ff504;
    }
  }
  else {
    if (iVar2 == 6) {
      lVar28 = *param_3;
      __android_log_print(4,&local_90,"%s%d table=%p array=%d hashlog=%u",param_1,param_2,lVar28,
                          *(undefined4 *)(lVar28 + 8),*(undefined1 *)(lVar28 + 7));
      goto LAB_003ff504;
    }
    if (iVar2 == 7) {
      lVar28 = *param_3;
      if (*(char *)(lVar28 + 3) == '\0') {
        uVar14 = *(undefined8 *)(lVar28 + 0x18);
        uVar17 = 0;
        puVar18 = &DAT_0014dbe6;
      }
      else {
        uVar14 = 0;
        uVar17 = *(undefined8 *)(lVar28 + 0x18);
        puVar18 = &DAT_0014dbe6;
        if (*(long *)(lVar28 + 0x28) != 0) {
          puVar18 = (undefined1 *)(*(long *)(lVar28 + 0x28) + 0x18);
        }
      }
      __android_log_print(4,&local_90,"%s%d function=%p isC=%d nups=%u proto=%p native=%p name=%s",
                          param_1,param_2,lVar28,*(char *)(lVar28 + 3),*(undefined1 *)(lVar28 + 6),
                          uVar14,uVar17,puVar18);
      goto LAB_003ff504;
    }
    if (iVar2 == 10) {
      lVar28 = *param_3;
      local_a0 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      if (*(int *)(lVar28 + 4) == 0) {
        uVar16 = 0;
      }
      else {
        uVar26 = 0;
        puVar29 = &local_100;
        do {
          FUN_0040076c(puVar29,0xffffffffffffffff,3,&DAT_001589a1,
                       *(undefined1 *)(lVar28 + 8 + uVar26));
          uVar16 = *(uint *)(lVar28 + 4);
          uVar26 = uVar26 + 1;
          puVar29 = (undefined8 *)((long)puVar29 + 2);
          uVar30 = uVar16;
          if (0x2f < uVar16) {
            uVar30 = 0x30;
          }
        } while (uVar26 < uVar30);
      }
      __android_log_print(4,&local_90,"%s%d buffer=%p len=%u prefix=%s",param_1,param_2,lVar28,
                          uVar16,&local_100);
      goto LAB_003ff504;
    }
  }
  __android_log_print(4,&local_90,"%s%d tag=%d bits=%llx",param_1,param_2,iVar2,*param_3);
LAB_003ff504:
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

