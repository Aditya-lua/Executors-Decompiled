// function: FUN_00244840
// address: 0x244840
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00244840(ulong *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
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
  byte bVar34;
  byte bVar35;
  ulong uVar36;
  int iVar37;
  size_t sVar38;
  ulong uVar39;
  size_t __n;
  ulong uVar40;
  ulong *puVar41;
  byte *pbVar42;
  byte *pbVar43;
  ulong uVar44;
  long lVar45;
  undefined8 uVar46;
  undefined8 local_80;
  ulong uStack_78;
  byte *local_70;
  undefined8 local_60;
  ulong uStack_58;
  byte *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*param_1 & 1) == 0) {
    local_80 = *param_1;
    uStack_78 = param_1[1];
    local_70 = (byte *)param_1[2];
  }
  else {
    FUN_0024a7cc(&local_80,param_1[2],param_1[1]);
  }
  uVar36 = local_80;
  bVar35 = (byte)local_80;
  uVar39 = (ulong)((byte)local_80 >> 1);
  if ((local_80 & 1) == 0) {
    pbVar1 = (byte *)((long)&local_80 + 1);
  }
  else {
    pbVar1 = local_70;
    uVar39 = uStack_78;
  }
  if (uVar39 == 0) goto LAB_0024498c;
  pbVar42 = pbVar1;
  if (7 < uVar39) {
    if (uVar39 < 0x20) {
      uVar40 = 0;
    }
    else {
      uVar40 = uVar39 & 0xffffffffffffffe0;
      pbVar42 = pbVar1 + 0x10;
      uVar44 = uVar39 & 0xffffffffffffffe0;
      do {
        bVar2 = pbVar42[-0x10];
        bVar4 = pbVar42[-0xf];
        bVar5 = pbVar42[-0xe];
        bVar6 = pbVar42[-0xd];
        bVar7 = pbVar42[-0xc];
        bVar8 = pbVar42[-0xb];
        bVar9 = pbVar42[-10];
        bVar10 = pbVar42[-9];
        bVar11 = pbVar42[-8];
        bVar12 = pbVar42[-7];
        bVar13 = pbVar42[-6];
        bVar14 = pbVar42[-5];
        bVar15 = pbVar42[-4];
        bVar16 = pbVar42[-3];
        bVar17 = pbVar42[-2];
        bVar18 = pbVar42[-1];
        bVar19 = *pbVar42;
        bVar20 = pbVar42[1];
        bVar21 = pbVar42[2];
        bVar22 = pbVar42[3];
        bVar23 = pbVar42[4];
        bVar24 = pbVar42[5];
        bVar25 = pbVar42[6];
        bVar26 = pbVar42[7];
        bVar27 = pbVar42[8];
        bVar28 = pbVar42[9];
        bVar29 = pbVar42[10];
        bVar30 = pbVar42[0xb];
        bVar31 = pbVar42[0xc];
        bVar32 = pbVar42[0xd];
        bVar33 = pbVar42[0xe];
        bVar34 = pbVar42[0xf];
        uVar44 = uVar44 - 0x20;
        pbVar42[-8] = bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
        pbVar42[-7] = bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
        pbVar42[-6] = bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
        pbVar42[-5] = bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
        pbVar42[-4] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
        pbVar42[-3] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
        pbVar42[-2] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
        pbVar42[-1] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
        pbVar42[-0x10] = bVar2 ^ (bVar2 ^ (bVar2 | 0x20)) & ~-((byte)(bVar2 + 0xa5) < 0xe6);
        pbVar42[-0xf] = bVar4 ^ (bVar4 ^ (bVar4 | 0x20)) & ~-((byte)(bVar4 + 0xa5) < 0xe6);
        pbVar42[-0xe] = bVar5 ^ (bVar5 ^ (bVar5 | 0x20)) & ~-((byte)(bVar5 + 0xa5) < 0xe6);
        pbVar42[-0xd] = bVar6 ^ (bVar6 ^ (bVar6 | 0x20)) & ~-((byte)(bVar6 + 0xa5) < 0xe6);
        pbVar42[-0xc] = bVar7 ^ (bVar7 ^ (bVar7 | 0x20)) & ~-((byte)(bVar7 + 0xa5) < 0xe6);
        pbVar42[-0xb] = bVar8 ^ (bVar8 ^ (bVar8 | 0x20)) & ~-((byte)(bVar8 + 0xa5) < 0xe6);
        pbVar42[-10] = bVar9 ^ (bVar9 ^ (bVar9 | 0x20)) & ~-((byte)(bVar9 + 0xa5) < 0xe6);
        pbVar42[-9] = bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
        pbVar42[8] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
        pbVar42[9] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
        pbVar42[10] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
        pbVar42[0xb] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
        pbVar42[0xc] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6);
        pbVar42[0xd] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6);
        pbVar42[0xe] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6);
        pbVar42[0xf] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) & ~-((byte)(bVar34 + 0xa5) < 0xe6);
        *pbVar42 = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
        pbVar42[1] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
        pbVar42[2] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
        pbVar42[3] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
        pbVar42[4] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
        pbVar42[5] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
        pbVar42[6] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
        pbVar42[7] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
        pbVar42 = pbVar42 + 0x20;
      } while (uVar44 != 0);
      if (uVar39 == uVar40) goto LAB_0024498c;
      if ((uVar39 & 0x18) == 0) {
        pbVar42 = pbVar1 + uVar40;
        goto LAB_00244968;
      }
    }
    uVar44 = uVar39 & 0xfffffffffffffff8;
    pbVar42 = pbVar1 + uVar44;
    lVar45 = uVar40 - uVar44;
    puVar41 = (ulong *)(pbVar1 + uVar40);
    do {
      uVar40 = *puVar41;
      lVar45 = lVar45 + 8;
      *puVar41 = uVar40 ^ (uVar40 ^ (uVar40 | 0x2020202020202020)) &
                          ~CONCAT17(-((byte)((char)(uVar40 >> 0x38) + 0xa5U) < 0xe6),
                                    CONCAT16(-((byte)((char)(uVar40 >> 0x30) + 0xa5U) < 0xe6),
                                             CONCAT15(-((byte)((char)(uVar40 >> 0x28) + 0xa5U) <
                                                       0xe6),CONCAT14(-((byte)((char)(uVar40 >> 0x20
                                                                                     ) + 0xa5U) <
                                                                       0xe6),CONCAT13(-((byte)((char
                                                  )(uVar40 >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar40 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar40 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar40 + 0xa5U) < 0xe6))))))));
      puVar41 = puVar41 + 1;
    } while (lVar45 != 0);
    if (uVar39 == uVar44) goto LAB_0024498c;
  }
LAB_00244968:
  do {
    bVar2 = *pbVar42;
    if (0xffffffe5 < bVar2 - 0x5b) {
      bVar2 = bVar2 | 0x20;
    }
    pbVar43 = pbVar42 + 1;
    *pbVar42 = bVar2;
    pbVar42 = pbVar43;
  } while (pbVar43 != pbVar1 + uVar39);
LAB_0024498c:
  pbVar1 = local_70;
  uStack_58 = uStack_78;
  uStack_78 = 0;
  local_70 = (byte *)0x0;
  local_80 = 0;
  local_60 = uVar36;
  local_50 = pbVar1;
  __n = (size_t)(bVar35 >> 1);
  if ((uVar36 & 1) == 0) {
    pbVar42 = (byte *)((long)&local_60 + 1);
  }
  else {
    pbVar42 = pbVar1;
    __n = uStack_58;
  }
  if (((((__n == 3) && (iVar37 = memcmp(pbVar42,&DAT_00156fd6,3), iVar37 == 0)) ||
       ((sVar38 = strlen(&DAT_0087bbd8), __n == sVar38 &&
        (iVar37 = memcmp(pbVar42,&DAT_0087bbd8,__n), iVar37 == 0)))) ||
      ((((sVar38 = strlen(&DAT_0087bbdd), __n == sVar38 &&
         (iVar37 = memcmp(pbVar42,&DAT_0087bbdd,__n), iVar37 == 0)) ||
        ((sVar38 = strlen(&DAT_0087bbe4), __n == sVar38 &&
         (iVar37 = memcmp(pbVar42,&DAT_0087bbe4,__n), iVar37 == 0)))) ||
       ((((sVar38 = strlen(&DAT_0087bbeb), __n == sVar38 &&
          (iVar37 = memcmp(pbVar42,&DAT_0087bbeb,__n), iVar37 == 0)) ||
         ((sVar38 = strlen(&DAT_0087bbf2), __n == sVar38 &&
          (iVar37 = memcmp(pbVar42,&DAT_0087bbf2,__n), iVar37 == 0)))) ||
        ((sVar38 = strlen(&DAT_0087bbf9), __n == sVar38 &&
         (iVar37 = memcmp(pbVar42,&DAT_0087bbf9,__n), iVar37 == 0)))))))) ||
     (((sVar38 = strlen(&DAT_0087bc02), __n == sVar38 &&
       (iVar37 = memcmp(pbVar42,&DAT_0087bc02,__n), iVar37 == 0)) ||
      (((sVar38 = strlen(&DAT_0087bc0b), __n == sVar38 &&
        (iVar37 = memcmp(pbVar42,&DAT_0087bc0b,__n), iVar37 == 0)) ||
       ((sVar38 = strlen(&DAT_0087bc14), __n == sVar38 &&
        (iVar37 = memcmp(pbVar42,&DAT_0087bc14,__n), iVar37 == 0)))))))) {
    uVar46 = 1;
  }
  else {
    uVar46 = 0;
  }
  if ((uVar36 & 1) != 0) {
    free(pbVar1);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar46;
}

