// function: FUN_004857e8
// address: 0x4857e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004857e8(undefined8 *param_1,ulong param_2,ulong param_3,ulong param_4,byte param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  char cVar11;
  undefined1 uVar12;
  long lVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  undefined1 uVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  int *piVar24;
  int *piVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  uint uVar30;
  char *pcVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  ulong *puVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  ulong *puVar40;
  undefined8 *puVar41;
  long lVar42;
  ulong uVar43;
  long lVar44;
  char cVar45;
  ulong *puVar46;
  undefined8 uVar47;
  byte bVar48;
  long lVar49;
  ulong uVar50;
  ulong *puVar51;
  ulong *puVar52;
  ulong uVar53;
  ulong *unaff_x25;
  size_t sVar54;
  ulong uVar55;
  undefined8 uVar56;
  uint local_100;
  ulong local_e0;
  ulong local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  undefined4 local_b8;
  undefined3 uStack_b4;
  undefined7 local_b0;
  undefined1 uStack_a9;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 local_a0;
  byte bStack_9f;
  undefined5 uStack_9e;
  undefined1 uStack_99;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined8 local_80;
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  uVar43 = param_3 >> 0x20;
  if (param_1[0x12] != 0) {
    uVar27 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ uVar43) * -0x622015f714c7d297;
    uVar27 = (uVar43 ^ uVar27 >> 0x2f ^ uVar27) * -0x622015f714c7d297;
    uVar27 = (uVar27 ^ uVar27 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x13) & 0x3f);
    if ((*(ulong *)(param_1[0x10] + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1) != 0
       ) {
      do {
        puVar35 = (ulong *)(param_1[0xd] + uVar27 * 0x50);
        if (*puVar35 == param_3) goto LAB_004858d4;
        uVar27 = uVar27 + 1 & param_1[0x11] - 1;
      } while ((*(ulong *)(param_1[0x10] + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) &
               1) != 0);
    }
  }
  puVar35 = (ulong *)0x0;
LAB_004858d4:
  uVar8 = *(uint *)((long)param_1 + 0x64c);
  puVar4 = (ulong *)0x0;
  if (puVar35 != (ulong *)0x0) {
    puVar4 = puVar35 + 1;
  }
  if ((char)DAT_008832d8 == '\0') {
LAB_00485920:
    local_d8 = param_4 & 0xffffffff;
    bVar48 = 1;
    if (param_5 == 0) {
      bVar18 = true;
    }
    else {
LAB_00485994:
      bVar18 = param_5 == 0;
      bVar48 = 1;
      if ((puVar4[8] & 1) == 0) {
        bVar48 = *(byte *)((long)param_1 + (local_d8 & 0xff) + 0x698);
      }
    }
  }
  else {
    if (param_5 != 0) {
      uVar27 = (ulong)param_5;
      pcVar31 = (char *)((long)param_1 + (param_4 & 0xff) + 0x698);
      do {
        if (*pcVar31 != '\0') {
          uVar30 = uVar8 + param_5;
          if (0xff < uVar30) goto LAB_004876bc;
          *(uint *)((long)param_1 + 0x64c) = uVar30;
          uVar22 = *(uint *)(param_1 + 0xca);
          if (*(uint *)(param_1 + 0xca) <= uVar30) {
            uVar22 = uVar30;
          }
          *(uint *)(param_1 + 0xca) = uVar22;
          local_d8 = (ulong)uVar8;
          bVar18 = param_5 == 0;
          bVar48 = 1;
          if (param_5 != 0) goto LAB_00485994;
          goto LAB_004859a8;
        }
        uVar27 = uVar27 - 1;
        pcVar31 = pcVar31 + 1;
      } while (uVar27 != 0);
      goto LAB_00485920;
    }
    bVar48 = 1;
    bVar18 = true;
    local_d8 = param_4;
  }
LAB_004859a8:
  uVar55 = *(ulong *)(param_3 + 0x60);
  lVar32 = param_1[0xd1];
  lVar28 = param_1[0xd0];
  local_d0 = (ulong *)0x0;
  local_c8 = (ulong *)0x0;
  local_c0 = (ulong *)0x0;
  uVar12 = (undefined1)local_d8;
  uVar30 = (uint)local_d8;
  uVar27 = 0;
  if (uVar55 != 0) {
    if (uVar55 < 0x38e38e38e38e38f) {
                    /* try { // try from 004859f4 to 004859f7 has its CatchHandler @ 00487770 */
      local_d0 = (ulong *)FUN_00860984(uVar55 * 0x48);
      local_c0 = local_d0 + uVar55 * 9;
      local_100 = uVar30 & 0xff;
      uVar36 = 0;
      local_c8 = local_d0;
LAB_00485a74:
      do {
        uVar27 = *(ulong *)(param_2 + 0x40);
        if (uVar36 < uVar27) {
          unaff_x25 = *(ulong **)(*(long *)(param_2 + 0x38) + uVar36 * 8);
          uVar50 = *(ulong *)(*(long *)(param_3 + 0x58) + uVar36 * 8);
          if ((int)puVar4[6] != 2) goto LAB_00485aa4;
LAB_00485ad8:
          bVar10 = 0;
          if (puVar4[7] == uVar50) {
            bVar10 = bVar48 ^ 1;
          }
        }
        else {
          unaff_x25 = (ulong *)0x0;
          uVar50 = *(ulong *)(*(long *)(param_3 + 0x58) + uVar36 * 8);
          if ((int)puVar4[6] == 2) goto LAB_00485ad8;
LAB_00485aa4:
          bVar10 = 0;
        }
                    /* try { // try from 00485b00 to 00485b0b has its CatchHandler @ 00487798 */
        if (((uVar36 + 1 == uVar27) && (uVar27 < uVar55)) &&
           (uVar27 = FUN_004817f0(param_1,unaff_x25), (uVar27 & 1) != 0)) {
          uVar9 = *(uint *)((long)param_1 + 0x64c);
          iVar21 = *(int *)(param_3 + 0x60) - *(int *)(param_2 + 0x40);
          uVar22 = iVar21 + 1;
          uVar55 = (ulong)uVar22;
          uVar2 = uVar22 + uVar9;
          if (0xff < uVar2) goto LAB_00487674;
          *(uint *)((long)param_1 + 0x64c) = uVar2;
          uVar3 = *(uint *)(param_1 + 0xca);
          if (*(uint *)(param_1 + 0xca) <= uVar2) {
            uVar3 = uVar2;
          }
          *(uint *)(param_1 + 0xca) = uVar3;
                    /* try { // try from 00486900 to 00486907 has its CatchHandler @ 00487714 */
          uVar23 = FUN_0046337c(*param_1);
          if (((int)unaff_x25[1] == DAT_00880d88) && (unaff_x25 != (ulong *)0x0)) {
                    /* try { // try from 00486924 to 0048693f has its CatchHandler @ 00487704 */
            FUN_00476208(param_1,unaff_x25,uVar9,uVar22,1,0);
          }
          else if (((int)unaff_x25[1] == DAT_00880d78) && (unaff_x25 != (ulong *)0x0)) {
            if (0 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00486970 to 0048698f has its CatchHandler @ 00487700 */
              FUN_00463160(*param_1,*(int *)((long)unaff_x25 + 0xc) + 1);
            }
            FUN_004624a4(*param_1,0x3f,uVar9,iVar21 + 2,0);
          }
          uVar27 = *(ulong *)(param_3 + 0x60);
          if (uVar36 < *(ulong *)(param_3 + 0x60)) {
            cVar45 = '\0';
            goto LAB_00486a08;
          }
          break;
        }
        iVar17 = uStack_a4;
        iVar21 = iStack_a8;
        puVar35 = local_d0;
        local_e0 = uVar36 + 1;
        iStack_a8 = (int)param_1;
        iVar15 = iStack_a8;
        uStack_a4 = (int)((ulong)param_1 >> 0x20);
        iVar16 = uStack_a4;
        if (param_1[0x27] != 0) {
          uVar27 = ((ulong)(uint)((int)uVar50 << 3) + 8 ^ uVar50 >> 0x20) * -0x622015f714c7d297;
          uVar27 = (uVar50 >> 0x20 ^ uVar27 >> 0x2f ^ uVar27) * -0x622015f714c7d297;
          uVar27 = (uVar27 ^ uVar27 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
          if ((*(ulong *)(param_1[0x25] + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1
              ) != 0) {
            do {
              puVar40 = (ulong *)(param_1[0x22] + uVar27 * 0x28);
              if (*puVar40 == uVar50) {
                if ((char)puVar40[4] != '\0') {
                  if (bVar10 == 0) goto LAB_00486504;
                  bStack_9f = 0;
                  local_b0 = 0x86ba00;
                  uStack_a9 = 0;
                  local_a0 = uVar12;
                  if (unaff_x25 == (ulong *)0x0) {
LAB_00485bf4:
                    bVar19 = false;
                    uVar27 = *(ulong *)(param_2 + 0x40);
                  }
                  else {
                    /* try { // try from 00485bdc to 00485be7 has its CatchHandler @ 00487768 */
                    uVar22 = FUN_0047c4fc(param_1,unaff_x25);
                    if (uVar22 == local_100) goto LAB_00485bf4;
                    puVar41 = *(undefined8 **)(*(long *)(param_2 + 0x38) + uVar36 * 8);
                    /* try { // try from 0048649c to 004864a3 has its CatchHandler @ 00487768 */
                    (**(code **)*puVar41)(puVar41,&local_b0);
                    bVar19 = bStack_9f != 0;
                    uVar27 = *(ulong *)(param_2 + 0x40);
                  }
                  bVar14 = bVar19;
                  if ((uVar27 <= local_e0) || (bVar14 = true, bVar19)) goto LAB_00486500;
                  uVar27 = local_e0;
                  goto LAB_004864c8;
                }
                break;
              }
              uVar27 = uVar27 + 1 & param_1[0x26] - 1;
            } while ((*(ulong *)(param_1[0x25] + (uVar27 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar27 & 0x3f) & 1) != 0);
          }
        }
        iStack_a8 = iVar21;
        uStack_a4 = iVar17;
        if (unaff_x25 != (ulong *)0x0) {
          if (param_1[0x2e] != 0) {
            uVar27 = ((ulong)(uint)((int)unaff_x25 << 3) + 8 ^ (ulong)unaff_x25 >> 0x20) *
                     -0x622015f714c7d297;
            uVar27 = ((ulong)unaff_x25 >> 0x20 ^ uVar27 >> 0x2f ^ uVar27) * -0x622015f714c7d297;
            uVar27 = (uVar27 ^ uVar27 >> 0x2f) * -0x6b622cb0470b6a63 >>
                     ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
            if ((*(ulong *)(param_1[0x2c] + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) &
                1) != 0) {
              do {
                puVar41 = (undefined8 *)(param_1[0x29] + uVar27 * 0x30);
                if ((ulong *)*puVar41 == unaff_x25) {
                  if (*(int *)(puVar41 + 1) != 0) {
                    uVar56 = puVar41[2];
                    uVar47 = puVar41[1];
                    uStack_a4._3_1_ = (undefined1)uVar56;
                    local_a0 = (undefined1)((ulong)uVar56 >> 8);
                    bStack_9f = (byte)((ulong)uVar56 >> 0x10);
                    uStack_9e = (undefined5)((ulong)uVar56 >> 0x18);
                    uStack_a9 = (undefined1)uVar47;
                    iStack_a8 = (int)((ulong)uVar47 >> 8);
                    uStack_a4._0_3_ = (undefined3)((ulong)uVar47 >> 0x28);
                    uVar36 = puVar41[4];
                    uStack_91 = (undefined1)uVar36;
                    uStack_90 = (undefined7)(uVar36 >> 8);
                    uStack_99 = (undefined1)puVar41[3];
                    uStack_98 = (undefined7)((ulong)puVar41[3] >> 8);
                    uVar27 = puVar41[5];
                    uStack_89 = (undefined1)uVar27;
                    uStack_88 = (undefined7)(uVar27 >> 8);
                    if (local_c8 < local_c0) {
                      *local_c8 = uVar50;
                      *(undefined1 *)(local_c8 + 1) = 0xff;
                      *(undefined4 *)(local_c8 + 7) = 0;
                      local_c8[8] = 0;
                      *(ulong *)((long)local_c8 + 0x11) = CONCAT44(uStack_a4,iStack_a8);
                      *(ulong *)((long)local_c8 + 9) = CONCAT17(uStack_a9,local_b0);
                      *(ulong *)((long)local_c8 + 0x21) = CONCAT17(uStack_91,uStack_98);
                      *(ulong *)((long)local_c8 + 0x19) =
                           CONCAT17(uStack_99,(int7)((ulong)uVar56 >> 8));
                      local_c8[6] = uVar27;
                      local_c8[5] = uVar36;
                      uVar55 = *(ulong *)(param_3 + 0x60);
                      local_c8 = local_c8 + 9;
                      goto joined_r0x00485de4;
                    }
                    sVar54 = (long)local_c8 - (long)local_d0;
                    uVar27 = ((long)sVar54 >> 3) * -0x71c71c71c71c71c7 + 1;
                    unaff_x25 = local_d0;
                    if (0x38e38e38e38e38e < uVar27) goto LAB_00487610;
                    lVar34 = (long)local_c0 - (long)local_d0 >> 3;
                    uVar36 = lVar34 * 0x1c71c71c71c71c72;
                    if (uVar36 <= uVar27) {
                      uVar36 = uVar27;
                    }
                    if (0x1c71c71c71c71c6 < (ulong)(lVar34 * -0x71c71c71c71c71c7)) {
                      uVar36 = 0x38e38e38e38e38e;
                    }
                    if (uVar36 == 0) {
                      lVar34 = 0;
                    }
                    else {
                      if (0x38e38e38e38e38e < uVar36) goto LAB_0048765c;
                    /* try { // try from 004863dc to 004863df has its CatchHandler @ 00487718 */
                      lVar34 = FUN_00860984(uVar36 * 0x48);
                    }
                    puVar40 = (ulong *)(lVar34 + ((long)sVar54 >> 3) * 8);
                    puVar46 = (ulong *)(lVar34 + uVar36 * 0x48);
                    *puVar40 = uVar50;
                    *(undefined1 *)(puVar40 + 1) = 0xff;
                    *(ulong *)((long)puVar40 + 0x11) = CONCAT44(uStack_a4,iStack_a8);
                    *(ulong *)((long)puVar40 + 9) = CONCAT17(uStack_a9,local_b0);
                    *(ulong *)((long)puVar40 + 0x21) = CONCAT17(uStack_91,uStack_98);
                    *(ulong *)((long)puVar40 + 0x19) =
                         CONCAT17(uStack_99,CONCAT52(uStack_9e,CONCAT11(bStack_9f,local_a0)));
                    puVar40[6] = CONCAT71(uStack_88,uStack_89);
                    puVar40[5] = CONCAT71(uStack_90,uStack_91);
                    *(undefined4 *)(puVar40 + 7) = 0;
                    goto LAB_00486894;
                  }
                  break;
                }
                uVar27 = uVar27 + 1 & param_1[0x2d] - 1;
              } while ((*(ulong *)(param_1[0x2c] + (uVar27 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar27 & 0x3f) & 1) != 0);
            }
          }
          iVar21 = (int)unaff_x25[1];
          puVar35 = unaff_x25;
          if (iVar21 != DAT_00880d58) {
            do {
              if ((iVar21 != DAT_00880d08) && (iVar21 != DAT_00880df8)) goto LAB_00485f00;
              puVar35 = (ulong *)puVar35[4];
              iVar21 = (int)puVar35[1];
            } while ((puVar35 == (ulong *)0x0) || (iVar21 != DAT_00880d58));
          }
          if (param_1[0x27] == 0) {
LAB_00485ee4:
            puVar35 = (ulong *)0x0;
          }
          else {
            uVar27 = puVar35[4];
            uVar33 = ((ulong)(uint)((int)uVar27 << 3) + 8 ^ uVar27 >> 0x20) * -0x622015f714c7d297;
            uVar33 = (uVar27 >> 0x20 ^ uVar33 >> 0x2f ^ uVar33) * -0x622015f714c7d297;
            uVar33 = (uVar33 ^ uVar33 >> 0x2f) * -0x6b622cb0470b6a63 >>
                     ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
            if ((*(ulong *)(param_1[0x25] + (uVar33 >> 3 & 0x1ffffffffffffff8)) >> (uVar33 & 0x3f) &
                1) == 0) goto LAB_00485ee4;
            do {
              puVar40 = (ulong *)(param_1[0x22] + uVar33 * 0x28);
              if (*puVar40 == uVar27) goto LAB_00485ed4;
              uVar33 = uVar33 + 1 & param_1[0x26] - 1;
            } while ((*(ulong *)(param_1[0x25] + (uVar33 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar33 & 0x3f) & 1) != 0);
            puVar40 = (ulong *)0x0;
LAB_00485ed4:
            puVar35 = (ulong *)0x0;
            if (puVar40 != (ulong *)0x0) {
              puVar35 = puVar40 + 1;
            }
          }
                    /* try { // try from 00485ee8 to 00485f5f has its CatchHandler @ 004877a4 */
          iVar21 = FUN_0047c4fc(param_1);
          puVar40 = local_d0;
          if (iVar21 < 0) {
LAB_00485f00:
            if (bVar10 == 0) {
LAB_00485fc0:
              iVar21 = *(int *)((long)param_1 + 0x64c);
              uVar22 = iVar21 + 1;
              if (0xff < uVar22) goto LAB_00487494;
              *(uint *)((long)param_1 + 0x64c) = uVar22;
              uVar2 = *(uint *)(param_1 + 0xca);
              if (*(uint *)(param_1 + 0xca) <= uVar22) {
                uVar2 = uVar22;
              }
              *(uint *)(param_1 + 0xca) = uVar2;
                    /* try { // try from 00485fe8 to 00486003 has its CatchHandler @ 0048779c */
              uVar23 = FUN_0046337c(*param_1);
              uVar20 = FUN_0047fdcc(param_1,unaff_x25,iVar21,local_d8);
              puVar35 = local_d0;
              if (local_c8 < local_c0) {
                *local_c8 = uVar50;
                puVar52 = local_c8 + 9;
                *(undefined1 *)(local_c8 + 1) = uVar20;
                local_c8[6] = 0;
                *(undefined4 *)(local_c8 + 7) = uVar23;
                local_c8[3] = 0;
                local_c8[2] = 0;
                local_c8[5] = 0;
                local_c8[4] = 0;
                local_c8[8] = (ulong)unaff_x25;
                goto LAB_00485a5c;
              }
              uVar55 = (long)local_c8 - (long)local_d0;
              uVar27 = ((long)uVar55 >> 3) * -0x71c71c71c71c71c7 + 1;
              if (uVar27 < 0x38e38e38e38e38f) {
                lVar34 = (long)local_c0 - (long)local_d0 >> 3;
                uVar36 = lVar34 * 0x1c71c71c71c71c72;
                if (uVar36 <= uVar27) {
                  uVar36 = uVar27;
                }
                if (0x1c71c71c71c71c6 < (ulong)(lVar34 * -0x71c71c71c71c71c7)) {
                  uVar36 = 0x38e38e38e38e38e;
                }
                if (uVar36 == 0) {
                  lVar34 = 0;
                }
                else {
                  if (0x38e38e38e38e38e < uVar36) goto LAB_00487558;
                    /* try { // try from 00486094 to 00486097 has its CatchHandler @ 00487764 */
                  lVar34 = FUN_00860984(uVar36 * 0x48);
                }
                puVar40 = (ulong *)(lVar34 + ((long)uVar55 >> 3) * 8);
                puVar46 = (ulong *)(lVar34 + uVar36 * 0x48);
                *puVar40 = uVar50;
                puVar51 = (ulong *)((long)puVar40 - uVar55);
                puVar52 = puVar40 + 9;
                *(undefined1 *)(puVar40 + 1) = uVar20;
                puVar40[3] = 0;
                puVar40[2] = 0;
                puVar40[5] = 0;
                puVar40[4] = 0;
                puVar40[6] = 0;
                *(undefined4 *)(puVar40 + 7) = uVar23;
                puVar40[8] = (ulong)unaff_x25;
                memcpy(puVar51,puVar35,uVar55);
                local_d0 = puVar51;
                local_c0 = puVar46;
                if (puVar35 == (ulong *)0x0) goto LAB_00485a5c;
                local_c8 = puVar52;
                goto LAB_00486690;
              }
              goto LAB_004874dc;
            }
            bStack_9f = 0;
            local_b0 = 0x86ba00;
            uStack_a9 = 0;
            iStack_a8 = iVar15;
            uStack_a4 = iVar16;
            local_a0 = uVar12;
            uVar22 = FUN_0047c4fc(param_1,unaff_x25);
            if (uVar22 == local_100) {
              bVar19 = false;
              uVar27 = *(ulong *)(param_2 + 0x40);
            }
            else {
              puVar41 = *(undefined8 **)(*(long *)(param_2 + 0x38) + uVar36 * 8);
              (**(code **)*puVar41)(puVar41,&local_b0);
              bVar19 = bStack_9f != 0;
              uVar27 = *(ulong *)(param_2 + 0x40);
            }
            if ((local_e0 < uVar27) && (!bVar19)) {
              uVar27 = local_e0;
              do {
                puVar41 = *(undefined8 **)(*(long *)(param_2 + 0x38) + uVar27 * 8);
                    /* try { // try from 00485f94 to 00485f9b has its CatchHandler @ 004877cc */
                (**(code **)*puVar41)(puVar41,&local_b0);
                uVar27 = uVar27 + 1;
                bVar19 = bStack_9f != 0;
                if (*(ulong *)(param_2 + 0x40) <= uVar27) break;
              } while (bStack_9f == 0);
            }
            if (bVar19) goto LAB_00485fc0;
                    /* try { // try from 004860a4 to 004860b7 has its CatchHandler @ 004877a4 */
            FUN_0047b688(param_1,unaff_x25,local_d8,1);
            puVar35 = local_d0;
            if (local_c8 < local_c0) {
              *local_c8 = uVar50;
              local_c8[6] = 0;
              *(undefined1 *)(local_c8 + 1) = uVar12;
              *(undefined4 *)(local_c8 + 7) = 0xffffffff;
              goto LAB_00486588;
            }
            sVar54 = (long)local_c8 - (long)local_d0;
            uVar27 = ((long)sVar54 >> 3) * -0x71c71c71c71c71c7 + 1;
            unaff_x25 = local_d0;
            if (uVar27 < 0x38e38e38e38e38f) {
              lVar34 = (long)local_c0 - (long)local_d0 >> 3;
              uVar36 = lVar34 * 0x1c71c71c71c71c72;
              if (uVar36 <= uVar27) {
                uVar36 = uVar27;
              }
              if (0x1c71c71c71c71c6 < (ulong)(lVar34 * -0x71c71c71c71c71c7)) {
                uVar36 = 0x38e38e38e38e38e;
              }
              if (uVar36 == 0) {
                lVar34 = 0;
              }
              else {
                if (0x38e38e38e38e38e < uVar36) goto LAB_00487644;
                    /* try { // try from 00486354 to 00486357 has its CatchHandler @ 00487724 */
                lVar34 = FUN_00860984(uVar36 * 0x48);
              }
              puVar40 = (ulong *)(lVar34 + ((long)sVar54 >> 3) * 8);
              puVar46 = (ulong *)(lVar34 + uVar36 * 0x48);
              *puVar40 = uVar50;
              puVar52 = (ulong *)((long)puVar40 - sVar54);
              *(undefined1 *)(puVar40 + 1) = uVar12;
              puVar40[3] = 0;
              puVar40[2] = 0;
              puVar40[5] = 0;
              puVar40[4] = 0;
              puVar40[6] = 0;
              *(undefined4 *)(puVar40 + 7) = 0xffffffff;
              puVar40[8] = 0;
              memcpy(puVar52,puVar35,sVar54);
              local_d0 = puVar52;
              local_c0 = puVar46;
              if (puVar35 != (ulong *)0x0) {
                local_c8 = puVar40 + 9;
                free(puVar35);
              }
              uVar55 = *(ulong *)(param_3 + 0x60);
              local_c8 = puVar40 + 9;
              goto joined_r0x00485de4;
            }
            goto LAB_004875dc;
          }
          if (puVar35 == (ulong *)0x0) {
            uVar27 = 0;
            if (local_c0 <= local_c8) goto LAB_004861e4;
LAB_004860fc:
            uStack_99 = 0;
            uStack_9e = 0;
            bStack_9f = 0;
            local_a0 = 0;
            uStack_a4 = 0;
            iStack_a8 = 0;
            uStack_a9 = 0;
            local_b0 = 0;
            puVar35 = local_c8 + 9;
            *local_c8 = uVar50;
            *(char *)(local_c8 + 1) = (char)iVar21;
            *(undefined4 *)((long)local_c8 + 9) = local_b8;
            *(uint *)((long)local_c8 + 0xc) = CONCAT31(uStack_b4,local_b8._3_1_);
            local_c8[2] = 0;
            local_c8[3] = 0;
            local_c8[8] = uVar27;
            local_c8[5] = 0;
            local_c8[4] = 0;
            local_c8[6] = 0;
            *(undefined4 *)(local_c8 + 7) = 0xffffffff;
          }
          else {
            if ((puVar35[3] & 1) != 0) goto LAB_00485f00;
            uVar27 = *puVar35;
            if (local_c8 < local_c0) goto LAB_004860fc;
LAB_004861e4:
            uStack_99 = 0;
            uStack_9e = 0;
            bStack_9f = 0;
            local_a0 = 0;
            uStack_a4 = 0;
            iStack_a8 = 0;
            uStack_a9 = 0;
            local_b0 = 0;
            sVar54 = (long)local_c8 - (long)local_d0;
            uVar55 = ((long)sVar54 >> 3) * -0x71c71c71c71c71c7;
            uVar36 = uVar55 + 1;
            unaff_x25 = local_d0;
            if (0x38e38e38e38e38e < uVar36) goto LAB_00487588;
            lVar34 = (long)local_c0 - (long)local_d0 >> 3;
            uVar33 = lVar34 * 0x1c71c71c71c71c72;
            if (uVar33 <= uVar36) {
              uVar33 = uVar36;
            }
            if (0x1c71c71c71c71c6 < (ulong)(lVar34 * -0x71c71c71c71c71c7)) {
              uVar33 = 0x38e38e38e38e38e;
            }
            if (uVar33 == 0) {
              lVar34 = 0;
            }
            else {
              if (0x38e38e38e38e38e < uVar33) goto LAB_004875f8;
                    /* try { // try from 00486268 to 0048626b has its CatchHandler @ 0048774c */
              lVar34 = FUN_00860984(uVar33 * 0x48);
            }
            puVar46 = (ulong *)(lVar34 + ((long)sVar54 >> 3) * 8);
            puVar52 = (ulong *)(lVar34 + uVar33 * 0x48);
            *puVar46 = uVar50;
            puVar51 = (ulong *)((long)puVar46 - sVar54);
            puVar35 = puVar46 + 9;
            *(char *)(puVar46 + 1) = (char)iVar21;
            puVar46[6] = CONCAT17(uStack_99,CONCAT52(uStack_9e,CONCAT11(bStack_9f,local_a0)));
            *(undefined4 *)((long)puVar46 + 9) = local_b8;
            *(uint *)((long)puVar46 + 0xc) = CONCAT31(uStack_b4,local_b8._3_1_);
            puVar46[2] = 0;
            puVar46[3] = 0;
            puVar46[5] = CONCAT44(uStack_a4,iStack_a8);
            puVar46[4] = CONCAT17(uStack_a9,local_b0);
            *(undefined4 *)(puVar46 + 7) = 0xffffffff;
            puVar46[8] = uVar27;
            memcpy(puVar51,puVar40,sVar54);
            local_d0 = puVar51;
            local_c0 = puVar52;
            if (puVar40 != (ulong *)0x0) {
              local_c8 = puVar35;
              free(puVar40);
            }
          }
          uVar55 = *(ulong *)(param_3 + 0x60);
          local_c8 = puVar35;
          goto joined_r0x00485de4;
        }
        if (local_c8 < local_c0) {
          *(undefined1 *)(local_c8 + 1) = 0xff;
          *local_c8 = uVar50;
          *(undefined4 *)(local_c8 + 2) = 1;
          local_c8[8] = 0;
          *(undefined8 *)((long)local_c8 + 0x1c) = 0;
          *(undefined8 *)((long)local_c8 + 0x14) = 0;
          *(undefined8 *)((long)local_c8 + 0x2c) = 0;
          *(undefined8 *)((long)local_c8 + 0x24) = 0;
          *(undefined8 *)((long)local_c8 + 0x34) = 0;
          uVar55 = *(ulong *)(param_3 + 0x60);
          local_c8 = local_c8 + 9;
        }
        else {
          sVar54 = (long)local_c8 - (long)local_d0;
          uVar27 = ((long)sVar54 >> 3) * -0x71c71c71c71c71c7 + 1;
          unaff_x25 = local_d0;
          if (0x38e38e38e38e38e < uVar27) goto LAB_004874c0;
          lVar34 = (long)local_c0 - (long)local_d0 >> 3;
          uVar36 = lVar34 * 0x1c71c71c71c71c72;
          if (uVar36 <= uVar27) {
            uVar36 = uVar27;
          }
          if (0x1c71c71c71c71c6 < (ulong)(lVar34 * -0x71c71c71c71c71c7)) {
            uVar36 = 0x38e38e38e38e38e;
          }
          if (uVar36 == 0) {
            lVar34 = 0;
          }
          else {
            if (0x38e38e38e38e38e < uVar36) goto LAB_00487514;
                    /* try { // try from 00485d6c to 00485d6f has its CatchHandler @ 00487774 */
            lVar34 = FUN_00860984(uVar36 * 0x48);
          }
          puVar40 = (ulong *)(lVar34 + ((long)sVar54 >> 3) * 8);
          puVar46 = (ulong *)(lVar34 + uVar36 * 0x48);
          *puVar40 = uVar50;
          puVar52 = (ulong *)((long)puVar40 - sVar54);
          *(undefined1 *)(puVar40 + 1) = 0xff;
          *(undefined4 *)(puVar40 + 2) = 1;
          puVar40[8] = 0;
          *(undefined8 *)((long)puVar40 + 0x1c) = 0;
          *(undefined8 *)((long)puVar40 + 0x14) = 0;
          *(undefined8 *)((long)puVar40 + 0x2c) = 0;
          *(undefined8 *)((long)puVar40 + 0x24) = 0;
          *(undefined8 *)((long)puVar40 + 0x34) = 0;
          memcpy(puVar52,puVar35,sVar54);
          local_d0 = puVar52;
          local_c0 = puVar46;
          if (puVar35 != (ulong *)0x0) {
            local_c8 = puVar40 + 9;
            free(puVar35);
          }
          uVar55 = *(ulong *)(param_3 + 0x60);
          local_c8 = puVar40 + 9;
        }
        uVar36 = local_e0;
        uVar27 = uVar55;
      } while (local_e0 < uVar55);
      goto LAB_00486b2c;
    }
LAB_004875a4:
    if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 004875b8 to 004875bf has its CatchHandler @ 00487770 */
      FUN_00487c5c(&local_d0);
LAB_004875c0:
      if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 004875d4 to 004875db has its CatchHandler @ 0048775c */
        FUN_00487c5c(&local_d0);
LAB_004875dc:
        if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 004875f0 to 004875f7 has its CatchHandler @ 00487754 */
          FUN_00487c5c(&local_d0);
LAB_004875f8:
          if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 0048760c to 0048760f has its CatchHandler @ 00487778 */
            FUN_00266a44();
LAB_00487610:
            if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 00487624 to 0048762b has its CatchHandler @ 00487750 */
              FUN_00487c5c(&local_d0);
LAB_0048762c:
              if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 00487640 to 00487643 has its CatchHandler @ 0048775c */
                FUN_00266a44();
LAB_00487644:
                if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 00487658 to 0048765b has its CatchHandler @ 00487754 */
                  FUN_00266a44();
LAB_0048765c:
                  if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 00487670 to 00487673 has its CatchHandler @ 00487750 */
                    FUN_00266a44();
LAB_00487674:
                    if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 00487688 to 0048769f has its CatchHandler @ 00487710 */
                      FUN_0046d2c8((long)unaff_x25 + 0xc,
                                   "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                   ,uVar55 & 0xffffffff,0xff);
LAB_004876a0:
                      if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 004876b4 to 004876bb has its CatchHandler @ 00487720 */
                        FUN_00487c5c(&local_d0);
LAB_004876bc:
                        if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 004876d0 to 004876e7 has its CatchHandler @ 0048770c */
                          FUN_0046d2c8(param_2 + 0xc,
                                       "Out of registers when trying to allocate %d registers: exceeded limit %d"
                                      );
LAB_004876e8:
                          if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 004876fc to 004876ff has its CatchHandler @ 00487720 */
                            uVar47 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00486970 with catch @ 00487700 */
                    /* catch() { ... } // from try @ 00485f94 with catch @ 004877cc */
                            if (local_d0 != (ulong *)0x0) {
                              local_c8 = local_d0;
                              free(local_d0);
                            }
                            *(uint *)((long)param_1 + 0x64c) = uVar8;
                            if (*(long *)(lVar13 + 0x28) == local_70) {
                              FUN_0085cbfc(uVar47);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_00487808;
  }
  goto LAB_00486b2c;
  while (bStack_9f == 0) {
LAB_004864c8:
    puVar41 = *(undefined8 **)(*(long *)(param_2 + 0x38) + uVar27 * 8);
                    /* try { // try from 004864d8 to 004864df has its CatchHandler @ 004877b0 */
    (**(code **)*puVar41)(puVar41,&local_b0);
    uVar27 = uVar27 + 1;
    bVar14 = bStack_9f != 0;
    if (*(ulong *)(param_2 + 0x40) <= uVar27) break;
  }
LAB_00486500:
  iVar21 = iStack_a8;
  iVar17 = uStack_a4;
  if (bVar14) {
LAB_00486504:
    uStack_a4 = iVar17;
    iStack_a8 = iVar21;
    iVar21 = *(int *)((long)param_1 + 0x64c);
    uVar22 = iVar21 + 1;
    if (0xff < uVar22) goto LAB_0048752c;
    *(uint *)((long)param_1 + 0x64c) = uVar22;
    uVar2 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar22) {
      uVar2 = uVar22;
    }
    *(uint *)(param_1 + 0xca) = uVar2;
                    /* try { // try from 0048652c to 00486567 has its CatchHandler @ 00487784 */
    uVar23 = FUN_0046337c(*param_1);
    if (unaff_x25 == (ulong *)0x0) {
      FUN_004624a4(*param_1,2,iVar21,0,0);
    }
    else {
      FUN_0047b688(param_1,unaff_x25,iVar21,1);
    }
    puVar35 = local_d0;
    if (local_c8 < local_c0) {
      *local_c8 = uVar50;
      *(char *)(local_c8 + 1) = (char)iVar21;
      local_c8[6] = 0;
      *(undefined4 *)(local_c8 + 7) = uVar23;
LAB_00486588:
      local_c8[3] = 0;
      local_c8[2] = 0;
      local_c8[5] = 0;
      local_c8[4] = 0;
      puVar52 = local_c8 + 9;
      local_c8[8] = 0;
    }
    else {
      uVar55 = (long)local_c8 - (long)local_d0;
      uVar27 = ((long)uVar55 >> 3) * -0x71c71c71c71c71c7 + 1;
      unaff_x25 = local_d0;
      if (0x38e38e38e38e38e < uVar27) goto LAB_004875c0;
      lVar34 = (long)local_c0 - (long)local_d0 >> 3;
      uVar36 = lVar34 * 0x1c71c71c71c71c72;
      if (uVar36 <= uVar27) {
        uVar36 = uVar27;
      }
      if (0x1c71c71c71c71c6 < (ulong)(lVar34 * -0x71c71c71c71c71c7)) {
        uVar36 = 0x38e38e38e38e38e;
      }
      if (uVar36 == 0) {
        lVar34 = 0;
      }
      else {
        if (0x38e38e38e38e38e < uVar36) goto LAB_0048762c;
                    /* try { // try from 00486618 to 0048661b has its CatchHandler @ 00487728 */
        lVar34 = FUN_00860984(uVar36 * 0x48);
      }
      puVar40 = (ulong *)(lVar34 + ((long)uVar55 >> 3) * 8);
      puVar46 = (ulong *)(lVar34 + uVar36 * 0x48);
      *puVar40 = uVar50;
      puVar51 = (ulong *)((long)puVar40 - uVar55);
      puVar52 = puVar40 + 9;
      *(char *)(puVar40 + 1) = (char)iVar21;
      puVar40[3] = 0;
      puVar40[2] = 0;
      puVar40[5] = 0;
      puVar40[4] = 0;
      puVar40[6] = 0;
      *(undefined4 *)(puVar40 + 7) = uVar23;
      puVar40[8] = 0;
      memcpy(puVar51,puVar35,uVar55);
      local_d0 = puVar51;
      local_c0 = puVar46;
      if (puVar35 != (ulong *)0x0) {
        local_c8 = puVar52;
LAB_00486690:
        puVar52 = local_c8;
        free(puVar35);
      }
    }
  }
  else {
    if (unaff_x25 == (ulong *)0x0) {
                    /* try { // try from 0048677c to 0048678f has its CatchHandler @ 00487768 */
      FUN_004624a4(*param_1,2,local_d8,0,0);
    }
    else {
                    /* try { // try from 00486624 to 00486637 has its CatchHandler @ 00487768 */
      FUN_0047b688(param_1,unaff_x25,local_d8,1);
    }
    puVar35 = local_d0;
    if (local_c8 < local_c0) {
      *local_c8 = uVar50;
      local_c8[6] = 0;
      *(undefined1 *)(local_c8 + 1) = uVar12;
      local_c8[3] = 0;
      local_c8[2] = 0;
      local_c8[5] = 0;
      local_c8[4] = 0;
      *(undefined4 *)(local_c8 + 7) = 0xffffffff;
      local_c8[8] = 0;
      uVar55 = *(ulong *)(param_3 + 0x60);
      local_c8 = local_c8 + 9;
      goto joined_r0x00485de4;
    }
    sVar54 = (long)local_c8 - (long)local_d0;
    uVar27 = ((long)sVar54 >> 3) * -0x71c71c71c71c71c7 + 1;
    if (0x38e38e38e38e38e < uVar27) goto LAB_004876a0;
    lVar34 = (long)local_c0 - (long)local_d0 >> 3;
    uVar55 = lVar34 * 0x1c71c71c71c71c72;
    if (uVar55 <= uVar27) {
      uVar55 = uVar27;
    }
    if (0x1c71c71c71c71c6 < (ulong)(lVar34 * -0x71c71c71c71c71c7)) {
      uVar55 = 0x38e38e38e38e38e;
    }
    if (uVar55 == 0) {
      lVar34 = 0;
    }
    else {
      if (0x38e38e38e38e38e < uVar55) goto LAB_004876e8;
                    /* try { // try from 00486858 to 0048685b has its CatchHandler @ 00487708 */
      lVar34 = FUN_00860984(uVar55 * 0x48);
    }
    puVar40 = (ulong *)(lVar34 + ((long)sVar54 >> 3) * 8);
    puVar46 = (ulong *)(lVar34 + uVar55 * 0x48);
    *(undefined1 *)(puVar40 + 1) = uVar12;
    *puVar40 = uVar50;
    puVar40[3] = 0;
    puVar40[2] = 0;
    puVar40[5] = 0;
    puVar40[4] = 0;
    puVar40[6] = 0;
    *(undefined4 *)(puVar40 + 7) = 0xffffffff;
LAB_00486894:
    puVar51 = (ulong *)((long)puVar40 - sVar54);
    puVar52 = puVar40 + 9;
    puVar40[8] = 0;
    memcpy(puVar51,puVar35,sVar54);
    local_d0 = puVar51;
    local_c0 = puVar46;
    if (puVar35 != (ulong *)0x0) {
      local_c8 = puVar52;
      free(puVar35);
    }
  }
LAB_00485a5c:
  uVar55 = *(ulong *)(param_3 + 0x60);
  local_c8 = puVar52;
joined_r0x00485de4:
  uVar36 = local_e0;
  uVar27 = uVar55;
  if (uVar55 <= local_e0) goto LAB_00486b2c;
  goto LAB_00485a74;
LAB_00486a08:
  do {
    puVar35 = local_d0;
    cVar11 = cVar45 + (char)uVar9;
    uVar27 = *(ulong *)(*(long *)(param_3 + 0x58) + uVar36 * 8);
    iStack_a8 = 0;
    uStack_a4 = 0;
    local_a0 = 0;
    bStack_9f = 0;
    uStack_9e = 0;
    uStack_99 = 0;
    local_b0 = 0;
    uStack_a9 = 0;
    if (local_c8 < local_c0) {
      *local_c8 = uVar27;
      *(char *)(local_c8 + 1) = cVar11;
      local_c8[2] = 0;
      local_c8[3] = 0;
      *(uint *)((long)local_c8 + 0xc) = CONCAT31(uStack_b4,local_b8._3_1_);
      *(undefined4 *)((long)local_c8 + 9) = local_b8;
      local_c8[8] = 0;
      local_c8[6] = 0;
      local_c8[5] = 0;
      local_c8[4] = 0;
      *(undefined4 *)(local_c8 + 7) = uVar23;
      puVar40 = local_c8 + 9;
    }
    else {
      uVar55 = (long)local_c8 - (long)local_d0;
      uVar50 = ((long)uVar55 >> 3) * -0x71c71c71c71c71c7 + 1;
      unaff_x25 = local_d0;
      if (0x38e38e38e38e38e < uVar50) goto LAB_004874f8;
      uVar53 = (ulong)uVar9;
      lVar34 = (long)local_c0 - (long)local_d0 >> 3;
      uVar33 = lVar34 * 0x1c71c71c71c71c72;
      if (uVar33 <= uVar50) {
        uVar33 = uVar50;
      }
      uVar50 = 0x38e38e38e38e38e;
      if ((ulong)(lVar34 * -0x71c71c71c71c71c7) < 0x1c71c71c71c71c7) {
        uVar50 = uVar33;
      }
      if (uVar50 == 0) {
        lVar34 = 0;
      }
      else {
        if (0x38e38e38e38e38e < uVar50) goto LAB_00487570;
                    /* try { // try from 00486aac to 00486aaf has its CatchHandler @ 00487760 */
        lVar34 = FUN_00860984(uVar50 * 0x48);
      }
      puVar46 = (ulong *)(lVar34 + ((long)uVar55 >> 3) * 8);
      puVar51 = (ulong *)(lVar34 + uVar50 * 0x48);
      *puVar46 = uVar27;
      puVar52 = (ulong *)((long)puVar46 - uVar55);
      puVar40 = puVar46 + 9;
      *(char *)(puVar46 + 1) = cVar11;
      puVar46[3] = 0;
      puVar46[2] = 0;
      puVar46[5] = 0;
      puVar46[4] = 0;
      puVar46[6] = 0;
      *(undefined4 *)(puVar46 + 7) = uVar23;
      puVar46[8] = 0;
      memcpy(puVar52,puVar35,uVar55);
      local_d0 = puVar52;
      local_c0 = puVar51;
      if (puVar35 != (ulong *)0x0) {
        local_c8 = puVar40;
        free(puVar35);
      }
    }
    uVar36 = uVar36 + 1;
    cVar45 = cVar45 + '\x01';
    uVar27 = *(ulong *)(param_3 + 0x60);
    local_c8 = puVar40;
  } while (uVar36 < *(ulong *)(param_3 + 0x60));
LAB_00486b2c:
  puVar35 = local_d0;
  puVar40 = local_c8;
  if (uVar27 < *(ulong *)(param_2 + 0x40)) {
    do {
                    /* try { // try from 00486b40 to 00486b47 has its CatchHandler @ 004877b8 */
      FUN_00477288(param_1,*(undefined8 *)(*(long *)(param_2 + 0x38) + uVar27 * 8));
      uVar27 = uVar27 + 1;
      puVar35 = local_d0;
      puVar40 = local_c8;
    } while (uVar27 < *(ulong *)(param_2 + 0x40));
  }
  for (; puVar46 = local_c8, puVar35 != local_c8; puVar35 = puVar35 + 9) {
    if ((int)puVar35[2] == 0) {
      local_c8 = puVar40;
      FUN_004720f0(param_1,*puVar35,(char)puVar35[1],(int)puVar35[7]);
      if ((puVar35[8] != 0) && (param_1[0x27] != 0)) {
        uVar27 = *puVar35;
        uVar55 = ((ulong)(uint)((int)uVar27 << 3) + 8 ^ uVar27 >> 0x20) * -0x622015f714c7d297;
        uVar55 = (uVar27 >> 0x20 ^ uVar55 >> 0x2f ^ uVar55) * -0x622015f714c7d297;
        uVar55 = (uVar55 ^ uVar55 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(param_1 + 0x28) & 0x3f);
        if ((*(ulong *)(param_1[0x25] + (uVar55 >> 3 & 0x1ffffffffffffff8)) >> (uVar55 & 0x3f) & 1)
            != 0) {
          do {
            puVar40 = (ulong *)(param_1[0x22] + uVar55 * 0x28);
            if (*puVar40 == uVar27) {
              puVar40[1] = puVar35[8];
              break;
            }
            uVar55 = uVar55 + 1 & param_1[0x26] - 1;
          } while ((*(ulong *)(param_1[0x25] + (uVar55 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar55 & 0x3f) & 1) != 0);
        }
      }
    }
    else {
                    /* try { // try from 00486b98 to 00486bcb has its CatchHandler @ 004877c0 */
      local_c8 = puVar40;
      puVar40 = (ulong *)FUN_0048780c(param_1 + 0x30,puVar35);
      uVar50 = puVar35[3];
      uVar36 = puVar35[2];
      uVar55 = puVar35[5];
      uVar27 = puVar35[4];
      puVar40[4] = puVar35[6];
      puVar40[1] = uVar50;
      *puVar40 = uVar36;
      puVar40[3] = uVar55;
      puVar40[2] = uVar27;
    }
    puVar40 = local_c8;
    local_c8 = puVar46;
  }
  lVar34 = lVar32 - lVar28 >> 3;
  if ((int)puVar4[6] != 3) {
    bVar48 = 1;
  }
  if ((bVar48 & 1) == 0) {
    uVar27 = puVar4[7];
  }
  else {
    uVar27 = 0;
  }
  uStack_98 = (undefined7)uVar27;
  uStack_91 = (undefined1)(uVar27 >> 0x38);
  uStack_90 = 0;
  uStack_89 = 0;
  local_b0 = (undefined7)param_3;
  uStack_a9 = (undefined1)(param_3 >> 0x38);
  iStack_a8 = (int)lVar34;
  uStack_a4 = (int)(lVar32 - lVar28 >> 0x23);
  puVar35 = (ulong *)param_1[0xfe];
  uStack_88 = 0;
  uStack_81 = 0;
  local_80 = 0;
  bStack_9f = param_5;
  if (puVar35 < (ulong *)param_1[0xff]) {
    puVar35[5] = 0;
    puVar35[6] = 0;
    puVar35[4] = 0;
    puVar35[1] = CONCAT44(uStack_a4,iStack_a8);
    *puVar35 = param_3;
    puVar35[3] = uVar27;
    puVar35[2] = CONCAT17(uStack_99,CONCAT52(uStack_9e,CONCAT11(param_5,uVar12)));
    puVar35[5] = 0;
    puVar35[4] = 0;
    puVar35[6] = 0;
    param_1[0xfe] = puVar35 + 7;
    local_c8 = puVar40;
    local_a0 = uVar12;
  }
  else {
                    /* try { // try from 00486cf0 to 00486cfb has its CatchHandler @ 0048772c */
    local_c8 = puVar40;
    local_a0 = uVar12;
    uVar47 = FUN_00487d68(param_1 + 0xfd,&local_b0);
    param_1[0xfe] = uVar47;
    if ((void *)CONCAT17(uStack_89,uStack_90) != (void *)0x0) {
      uStack_88 = uStack_90;
      uStack_81 = uStack_89;
      free((void *)CONCAT17(uStack_89,uStack_90));
    }
  }
  plVar1 = param_1 + 0x68;
                    /* try { // try from 00486d20 to 00486d33 has its CatchHandler @ 0048777c */
  FUN_0046b304(plVar1,param_1 + 0x1b,param_1 + 0x22,param_1 + 1,*(undefined8 *)(param_3 + 0x90),
               param_1[199]);
  if (param_1[0x6d] != 0) {
    uVar27 = param_1[0x6a];
    if (uVar27 != 0) {
      puVar35 = (ulong *)param_1[0x6b];
      uVar55 = *puVar35;
      if (uVar55 == 0) {
        uVar36 = 0;
        do {
          if (uVar27 - 1 == uVar36) goto LAB_00486e48;
          uVar55 = puVar35[uVar36 + 1];
          uVar36 = uVar36 + 1;
        } while (uVar55 == 0);
      }
      else {
        uVar36 = 0;
      }
      uVar50 = (uVar55 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar55 & 0x5555555555555555) << 1;
      uVar50 = (uVar50 & 0xcccccccccccccccc) >> 2 | (uVar50 & 0x3333333333333333) << 2;
      uVar50 = (uVar50 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar50 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar50 = (uVar50 & 0xff00ff00ff00ff00) >> 8 | (uVar50 & 0xff00ff00ff00ff) << 8;
      uVar50 = (uVar50 & 0xffff0000ffff0000) >> 0x10 | (uVar50 & 0xffff0000ffff) << 0x10;
      uVar50 = LZCOUNT(uVar50 >> 0x20 | uVar50 << 0x20) | uVar36 << 6;
      do {
        puVar41 = (undefined8 *)(*plVar1 + uVar50 * 0x10);
        uVar56 = puVar41[1];
        uVar47 = *puVar41;
        iStack_a8 = (int)uVar56;
        uStack_a4 = (int)((ulong)uVar56 >> 0x20);
        local_b0 = (undefined7)uVar47;
        uStack_a9 = (undefined1)((ulong)uVar47 >> 0x38);
                    /* try { // try from 00486dac to 00486dd7 has its CatchHandler @ 004877b4 */
        piVar24 = (int *)FUN_0046cda4(param_1 + 0x45,&local_b0);
        iVar21 = *piVar24;
        if (iStack_a8 != iVar21) {
          piVar25 = (int *)FUN_0046cda4(param_1 + 0x6f,&local_b0);
          *piVar25 = iVar21;
          *piVar24 = iStack_a8;
        }
        uVar55 = uVar55 - 1 & uVar55;
        if (uVar55 == 0) {
          uVar33 = uVar27;
          if (uVar27 <= uVar36 + 1) {
            uVar33 = uVar36 + 1;
          }
          do {
            uVar53 = uVar36 + 1;
            if (uVar27 <= uVar53) {
              uVar55 = 0;
              uVar36 = uVar33;
              goto joined_r0x00486d98;
            }
            uVar55 = puVar35[uVar36 + 1];
            uVar36 = uVar53;
          } while (uVar55 == 0);
          uVar50 = (uVar55 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar55 & 0x5555555555555555) << 1;
          uVar50 = (uVar50 & 0xcccccccccccccccc) >> 2 | (uVar50 & 0x3333333333333333) << 2;
          uVar50 = (uVar50 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar50 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar50 = (uVar50 & 0xff00ff00ff00ff00) >> 8 | (uVar50 & 0xff00ff00ff00ff) << 8;
          uVar50 = (uVar50 & 0xffff0000ffff0000) >> 0x10 | (uVar50 & 0xffff0000ffff) << 0x10;
          uVar50 = LZCOUNT(uVar50 >> 0x20 | uVar50 << 0x20) | uVar53 * 0x40;
        }
        else {
          uVar50 = (uVar55 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar55 & 0x5555555555555555) << 1;
          uVar50 = (uVar50 & 0xcccccccccccccccc) >> 2 | (uVar50 & 0x3333333333333333) << 2;
          uVar50 = (uVar50 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar50 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar50 = (uVar50 & 0xff00ff00ff00ff00) >> 8 | (uVar50 & 0xff00ff00ff00ff) << 8;
          uVar50 = (uVar50 & 0xffff0000ffff0000) >> 0x10 | (uVar50 & 0xffff0000ffff) << 0x10;
          uVar50 = LZCOUNT(uVar50 >> 0x20 | uVar50 << 0x20) | uVar36 << 6;
        }
joined_r0x00486d98:
      } while ((uVar36 != uVar27) || (uVar55 != 0));
    }
LAB_00486e48:
                    /* try { // try from 00486e48 to 00486e53 has its CatchHandler @ 0048777c */
    FUN_00487f0c(plVar1,0x20);
  }
  unaff_x25 = param_1 + 0x79;
  lVar37 = param_1[0x77];
  lVar28 = param_1[0x7a];
  lVar39 = param_1[0x76];
  lVar32 = param_1[0x79];
  if ((DAT_00883340 & 1) == 0) {
    param_1[0x77] = lVar39;
    param_1[0x7a] = lVar32;
  }
                    /* try { // try from 00486edc to 00486ef3 has its CatchHandler @ 00487758 */
  FUN_0048b948(param_1 + 0x29,param_1 + 0x22,param_1 + 0x30,param_1[200],
               *(undefined1 *)(param_1 + 0xc9),*(int *)(param_1 + 6) == 1,param_1[0xb],
               *(undefined8 *)(param_3 + 0x90),param_1[199],param_1 + 0x37,param_1 + 0x76,unaff_x25)
  ;
  uVar47 = param_1[0x1ae];
  if ((DAT_00882e40 != '\0') && (param_1[0x1a5] != 0)) {
    uVar27 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ uVar43) * -0x622015f714c7d297;
    uVar43 = (uVar43 ^ uVar27 >> 0x2f ^ uVar27) * -0x622015f714c7d297;
    uVar43 = (uVar43 ^ uVar43 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x1a6) & 0x3f);
    if ((*(ulong *)(param_1[0x1a3] + (uVar43 >> 3 & 0x1ffffffffffffff8)) >> (uVar43 & 0x3f) & 1) !=
        0) {
      do {
        if (*(ulong *)(param_1[0x1a0] + uVar43 * 0x20) == param_3) {
          param_1[0x1ae] = param_1[0x1a0] + uVar43 * 0x20 + 8;
          lVar26 = *(long *)(param_3 + 0x90);
          lVar29 = *(long *)(lVar26 + 0x28);
          goto joined_r0x004872fc;
        }
        uVar43 = uVar43 + 1 & param_1[0x1a4] - 1;
      } while ((*(ulong *)(param_1[0x1a3] + (uVar43 >> 3 & 0x1ffffffffffffff8)) >> (uVar43 & 0x3f) &
               1) != 0);
    }
  }
  lVar26 = *(long *)(param_3 + 0x90);
  lVar29 = *(long *)(lVar26 + 0x28);
joined_r0x004872fc:
  if (lVar29 != 0) {
    uVar43 = 0;
    do {
      uVar56 = *(undefined8 *)(*(long *)(lVar26 + 0x20) + uVar43 * 8);
                    /* try { // try from 00486fb8 to 00486fdf has its CatchHandler @ 004877c8 */
      FUN_004722c8(param_1,lVar26,uVar56,lVar34);
      FUN_00472670(param_1,uVar56);
      uVar27 = FUN_0048a2fc(param_1 + 0x29,uVar56);
      if ((uVar27 & 1) != 0) {
        lVar26 = param_1[0xfe];
                    /* try { // try from 00487064 to 0048707f has its CatchHandler @ 0048771c */
        if ((*(long *)(lVar26 + -0x18) != *(long *)(lVar26 + -0x10)) &&
           (lVar49 = *(long *)(*(long *)(lVar26 + -0x10) + -8), lVar29 = FUN_00462ae4(*param_1),
           lVar49 == lVar29 + -1)) {
          FUN_0046297c(*param_1,0x17);
          *(long *)(lVar26 + -0x10) = *(long *)(lVar26 + -0x10) + -8;
        }
        param_1[0x1ae] = uVar47;
        goto LAB_00487090;
      }
      uVar43 = uVar43 + 1;
      lVar26 = *(long *)(param_3 + 0x90);
    } while (uVar43 < *(ulong *)(lVar26 + 0x28));
  }
  param_1[0x1ae] = uVar47;
  if (!bVar18) {
    uVar43 = 0;
    do {
                    /* try { // try from 00487018 to 0048702f has its CatchHandler @ 004877ac */
      FUN_004624a4(*param_1,2,uVar30 + (int)uVar43,0,0);
      uVar43 = uVar43 + 1;
    } while (param_5 != uVar43);
  }
                    /* try { // try from 0048703c to 00487047 has its CatchHandler @ 00487780 */
  FUN_004738e0(param_1,lVar34);
LAB_00487090:
                    /* try { // try from 00487090 to 0048709b has its CatchHandler @ 00487780 */
  FUN_00473a08(param_1,lVar34);
                    /* try { // try from 004870a0 to 004870a3 has its CatchHandler @ 004877c4 */
  uVar55 = FUN_00462ae4(*param_1);
  lVar34 = param_1[0xfe];
  puVar41 = *(undefined8 **)(lVar34 + -0x18);
  puVar5 = *(undefined8 **)(lVar34 + -0x10);
  if (puVar41 != puVar5) {
    do {
                    /* try { // try from 004870c0 to 004870c7 has its CatchHandler @ 004877bc */
      uVar43 = FUN_00462af4(*param_1,*puVar41,uVar55);
      if ((uVar43 & 1) == 0) {
        if (*(long *)(lVar13 + 0x28) == local_70) {
          FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
LAB_00487494:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 004874a8 to 004874bf has its CatchHandler @ 00487790 */
          FUN_0046d2c8((long)unaff_x25 + 0xc,
                       "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                       0xff);
LAB_004874c0:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 004874d4 to 004874db has its CatchHandler @ 00487794 */
          FUN_00487c5c(&local_d0);
LAB_004874dc:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 004874f0 to 004874f7 has its CatchHandler @ 0048778c */
          FUN_00487c5c(&local_d0);
LAB_004874f8:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 0048750c to 00487513 has its CatchHandler @ 00487788 */
          FUN_00487c5c(&local_d0);
LAB_00487514:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 00487528 to 0048752b has its CatchHandler @ 00487794 */
          FUN_00266a44();
LAB_0048752c:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 00487540 to 00487557 has its CatchHandler @ 0048776c */
          FUN_0046d2c8((long)unaff_x25 + 0xc,
                       "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                       0xff);
LAB_00487558:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 0048756c to 0048756f has its CatchHandler @ 0048778c */
          FUN_00266a44();
          uVar53 = param_2;
LAB_00487570:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 00487584 to 00487587 has its CatchHandler @ 00487788 */
          FUN_00266a44();
          param_2 = uVar53;
LAB_00487588:
          if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_00487808;
                    /* try { // try from 0048759c to 004875a3 has its CatchHandler @ 00487778 */
          FUN_00487c5c(&local_d0);
          goto LAB_004875a4;
        }
        goto LAB_00487808;
      }
      puVar41 = puVar41 + 1;
    } while (puVar41 != puVar5);
    lVar34 = param_1[0xfe];
    puVar41 = *(undefined8 **)(lVar34 + -0x18);
  }
  if (puVar41 != (undefined8 *)0x0) {
    *(undefined8 **)(lVar34 + -0x10) = puVar41;
    free(puVar41);
  }
  param_1[0xfe] = lVar34 + -0x38;
  if ((((uVar30 & 0xff) != ((uint)param_4 & 0xff)) && ((char)DAT_008832d8 != '\0')) && (!bVar18)) {
    uVar43 = 0;
    do {
                    /* try { // try from 00487144 to 0048715b has its CatchHandler @ 004877a0 */
      FUN_004624a4(*param_1,6,(int)uVar43 + (uint)param_4,uVar30 + (int)uVar43,0);
      uVar43 = uVar43 + 1;
    } while (param_5 != uVar43);
  }
  lVar34 = *(long *)(param_3 + 0x60);
  if (lVar34 != 0) {
    lVar29 = param_1[0x34];
    lVar6 = param_1[0x35];
    lVar26 = 0;
    lVar49 = param_1[0x26];
    lVar7 = param_1[0x27];
    lVar38 = *(long *)(param_3 + 0x58);
    bVar48 = *(byte *)(param_1 + 0x36);
    lVar42 = param_1[0x33];
    bVar10 = *(byte *)(param_1 + 0x28);
    lVar44 = param_1[0x25];
    do {
      uVar43 = *(ulong *)(lVar38 + lVar26 * 8);
      uVar27 = uVar43 >> 0x20;
      if ((lVar6 != 0) &&
         (uVar55 = ((ulong)(uint)((int)uVar43 << 3) + 8 ^ uVar27) * -0x622015f714c7d297,
         uVar55 = (uVar27 ^ uVar55 >> 0x2f ^ uVar55) * -0x622015f714c7d297,
         uVar55 = (uVar55 ^ uVar55 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bVar48 & 0x3f),
         (*(ulong *)(lVar42 + (uVar55 >> 3 & 0x1ffffffffffffff8)) >> (uVar55 & 0x3f) & 1) != 0)) {
        do {
          puVar35 = (ulong *)(param_1[0x30] + uVar55 * 0x30);
          if (*puVar35 == uVar43) {
            *(undefined4 *)(puVar35 + 1) = 0;
            break;
          }
          uVar55 = uVar55 + 1 & lVar29 - 1U;
        } while ((*(ulong *)(lVar42 + (uVar55 >> 3 & 0x1ffffffffffffff8)) >> (uVar55 & 0x3f) & 1) !=
                 0);
      }
      if ((lVar7 != 0) &&
         (uVar55 = ((ulong)(uint)((int)uVar43 << 3) + 8 ^ uVar27) * -0x622015f714c7d297,
         uVar27 = (uVar27 ^ uVar55 >> 0x2f ^ uVar55) * -0x622015f714c7d297,
         uVar27 = (uVar27 ^ uVar27 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bVar10 & 0x3f),
         (*(ulong *)(lVar44 + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1) != 0)) {
        do {
          puVar35 = (ulong *)(param_1[0x22] + uVar27 * 0x28);
          if (*puVar35 == uVar43) {
            puVar35[1] = 0;
            break;
          }
          uVar27 = uVar27 + 1 & lVar49 - 1U;
        } while ((*(ulong *)(lVar44 + (uVar27 >> 3 & 0x1ffffffffffffff8)) >> (uVar27 & 0x3f) & 1) !=
                 0);
      }
      lVar26 = lVar26 + 1;
    } while (lVar26 != lVar34);
  }
  if (param_1[0x74] != 0) {
    uVar43 = param_1[0x71];
    if (uVar43 != 0) {
      puVar35 = (ulong *)param_1[0x72];
      uVar27 = *puVar35;
      if (uVar27 == 0) {
        uVar55 = 0;
        do {
          if (uVar43 - 1 == uVar55) goto LAB_004873c8;
          uVar27 = puVar35[uVar55 + 1];
          uVar55 = uVar55 + 1;
        } while (uVar27 == 0);
      }
      else {
        uVar55 = 0;
      }
      uVar36 = (uVar27 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar27 & 0x5555555555555555) << 1;
      uVar36 = (uVar36 & 0xcccccccccccccccc) >> 2 | (uVar36 & 0x3333333333333333) << 2;
      uVar36 = (uVar36 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar36 = (uVar36 & 0xff00ff00ff00ff00) >> 8 | (uVar36 & 0xff00ff00ff00ff) << 8;
      uVar36 = (uVar36 & 0xffff0000ffff0000) >> 0x10 | (uVar36 & 0xffff0000ffff) << 0x10;
      uVar36 = LZCOUNT(uVar36 >> 0x20 | uVar36 << 0x20) | uVar55 << 6;
      do {
        do {
          puVar41 = (undefined8 *)(param_1[0x6f] + uVar36 * 0x10);
          uVar56 = puVar41[1];
          uVar47 = *puVar41;
          iStack_a8 = (int)uVar56;
          iVar21 = iStack_a8;
          uStack_a4 = (int)((ulong)uVar56 >> 0x20);
          local_b0 = (undefined7)uVar47;
          uStack_a9 = (undefined1)((ulong)uVar47 >> 0x38);
                    /* try { // try from 0048735c to 00487367 has its CatchHandler @ 004877a8 */
          piVar24 = (int *)FUN_0046cda4(param_1 + 0x45,&local_b0);
          *piVar24 = iVar21;
          uVar27 = uVar27 - 1 & uVar27;
          if (uVar27 == 0) {
            uVar50 = uVar55;
            uVar33 = uVar43;
            if (uVar43 <= uVar55 + 1) {
              uVar33 = uVar55 + 1;
            }
            do {
              uVar55 = uVar33;
              uVar53 = uVar50 + 1;
              if (uVar43 <= uVar53) {
                uVar27 = 0;
                goto LAB_00487344;
              }
              uVar27 = puVar35[uVar50 + 1];
              uVar50 = uVar53;
              uVar33 = uVar55;
            } while (uVar27 == 0);
            uVar55 = (uVar27 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar27 & 0x5555555555555555) << 1;
            uVar55 = (uVar55 & 0xcccccccccccccccc) >> 2 | (uVar55 & 0x3333333333333333) << 2;
            uVar55 = (uVar55 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar55 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar55 = (uVar55 & 0xff00ff00ff00ff00) >> 8 | (uVar55 & 0xff00ff00ff00ff) << 8;
            uVar55 = (uVar55 & 0xffff0000ffff0000) >> 0x10 | (uVar55 & 0xffff0000ffff) << 0x10;
            uVar36 = LZCOUNT(uVar55 >> 0x20 | uVar55 << 0x20) | uVar53 * 0x40;
            uVar55 = uVar53;
          }
          else {
            uVar36 = (uVar27 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar27 & 0x5555555555555555) << 1;
            uVar36 = (uVar36 & 0xcccccccccccccccc) >> 2 | (uVar36 & 0x3333333333333333) << 2;
            uVar36 = (uVar36 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar36 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar36 = (uVar36 & 0xff00ff00ff00ff00) >> 8 | (uVar36 & 0xff00ff00ff00ff) << 8;
            uVar36 = (uVar36 & 0xffff0000ffff0000) >> 0x10 | (uVar36 & 0xffff0000ffff) << 0x10;
            uVar36 = LZCOUNT(uVar36 >> 0x20 | uVar36 << 0x20) | uVar55 << 6;
          }
        } while (uVar27 != 0);
LAB_00487344:
      } while (uVar55 != uVar43);
    }
LAB_004873c8:
                    /* try { // try from 004873c8 to 00487493 has its CatchHandler @ 004877c4 */
    FUN_00487f0c(param_1 + 0x6f,0x20);
  }
  FUN_0048b33c(param_1 + 0x29,param_1 + 0x76,(lVar37 - lVar39 >> 3) * 0x6db6db6db6db6db7);
  FUN_0048b6bc(param_1 + 0x30,unaff_x25,(lVar28 - lVar32 >> 3) * 0x6db6db6db6db6db7);
  if (local_d0 != (ulong *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  *(uint *)((long)param_1 + 0x64c) = uVar8;
  if (*(long *)(lVar13 + 0x28) == local_70) {
    return;
  }
LAB_00487808:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

