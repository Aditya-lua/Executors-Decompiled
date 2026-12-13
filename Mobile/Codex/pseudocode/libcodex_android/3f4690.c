// function: FUN_003f4690
// address: 0x3f4690
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f4690(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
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
  long lVar29;
  byte *pbVar30;
  undefined8 uVar31;
  ulong uVar32;
  byte *pbVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  long *plVar37;
  byte *pbVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  long *local_a8;
  ulong local_a0;
  byte *local_98;
  undefined1 uStack_89;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  DAT_00881f58 = 0x3f800000;
  DAT_00881f80 = 0x3f800000;
  uRam0000000000881f50 = 0;
  _DAT_00881f48 = 0;
  uRam0000000000881f68 = 0;
  _DAT_00881f60 = 0;
  uRam0000000000881f78 = 0;
  _DAT_00881f70 = 0;
  DAT_00881fa8 = 0;
  uRam0000000000881f40 = 0;
  _DAT_00881f38 = 0;
  _DAT_00881f90 = 0;
  DAT_00881f88 = 0;
  uRam0000000000881fa0 = 0;
  _DAT_00881f98 = 0;
  if (DAT_00881e80 != (long *)0x0) {
    pbVar38 = (byte *)((ulong)&local_a8 | 1);
    plVar37 = DAT_00881e80;
    do {
      local_a8 = plVar37 + 2;
                    /* try { // try from 003f4738 to 003f4757 has its CatchHandler @ 003f49e0 */
      lVar29 = FUN_003f4b04(&DAT_00881f60,plVar37 + 2,&DAT_0015a82d,&local_a8,&uStack_89);
      pbVar2 = (byte *)plVar37[6];
      for (pbVar1 = (byte *)plVar37[5]; pbVar1 != pbVar2; pbVar1 = pbVar1 + 0x18) {
        uVar32 = *(ulong *)(pbVar1 + 8);
        pbVar3 = *(byte **)(pbVar1 + 0x10);
        if ((*pbVar1 & 1) == 0) {
          pbVar3 = pbVar1 + 1;
          uVar32 = (ulong)(*pbVar1 >> 1);
        }
        if (0xfffffffffffffff7 < uVar32) {
          if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* try { // try from 003f49d8 to 003f49df has its CatchHandler @ 003f49f0 */
            uVar31 = FUN_001f3b50(&local_a8);
                    /* catch() { ... } // from try @ 003f4738 with catch @ 003f49e0 */
            FUN_003f4a40(&DAT_00881f38);
            if (*(long *)(lVar4 + 0x28) == local_88) {
              FUN_0085cbfc(uVar31);
            }
          }
          goto LAB_003f4a3c;
        }
        if (uVar32 < 0x17) {
          uVar35 = (ulong)local_a8 >> 8;
          local_a8 = (long *)CONCAT71((int7)uVar35,(char)((int)uVar32 << 1));
          pbVar30 = pbVar38;
          if (uVar32 != 0) goto LAB_003f47e0;
        }
        else {
          uVar35 = 0x19;
          if ((uVar32 | 7) != 0x17) {
            uVar35 = (uVar32 | 7) + 1;
          }
                    /* try { // try from 003f47c8 to 003f47cf has its CatchHandler @ 003f49e8 */
          pbVar30 = (byte *)FUN_00860984(uVar35);
          local_a8 = (long *)(uVar35 | 1);
          local_a0 = uVar32;
          local_98 = pbVar30;
LAB_003f47e0:
          memcpy(pbVar30,pbVar3,uVar32);
        }
        pbVar30[uVar32] = 0;
        uVar35 = (ulong)((byte)local_a8 >> 1);
        uVar32 = uVar35;
        pbVar3 = pbVar38;
        if (((ulong)local_a8 & 1) != 0) {
          uVar32 = local_a0;
          pbVar3 = local_98;
        }
        if (uVar32 != 0) {
          pbVar30 = pbVar3;
          if (uVar32 < 8) {
LAB_003f48c0:
            do {
              bVar39 = *pbVar30;
              if (0xffffffe5 < bVar39 - 0x5b) {
                bVar39 = bVar39 | 0x20;
              }
              pbVar33 = pbVar30 + 1;
              *pbVar30 = bVar39;
              pbVar30 = pbVar33;
            } while (pbVar33 != pbVar3 + uVar32);
          }
          else if (uVar32 < 0x20) {
            uVar34 = 0;
LAB_003f4888:
            uVar35 = uVar32 & 0xfffffffffffffff8;
            pbVar30 = pbVar3 + uVar35;
            lVar36 = uVar34 - uVar35;
            pbVar33 = pbVar3 + uVar34;
            do {
              bVar39 = *pbVar33;
              bVar40 = pbVar33[1];
              bVar41 = pbVar33[2];
              bVar42 = pbVar33[3];
              bVar43 = pbVar33[4];
              bVar44 = pbVar33[5];
              bVar45 = pbVar33[6];
              bVar46 = pbVar33[7];
              lVar36 = lVar36 + 8;
              *pbVar33 = bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) & ~-((byte)(bVar39 + 0xa5) < 0xe6);
              pbVar33[1] = bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) & ~-((byte)(bVar40 + 0xa5) < 0xe6);
              pbVar33[2] = bVar41 ^ (bVar41 ^ (bVar41 | 0x20)) & ~-((byte)(bVar41 + 0xa5) < 0xe6);
              pbVar33[3] = bVar42 ^ (bVar42 ^ (bVar42 | 0x20)) & ~-((byte)(bVar42 + 0xa5) < 0xe6);
              pbVar33[4] = bVar43 ^ (bVar43 ^ (bVar43 | 0x20)) & ~-((byte)(bVar43 + 0xa5) < 0xe6);
              pbVar33[5] = bVar44 ^ (bVar44 ^ (bVar44 | 0x20)) & ~-((byte)(bVar44 + 0xa5) < 0xe6);
              pbVar33[6] = bVar45 ^ (bVar45 ^ (bVar45 | 0x20)) & ~-((byte)(bVar45 + 0xa5) < 0xe6);
              pbVar33[7] = bVar46 ^ (bVar46 ^ (bVar46 | 0x20)) & ~-((byte)(bVar46 + 0xa5) < 0xe6);
              pbVar33 = pbVar33 + 8;
            } while (lVar36 != 0);
            if (uVar32 != uVar35) goto LAB_003f48c0;
          }
          else {
            uVar34 = uVar32 & 0xffffffffffffffe0;
            pbVar30 = pbVar3 + 0x10;
            uVar35 = uVar32 & 0xffffffffffffffe0;
            do {
              bVar39 = pbVar30[-0x10];
              bVar40 = pbVar30[-0xf];
              bVar41 = pbVar30[-0xe];
              bVar42 = pbVar30[-0xd];
              bVar43 = pbVar30[-0xc];
              bVar44 = pbVar30[-0xb];
              bVar45 = pbVar30[-10];
              bVar46 = pbVar30[-9];
              bVar5 = pbVar30[-8];
              bVar6 = pbVar30[-7];
              bVar7 = pbVar30[-6];
              bVar8 = pbVar30[-5];
              bVar9 = pbVar30[-4];
              bVar10 = pbVar30[-3];
              bVar11 = pbVar30[-2];
              bVar12 = pbVar30[-1];
              bVar13 = *pbVar30;
              bVar14 = pbVar30[1];
              bVar15 = pbVar30[2];
              bVar16 = pbVar30[3];
              bVar17 = pbVar30[4];
              bVar18 = pbVar30[5];
              bVar19 = pbVar30[6];
              bVar20 = pbVar30[7];
              bVar21 = pbVar30[8];
              bVar22 = pbVar30[9];
              bVar23 = pbVar30[10];
              bVar24 = pbVar30[0xb];
              bVar25 = pbVar30[0xc];
              bVar26 = pbVar30[0xd];
              bVar27 = pbVar30[0xe];
              bVar28 = pbVar30[0xf];
              uVar35 = uVar35 - 0x20;
              pbVar30[-8] = bVar5 ^ (bVar5 ^ (bVar5 | 0x20)) & ~-((byte)(bVar5 + 0xa5) < 0xe6);
              pbVar30[-7] = bVar6 ^ (bVar6 ^ (bVar6 | 0x20)) & ~-((byte)(bVar6 + 0xa5) < 0xe6);
              pbVar30[-6] = bVar7 ^ (bVar7 ^ (bVar7 | 0x20)) & ~-((byte)(bVar7 + 0xa5) < 0xe6);
              pbVar30[-5] = bVar8 ^ (bVar8 ^ (bVar8 | 0x20)) & ~-((byte)(bVar8 + 0xa5) < 0xe6);
              pbVar30[-4] = bVar9 ^ (bVar9 ^ (bVar9 | 0x20)) & ~-((byte)(bVar9 + 0xa5) < 0xe6);
              pbVar30[-3] = bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
              pbVar30[-2] = bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
              pbVar30[-1] = bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
              pbVar30[-0x10] =
                   bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) & ~-((byte)(bVar39 + 0xa5) < 0xe6);
              pbVar30[-0xf] = bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) & ~-((byte)(bVar40 + 0xa5) < 0xe6)
              ;
              pbVar30[-0xe] = bVar41 ^ (bVar41 ^ (bVar41 | 0x20)) & ~-((byte)(bVar41 + 0xa5) < 0xe6)
              ;
              pbVar30[-0xd] = bVar42 ^ (bVar42 ^ (bVar42 | 0x20)) & ~-((byte)(bVar42 + 0xa5) < 0xe6)
              ;
              pbVar30[-0xc] = bVar43 ^ (bVar43 ^ (bVar43 | 0x20)) & ~-((byte)(bVar43 + 0xa5) < 0xe6)
              ;
              pbVar30[-0xb] = bVar44 ^ (bVar44 ^ (bVar44 | 0x20)) & ~-((byte)(bVar44 + 0xa5) < 0xe6)
              ;
              pbVar30[-10] = bVar45 ^ (bVar45 ^ (bVar45 | 0x20)) & ~-((byte)(bVar45 + 0xa5) < 0xe6);
              pbVar30[-9] = bVar46 ^ (bVar46 ^ (bVar46 | 0x20)) & ~-((byte)(bVar46 + 0xa5) < 0xe6);
              pbVar30[8] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
              pbVar30[9] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
              pbVar30[10] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
              pbVar30[0xb] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
              pbVar30[0xc] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
              pbVar30[0xd] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
              pbVar30[0xe] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
              pbVar30[0xf] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
              *pbVar30 = bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
              pbVar30[1] = bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
              pbVar30[2] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
              pbVar30[3] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
              pbVar30[4] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
              pbVar30[5] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
              pbVar30[6] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
              pbVar30[7] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
              pbVar30 = pbVar30 + 0x20;
            } while (uVar35 != 0);
            if (uVar32 != uVar34) {
              if ((uVar32 & 0x18) == 0) {
                pbVar30 = pbVar3 + uVar34;
                goto LAB_003f48c0;
              }
              goto LAB_003f4888;
            }
          }
          uVar35 = (ulong)((byte)local_a8 >> 1);
        }
        if (((ulong)local_a8 & 1) != 0) {
          uVar35 = local_a0;
        }
        if (uVar35 < 0x40) {
          DAT_00881f88 = DAT_00881f88 | 1L << (uVar35 & 0x3f);
        }
        pbVar3 = pbVar38;
        if (((ulong)local_a8 & 1) != 0) {
          pbVar3 = local_98;
        }
        uVar32 = (ulong)(*pbVar3 >> 3) & 0x18;
        *(ulong *)(&DAT_00881f90 + uVar32) =
             1L << ((ulong)*pbVar3 & 0x3f) | *(ulong *)(&DAT_00881f90 + uVar32);
                    /* try { // try from 003f4944 to 003f4963 has its CatchHandler @ 003f49f8 */
        FUN_0033ef58(&DAT_00881f38,&local_a8,&local_a8);
        FUN_003f522c(lVar29 + 0x28,&local_a8,&local_a8);
        if (((ulong)local_a8 & 1) != 0) {
          free(local_98);
        }
      }
      plVar37 = (long *)*plVar37;
    } while (plVar37 != (long *)0x0);
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
LAB_003f4a3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

