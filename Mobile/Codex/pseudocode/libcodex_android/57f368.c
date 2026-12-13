// function: FUN_0057f368
// address: 0x57f368
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0057f368(undefined1 *param_1,undefined8 param_2,ulong param_3,uint param_4,uint param_5,
                 ulong param_6,byte *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  long lVar14;
  uint uVar15;
  undefined8 uVar16;
  size_t sVar17;
  undefined1 *puVar18;
  ulong *puVar19;
  char *__s;
  undefined8 *puVar20;
  long *plVar21;
  int *piVar22;
  bool bVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  undefined8 *puVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong extraout_x16;
  ulong uVar45;
  ulong uVar46;
  undefined **ppuVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined1 auVar61 [12];
  undefined1 *local_1780;
  ulong local_1778;
  byte local_1728 [16];
  void *local_1718;
  ulong local_1710;
  ulong uStack_1708;
  void *pvStack_1700;
  undefined8 local_16f8;
  undefined8 uStack_16f0;
  undefined4 local_16e8;
  undefined8 local_16e0;
  undefined8 uStack_16d8;
  undefined8 uStack_16d0;
  undefined8 uStack_16c8;
  undefined8 local_16c0;
  undefined8 uStack_16b8;
  byte local_16a8 [16];
  void *local_1698;
  ulong local_1690;
  ulong uStack_1688;
  void *local_1680;
  undefined1 auStack_1678 [24];
  undefined8 local_1660;
  void *pvStack_1658;
  undefined8 local_1650;
  undefined8 uStack_1648;
  void *local_1640;
  undefined8 uStack_1638;
  undefined8 uStack_1630;
  undefined8 local_1628;
  void *local_1620;
  void *pvStack_1618;
  undefined8 local_1610;
  undefined8 uStack_1608;
  ulong local_1600;
  undefined8 uStack_15f8;
  undefined8 *local_15f0 [5];
  long *local_15c8;
  long *plStack_15c0;
  void *local_1560;
  undefined8 local_1558;
  undefined8 local_1550;
  void *local_1548;
  undefined8 local_1540;
  undefined1 local_1530;
  ulong local_1520;
  ulong uStack_1518;
  ulong uStack_1510;
  ulong uStack_1508;
  ulong local_1500;
  uint7 uStack_14f8;
  byte bStack_14f1;
  byte bStack_14f0;
  byte bStack_14ef;
  undefined1 uStack_14ee;
  undefined8 local_14e0;
  undefined8 uStack_14d8;
  undefined6 auStack_14d0 [5];
  undefined6 uStack_14a8;
  undefined2 local_14a2;
  undefined6 uStack_14a0;
  undefined8 local_1490;
  undefined8 uStack_1488;
  undefined8 local_1480;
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
  
  uVar52 = tpidr_el0;
  local_78 = *(long *)(uVar52 + 0x28);
  uVar29 = 0xbbe22926;
  uVar26 = 0x4bee3988;
  uVar25 = 0x1238e50e;
  uVar42 = 0x93ad20e9;
  uVar15 = 0xc25665ba;
  uVar24 = 0x7b03ee4a;
  uVar33 = 0xf4dac623;
  uVar45 = 0x754a8186;
  uVar44 = 0xf4dac623;
  if (param_7 != (byte *)0x0) {
    if (*param_7 != 1) {
      if (param_3 <= param_6) {
        FUN_0057db8c(param_4 & 1,param_5 & 1,param_7);
        if (*param_7 == 1) {
          uVar16 = FUN_0085b1e0(1);
          if (*(long *)(uVar52 + 0x28) != local_78) goto LAB_00580e04;
                    /* try { // try from 0057fe74 to 0057fe87 has its CatchHandler @ 00580d90 */
          param_4 = 0;
          FUN_0085b3c8(uVar16,&PTR_PTR_0086f068,0);
          uVar44 = extraout_x16;
          uVar45 = uVar52;
          goto LAB_0057fe88;
        }
        goto LAB_005802d0;
      }
      goto LAB_0057fe90;
    }
    uVar16 = FUN_0085b1e0(1);
    if (*(long *)(uVar52 + 0x28) != local_78) goto LAB_00580e04;
    FUN_0085b3c8(uVar16,&PTR_PTR_0086f068,0);
    uVar51 = uVar52;
LAB_00580a60:
    if (*(long *)(local_1778 + 0x28) != local_78) goto LAB_00580e04;
    FUN_001f3b50(local_1780);
    uVar52 = uVar51;
LAB_00580a7c:
    uVar16 = FUN_0085b1e0(1);
    if (*(long *)(uVar52 + 0x28) != local_78) goto LAB_00580e04;
                    /* try { // try from 00580a94 to 00580aa3 has its CatchHandler @ 00580dc4 */
    FUN_0085b3c8(uVar16,&PTR_PTR_0086f068,0);
LAB_00580aa4:
    uVar16 = FUN_0085b1e0(1);
    if (*(long *)(uVar52 + 0x28) != local_78) goto LAB_00580e04;
                    /* try { // try from 00580abc to 00580acb has its CatchHandler @ 00580af8 */
    FUN_0085b3c8(uVar16,&PTR_PTR_0086f068,0);
LAB_00580acc:
    if (*(long *)(uVar52 + 0x28) != local_78) goto LAB_00580e04;
                    /* try { // try from 00580adc to 00580ae7 has its CatchHandler @ 00580dc4 */
    auVar61 = FUN_001f3b50(param_1 + 8);
                    /* catch(type#1 @ 0086b0e8) { ... } // from try @ 005808a0 with catch @ 00580ae8
                        */
    if (auVar61._8_4_ != 1) {
      FUN_0045e310(local_15f0);
      FUN_0045e42c(&local_1560);
      FUN_0043846c(auStack_1678);
      FUN_0057f2b0();
      if (*(long *)(uVar52 + 0x28) == local_78) {
        FUN_0085cbfc(auVar61._0_8_);
      }
      goto LAB_00580e04;
    }
    plVar21 = (long *)FUN_0085b230(auVar61._0_8_);
                    /* try { // try from 00580b20 to 00580b27 has its CatchHandler @ 00580cd0 */
    FUN_0057db58(param_7);
                    /* try { // try from 00580b28 to 00580b3f has its CatchHandler @ 00580cd4 */
    piVar22 = (int *)FUN_0046d2c0(plVar21);
    FUN_0081d2f4(local_1728,*piVar22 + 1);
                    /* try { // try from 00580b40 to 00580b53 has its CatchHandler @ 00580cb0 */
    FUN_00406950(local_16a8,&DAT_00152243,local_1728);
                    /* try { // try from 00580b54 to 00580b67 has its CatchHandler @ 00580c88 */
    FUN_00311508(&local_1690,local_16a8,&DAT_001581b9);
    uVar16 = (**(code **)(*plVar21 + 0x10))(plVar21);
                    /* try { // try from 00580b7c to 00580b87 has its CatchHandler @ 00580c4c */
    FUN_00311508(&local_1490,&local_1690,uVar16);
    if ((local_1690 & 1) != 0) {
      free(local_1680);
    }
    if ((local_16a8[0] & 1) != 0) {
      free(local_1698);
    }
    if ((local_1728[0] & 1) != 0) {
      free(local_1718);
    }
    if (((ulong)local_1490 & 1) == 0) {
      uVar44 = (ulong)local_1490 >> 1 & 0x7f;
      pvVar13 = (void *)((long)&local_1490 + 1);
    }
    else {
      uVar44 = uStack_1488;
      pvVar13 = local_1480;
    }
                    /* try { // try from 00580bd0 to 00580bd7 has its CatchHandler @ 00580c34 */
    FUN_0057e3e4(param_1,pvVar13,uVar44);
    if (((ulong)local_1490 & 1) != 0) {
      free(local_1480);
    }
                    /* try { // try from 00580bf0 to 00580bf7 has its CatchHandler @ 00580c30 */
    FUN_0085b448();
    goto LAB_0058093c;
  }
LAB_0057fe88:
  if (param_6 < param_3) {
LAB_0057fe90:
    iVar30 = 0;
    local_1780 = param_1 + 8;
    *param_1 = 0;
    uVar15 = 0;
    auStack_14d0[3]._0_8_ = 0xec4747d73981a8c7;
    auStack_14d0[2]._0_8_ = 0x893e4a570dc27f1e;
    uStack_14a8 = 0x7de3d851aa3b;
    auStack_14d0[4]._0_8_ = 0x9bd843fdf640026f;
    local_14a2 = 0xaca5;
    uStack_14a0 = 0x579c4d976f;
    bVar23 = true;
    uStack_14d8 = 0x7c4136aef41428d9;
    local_14e0 = 0x1dc0dd4f95f86865;
    auStack_14d0[1]._0_8_ = 0x26cfcb5d0ff61ca9;
    auStack_14d0[0]._0_8_ = 0x5cb58ed5d60821d7;
    uVar33 = 0;
    uVar46 = uVar45;
    do {
      uVar48 = 0x6b4a9437;
      local_1454 = 0;
      uVar51 = 0xc25665ba;
      iVar28 = 10;
      uVar50 = 0x61707865;
      uVar49 = 0x3320646e;
      uVar37 = 0x79622d32;
      uVar36 = 0x6b206574;
      param_7 = (byte *)(uVar44 & 0xffffffff);
      uVar32 = uVar24;
      uVar31 = uVar29;
      uVar27 = uVar33;
      uVar34 = uVar42;
      uVar41 = uVar26;
      uVar39 = uVar25;
      uVar53 = 0xad73db7d;
      do {
        uVar27 = uVar27 ^ uVar50 + uVar31;
        uVar53 = uVar53 ^ uVar49 + uVar41;
        uVar8 = uVar27 >> 0x10 | uVar27 << 0x10;
        local_1454 = local_1454 ^ uVar36 + uVar34;
        uVar9 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar48 = uVar48 ^ uVar37 + uVar39;
        uVar10 = local_1454 >> 0x10 | local_1454 << 0x10;
        iVar28 = iVar28 + -1;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar1 = uVar8 + (int)uVar51;
        uVar32 = uVar9 + uVar32;
        uVar27 = uVar1 ^ uVar31;
        uVar53 = uVar32 ^ uVar41;
        uVar2 = uVar10 + (int)param_7;
        uVar3 = uVar48 + (int)uVar46;
        uVar11 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar12 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar27 = uVar2 ^ uVar34;
        uVar53 = uVar3 ^ uVar39;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar50 = uVar11 + uVar50 + uVar31;
        uVar49 = uVar12 + uVar49 + uVar41;
        uVar8 = uVar50 ^ uVar8;
        uVar36 = uVar27 + uVar36 + uVar34;
        uVar9 = uVar49 ^ uVar9;
        uVar37 = uVar53 + uVar37 + uVar39;
        uVar34 = uVar8 >> 0x18 | uVar8 << 8;
        uVar10 = uVar36 ^ uVar10;
        uVar39 = uVar9 >> 0x18 | uVar9 << 8;
        uVar48 = uVar37 ^ uVar48;
        uVar41 = uVar10 >> 0x18 | uVar10 << 8;
        uVar48 = uVar48 >> 0x18 | uVar48 << 8;
        uVar32 = uVar39 + uVar32;
        uVar1 = uVar34 + uVar1;
        uVar12 = uVar32 ^ uVar12;
        uVar2 = uVar41 + uVar2;
        uVar11 = uVar1 ^ uVar11;
        uVar3 = uVar48 + uVar3;
        uVar31 = uVar12 >> 0x19 | uVar12 << 7;
        uVar27 = uVar2 ^ uVar27;
        uVar53 = uVar3 ^ uVar53;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar8 = uVar11 >> 0x19 | uVar11 << 7;
        uVar50 = uVar31 + uVar50;
        uVar37 = uVar27 + uVar37;
        uVar41 = uVar41 ^ uVar50;
        uVar49 = uVar53 + uVar49;
        uVar36 = uVar36 + uVar8;
        uVar39 = uVar37 ^ uVar39;
        uVar34 = uVar49 ^ uVar34;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar48 = uVar36 ^ uVar48;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar3 = uVar41 + uVar3;
        uVar1 = uVar39 + uVar1;
        uVar2 = uVar34 + uVar2;
        uVar31 = uVar3 ^ uVar31;
        uVar27 = uVar1 ^ uVar27;
        uVar32 = uVar48 + uVar32;
        uVar53 = uVar2 ^ uVar53;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar8 = uVar32 ^ uVar8;
        uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar10 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar8 = uVar8 >> 0x14 | uVar8 << 0xc;
        uVar50 = uVar31 + uVar50;
        uVar37 = uVar9 + uVar37;
        uVar49 = uVar10 + uVar49;
        uVar36 = uVar8 + uVar36;
        uVar41 = uVar50 ^ uVar41;
        uVar39 = uVar37 ^ uVar39;
        uVar34 = uVar49 ^ uVar34;
        local_1454 = uVar41 >> 0x18 | uVar41 << 8;
        uVar48 = uVar36 ^ uVar48;
        uVar53 = uVar39 >> 0x18 | uVar39 << 8;
        uVar27 = uVar34 >> 0x18 | uVar34 << 8;
        uVar48 = uVar48 >> 0x18 | uVar48 << 8;
        uVar3 = local_1454 + uVar3;
        uVar46 = (ulong)uVar3;
        uVar1 = uVar53 + uVar1;
        uVar51 = (ulong)uVar1;
        uVar2 = uVar27 + uVar2;
        param_7 = (byte *)(ulong)uVar2;
        uVar31 = uVar3 ^ uVar31;
        uVar9 = uVar1 ^ uVar9;
        uVar32 = uVar48 + uVar32;
        uVar10 = uVar2 ^ uVar10;
        uVar8 = uVar32 ^ uVar8;
        uVar41 = uVar31 >> 0x19 | uVar31 << 7;
        uVar39 = uVar10 >> 0x19 | uVar10 << 7;
        uVar34 = uVar9 >> 0x19 | uVar9 << 7;
        uVar31 = uVar8 >> 0x19 | uVar8 << 7;
      } while (iVar28 != 0);
      local_1490 = (undefined **)CONCAT44(uVar49 + 0x3320646e,uVar50 + 0x61707865);
      uStack_1488 = CONCAT44(uVar36 + 0x6b206574,uVar37 + 0x79622d32);
      uVar44 = 0xf4dac623;
      local_1480 = (void *)CONCAT44(uVar41 + 0x4bee3988,uVar31 + 0xbbe22926);
      local_1474 = uVar34 + 0x93ad20e9;
      local_1478 = uVar39 + 0x1238e50e;
      local_146c = uVar32 + 0x7b03ee4a;
      local_1470 = uVar1 + 0xc25665ba;
      uVar46 = uVar45 & 0xffffffff;
      local_1468 = (int)uVar45 + uVar3;
      local_1464 = uVar2 + 0xf4dac623;
      uVar32 = iVar30 * -0x40 + 0x45;
      local_1460 = uVar33 + uVar27;
      local_145c = uVar53 + 0xad73db7d;
      uVar33 = 0x45 - uVar15;
      local_1458 = uVar48 + 0x6b4a9437;
      if (0x3f < uVar32) {
        uVar32 = 0x40;
      }
      uVar38 = (ulong)uVar32;
      if (0x3f < uVar33) {
        uVar33 = 0x40;
      }
      if (bVar23) {
        uVar35 = uVar38 & 0x40;
        uVar43 = uVar38 & 0x40;
        puVar20 = &local_1480;
        puVar40 = (undefined8 *)((long)auStack_14d0 + (ulong)uVar15);
        do {
          uVar54 = puVar40[-1];
          uVar16 = puVar40[-2];
          uVar60 = puVar40[1];
          uVar59 = *puVar40;
          uVar43 = uVar43 - 0x20;
          uVar56 = puVar20[-1];
          uVar55 = puVar20[-2];
          uVar58 = puVar20[1];
          uVar57 = *puVar20;
          puVar20 = puVar20 + 4;
          puVar40[-1] = CONCAT17((byte)((ulong)uVar54 >> 0x38) ^ (byte)((ulong)uVar56 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar54 >> 0x30) ^
                                          (byte)((ulong)uVar56 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar54 >> 0x28) ^
                                                   (byte)((ulong)uVar56 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar54 >> 0x20) ^
                                                            (byte)((ulong)uVar56 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar54 >> 0x18) ^
                                                                     (byte)((ulong)uVar56 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar54
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar56
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar54 >> 8) ^ (byte)((ulong)uVar56 >> 8),
                                                  (byte)uVar54 ^ (byte)uVar56)))))));
          puVar40[-2] = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar55 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar16 >> 0x30) ^
                                          (byte)((ulong)uVar55 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                                   (byte)((ulong)uVar55 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar16 >> 0x20) ^
                                                            (byte)((ulong)uVar55 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar16 >> 0x18) ^
                                                                     (byte)((ulong)uVar55 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar16
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar55
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar16 >> 8) ^ (byte)((ulong)uVar55 >> 8),
                                                  (byte)uVar16 ^ (byte)uVar55)))))));
          puVar40[1] = CONCAT17((byte)((ulong)uVar60 >> 0x38) ^ (byte)((ulong)uVar58 >> 0x38),
                                CONCAT16((byte)((ulong)uVar60 >> 0x30) ^
                                         (byte)((ulong)uVar58 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar60 >> 0x28) ^
                                                  (byte)((ulong)uVar58 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar60 >> 0x20) ^
                                                           (byte)((ulong)uVar58 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar60 >> 0x18) ^
                                                                    (byte)((ulong)uVar58 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar60 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar58 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar60 >> 8) ^ (byte)((ulong)uVar58 >> 8),
                                                  (byte)uVar60 ^ (byte)uVar58)))))));
          *puVar40 = CONCAT17((byte)((ulong)uVar59 >> 0x38) ^ (byte)((ulong)uVar57 >> 0x38),
                              CONCAT16((byte)((ulong)uVar59 >> 0x30) ^ (byte)((ulong)uVar57 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar59 >> 0x28) ^
                                                 (byte)((ulong)uVar57 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar59 >> 0x20) ^
                                                          (byte)((ulong)uVar57 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar59 >> 0x18) ^
                                                                   (byte)((ulong)uVar57 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar59 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar57 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar59 >> 8) ^ (byte)((ulong)uVar57 >> 8),
                                                  (byte)uVar59 ^ (byte)uVar57)))))));
          puVar40 = puVar40 + 4;
        } while (uVar43 != 0);
        if (uVar35 != uVar38) goto LAB_0058021c;
      }
      else {
        uVar35 = 0;
LAB_0058021c:
        lVar14 = (ulong)uVar15 - 0x14e0;
        do {
          *(byte *)((long)&local_14e0 + uVar35 + lVar14 + 0x14e0) =
               *(byte *)((long)&local_14e0 + uVar35 + lVar14 + 0x14e0) ^
               *(byte *)((long)&local_1490 + uVar35);
          uVar35 = uVar35 + 1;
        } while (uVar35 < uVar33);
      }
      uVar33 = iVar30 + 1;
      bVar23 = false;
      uVar15 = 0x40;
      iVar30 = 1;
    } while (uVar33 != 2);
    sVar17 = strlen((char *)&local_14e0);
    local_1778 = uVar52;
    if (0xfffffffffffffff7 < sVar17) goto LAB_00580a60;
    if (sVar17 < 0x17) {
      puVar18 = param_1 + 9;
      param_1[8] = (char)((int)sVar17 << 1);
      if (sVar17 != 0) goto LAB_005802a8;
    }
    else {
      uVar44 = 0x19;
      if ((sVar17 | 7) != 0x17) {
        uVar44 = (sVar17 | 7) + 1;
      }
      puVar18 = (undefined1 *)FUN_00860984(uVar44);
      *(size_t *)(param_1 + 0x10) = sVar17;
      *(undefined1 **)(param_1 + 0x18) = puVar18;
      *(ulong *)(param_1 + 8) = uVar44 | 1;
LAB_005802a8:
      memcpy(puVar18,&local_14e0,sVar17);
    }
    puVar18[sVar17] = 0;
  }
  else {
    FUN_0057db8c(param_4 & 1,param_5 & 1,0);
LAB_005802d0:
                    /* try { // try from 005802d0 to 005802d7 has its CatchHandler @ 00580db8 */
    FUN_00438440(auStack_1678);
                    /* try { // try from 005802d8 to 005802e3 has its CatchHandler @ 00580dac */
    FUN_0043d098(&local_1560,auStack_1678);
    pvStack_1658 = (void *)0x0;
    local_1660 = 0;
    uStack_1648 = 0;
    local_1650 = 0;
    uStack_1638 = 0;
    local_1640 = (void *)0x0;
    local_1628 = 0;
    uStack_1630 = 0;
    pvStack_1618 = (void *)0x0;
    local_1620 = (void *)0x0;
    uStack_1608 = 0;
    local_1610 = 0;
    uStack_15f8 = 0;
    local_1600 = 0;
                    /* try { // try from 005802f8 to 00580313 has its CatchHandler @ 00580d98 */
    FUN_00442b18(local_15f0,param_2,param_3,&local_1560,auStack_1678,&local_1660);
    if ((local_1600 & 1) != 0) {
      if (local_1620 != (void *)0x0) {
        pvStack_1618 = local_1620;
        free(local_1620);
      }
      if (pvStack_1658 != (void *)0x0) {
        free(pvStack_1658);
        pvStack_1658 = (void *)0x0;
        free(local_1640);
        local_1650 = 0;
        uStack_1648 = 0;
        local_1640 = (void *)0x0;
        free((void *)0x0);
        uStack_1638 = 0;
        local_1628 = CONCAT71(local_1628._1_7_,0x40);
      }
      free(local_1640);
    }
    if ((param_7 != (byte *)0x0) && ((*param_7 & 1) != 0)) goto LAB_00580a7c;
    if (local_15f0[0] == (undefined8 *)0x0) {
      if (local_15c8 != plStack_15c0) goto LAB_00580704;
                    /* try { // try from 00580858 to 00580867 has its CatchHandler @ 00580dc4 */
      FUN_0057e3e4(param_1,0,0);
    }
    else if (local_15c8 != plStack_15c0) {
LAB_00580704:
                    /* try { // try from 00580704 to 0058071b has its CatchHandler @ 00580dc8 */
      piVar22 = (int *)FUN_004428fc(local_15c8);
      FUN_0081d2f4(local_16a8,*piVar22 + 1);
                    /* try { // try from 0058071c to 00580733 has its CatchHandler @ 00580d6c */
      puVar19 = (ulong *)FUN_0081bf60(local_16a8,0,&DAT_00152243,1);
      local_1680 = (void *)puVar19[2];
      uStack_1688 = puVar19[1];
      local_1690 = *puVar19;
      puVar19[1] = 0;
      puVar19[2] = 0;
      *puVar19 = 0;
                    /* try { // try from 0058074c to 0058075f has its CatchHandler @ 00580d40 */
      puVar19 = (ulong *)FUN_0081c200(&local_1690,&DAT_001581b9,2);
      pvStack_1700 = (void *)puVar19[2];
      uStack_1708 = puVar19[1];
      local_1710 = *puVar19;
      puVar19[1] = 0;
      puVar19[2] = 0;
      *puVar19 = 0;
      __s = (char *)(**(code **)(*local_15c8 + 0x10))(local_15c8);
      sVar17 = strlen(__s);
                    /* try { // try from 00580794 to 0058079f has its CatchHandler @ 00580d00 */
      puVar20 = (undefined8 *)FUN_0081c200(&local_1710,__s,sVar17);
      local_1480 = (void *)puVar20[2];
      uStack_1488 = puVar20[1];
      local_1490 = (undefined **)*puVar20;
      puVar20[1] = 0;
      puVar20[2] = 0;
      *puVar20 = 0;
      if ((local_1710 & 1) != 0) {
        free(pvStack_1700);
      }
      if ((local_1690 & 1) != 0) {
        free(local_1680);
      }
      if ((local_16a8[0] & 1) != 0) {
        free(local_1698);
      }
      if (((ulong)local_1490 & 1) == 0) {
        uVar44 = (ulong)local_1490 >> 1 & 0x7f;
        pvVar13 = (void *)((long)&local_1490 + 1);
      }
      else {
        uVar44 = uStack_1488;
        pvVar13 = local_1480;
      }
                    /* try { // try from 00580800 to 00580807 has its CatchHandler @ 00580ce4 */
      FUN_0057e3e4(param_1,pvVar13,uVar44);
      if (((ulong)local_1490 & 1) != 0) {
        free(local_1480);
      }
    }
    else {
      local_1490 = &PTR_LAB_0086f088;
      uStack_1488 = uStack_1488 & 0xffffffffffffff00;
      memset((void *)((long)&uStack_1488 + 4),0,0x1400);
      local_80 = 0;
                    /* try { // try from 005803c0 to 005803cb has its CatchHandler @ 00580dc4 */
      (**(code **)*local_15f0[0])(local_15f0[0],&local_1490);
      if ((char)uStack_1488 != '\x01') {
        if ((param_7 != (byte *)0x0) && (*param_7 == 1)) goto LAB_00580a7c;
        local_16e8 = 0;
        local_1710 = 1;
        uStack_16f0 = 0;
        local_16f8 = 0;
        pvStack_1700 = (void *)0x0;
        uStack_1708 = 0;
        uStack_16d8 = 0;
        local_16e0 = 0;
        uStack_16c8 = 0;
        uStack_16d0 = 0;
        uStack_16b8 = 0;
        local_16c0 = 0;
                    /* try { // try from 005808a0 to 005808ab has its CatchHandler @ 00580ae8 */
        FUN_0045ebd4(&local_1490,0);
                    /* try { // try from 005808b8 to 005808cb has its CatchHandler @ 00580af8 */
        if (((param_7 == (byte *)0x0) || ((*param_7 & 1) == 0)) &&
           ((FUN_0046d420(&local_1490,local_15f0,&local_1560,&local_1710), param_7 == (byte *)0x0 ||
            (*param_7 != 1)))) {
          *(undefined8 *)(param_1 + 0x10) = 0;
          *(undefined8 *)(param_1 + 0x18) = 0;
          *param_1 = 1;
          *(undefined8 *)(param_1 + 8) = 0;
          FUN_002a395c(&local_1490);
          goto LAB_0058093c;
        }
        goto LAB_00580aa4;
      }
      *param_1 = 0;
      uStack_14ee = 0;
      uVar44 = uVar45 & 0xffffffff;
      uVar36 = 0;
      uVar48 = 1;
      uVar53 = 0xe891a7f;
      uVar27 = 0x1eb4bf1b;
      iVar30 = 10;
      uVar32 = 0x61707865;
      uVar50 = 0x3320646e;
      uVar37 = 0x79622d32;
      uVar49 = 0x6b206574;
      do {
        uVar36 = uVar36 ^ uVar32 + uVar29;
        uVar27 = uVar27 ^ uVar50 + uVar26;
        uVar53 = uVar53 ^ uVar37 + uVar25;
        uVar39 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar48 = uVar48 ^ uVar49 + uVar42;
        uVar34 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar31 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar15 = uVar39 + uVar15;
        iVar30 = iVar30 + -1;
        uVar24 = uVar34 + uVar24;
        uVar41 = uVar31 + (int)uVar44;
        uVar36 = uVar15 ^ uVar29;
        uVar27 = uVar24 ^ uVar26;
        uVar33 = uVar48 + uVar33;
        uVar53 = uVar41 ^ uVar25;
        uVar3 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar36 = uVar33 ^ uVar42;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar32 = uVar3 + uVar32 + uVar29;
        uVar50 = uVar27 + uVar50 + uVar26;
        uVar37 = uVar53 + uVar37 + uVar25;
        uVar49 = uVar36 + uVar49 + uVar42;
        uVar39 = uVar32 ^ uVar39;
        uVar34 = uVar50 ^ uVar34;
        uVar31 = uVar37 ^ uVar31;
        uVar42 = uVar39 >> 0x18 | uVar39 << 8;
        uVar48 = uVar49 ^ uVar48;
        uVar25 = uVar34 >> 0x18 | uVar34 << 8;
        uVar29 = uVar31 >> 0x18 | uVar31 << 8;
        uVar26 = uVar48 >> 0x18 | uVar48 << 8;
        uVar15 = uVar42 + uVar15;
        uVar24 = uVar25 + uVar24;
        uVar41 = uVar29 + uVar41;
        uVar3 = uVar15 ^ uVar3;
        uVar27 = uVar24 ^ uVar27;
        uVar33 = uVar26 + uVar33;
        uVar53 = uVar41 ^ uVar53;
        uVar36 = uVar33 ^ uVar36;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar48 = uVar3 >> 0x19 | uVar3 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar32 = uVar27 + uVar32;
        uVar50 = uVar53 + uVar50;
        uVar37 = uVar36 + uVar37;
        uVar49 = uVar49 + uVar48;
        uVar26 = uVar26 ^ uVar32;
        uVar42 = uVar50 ^ uVar42;
        uVar25 = uVar37 ^ uVar25;
        uVar29 = uVar49 ^ uVar29;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar39 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar42 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar25 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar41 = uVar26 + uVar41;
        param_7 = (byte *)(ulong)uVar41;
        uVar33 = uVar39 + uVar33;
        uVar15 = uVar42 + uVar15;
        uVar24 = uVar25 + uVar24;
        uVar27 = uVar41 ^ uVar27;
        uVar53 = uVar33 ^ uVar53;
        uVar36 = uVar15 ^ uVar36;
        uVar48 = uVar24 ^ uVar48;
        uVar29 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar34 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar31 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar3 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar32 = uVar29 + uVar32;
        uVar50 = uVar34 + uVar50;
        uVar37 = uVar31 + uVar37;
        uVar49 = uVar3 + uVar49;
        uVar26 = uVar32 ^ uVar26;
        uVar39 = uVar50 ^ uVar39;
        uVar42 = uVar37 ^ uVar42;
        uVar25 = uVar49 ^ uVar25;
        uVar48 = uVar26 >> 0x18 | uVar26 << 8;
        uVar36 = uVar39 >> 0x18 | uVar39 << 8;
        uVar27 = uVar42 >> 0x18 | uVar42 << 8;
        uVar53 = uVar25 >> 0x18 | uVar25 << 8;
        uVar41 = uVar48 + uVar41;
        uVar44 = (ulong)uVar41;
        uVar33 = uVar36 + uVar33;
        uVar15 = uVar27 + uVar15;
        uVar24 = uVar53 + uVar24;
        uVar29 = uVar41 ^ uVar29;
        uVar34 = uVar33 ^ uVar34;
        uVar31 = uVar15 ^ uVar31;
        uVar3 = uVar24 ^ uVar3;
        uVar26 = uVar29 >> 0x19 | uVar29 << 7;
        uVar25 = uVar34 >> 0x19 | uVar34 << 7;
        uVar42 = uVar31 >> 0x19 | uVar31 << 7;
        uVar29 = uVar3 >> 0x19 | uVar3 << 7;
      } while (iVar30 != 0);
      iVar30 = uVar50 + 0x3320646e;
      iVar28 = uVar26 + 0x4bee3988;
      iVar4 = uVar24 + 0x7b03ee4a;
      iVar5 = uVar33 + 0xf4dac623;
      iVar6 = uVar42 + 0x93ad20e9;
      iVar7 = uVar49 + 0x6b206574;
      local_1500 = CONCAT17((char)((uint)iVar4 >> 0x18),
                            CONCAT16((char)((uint)iVar4 >> 0x10),
                                     CONCAT15((char)((uint)iVar4 >> 8),
                                              CONCAT14((char)iVar4,uVar15 + 0xc25665ba)))) ^
                   0x2ea33ef9d4c22d91;
      bStack_14f0 = (byte)(uVar39 >> 0x18) ^ 0x1b;
      uStack_14f8 = CONCAT16((char)((uint)iVar5 >> 0x10),
                             CONCAT15((char)((uint)iVar5 >> 8),
                                      CONCAT14((char)iVar5,(int)uVar45 + uVar41))) ^
                    0x7ab1961112c9c5;
      bStack_14f1 = (byte)((uint)iVar5 >> 0x18) ^ 0x24;
      local_1520 = CONCAT17((char)((uint)iVar30 >> 0x18),
                            CONCAT16((char)((uint)iVar30 >> 0x10),
                                     CONCAT15((char)((uint)iVar30 >> 8),
                                              CONCAT14((char)iVar30,uVar32 + 0x61707865)))) ^
                   0x16eded8f6b7be77d;
      uStack_1518 = CONCAT17((char)((uint)iVar7 >> 0x18),
                             CONCAT16((char)((uint)iVar7 >> 0x10),
                                      CONCAT15((char)((uint)iVar7 >> 8),
                                               CONCAT14((char)iVar7,uVar37 + 0x79622d32)))) ^
                    0x277eb425a6019fa9;
      uStack_1510 = CONCAT17((char)((uint)iVar28 >> 0x18),
                             CONCAT16((char)((uint)iVar28 >> 0x10),
                                      CONCAT15((char)((uint)iVar28 >> 8),
                                               CONCAT14((char)iVar28,uVar29 + 0xbbe22926)))) ^
                    0x91bfbae8013e4903;
      uStack_1508 = CONCAT17((char)((uint)iVar6 >> 0x18),
                             CONCAT16((char)((uint)iVar6 >> 0x10),
                                      CONCAT15((char)((uint)iVar6 >> 8),
                                               CONCAT14((char)iVar6,uVar25 + 0x1238e50e)))) ^
                    0x338d4595f74f90de;
      bStack_14ef = (byte)uVar39 ^ 0x6d;
      sVar17 = strlen((char *)&local_1520);
      if (0xfffffffffffffff7 < sVar17) goto LAB_00580acc;
      if (sVar17 < 0x17) {
        puVar18 = param_1 + 9;
        param_1[8] = (char)((int)sVar17 << 1);
        if (sVar17 != 0) goto LAB_00580928;
      }
      else {
        uVar44 = 0x19;
        if ((sVar17 | 7) != 0x17) {
          uVar44 = (sVar17 | 7) + 1;
        }
                    /* try { // try from 0058090c to 00580913 has its CatchHandler @ 00580dc4 */
        puVar18 = (undefined1 *)FUN_00860984(uVar44);
        *(size_t *)(param_1 + 0x10) = sVar17;
        *(undefined1 **)(param_1 + 0x18) = puVar18;
        *(ulong *)(param_1 + 8) = uVar44 | 1;
LAB_00580928:
        memcpy(puVar18,&local_1520,sVar17);
      }
      puVar18[sVar17] = 0;
    }
LAB_0058093c:
    FUN_0045e310(local_15f0);
    if (local_1560 != (void *)0x0) {
      free(local_1560);
      local_1560 = (void *)0x0;
      free(local_1548);
      local_1550 = 0;
      local_1558 = 0;
      local_1548 = (void *)0x0;
      free((void *)0x0);
      local_1540 = 0;
      local_1530 = 0x40;
    }
    free(local_1548);
    FUN_0043846c(auStack_1678);
    local_1490 = (undefined **)&DAT_00884460;
    uStack_1488 = CONCAT71(uStack_1488._1_7_,1);
                    /* try { // try from 005809a0 to 005809df has its CatchHandler @ 00580e08 */
    FUN_0081de60(&DAT_00884460);
    DAT_008844b8 = DAT_008844b8 + -1;
    ppuVar47 = (undefined **)&DAT_00884460;
    if (DAT_008844b8 == 0) {
      if (DAT_00882e40 != DAT_008844ca) {
        DAT_00882e40 = DAT_008844ca;
      }
      FUN_00580e0c(&local_1490);
      FUN_0081dd34(&DAT_00884488);
      if ((char)uStack_1488 != '\x01') goto LAB_00580a04;
      ppuVar47 = local_1490;
    }
    FUN_0081de8c(ppuVar47);
  }
LAB_00580a04:
  if (*(long *)(uVar52 + 0x28) == local_78) {
    return;
  }
LAB_00580e04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

