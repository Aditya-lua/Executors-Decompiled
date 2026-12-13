// function: FUN_0057b818
// address: 0x57b818
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0057dad0) */

void FUN_0057b818(ulong *param_1,void *param_2,size_t param_3,undefined4 param_4,ulong param_5,
                 long *param_6,byte *param_7,uint param_8,ulong param_9,ulong param_10,
                 undefined8 param_11,byte param_12,byte param_13,undefined4 param_14,byte param_15)

{
  undefined1 *puVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  byte bVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  long *plVar15;
  void *pvVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  size_t sVar22;
  long *plVar23;
  uint extraout_w9;
  long lVar24;
  ulong uVar25;
  uint extraout_w10;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *puVar29;
  uint uVar30;
  uint uVar31;
  int *piVar32;
  uint uVar33;
  uint uVar34;
  undefined *puVar35;
  void *pvVar36;
  uint uVar37;
  ulong uVar38;
  bool bVar39;
  uint uVar40;
  void **ppvVar41;
  undefined8 **ppuVar42;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  int iVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined1 auVar54 [12];
  uint local_1a74;
  ulong local_1a10;
  ulong local_1a08;
  ulong uStack_1a00;
  void *local_19f8;
  undefined8 uStack_19f0;
  undefined4 local_19e8;
  undefined8 local_19e0;
  undefined8 uStack_19d8;
  undefined8 uStack_19d0;
  undefined8 uStack_19c8;
  undefined8 local_19c0;
  undefined8 uStack_19b8;
  byte local_19b0;
  undefined1 uStack_19af;
  undefined6 uStack_19ae;
  ulong uStack_19a8;
  undefined1 *local_19a0;
  byte local_1994 [4];
  undefined1 auStack_1990 [16];
  ulong local_1980;
  ulong uStack_1978;
  undefined1 *local_1970;
  undefined1 local_1968 [2];
  undefined2 uStack_1966;
  undefined1 local_1964;
  byte local_1960;
  ulong local_1958;
  ulong uStack_1950;
  void *local_1948;
  undefined *puStack_1940;
  ulong local_1938;
  ulong uStack_1930;
  undefined8 local_1920;
  undefined8 uStack_1918;
  undefined8 uStack_1910;
  undefined8 uStack_1908;
  undefined8 local_1900;
  undefined8 uStack_18f8;
  undefined8 uStack_18f0;
  undefined8 uStack_18e8;
  undefined8 local_18e0;
  undefined8 uStack_18d8;
  undefined8 uStack_18d0;
  undefined8 uStack_18c8;
  undefined8 local_18c0;
  undefined8 uStack_18b8;
  undefined8 *local_18b0;
  undefined8 local_18a8;
  undefined8 uStack_18a0;
  undefined8 local_1898;
  undefined8 uStack_1890;
  long local_1888;
  long lStack_1880;
  undefined8 local_1878;
  undefined8 uStack_1870;
  undefined8 local_1868;
  undefined8 uStack_1860;
  undefined8 local_1858;
  undefined8 uStack_1850;
  undefined8 local_1848;
  undefined8 uStack_1840;
  undefined8 local_1838;
  undefined8 uStack_1830;
  undefined1 local_1828;
  void *local_1820 [8];
  undefined1 local_17e0;
  undefined1 local_17d8 [16];
  char local_17c8;
  void *local_17c0;
  ulong uStack_17b8;
  undefined8 *local_17b0;
  ulong uStack_17a8;
  float local_17a0;
  undefined8 local_1790;
  void *pvStack_1788;
  undefined8 local_1780;
  undefined8 uStack_1778;
  void *local_1770;
  undefined8 uStack_1768;
  undefined8 local_1760;
  undefined8 uStack_1758;
  void *local_1750;
  void *pvStack_1748;
  undefined8 local_1740;
  undefined8 uStack_1738;
  ulong local_1730;
  undefined8 uStack_1728;
  undefined8 *local_1718 [5];
  long local_16f0;
  long local_16e8;
  void *local_1688;
  undefined8 local_1680;
  undefined8 local_1678;
  void *local_1670;
  undefined8 local_1668;
  undefined1 local_1658;
  undefined *local_1648;
  char local_1640;
  undefined7 uStack_163f;
  ulong local_1638;
  ulong uStack_1630;
  undefined8 local_14e0;
  undefined8 uStack_14d8;
  undefined6 local_14d0 [5];
  undefined6 uStack_14a8;
  undefined2 uStack_14a2;
  undefined6 uStack_14a0;
  undefined8 local_1490;
  uint uStack_1488;
  int iStack_1484;
  int local_1480;
  int local_147c;
  int local_1478;
  int local_1474;
  int local_1470;
  int local_146c;
  int local_1468;
  int local_1464;
  int local_1460;
  int local_145c;
  int local_1458;
  uint local_1454;
  undefined8 local_80;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  uVar20 = (uint)param_12;
  uVar21 = (uint)param_13;
  if (param_7 == (byte *)0x0) {
LAB_0057bcb8:
    FUN_0057db8c(uVar20 & 1,uVar21 & 1,0);
LAB_0057bcc8:
    uStack_1978 = 0;
    _local_1968 = 0x10000;
    local_1980 = 0;
    local_1970 = (undefined1 *)0x0;
    local_1964 = 0;
    local_1960 = 0;
    uStack_1950 = 0;
    local_1958 = 0;
    puStack_1940 = (undefined *)0x0;
    local_1948 = (void *)0x0;
    uStack_1930 = 0;
    local_1938 = 0;
                    /* try { // try from 0057bcf8 to 0057bcff has its CatchHandler @ 0057da78 */
    FUN_00438440(auStack_1990);
                    /* try { // try from 0057bd00 to 0057bd0b has its CatchHandler @ 0057da68 */
    FUN_0043d098(&local_1688,auStack_1990);
    pvStack_1788 = (void *)0x0;
    local_1790 = 0;
    uStack_1778 = 0;
    local_1780 = 0;
    uStack_1768 = 0;
    local_1770 = (void *)0x0;
    uStack_1758 = 0;
    local_1760 = 0;
    pvStack_1748 = (void *)0x0;
    local_1750 = (void *)0x0;
    uStack_1738 = 0;
    local_1740 = 0;
    uStack_1728 = 0;
    local_1730 = 0;
                    /* try { // try from 0057bd2c to 0057bd47 has its CatchHandler @ 0057da50 */
    FUN_00442b18(local_1718,param_2,param_3,&local_1688,auStack_1990,&local_1790);
    if ((local_1730 & 1) != 0) {
      if (local_1750 != (void *)0x0) {
        pvStack_1748 = local_1750;
        free(local_1750);
      }
      if (pvStack_1788 != (void *)0x0) {
        free(pvStack_1788);
        pvStack_1788 = (void *)0x0;
        free(local_1770);
        uStack_1778 = 0;
        local_1780 = 0;
        local_1770 = (void *)0x0;
        free((void *)0x0);
        uStack_1768 = 0;
        uStack_1758 = CONCAT71(uStack_1758._1_7_,0x40);
      }
      free(local_1770);
    }
    puVar29 = local_1718[0];
    if ((param_7 != (byte *)0x0) && ((*param_7 & 1) != 0)) {
LAB_0057d65c:
      uVar14 = FUN_0085b1e0(1);
      if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_0057db34;
                    /* try { // try from 0057d678 to 0057d687 has its CatchHandler @ 0057da40 */
      FUN_0085b3c8(uVar14,&PTR_PTR_0086f068,0);
      goto LAB_0057d688;
    }
    if ((local_1718[0] == (undefined8 *)0x0) || (local_16f0 != local_16e8)) {
      _local_1968 = (uint3)(ushort)local_1968;
      param_1[2] = (ulong)local_1970;
LAB_0057bde4:
      param_1[1] = uStack_1978;
      *param_1 = local_1980;
      *(undefined1 *)((long)param_1 + 0x1c) = local_1964;
      *(undefined4 *)(param_1 + 3) = _local_1968;
      *(byte *)(param_1 + 4) = local_1960;
      param_1[6] = uStack_1950;
      param_1[5] = local_1958;
      param_1[7] = (ulong)local_1948;
LAB_0057be28:
      local_1948 = (void *)0x0;
      uStack_1950 = 0;
      local_1958 = 0;
      local_1970 = (undefined1 *)0x0;
      uStack_1978 = 0;
      local_1980 = 0;
      param_1[10] = uStack_1930;
      param_1[9] = local_1938;
      param_1[8] = (ulong)puStack_1940;
LAB_0057be34:
      FUN_0045e310(local_1718);
      if (local_1688 != (void *)0x0) {
        free(local_1688);
        local_1688 = (void *)0x0;
        free(local_1670);
        local_1678 = 0;
        local_1680 = 0;
        local_1670 = (void *)0x0;
        free((void *)0x0);
        local_1668 = 0;
        local_1658 = 0x40;
      }
      free(local_1670);
      FUN_0043846c(auStack_1990);
      if ((local_1958 & 1) != 0) {
        free(local_1948);
      }
      if ((local_1980 & 1) != 0) {
        free(local_1970);
      }
      local_1648 = &DAT_00884460;
      local_1640 = '\x01';
                    /* try { // try from 0057bec8 to 0057bf07 has its CatchHandler @ 0057daa4 */
      FUN_0081de60(&DAT_00884460);
      DAT_008844b8 = DAT_008844b8 + -1;
      puVar35 = &DAT_00884460;
      if (DAT_008844b8 == 0) {
        if (DAT_00882e40 != DAT_008844ca) {
          DAT_00882e40 = DAT_008844ca;
        }
        FUN_00580e0c(&local_1648);
        FUN_0081dd34(&DAT_00884488);
        if (local_1640 == '\x01') {
          puVar35 = local_1648;
          goto LAB_0057bf24;
        }
      }
      else {
LAB_0057bf24:
        FUN_0081de8c(puVar35);
      }
      if (*(long *)(lVar9 + 0x28) == local_78) {
        return;
      }
      goto LAB_0057db34;
    }
    local_1490 = &PTR_LAB_0086f088;
    uStack_1488 = uStack_1488 & 0xffffff00;
    memset(&iStack_1484,0,0x1400);
    local_80 = 0;
                    /* try { // try from 0057bf94 to 0057bf9f has its CatchHandler @ 0057da40 */
    (**(code **)*puVar29)(puVar29,&local_1490);
    bVar3 = DAT_0087d858;
    if ((char)uStack_1488 == '\x01') {
      _local_1968 = CONCAT22(0x100,local_1968);
      param_1[2] = (ulong)local_1970;
      goto LAB_0057bde4;
    }
    if ((param_7 != (byte *)0x0) && (*param_7 == 1)) goto LAB_0057d65c;
    if (0x15 < (long)param_3) {
      plVar23 = (long *)((long)param_2 + param_3);
      pvVar16 = param_2;
      sVar22 = param_3;
      while( true ) {
        plVar15 = memchr(pvVar16,(uint)bVar3,sVar22 - 0x15);
        bVar10 = DAT_0087d870;
        if (plVar15 == (long *)0x0) break;
        if ((*plVar15 == CONCAT71(uRam000000000087d859,DAT_0087d858) &&
            plVar15[1] == CONCAT26(DAT_0087d860._6_2_,(undefined6)DAT_0087d860)) &&
            *(long *)((long)plVar15 + 0xe) == CONCAT62(uRam000000000087d868,DAT_0087d860._6_2_)) {
          if ((plVar15 != plVar23) && ((long)plVar15 - (long)param_2 != -1)) goto LAB_0057c11c;
          break;
        }
        pvVar16 = (void *)((long)plVar15 + 1);
        sVar22 = (long)plVar23 - (long)pvVar16;
        if ((long)sVar22 < 0x16) break;
      }
      if (0x1b < (long)param_3) {
        pvVar16 = param_2;
        sVar22 = param_3;
        while (plVar15 = memchr(pvVar16,(uint)bVar10,sVar22 - 0x1b), plVar15 != (long *)0x0) {
          if (((*plVar15 == CONCAT71(uRam000000000087d871,DAT_0087d870) &&
               plVar15[1] == DAT_0087d878) && plVar15[2] == DAT_0087d880) &&
              (int)plVar15[3] == DAT_0087d888) {
            if ((plVar15 != plVar23) && ((long)plVar15 - (long)param_2 != -1)) goto LAB_0057c11c;
            break;
          }
          pvVar16 = (void *)((long)plVar15 + 1);
          sVar22 = (long)plVar23 - (long)pvVar16;
          if ((long)sVar22 < 0x1c) break;
        }
      }
    }
    if (local_1718[0][5] != 0) {
      lVar24 = local_1718[0][5] << 3;
      plVar23 = (long *)local_1718[0][4];
      do {
        if ((*plVar23 != 0) && (*(int *)(*plVar23 + 8) == DAT_00880f68)) goto LAB_0057c11c;
        lVar24 = lVar24 + -8;
        plVar23 = plVar23 + 1;
      } while (lVar24 != 0);
    }
    if ((param_7 != (byte *)0x0) && (*param_7 == 1)) goto LAB_0057d6b4;
    uStack_17a8 = 0;
    local_17b0 = (undefined8 *)0x0;
    uStack_17b8 = 0;
    local_17c0 = (void *)0x0;
    local_17a0 = 1.0;
    uVar45 = (ulong)(float)(ulong)((param_6[1] - *param_6 >> 3) * -0x5555555555555555);
    if (uVar45 - 1 == 0) {
      uVar45 = 2;
LAB_0057c254:
      FUN_0033f434(&local_17c0,uVar45);
    }
    else {
      if ((uVar45 & uVar45 - 1) == 0) {
        bVar11 = true;
        if (uVar45 == 0) goto LAB_0057c1f4;
        goto LAB_0057c254;
      }
                    /* try { // try from 0057c1cc to 0057c25f has its CatchHandler @ 0057da34 */
      uVar45 = FUN_00819c08(uVar45);
      bVar11 = uStack_17b8 <= uVar45;
      if (uStack_17b8 < uVar45) goto LAB_0057c254;
LAB_0057c1f4:
      uVar25 = uStack_17b8;
      if (!bVar11) {
        uVar38 = (ulong)((float)uStack_17a8 / local_17a0);
        if ((uStack_17b8 < 3) || ((uStack_17b8 & uStack_17b8 - 1) != 0)) {
          uVar38 = FUN_00819c08();
        }
        else if (1 < uVar38) {
          uVar38 = 1L << (-LZCOUNT(uVar38 - 1) & 0x3fU);
        }
        if (uVar45 <= uVar38) {
          uVar45 = uVar38;
        }
        if (uVar45 < uVar25) goto LAB_0057c254;
      }
    }
    lVar2 = param_6[1];
    for (lVar24 = *param_6; lVar24 != lVar2; lVar24 = lVar24 + 0x18) {
                    /* try { // try from 0057c26c to 0057c27b has its CatchHandler @ 0057daa8 */
      FUN_0033ef58(&local_17c0,lVar24,lVar24);
    }
    if ((param_7 != (byte *)0x0) && (*param_7 == 1)) goto LAB_0057d6e0;
                    /* try { // try from 0057c2a0 to 0057c2b7 has its CatchHandler @ 0057da30 */
    FUN_00582664(&local_1648,local_1718[0],auStack_1990,&local_17c0,param_7,param_15 & 1);
    local_1994[0] = 0;
                    /* try { // try from 0057c2c4 to 0057c2db has its CatchHandler @ 0057da2c */
    FUN_005b0808(&local_19b0,local_1718[0],param_4,param_5,local_1994,param_7,param_14);
    uVar45 = uStack_19a8;
    bVar3 = local_19b0;
    if ((param_7 == (byte *)0x0) || (*param_7 != 1)) {
      bVar10 = local_19b0 & 1;
      if ((local_1994[0] & 1) == 0) {
        uVar38 = (ulong)(local_19b0 >> 1);
        uVar25 = uVar38;
        if ((local_19b0 & 1) != 0) {
          uVar25 = uStack_19a8;
        }
        if (param_5 <= uVar25 - 1) goto LAB_0057c33c;
        puVar1 = local_19a0;
        if ((local_19b0 & 1) == 0) {
          puVar1 = &uStack_19af;
        }
        uVar17 = FUN_0057df40(puVar1,uVar25);
        if ((uVar17 & 1) != 0) goto LAB_0057c33c;
        if (puVar1[uVar25 - 1] != '\n') {
          if (uVar25 == param_5) goto LAB_0057c33c;
                    /* try { // try from 0057c420 to 0057c42b has its CatchHandler @ 0057da04 */
          FUN_0081c344(&local_19b0,10);
          uVar38 = (ulong)(local_19b0 >> 1);
          uVar45 = uStack_19a8;
          bVar3 = local_19b0;
        }
        if ((bVar3 & 1) != 0) {
          uVar38 = uVar45;
        }
        if (param_3 == uVar38) {
          puVar1 = (undefined1 *)((ulong)&local_19b0 | 1);
          if ((bVar3 & 1) != 0) {
            puVar1 = local_19a0;
          }
          iVar12 = memcmp(param_2,puVar1,param_3);
          bVar11 = iVar12 == 0;
        }
        else {
          bVar11 = false;
        }
                    /* try { // try from 0057c47c to 0057c483 has its CatchHandler @ 0057d9bc */
        FUN_0057db58(param_7);
        local_17d8[0] = 0;
        local_17c8 = '\0';
        local_1820[0]._0_1_ = 0;
        local_17e0 = 0;
        uStack_1830 = 0;
        local_1838 = 0;
        uStack_1840 = 0;
        local_1848 = 0;
        uStack_1850 = 0;
        local_1858 = 0;
        uStack_1860 = 0;
        local_1868 = 0;
        uStack_1870 = 0;
        local_1878 = 0;
        lStack_1880 = 0;
        local_1888 = 0;
        uStack_1890 = 0;
        local_1898 = 0;
        uStack_18a0 = 0;
        local_18a8 = 0;
        local_1828 = 0x40;
        if (bVar11) {
          ppvVar41 = &local_1688;
          ppuVar42 = local_1718;
LAB_0057c4d0:
                    /* try { // try from 0057c4d0 to 0057c4d7 has its CatchHandler @ 0057d9c0 */
          FUN_0057db58(param_7);
          if (((param_8 & 1) != 0) && (param_10 <= param_5)) {
            uVar45 = (ulong)(local_19b0 >> 1);
            if ((local_19b0 & 1) != 0) {
              uVar45 = uStack_19a8;
            }
            if (uVar45 <= param_5 - param_10) {
              local_1964 = 1;
              if ((param_9 < param_10) || (param_9 - param_10 < uVar45)) {
                iVar12 = 0;
                local_1a74 = 0;
                local_1a10 = local_1a10 & 0xffffffffffffff00;
                bVar39 = true;
                local_14d0[3]._0_8_ = 0xec4747d73981a8c7;
                local_14d0[2]._0_8_ = 0x893e4a570dc27f1e;
                uStack_14a8 = 0x7de3d851aa3b;
                local_14d0[4]._0_8_ = 0x9bd843fdf640026f;
                uStack_14a2 = 0xaca5;
                uStack_14a0 = 0x579c4d976f;
                local_14d0[1]._0_8_ = 0x26cfcb5d0ff61ca9;
                local_14d0[0]._0_8_ = 0x5cb58ed5d60821d7;
                uVar20 = 0;
                uStack_14d8 = 0x7c4136aef41428d9;
                local_14e0 = 0x1dc0dd4f95f86865;
                do {
                  uVar40 = 0x6b4a9437;
                  local_1454 = 0;
                  iVar46 = 10;
                  uVar19 = 0x61707865;
                  uVar13 = 0x3320646e;
                  uVar37 = 0x79622d32;
                  uVar18 = 0x6b206574;
                  uVar21 = 0x754a8186;
                  uVar34 = 0xf4dac623;
                  uVar44 = uVar20;
                  uVar27 = 0xbbe22926;
                  uVar43 = 0xad73db7d;
                  uVar31 = 0xc25665ba;
                  uVar28 = 0x4bee3988;
                  uVar30 = 0x1238e50e;
                  uVar33 = 0x93ad20e9;
                  uVar26 = 0x7b03ee4a;
                  do {
                    uVar44 = uVar44 ^ uVar19 + uVar27;
                    uVar43 = uVar43 ^ uVar13 + uVar28;
                    uVar40 = uVar40 ^ uVar37 + uVar30;
                    uVar4 = uVar44 >> 0x10 | uVar44 << 0x10;
                    local_1454 = local_1454 ^ uVar18 + uVar33;
                    uVar5 = uVar43 >> 0x10 | uVar43 << 0x10;
                    uVar6 = uVar40 >> 0x10 | uVar40 << 0x10;
                    uVar7 = local_1454 >> 0x10 | local_1454 << 0x10;
                    uVar31 = uVar4 + uVar31;
                    iVar46 = iVar46 + -1;
                    uVar26 = uVar5 + uVar26;
                    uVar21 = uVar6 + uVar21;
                    uVar44 = uVar31 ^ uVar27;
                    uVar43 = uVar26 ^ uVar28;
                    uVar40 = uVar21 ^ uVar30;
                    uVar34 = uVar7 + uVar34;
                    uVar8 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
                    uVar44 = uVar34 ^ uVar33;
                    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
                    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar19 = uVar8 + uVar19 + uVar27;
                    uVar13 = uVar43 + uVar13 + uVar28;
                    uVar37 = uVar40 + uVar37 + uVar30;
                    uVar18 = uVar44 + uVar18 + uVar33;
                    uVar4 = uVar19 ^ uVar4;
                    uVar5 = uVar13 ^ uVar5;
                    uVar6 = uVar37 ^ uVar6;
                    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
                    uVar7 = uVar18 ^ uVar7;
                    uVar33 = uVar5 >> 0x18 | uVar5 << 8;
                    uVar27 = uVar6 >> 0x18 | uVar6 << 8;
                    uVar28 = uVar7 >> 0x18 | uVar7 << 8;
                    uVar31 = uVar30 + uVar31;
                    uVar26 = uVar33 + uVar26;
                    uVar21 = uVar27 + uVar21;
                    uVar8 = uVar31 ^ uVar8;
                    uVar43 = uVar26 ^ uVar43;
                    uVar40 = uVar21 ^ uVar40;
                    uVar34 = uVar28 + uVar34;
                    uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                    uVar40 = uVar40 >> 0x19 | uVar40 << 7;
                    uVar44 = uVar34 ^ uVar44;
                    uVar4 = uVar8 >> 0x19 | uVar8 << 7;
                    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                    uVar19 = uVar43 + uVar19;
                    uVar13 = uVar40 + uVar13;
                    uVar37 = uVar44 + uVar37;
                    uVar18 = uVar18 + uVar4;
                    uVar28 = uVar28 ^ uVar19;
                    uVar30 = uVar13 ^ uVar30;
                    uVar33 = uVar37 ^ uVar33;
                    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                    uVar27 = uVar18 ^ uVar27;
                    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
                    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                    uVar21 = uVar28 + uVar21;
                    uVar34 = uVar30 + uVar34;
                    uVar31 = uVar33 + uVar31;
                    uVar43 = uVar21 ^ uVar43;
                    uVar26 = uVar27 + uVar26;
                    uVar40 = uVar34 ^ uVar40;
                    uVar44 = uVar31 ^ uVar44;
                    uVar5 = uVar43 >> 0x14 | uVar43 << 0xc;
                    uVar4 = uVar26 ^ uVar4;
                    uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
                    uVar7 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar4 = uVar4 >> 0x14 | uVar4 << 0xc;
                    uVar19 = uVar5 + uVar19;
                    uVar13 = uVar6 + uVar13;
                    uVar37 = uVar7 + uVar37;
                    uVar18 = uVar4 + uVar18;
                    uVar28 = uVar19 ^ uVar28;
                    uVar30 = uVar13 ^ uVar30;
                    uVar33 = uVar37 ^ uVar33;
                    local_1454 = uVar28 >> 0x18 | uVar28 << 8;
                    uVar27 = uVar18 ^ uVar27;
                    uVar44 = uVar30 >> 0x18 | uVar30 << 8;
                    uVar43 = uVar33 >> 0x18 | uVar33 << 8;
                    uVar40 = uVar27 >> 0x18 | uVar27 << 8;
                    uVar21 = local_1454 + uVar21;
                    uVar34 = uVar44 + uVar34;
                    uVar31 = uVar43 + uVar31;
                    uVar5 = uVar21 ^ uVar5;
                    uVar26 = uVar40 + uVar26;
                    uVar6 = uVar34 ^ uVar6;
                    uVar7 = uVar31 ^ uVar7;
                    uVar28 = uVar5 >> 0x19 | uVar5 << 7;
                    uVar4 = uVar26 ^ uVar4;
                    uVar30 = uVar6 >> 0x19 | uVar6 << 7;
                    uVar33 = uVar7 >> 0x19 | uVar7 << 7;
                    uVar27 = uVar4 >> 0x19 | uVar4 << 7;
                  } while (iVar46 != 0);
                  local_1490 = (undefined **)CONCAT44(uVar13 + 0x3320646e,uVar19 + 0x61707865);
                  uStack_1488 = uVar37 + 0x79622d32;
                  local_1480 = uVar27 + 0xbbe22926;
                  local_1478 = uVar30 + 0x1238e50e;
                  local_1470 = uVar31 + 0xc25665ba;
                  local_146c = uVar26 + 0x7b03ee4a;
                  local_1468 = uVar21 + 0x754a8186;
                  local_147c = uVar28 + 0x4bee3988;
                  local_1464 = uVar34 + 0xf4dac623;
                  local_1474 = uVar33 + 0x93ad20e9;
                  local_1460 = uVar20 + uVar44;
                  uVar20 = iVar12 * -0x40 + 0x45;
                  local_145c = uVar43 + 0xad73db7d;
                  local_1458 = uVar40 + 0x6b4a9437;
                  uVar21 = 0x45 - local_1a74;
                  if (0x3f < uVar20) {
                    uVar20 = 0x40;
                  }
                  uVar45 = (ulong)uVar20;
                  iStack_1484 = uVar18 + 0x6b206574;
                  if (0x3f < uVar21) {
                    uVar21 = 0x40;
                  }
                  if (bVar39) {
                    uVar25 = uVar45 & 0x40;
                    uVar38 = uVar45 & 0x40;
                    piVar32 = &local_1480;
                    puVar29 = (undefined8 *)((long)local_14d0 + (ulong)local_1a74);
                    do {
                      uVar47 = puVar29[-1];
                      uVar14 = puVar29[-2];
                      uVar53 = puVar29[1];
                      uVar52 = *puVar29;
                      uVar38 = uVar38 - 0x20;
                      uVar49 = *(undefined8 *)(piVar32 + -2);
                      uVar48 = *(undefined8 *)(piVar32 + -4);
                      uVar51 = *(undefined8 *)(piVar32 + 2);
                      uVar50 = *(undefined8 *)piVar32;
                      piVar32 = piVar32 + 8;
                      puVar29[-1] = CONCAT17((byte)((ulong)uVar47 >> 0x38) ^
                                             (byte)((ulong)uVar49 >> 0x38),
                                             CONCAT16((byte)((ulong)uVar47 >> 0x30) ^
                                                      (byte)((ulong)uVar49 >> 0x30),
                                                      CONCAT15((byte)((ulong)uVar47 >> 0x28) ^
                                                               (byte)((ulong)uVar49 >> 0x28),
                                                               CONCAT14((byte)((ulong)uVar47 >> 0x20
                                                                              ) ^ (byte)((ulong)
                                                  uVar49 >> 0x20),
                                                  CONCAT13((byte)((ulong)uVar47 >> 0x18) ^
                                                           (byte)((ulong)uVar49 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar47 >> 0x10) ^
                                                                    (byte)((ulong)uVar49 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar47 >>
                                                                                   8) ^
                                                                             (byte)((ulong)uVar49 >>
                                                                                   8),(byte)uVar47 ^
                                                                                      (byte)uVar49))
                                                          )))));
                      puVar29[-2] = CONCAT17((byte)((ulong)uVar14 >> 0x38) ^
                                             (byte)((ulong)uVar48 >> 0x38),
                                             CONCAT16((byte)((ulong)uVar14 >> 0x30) ^
                                                      (byte)((ulong)uVar48 >> 0x30),
                                                      CONCAT15((byte)((ulong)uVar14 >> 0x28) ^
                                                               (byte)((ulong)uVar48 >> 0x28),
                                                               CONCAT14((byte)((ulong)uVar14 >> 0x20
                                                                              ) ^ (byte)((ulong)
                                                  uVar48 >> 0x20),
                                                  CONCAT13((byte)((ulong)uVar14 >> 0x18) ^
                                                           (byte)((ulong)uVar48 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar14 >> 0x10) ^
                                                                    (byte)((ulong)uVar48 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar14 >>
                                                                                   8) ^
                                                                             (byte)((ulong)uVar48 >>
                                                                                   8),(byte)uVar14 ^
                                                                                      (byte)uVar48))
                                                          )))));
                      puVar29[1] = CONCAT17((byte)((ulong)uVar53 >> 0x38) ^
                                            (byte)((ulong)uVar51 >> 0x38),
                                            CONCAT16((byte)((ulong)uVar53 >> 0x30) ^
                                                     (byte)((ulong)uVar51 >> 0x30),
                                                     CONCAT15((byte)((ulong)uVar53 >> 0x28) ^
                                                              (byte)((ulong)uVar51 >> 0x28),
                                                              CONCAT14((byte)((ulong)uVar53 >> 0x20)
                                                                       ^ (byte)((ulong)uVar51 >>
                                                                               0x20),
                                                                       CONCAT13((byte)((ulong)uVar53
                                                                                      >> 0x18) ^
                                                                                (byte)((ulong)uVar51
                                                                                      >> 0x18),
                                                                                CONCAT12((byte)((
                                                  ulong)uVar53 >> 0x10) ^
                                                  (byte)((ulong)uVar51 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar53 >> 8) ^
                                                           (byte)((ulong)uVar51 >> 8),
                                                           (byte)uVar53 ^ (byte)uVar51)))))));
                      *puVar29 = CONCAT17((byte)((ulong)uVar52 >> 0x38) ^
                                          (byte)((ulong)uVar50 >> 0x38),
                                          CONCAT16((byte)((ulong)uVar52 >> 0x30) ^
                                                   (byte)((ulong)uVar50 >> 0x30),
                                                   CONCAT15((byte)((ulong)uVar52 >> 0x28) ^
                                                            (byte)((ulong)uVar50 >> 0x28),
                                                            CONCAT14((byte)((ulong)uVar52 >> 0x20) ^
                                                                     (byte)((ulong)uVar50 >> 0x20),
                                                                     CONCAT13((byte)((ulong)uVar52
                                                                                    >> 0x18) ^
                                                                              (byte)((ulong)uVar50
                                                                                    >> 0x18),
                                                                              CONCAT12((byte)((ulong
                                                  )uVar52 >> 0x10) ^ (byte)((ulong)uVar50 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar52 >> 8) ^
                                                           (byte)((ulong)uVar50 >> 8),
                                                           (byte)uVar52 ^ (byte)uVar50)))))));
                      puVar29 = puVar29 + 4;
                    } while (uVar38 != 0);
                    if (uVar25 != uVar45) goto LAB_0057d4e4;
                  }
                  else {
                    uVar25 = 0;
LAB_0057d4e4:
                    lVar24 = (ulong)local_1a74 - 0x14e0;
                    do {
                      *(byte *)((long)local_14d0 + uVar25 + lVar24 + 0x14d0) =
                           *(byte *)((long)local_14d0 + uVar25 + lVar24 + 0x14d0) ^
                           *(byte *)((long)&local_1490 + uVar25);
                      uVar25 = uVar25 + 1;
                    } while (uVar25 < uVar21);
                  }
                  uVar20 = iVar12 + 1;
                  bVar39 = false;
                  local_1a74 = 0x40;
                  iVar12 = 1;
                } while (uVar20 != 2);
                    /* try { // try from 0057d50c to 0057d51b has its CatchHandler @ 0057d738 */
                FUN_0029a058(&local_1a08,&local_14e0);
                local_1960 = (byte)local_1a10;
                if ((local_1958 & 1) != 0) {
                  free(local_1948);
                }
                uStack_1950 = uStack_1a00;
                local_1958 = local_1a08;
                local_1948 = local_19f8;
              }
              else {
                local_19e8 = 0;
                uStack_19f0 = 0;
                local_19f8 = (void *)0x0;
                uStack_1a00 = 0;
                local_1a08 = 0;
                uStack_19d8 = 0;
                local_19e0 = 0;
                uStack_19c8 = 0;
                uStack_19d0 = 0;
                uStack_19b8 = 0;
                local_19c0 = 0;
                local_1a10 = 1;
                    /* try { // try from 0057c554 to 0057c55f has its CatchHandler @ 0057d748 */
                FUN_0045ebd4(&local_1490,0);
                    /* try { // try from 0057c560 to 0057c583 has its CatchHandler @ 0057d75c */
                FUN_0057db58(param_7);
                FUN_0046d420(&local_1490,ppuVar42,ppvVar41,&local_1a10);
                FUN_0057db58(param_7);
                local_1960 = 1;
                if ((local_1958 & 1) != 0) {
                  free(local_1948);
                }
                local_1958 = 0;
                uStack_1950 = 0;
                local_1948 = (void *)0x0;
                FUN_002a395c(&local_1490);
              }
              if (!bVar11 && (local_1960 & 1) == 0) {
                bVar11 = false;
                *param_1 = 0;
                param_1[1] = 0;
                param_1[2] = 0;
                *(undefined4 *)(param_1 + 3) = 0x10000;
                *(undefined1 *)((long)param_1 + 0x1c) = 0;
                *(undefined1 *)(param_1 + 4) = 0;
                param_1[6] = 0;
                param_1[5] = 0;
                param_1[8] = 0;
                param_1[7] = 0;
                param_1[10] = 0;
                param_1[9] = 0;
                goto LAB_0057d5bc;
              }
            }
          }
          puStack_1940 = local_1648 + CONCAT71(uStack_163f,local_1640);
          local_1968 = (undefined1  [2])CONCAT11(bVar11 ^ 1,1);
          uStack_1930 = uStack_1630;
          local_1938 = local_1638;
          if ((local_1980 & 1) != 0) {
            free(local_1970);
          }
          local_1980 = CONCAT62(uStack_19ae,CONCAT11(uStack_19af,local_19b0));
          bVar11 = true;
          local_19b0 = 0;
          uStack_19af = 0;
          uStack_1978 = uStack_19a8;
          local_1970 = local_19a0;
        }
        else {
                    /* try { // try from 0057c5b8 to 0057c5cb has its CatchHandler @ 0057d9c0 */
          FUN_0057e12c(local_17d8);
          FUN_0057e174(local_1820,local_17d8);
          uVar45 = (ulong)(local_19b0 >> 1);
          puVar1 = (undefined1 *)((ulong)&local_19b0 | 1);
          if ((local_19b0 & 1) != 0) {
            uVar45 = uStack_19a8;
            puVar1 = local_19a0;
          }
          uStack_1918 = 0;
          local_1920 = 0;
          uStack_1908 = 0;
          uStack_1910 = 0;
          uStack_18f8 = 0;
          local_1900 = 0;
          uStack_18e8 = 0;
          uStack_18f0 = 0;
          uStack_18d8 = 0;
          local_18e0 = 0;
          uStack_18c8 = 0;
          uStack_18d0 = 0;
          uStack_18b8 = 0;
          local_18c0 = 0;
                    /* try { // try from 0057c5fc to 0057c60f has its CatchHandler @ 0057d9a8 */
          FUN_00442b18(&local_1490,puVar1,uVar45,local_1820,local_17d8,&local_1920);
          FUN_0057e1f8(&local_18b0,&local_1490);
          FUN_0045e310(&local_1490);
          FUN_0024fd6c(&local_1920);
                    /* try { // try from 0057c62c to 0057c633 has its CatchHandler @ 0057d9c0 */
          FUN_0057db58(param_7);
          if ((local_18b0 != (undefined8 *)0x0) && (local_1888 == lStack_1880)) {
            local_1490 = &PTR_LAB_0086f088;
            uStack_1488 = uStack_1488 & 0xffffff00;
            memset(&iStack_1484,0,0x1400);
            local_80 = 0;
                    /* try { // try from 0057c67c to 0057c687 has its CatchHandler @ 0057d9c0 */
            (**(code **)*local_18b0)(local_18b0,&local_1490);
            if ((char)uStack_1488 != '\x01') {
              ppvVar41 = local_1820;
              ppuVar42 = &local_18b0;
              goto LAB_0057c4d0;
            }
          }
          puVar1 = local_1970;
          bVar11 = false;
          local_1970 = (undefined1 *)0x0;
          param_1[2] = (ulong)puVar1;
          *(undefined4 *)(param_1 + 3) = _local_1968;
          param_1[1] = uStack_1978;
          *param_1 = local_1980;
          *(undefined1 *)((long)param_1 + 0x1c) = local_1964;
          *(byte *)(param_1 + 4) = local_1960;
          param_1[6] = uStack_1950;
          param_1[5] = local_1958;
          param_1[7] = (ulong)local_1948;
          param_1[10] = uStack_1930;
          local_1980 = 0;
          uStack_1978 = 0;
          local_1958 = 0;
          uStack_1950 = 0;
          local_1948 = (void *)0x0;
          param_1[9] = local_1938;
          param_1[8] = (ulong)puStack_1940;
        }
LAB_0057d5bc:
        FUN_0045e310(&local_18b0);
        FUN_0057f24c(local_1820);
        if (local_17c8 == '\x01') {
          FUN_0043846c(local_17d8);
          if ((local_19b0 & 1) == 0) goto LAB_0057d5e0;
LAB_0057d600:
          free(local_19a0);
          FUN_0033ed90(&local_17c0);
          if (bVar11) goto LAB_0057c11c;
          goto LAB_0057be34;
        }
        if ((local_19b0 & 1) != 0) goto LAB_0057d600;
LAB_0057d5e0:
        FUN_0033ed90(&local_17c0);
        if (!bVar11) goto LAB_0057be34;
LAB_0057c11c:
        param_1[2] = (ulong)local_1970;
        param_1[1] = uStack_1978;
        *param_1 = local_1980;
        *(undefined1 *)((long)param_1 + 0x1c) = local_1964;
        *(undefined4 *)(param_1 + 3) = _local_1968;
        *(byte *)(param_1 + 4) = local_1960;
        param_1[7] = (ulong)local_1948;
        param_1[6] = uStack_1950;
        param_1[5] = local_1958;
        goto LAB_0057be28;
      }
LAB_0057c33c:
      puVar1 = local_1970;
      local_1970 = (undefined1 *)0x0;
      param_1[2] = (ulong)puVar1;
      param_1[1] = uStack_1978;
      *param_1 = local_1980;
      *(undefined1 *)((long)param_1 + 0x1c) = local_1964;
      param_1[6] = uStack_1950;
      param_1[5] = local_1958;
      *(byte *)(param_1 + 4) = local_1960;
      *(undefined4 *)(param_1 + 3) = _local_1968;
      param_1[7] = (ulong)local_1948;
      local_1980 = 0;
      uStack_1978 = 0;
      local_1958 = 0;
      uStack_1950 = 0;
      local_1948 = (void *)0x0;
      param_1[10] = uStack_1930;
      param_1[9] = local_1938;
      param_1[8] = (ulong)puStack_1940;
      pvVar16 = local_17c0;
      puVar29 = local_17b0;
      if (bVar10 != 0) {
        free(local_19a0);
        pvVar16 = local_17c0;
        puVar29 = local_17b0;
      }
      while (puVar29 != (void *)0x0) {
        pvVar36 = (void *)*puVar29;
        local_17c0 = pvVar16;
        if ((*(byte *)(puVar29 + 2) & 1) != 0) {
          free((void *)puVar29[4]);
        }
        free(puVar29);
        pvVar16 = local_17c0;
        puVar29 = pvVar36;
      }
      local_17c0 = (void *)0x0;
      if (pvVar16 != (void *)0x0) {
        free(pvVar16);
      }
      goto LAB_0057be34;
    }
  }
  else {
    if (*param_7 != 1) {
      FUN_0057db8c(param_12 & 1,param_13 & 1,param_7);
      if (*param_7 == 1) {
        uVar14 = FUN_0085b1e0(1);
        if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_0057db34;
                    /* try { // try from 0057bca8 to 0057bcb7 has its CatchHandler @ 0057da38 */
        FUN_0085b3c8(uVar14,&PTR_PTR_0086f068,0);
        uVar20 = extraout_w10;
        uVar21 = extraout_w9;
        goto LAB_0057bcb8;
      }
      goto LAB_0057bcc8;
    }
LAB_0057d688:
    uVar14 = FUN_0085b1e0(1);
    if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_0057db34;
    FUN_0085b3c8(uVar14,&PTR_PTR_0086f068,0);
LAB_0057d6b4:
    uVar14 = FUN_0085b1e0(1);
    if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_0057db34;
                    /* try { // try from 0057d6d0 to 0057d6df has its CatchHandler @ 0057d9f4 */
    FUN_0085b3c8(uVar14,&PTR_PTR_0086f068,0);
LAB_0057d6e0:
    uVar14 = FUN_0085b1e0(1);
    if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_0057db34;
                    /* try { // try from 0057d6fc to 0057d70b has its CatchHandler @ 0057da34 */
    FUN_0085b3c8(uVar14,&PTR_PTR_0086f068,0);
  }
  uVar14 = FUN_0085b1e0(1);
  if (*(long *)(lVar9 + 0x28) == local_78) {
                    /* try { // try from 0057d728 to 0057d737 has its CatchHandler @ 0057da04 */
    auVar54 = FUN_0085b3c8(uVar14,&PTR_PTR_0086f068,0);
                    /* catch(type#2 @ 0086f068) { ... } // from try @ 0057d50c with catch @ 0057d738
                        */
    FUN_0045e310(&local_18b0);
    FUN_0057f24c(local_1820);
    if (local_17c8 == '\x01') {
      FUN_0043846c(local_17d8);
    }
    if ((local_19b0 & 1) != 0) {
      free(local_19a0);
    }
    FUN_0033ed90(&local_17c0);
    FUN_0085b230(auVar54._0_8_);
    if (auVar54._8_4_ == 2) {
      if (*(long *)(lVar9 + 0x28) == local_78) {
                    /* try { // try from 0057db14 to 0057db17 has its CatchHandler @ 0057db44 */
        FUN_0085b534();
      }
    }
    else if (*(long *)(lVar9 + 0x28) == local_78) {
                    /* try { // try from 0057db30 to 0057db33 has its CatchHandler @ 0057db38 */
      FUN_0085b534();
    }
  }
LAB_0057db34:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

