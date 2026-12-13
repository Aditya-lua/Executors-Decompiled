// function: FUN_00573d78
// address: 0x573d78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00573d78(undefined8 *param_1,ulong param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  bool bVar13;
  size_t sVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong *puVar22;
  uint uVar23;
  undefined8 uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  void *pvVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  ulong local_e8;
  size_t local_e0;
  void *local_d8;
  ulong local_d0;
  size_t local_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  uVar23 = 0xbbe22926;
  uVar35 = 0x4bee3988;
  uVar34 = 0x1238e50e;
  uVar32 = 0x93ad20e9;
  uVar29 = 0x7b03ee4a;
  uVar20 = 0xf4dac623;
  uVar26 = 0x754a8186;
  uVar24 = param_1[2];
  uVar27 = 0xc25665ba;
  if (param_2 < *(ulong *)*param_1) {
    bVar13 = (*(ulong *)(*(long *)param_1[1] + (param_2 >> 6) * 8) >> (param_2 & 0x3f) & 1) == 0;
  }
  else {
    bVar13 = true;
  }
  uVar19 = 0;
  uVar33 = 0xce;
  uVar30 = 0x7452a49f;
  uVar17 = 0xec302bd7;
  iVar18 = 10;
  uVar25 = 0x61707865;
  uVar16 = 0x3320646e;
  uVar21 = 0x79622d32;
  uVar31 = 0x6b206574;
  local_80 = 0;
  do {
    uVar19 = uVar19 ^ uVar25 + uVar23;
    uVar17 = uVar17 ^ uVar16 + uVar35;
    uVar30 = uVar30 ^ uVar21 + uVar34;
    uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar33 = uVar33 ^ uVar31 + uVar32;
    uVar9 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar10 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar27 = uVar8 + uVar27;
    iVar18 = iVar18 + -1;
    uVar29 = uVar9 + uVar29;
    uVar26 = uVar10 + uVar26;
    uVar19 = uVar27 ^ uVar23;
    uVar17 = uVar29 ^ uVar35;
    uVar20 = uVar33 + uVar20;
    uVar30 = uVar26 ^ uVar34;
    uVar11 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar19 = uVar20 ^ uVar32;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar25 = uVar11 + uVar25 + uVar23;
    uVar16 = uVar17 + uVar16 + uVar35;
    uVar21 = uVar30 + uVar21 + uVar34;
    uVar31 = uVar19 + uVar31 + uVar32;
    uVar8 = uVar25 ^ uVar8;
    uVar9 = uVar16 ^ uVar9;
    uVar10 = uVar21 ^ uVar10;
    uVar34 = uVar8 >> 0x18 | uVar8 << 8;
    uVar33 = uVar31 ^ uVar33;
    uVar32 = uVar9 >> 0x18 | uVar9 << 8;
    uVar23 = uVar10 >> 0x18 | uVar10 << 8;
    uVar35 = uVar33 >> 0x18 | uVar33 << 8;
    uVar27 = uVar34 + uVar27;
    uVar29 = uVar32 + uVar29;
    uVar26 = uVar23 + uVar26;
    uVar11 = uVar27 ^ uVar11;
    uVar17 = uVar29 ^ uVar17;
    uVar20 = uVar35 + uVar20;
    uVar30 = uVar26 ^ uVar30;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar19 = uVar20 ^ uVar19;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    uVar33 = uVar11 >> 0x19 | uVar11 << 7;
    uVar25 = uVar17 + uVar25;
    uVar16 = uVar30 + uVar16;
    uVar21 = uVar19 + uVar21;
    uVar31 = uVar31 + uVar33;
    uVar35 = uVar35 ^ uVar25;
    uVar34 = uVar16 ^ uVar34;
    uVar32 = uVar21 ^ uVar32;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar23 = uVar31 ^ uVar23;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar26 = uVar35 + uVar26;
    uVar20 = uVar34 + uVar20;
    uVar27 = uVar32 + uVar27;
    uVar17 = uVar26 ^ uVar17;
    uVar30 = uVar20 ^ uVar30;
    uVar19 = uVar27 ^ uVar19;
    uVar29 = uVar23 + uVar29;
    uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar10 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar33 = uVar29 ^ uVar33;
    uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar11 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar25 = uVar8 + uVar25;
    uVar16 = uVar10 + uVar16;
    uVar21 = uVar9 + uVar21;
    uVar31 = uVar11 + uVar31;
    uVar35 = uVar25 ^ uVar35;
    uVar34 = uVar16 ^ uVar34;
    uVar32 = uVar21 ^ uVar32;
    uVar33 = uVar35 >> 0x18 | uVar35 << 8;
    uVar23 = uVar31 ^ uVar23;
    uVar19 = uVar34 >> 0x18 | uVar34 << 8;
    uVar17 = uVar32 >> 0x18 | uVar32 << 8;
    uVar30 = uVar23 >> 0x18 | uVar23 << 8;
    uVar26 = uVar33 + uVar26;
    uVar20 = uVar19 + uVar20;
    uVar27 = uVar17 + uVar27;
    uVar8 = uVar26 ^ uVar8;
    uVar9 = uVar27 ^ uVar9;
    uVar29 = uVar30 + uVar29;
    uVar10 = uVar20 ^ uVar10;
    uVar35 = uVar8 >> 0x19 | uVar8 << 7;
    uVar11 = uVar29 ^ uVar11;
    uVar34 = uVar10 >> 0x19 | uVar10 << 7;
    uVar32 = uVar9 >> 0x19 | uVar9 << 7;
    uVar23 = uVar11 >> 0x19 | uVar11 << 7;
  } while (iVar18 != 0);
  iVar18 = uVar29 + 0x7b03ee4a;
  iVar1 = uVar35 + 0x4bee3988;
  iVar2 = uVar16 + 0x3320646e;
  iVar3 = uVar31 + 0x6b206574;
  iVar4 = uVar20 + 0xf4dac623;
  iVar5 = uVar32 + 0x93ad20e9;
  local_b0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                      CONCAT16((char)((uint)iVar2 >> 0x10),
                               CONCAT15((char)((uint)iVar2 >> 8),
                                        CONCAT14((char)iVar2,uVar25 + 0x61707865)))) ^
             0x52d9b0b213a0011d;
  uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar21 + 0x79622d32)))) ^
              0xccd58a84b9322a3a;
  uStack_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar23 + 0xbbe22926)))) ^
              0x58235e5cbb0932f8;
  uStack_98 = CONCAT17((char)((uint)iVar5 >> 0x18),
                       CONCAT16((char)((uint)iVar5 >> 0x10),
                                CONCAT15((char)((uint)iVar5 >> 8),
                                         CONCAT14((char)iVar5,uVar34 + 0x1238e50e)))) ^
              0xb2bb6ac5ed729ead;
  local_90 = CONCAT17((char)((uint)iVar18 >> 0x18),
                      CONCAT16((char)((uint)iVar18 >> 0x10),
                               CONCAT15((char)((uint)iVar18 >> 8),
                                        CONCAT14((char)iVar18,uVar27 + 0xc25665ba)))) ^
             0x1bb1439a55ef4a6f;
  uStack_88 = CONCAT17((char)((uint)iVar4 >> 0x18),
                       CONCAT16((char)((uint)iVar4 >> 0x10),
                                CONCAT15((char)((uint)iVar4 >> 8),
                                         CONCAT14((char)iVar4,uVar26 + 0x754a8186)))) ^
              0x48818714776adc39;
  if (bVar13) {
    sVar14 = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < sVar14) {
      if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00574cc0;
      FUN_001f3b50(&local_d0);
LAB_00574c54:
      if (*(long *)(lVar12 + 0x28) == local_70) {
        uVar24 = FUN_001f3b50(&local_e8);
                    /* catch() { ... } // from try @ 00574bd8 with catch @ 00574c70 */
        if ((local_e8 & 1) != 0) {
          free(local_d8);
        }
        if (*(long *)(lVar12 + 0x28) == local_70) {
          FUN_0085cbfc(uVar24);
        }
      }
      goto LAB_00574cc0;
    }
    if (sVar14 < 0x17) {
      pvVar28 = (void *)((ulong)&local_d0 | 1);
      local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar14 << 1));
      if (sVar14 != 0) goto LAB_00574b54;
    }
    else {
      uVar6 = 0x19;
      if ((sVar14 | 7) != 0x17) {
        uVar6 = (sVar14 | 7) + 1;
      }
      pvVar28 = (void *)FUN_00860984(uVar6);
      local_d0 = uVar6 | 1;
      local_c8 = sVar14;
      local_c0 = pvVar28;
LAB_00574b54:
      memcpy(pvVar28,&local_b0,sVar14);
    }
    *(undefined1 *)((long)pvVar28 + sVar14) = 0;
                    /* try { // try from 00574b74 to 00574b7f has its CatchHandler @ 00574c84 */
    FUN_005679c0(uVar24,&local_d0,*(undefined4 *)param_1[3],*(undefined4 *)param_1[4]);
    if ((local_d0 & 1) != 0) {
      puVar22 = &local_d0;
LAB_00574bf0:
      free((void *)puVar22[2]);
    }
LAB_00574c00:
    uVar15 = 0;
  }
  else {
    uVar15 = 1;
    cVar7 = *(char *)(*(long *)(param_1[5] + 0x68) + param_2 * 4);
    if ((cVar7 != '\x15') && ((param_3 & cVar7 == 'W') == 0)) {
      sVar14 = strlen((char *)&local_b0);
      if (0xfffffffffffffff7 < sVar14) goto LAB_00574c54;
      if (sVar14 < 0x17) {
        pvVar28 = (void *)((ulong)&local_e8 | 1);
        local_e8 = CONCAT71(local_e8._1_7_,(char)((int)sVar14 << 1));
        if (sVar14 != 0) goto LAB_00574bb8;
      }
      else {
        uVar6 = 0x19;
        if ((sVar14 | 7) != 0x17) {
          uVar6 = (sVar14 | 7) + 1;
        }
        pvVar28 = (void *)FUN_00860984(uVar6);
        local_e8 = uVar6 | 1;
        local_e0 = sVar14;
        local_d8 = pvVar28;
LAB_00574bb8:
        memcpy(pvVar28,&local_b0,sVar14);
      }
      *(undefined1 *)((long)pvVar28 + sVar14) = 0;
                    /* try { // try from 00574bd8 to 00574be3 has its CatchHandler @ 00574c70 */
      FUN_005679c0(uVar24,&local_e8,*(undefined4 *)param_1[3],*(undefined4 *)param_1[4]);
      if ((local_e8 & 1) != 0) {
        puVar22 = &local_e8;
        goto LAB_00574bf0;
      }
      goto LAB_00574c00;
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return uVar15;
  }
LAB_00574cc0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

