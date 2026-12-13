// function: FUN_0026ac38
// address: 0x26ac38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0026ac38(void)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  int iVar34;
  size_t sVar35;
  ulong uVar36;
  uint uVar37;
  size_t __n;
  ulong uVar38;
  ulong *puVar39;
  byte *pbVar40;
  byte *pbVar41;
  ulong uVar42;
  long lVar43;
  void *unaff_x19;
  undefined8 uVar44;
  byte *pbVar45;
  char *__s;
  undefined1 auVar46 [16];
  undefined8 local_88;
  ulong uStack_80;
  byte *pbStack_78;
  ulong local_70;
  ulong local_68;
  byte *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  auVar46 = FUN_008186b8();
  uVar36 = auVar46._8_8_;
  if (0xfffffffffffffff7 < uVar36) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      uVar44 = FUN_001f3b50(&local_70);
                    /* catch() { ... } // from try @ 0026acf8 with catch @ 0026aee8 */
      free(unaff_x19);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        FUN_0085cbfc(uVar44);
      }
    }
    goto LAB_0026af10;
  }
  if (uVar36 < 0x17) {
    pbVar45 = (byte *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar46._8_4_ << 1));
    if (uVar36 != 0) goto LAB_0026acd8;
    *pbVar45 = 0;
LAB_0026aca0:
    uStack_80 = local_68;
    uVar37 = (uint)local_70 & 0xff;
    pbStack_78 = local_60;
    local_88 = local_70;
  }
  else {
    uVar42 = 0x19;
    if ((uVar36 | 7) != 0x17) {
      uVar42 = (uVar36 | 7) + 1;
    }
    pbVar45 = (byte *)FUN_00860984(uVar42);
    local_70 = uVar42 | 1;
    local_68 = uVar36;
    local_60 = pbVar45;
LAB_0026acd8:
    memmove(pbVar45,auVar46._0_8_,uVar36);
    pbVar40 = local_60;
    pbVar45[uVar36] = 0;
    if ((local_70 & 1) == 0) goto LAB_0026aca0;
                    /* try { // try from 0026acf8 to 0026ad03 has its CatchHandler @ 0026aee8 */
    FUN_0024a7cc(&local_88,local_60);
    free(pbVar40);
    uVar37 = (uint)(byte)local_88;
  }
  __n = (size_t)(uVar37 >> 1);
  uVar37 = uVar37 & 1;
  if (uVar37 == 0) {
    uVar36 = __n;
    pbVar45 = (byte *)((long)&local_88 + 1);
  }
  else {
    uVar36 = uStack_80;
    pbVar45 = pbStack_78;
  }
  if (uVar36 != 0) {
    pbVar40 = pbVar45;
    if (uVar36 < 8) {
LAB_0026adf0:
      do {
        bVar1 = *pbVar40;
        if (0xffffffe5 < bVar1 - 0x5b) {
          bVar1 = bVar1 | 0x20;
        }
        pbVar41 = pbVar40 + 1;
        *pbVar40 = bVar1;
        pbVar40 = pbVar41;
      } while (pbVar41 != pbVar45 + uVar36);
    }
    else if (uVar36 < 0x20) {
      uVar38 = 0;
LAB_0026adac:
      uVar42 = uVar36 & 0xfffffffffffffff8;
      pbVar40 = pbVar45 + uVar42;
      lVar43 = uVar38 - uVar42;
      puVar39 = (ulong *)(pbVar45 + uVar38);
      do {
        uVar38 = *puVar39;
        lVar43 = lVar43 + 8;
        *puVar39 = uVar38 ^ (uVar38 ^ (uVar38 | 0x2020202020202020)) &
                            ~CONCAT17(-((byte)((char)(uVar38 >> 0x38) + 0xa5U) < 0xe6),
                                      CONCAT16(-((byte)((char)(uVar38 >> 0x30) + 0xa5U) < 0xe6),
                                               CONCAT15(-((byte)((char)(uVar38 >> 0x28) + 0xa5U) <
                                                         0xe6),CONCAT14(-((byte)((char)(uVar38 >>
                                                                                       0x20) + 0xa5U
                                                                                ) < 0xe6),
                                                                        CONCAT13(-((byte)((char)(
                                                  uVar38 >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar38 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar38 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar38 + 0xa5U) < 0xe6))))))));
        puVar39 = puVar39 + 1;
      } while (lVar43 != 0);
      if (uVar36 != uVar42) goto LAB_0026adf0;
    }
    else {
      uVar38 = uVar36 & 0xffffffffffffffe0;
      pbVar40 = pbVar45 + 0x10;
      uVar42 = uVar36 & 0xffffffffffffffe0;
      do {
        bVar1 = pbVar40[-0x10];
        bVar3 = pbVar40[-0xf];
        bVar4 = pbVar40[-0xe];
        bVar5 = pbVar40[-0xd];
        bVar6 = pbVar40[-0xc];
        bVar7 = pbVar40[-0xb];
        bVar8 = pbVar40[-10];
        bVar9 = pbVar40[-9];
        bVar10 = pbVar40[-8];
        bVar11 = pbVar40[-7];
        bVar12 = pbVar40[-6];
        bVar13 = pbVar40[-5];
        bVar14 = pbVar40[-4];
        bVar15 = pbVar40[-3];
        bVar16 = pbVar40[-2];
        bVar17 = pbVar40[-1];
        bVar18 = *pbVar40;
        bVar19 = pbVar40[1];
        bVar20 = pbVar40[2];
        bVar21 = pbVar40[3];
        bVar22 = pbVar40[4];
        bVar23 = pbVar40[5];
        bVar24 = pbVar40[6];
        bVar25 = pbVar40[7];
        bVar26 = pbVar40[8];
        bVar27 = pbVar40[9];
        bVar28 = pbVar40[10];
        bVar29 = pbVar40[0xb];
        bVar30 = pbVar40[0xc];
        bVar31 = pbVar40[0xd];
        bVar32 = pbVar40[0xe];
        bVar33 = pbVar40[0xf];
        uVar42 = uVar42 - 0x20;
        pbVar40[-8] = bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
        pbVar40[-7] = bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
        pbVar40[-6] = bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
        pbVar40[-5] = bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
        pbVar40[-4] = bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
        pbVar40[-3] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
        pbVar40[-2] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
        pbVar40[-1] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
        pbVar40[-0x10] = bVar1 ^ (bVar1 ^ (bVar1 | 0x20)) & ~-((byte)(bVar1 + 0xa5) < 0xe6);
        pbVar40[-0xf] = bVar3 ^ (bVar3 ^ (bVar3 | 0x20)) & ~-((byte)(bVar3 + 0xa5) < 0xe6);
        pbVar40[-0xe] = bVar4 ^ (bVar4 ^ (bVar4 | 0x20)) & ~-((byte)(bVar4 + 0xa5) < 0xe6);
        pbVar40[-0xd] = bVar5 ^ (bVar5 ^ (bVar5 | 0x20)) & ~-((byte)(bVar5 + 0xa5) < 0xe6);
        pbVar40[-0xc] = bVar6 ^ (bVar6 ^ (bVar6 | 0x20)) & ~-((byte)(bVar6 + 0xa5) < 0xe6);
        pbVar40[-0xb] = bVar7 ^ (bVar7 ^ (bVar7 | 0x20)) & ~-((byte)(bVar7 + 0xa5) < 0xe6);
        pbVar40[-10] = bVar8 ^ (bVar8 ^ (bVar8 | 0x20)) & ~-((byte)(bVar8 + 0xa5) < 0xe6);
        pbVar40[-9] = bVar9 ^ (bVar9 ^ (bVar9 | 0x20)) & ~-((byte)(bVar9 + 0xa5) < 0xe6);
        pbVar40[8] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
        pbVar40[9] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
        pbVar40[10] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
        pbVar40[0xb] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
        pbVar40[0xc] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
        pbVar40[0xd] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6);
        pbVar40[0xe] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6);
        pbVar40[0xf] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6);
        *pbVar40 = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
        pbVar40[1] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
        pbVar40[2] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
        pbVar40[3] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
        pbVar40[4] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
        pbVar40[5] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
        pbVar40[6] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
        pbVar40[7] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
        pbVar40 = pbVar40 + 0x20;
      } while (uVar42 != 0);
      if (uVar36 != uVar38) {
        if ((uVar36 & 0x18) == 0) {
          pbVar40 = pbVar45 + uVar38;
          goto LAB_0026adf0;
        }
        goto LAB_0026adac;
      }
    }
    __n = (size_t)((byte)local_88 >> 1);
    uVar37 = (byte)local_88 & 1;
  }
  pbVar40 = pbStack_78;
  lVar43 = 0;
  pbVar45 = (byte *)((ulong)&local_88 | 1);
  if (uVar37 != 0) {
    __n = uStack_80;
    pbVar45 = pbStack_78;
  }
  do {
    __s = *(char **)((long)&PTR_DAT_00866450 + lVar43);
    sVar35 = strlen(__s);
    if ((__n == sVar35) && (iVar34 = memcmp(pbVar45,__s,__n), iVar34 == 0)) {
      uVar44 = 1;
      if (uVar37 == 0) goto LAB_0026ae98;
      goto LAB_0026ae88;
    }
    lVar43 = lVar43 + 8;
  } while (lVar43 != 0x348);
  uVar44 = 0;
  if (uVar37 != 0) {
LAB_0026ae88:
    free(pbVar40);
  }
LAB_0026ae98:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar44;
  }
LAB_0026af10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

