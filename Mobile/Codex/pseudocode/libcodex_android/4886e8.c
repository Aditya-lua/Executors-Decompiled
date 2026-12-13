// function: FUN_004886e8
// address: 0x4886e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004886e8(double param_1,double param_2,undefined8 *param_3,long param_4,ulong param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  long *plVar10;
  undefined4 uVar11;
  undefined8 *extraout_x8;
  undefined8 *puVar12;
  int *piVar13;
  int *piVar14;
  long *plVar15;
  long lVar16;
  int *piVar17;
  uint uVar18;
  void *__src;
  long lVar19;
  char *pcVar20;
  ulong uVar21;
  size_t sVar22;
  long lVar23;
  undefined1 *puVar24;
  long lVar25;
  ulong uVar26;
  undefined8 uVar27;
  double dVar28;
  undefined1 auVar29 [16];
  undefined **ppuStack_1f8;
  long lStack_1f0;
  ulong auStack_1e8 [9];
  undefined1 *puStack_1a0;
  code *pcStack_198;
  long lStack_140;
  code *pcStack_138;
  long lStack_130;
  size_t sStack_128;
  ulong uStack_120;
  void *pvStack_118;
  long lStack_110;
  undefined8 *puStack_108;
  undefined8 local_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  long local_88;
  
  puVar12 = (undefined8 *)tpidr_el0;
  local_88 = puVar12[5];
  uVar21 = param_5 & 0xffffffff;
  plVar15 = (long *)param_3[0xfb];
  local_90 = *(undefined8 *)(param_4 + 0x20);
  lVar25 = (long)(param_3[0xd1] - param_3[0xd0]) >> 3;
  local_b0 = param_3[0xf8];
  local_b8 = param_3[0xf7];
  if (plVar15 < (long *)param_3[0xfc]) {
    *plVar15 = lVar25;
    plVar15[1] = lVar25;
    plVar10 = plVar15 + 3;
    plVar15[2] = 0;
  }
  else {
    __src = (void *)param_3[0xfa];
    sVar22 = (long)plVar15 - (long)__src;
    uVar26 = ((long)sVar22 >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar26) {
      if (puVar12[5] != local_88) goto LAB_00488b7c;
      FUN_00483754();
LAB_00488b94:
      if (puVar12[5] != local_88) goto LAB_00488b7c;
      auVar29 = FUN_00266a44();
      lVar16 = auVar29._8_8_;
      puVar12 = auVar29._0_8_;
      pcStack_138 = FUN_00488ba8;
      lStack_140 = (long)register0x00000008 + -0x60;
      lStack_130 = lVar25;
      sStack_128 = sVar22;
      uStack_120 = uVar21;
      pvStack_118 = __src;
      lStack_110 = param_4;
      puStack_108 = param_3;
      if (0 < *(int *)((long)puVar12 + 0xc)) {
        FUN_00463160(*puVar12,*(int *)(lVar16 + 0xc) + 1);
      }
      iVar6 = *(int *)(lVar16 + 8);
      if ((lVar16 != 0) && (iVar6 == DAT_00880d58)) {
        if ((DAT_00882e00 == '\0') ||
           (uVar21 = *(ulong *)(lVar16 + 0x20), *(char *)(uVar21 + 0x31) == '\0')) {
LAB_00488d54:
          iVar6 = FUN_0047c4fc(puVar12,lVar16);
          if (iVar6 < 0) {
            uVar8 = *(undefined8 *)(lVar16 + 0x20);
            *(undefined8 *)((long)extraout_x8 + 4) = 0;
            *(undefined4 *)extraout_x8 = 1;
            *(undefined8 *)((long)extraout_x8 + 0x14) = 0;
            *(undefined8 *)((long)extraout_x8 + 0xc) = 0;
            *(undefined4 *)((long)extraout_x8 + 0x1c) = 0;
            uVar5 = FUN_0047c264(puVar12,uVar8);
            uVar27 = *(undefined8 *)(lVar16 + 0x14);
            uVar8 = *(undefined8 *)(lVar16 + 0xc);
            *(undefined1 *)((long)extraout_x8 + 5) = uVar5;
            extraout_x8[5] = uVar27;
            extraout_x8[4] = uVar8;
            return;
          }
          uVar27 = *(undefined8 *)(lVar16 + 0x14);
          uVar8 = *(undefined8 *)(lVar16 + 0xc);
          extraout_x8[1] = 0;
          *extraout_x8 = 0;
          extraout_x8[3] = 0;
          extraout_x8[2] = 0;
          *(char *)((long)extraout_x8 + 4) = (char)iVar6;
          extraout_x8[5] = uVar27;
          extraout_x8[4] = uVar8;
          return;
        }
        if ((DAT_00883278 != '\0') && (puVar12[0x19a] != 0)) {
          uVar26 = ((ulong)(uint)((int)uVar21 << 3) + 8 ^ uVar21 >> 0x20) * -0x622015f714c7d297;
          uVar26 = (uVar21 >> 0x20 ^ uVar26 >> 0x2f ^ uVar26) * -0x622015f714c7d297;
          uVar26 = (uVar26 ^ uVar26 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar12 + 0x19b) & 0x3f);
          if ((*(ulong *)(puVar12[0x198] + (uVar26 >> 3 & 0x1ffffffffffffff8)) >> (uVar26 & 0x3f) &
              1) != 0) {
            do {
              if (*(ulong *)(puVar12[0x195] + uVar26 * 8) == uVar21) goto LAB_00488d54;
              uVar26 = uVar26 + 1 & puVar12[0x199] - 1;
            } while ((*(ulong *)(puVar12[0x198] + (uVar26 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar26 & 0x3f) & 1) != 0);
          }
        }
        uVar5 = FUN_0047a4d4(puVar12,lVar16);
        puVar12 = *(undefined8 **)(lVar16 + 0x20);
        *(undefined8 *)((long)extraout_x8 + 4) = 0;
        *(undefined4 *)((long)extraout_x8 + 0xc) = 0;
        pcVar20 = (char *)*puVar12;
        *(undefined4 *)extraout_x8 = 3;
        *(undefined1 *)((long)extraout_x8 + 4) = uVar5;
LAB_00488d2c:
        sVar22 = strlen(pcVar20);
        uVar27 = *(undefined8 *)(lVar16 + 0x14);
        uVar8 = *(undefined8 *)(lVar16 + 0xc);
        extraout_x8[2] = pcVar20;
        extraout_x8[3] = sVar22;
        extraout_x8[5] = uVar27;
        extraout_x8[4] = uVar8;
        return;
      }
      if ((lVar16 != 0) && (iVar6 == DAT_00880d68)) {
        pcVar20 = *(char **)(lVar16 + 0x20);
        *(undefined8 *)((long)extraout_x8 + 4) = 0;
        *(undefined4 *)extraout_x8 = 2;
        *(undefined4 *)((long)extraout_x8 + 0xc) = 0;
        goto LAB_00488d2c;
      }
      if ((lVar16 == 0) || (iVar6 != DAT_00880d98)) {
        if ((lVar16 == 0) || (iVar6 != DAT_00880da8)) {
          extraout_x8[3] = 0;
          extraout_x8[2] = 0;
          extraout_x8[5] = 0;
          extraout_x8[4] = 0;
          extraout_x8[1] = 0;
          *extraout_x8 = 0;
          return;
        }
        puVar24 = *(undefined1 **)(lVar16 + 0x20);
        iVar6 = FUN_0047c4fc(puVar12,puVar24);
        if (-1 < iVar6) {
LAB_00488ef4:
          FUN_00480824(extraout_x8,puVar12,iVar6,*(undefined8 *)(lVar16 + 0x28),param_5);
          return;
        }
        iVar6 = *(int *)((long)puVar12 + 0x64c);
        uVar18 = iVar6 + 1;
        if (uVar18 < 0x100) {
          *(uint *)((long)puVar12 + 0x64c) = uVar18;
          uVar1 = *(uint *)(puVar12 + 0xca);
          if (*(uint *)(puVar12 + 0xca) <= uVar18) {
            uVar1 = uVar18;
          }
          *(uint *)(puVar12 + 0xca) = uVar1;
          iVar6 = FUN_0047fdcc(puVar12,puVar24,iVar6,0xff);
          goto LAB_00488ef4;
        }
      }
      else {
        uVar11 = 3;
        puVar24 = &DAT_00882e40;
        if ((DAT_00882e40 != '\0') && (uVar11 = 3, *(char *)(lVar16 + 0x49) != '\0')) {
          uVar11 = 6;
        }
        lVar25 = *(long *)(lVar16 + 0x20);
        *(undefined4 *)extraout_x8 = uVar11;
        *(undefined8 *)((long)extraout_x8 + 4) = 0;
        *(undefined8 *)((long)extraout_x8 + 0x14) = 0;
        *(undefined8 *)((long)extraout_x8 + 0xc) = 0;
        *(undefined4 *)((long)extraout_x8 + 0x1c) = 0;
        iVar6 = FUN_0047c4fc(puVar12,lVar25);
        if (-1 < iVar6) {
LAB_00488e28:
          cVar4 = DAT_00882e40;
          *(char *)((long)extraout_x8 + 4) = (char)iVar6;
          if ((cVar4 == '\0') || (*(char *)(lVar16 + 0x49) == '\0')) {
            pcVar20 = *(char **)(lVar16 + 0x28);
            sVar22 = strlen(pcVar20);
            extraout_x8[2] = pcVar20;
            extraout_x8[3] = sVar22;
          }
          else {
            extraout_x8[1] = *(undefined8 *)(lVar16 + 0x28);
          }
          uVar8 = *(undefined8 *)(lVar16 + 0xc);
          extraout_x8[5] = *(undefined8 *)(lVar16 + 0x14);
          extraout_x8[4] = uVar8;
          return;
        }
        iVar6 = *(int *)((long)puVar12 + 0x64c);
        uVar18 = iVar6 + 1;
        if (uVar18 < 0x100) {
          *(uint *)((long)puVar12 + 0x64c) = uVar18;
          uVar1 = *(uint *)(puVar12 + 0xca);
          if (*(uint *)(puVar12 + 0xca) <= uVar18) {
            uVar1 = uVar18;
          }
          *(uint *)(puVar12 + 0xca) = uVar1;
          iVar6 = FUN_0047fdcc(puVar12,lVar25,iVar6,0xff);
          goto LAB_00488e28;
        }
        FUN_0046d2c8(lVar25 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d",1,
                     0xff);
      }
      plVar15 = (long *)0x1;
      plVar10 = (long *)0xff;
      auVar29 = FUN_0046d2c8(puVar24 + 0xc,
                             "Out of registers when trying to allocate %d registers: exceeded limit %d"
                            );
      lVar16 = auVar29._0_8_;
      puStack_1a0 = (undefined1 *)&lStack_140;
      pcStack_198 = FUN_00488f94;
      lVar25 = tpidr_el0;
      auStack_1e8[8] = *(long *)(lVar25 + 0x28);
      ppuStack_1f8 = &PTR_LAB_0086bc38;
      piVar17 = (int *)*plVar15;
      piVar14 = (int *)plVar15[1];
      auStack_1e8[1] = 0;
      auStack_1e8[0] = 0;
      auStack_1e8[3] = 0;
      auStack_1e8[2] = 0;
      auStack_1e8[5] = 0;
      auStack_1e8[4] = 0;
      auStack_1e8[7] = 0;
      auStack_1e8[6] = 0;
      lStack_1f0 = lVar16;
      if (piVar14 == piVar17) {
        uVar21 = 0;
        piVar17 = piVar14;
        if (plVar10[1] == 0) goto LAB_0048911c;
LAB_00489140:
        do {
          puVar12 = *(undefined8 **)(*plVar10 + uVar21 * 8);
          (**(code **)*puVar12)(puVar12,&ppuStack_1f8);
          uVar21 = uVar21 + 1;
        } while (uVar21 < (ulong)plVar10[1]);
        piVar17 = (int *)*plVar15;
        piVar14 = (int *)plVar15[1];
        if (piVar17 == piVar14) goto LAB_00489288;
      }
      else {
        lVar19 = 0;
        uVar26 = 0;
        piVar13 = piVar14;
        piVar14 = piVar17;
        do {
          if (*(int *)((long)piVar14 + lVar19) == 0) {
            if (uVar26 < (ulong)plVar10[1]) {
              puVar12 = *(undefined8 **)(*plVar10 + uVar26 * 8);
              (**(code **)*puVar12)(puVar12,&ppuStack_1f8);
              piVar17 = (int *)*plVar15;
              piVar13 = (int *)plVar15[1];
            }
            bVar3 = *(byte *)((long)piVar14 + lVar19 + 4);
            uVar21 = (ulong)(bVar3 >> 3) & 0x18;
            *(ulong *)((long)auStack_1e8 + uVar21 + 0x20) =
                 1L << ((ulong)bVar3 & 0x3f) | *(ulong *)((long)auStack_1e8 + uVar21 + 0x20);
            piVar14 = piVar17;
          }
          uVar26 = uVar26 + 1;
          lVar19 = lVar19 + 0x38;
          uVar21 = ((long)piVar13 - (long)piVar14 >> 3) * 0x6db6db6db6db6db7;
        } while (uVar26 < uVar21);
        piVar17 = piVar14;
        if (piVar13 != piVar14) {
          lVar19 = 0;
          uVar26 = 0;
          do {
            piVar14 = piVar13;
            if ((*(int *)((long)piVar17 + lVar19) != 0) && (uVar26 < (ulong)plVar10[1])) {
              puVar12 = *(undefined8 **)(*plVar10 + uVar26 * 8);
              (**(code **)*puVar12)(puVar12,&ppuStack_1f8);
              piVar17 = (int *)*plVar15;
              piVar14 = (int *)plVar15[1];
            }
            uVar26 = uVar26 + 1;
            lVar19 = lVar19 + 0x38;
            uVar21 = ((long)piVar14 - (long)piVar17 >> 3) * 0x6db6db6db6db6db7;
            piVar13 = piVar14;
          } while (uVar26 < uVar21);
        }
        if (uVar21 < (ulong)plVar10[1]) goto LAB_00489140;
LAB_0048911c:
        if (piVar17 == piVar14) goto LAB_00489288;
      }
      cVar4 = DAT_00882e40;
      piVar13 = piVar17;
      do {
        iVar6 = *piVar13;
        if (iVar6 - 3U < 3 || iVar6 == 6 && cVar4 != '\0') {
          uVar26 = (ulong)(*(byte *)(piVar13 + 1) >> 6);
          uVar21 = 1L << ((ulong)*(byte *)(piVar13 + 1) & 0x3f);
          if ((uVar21 & auStack_1e8[uVar26 + 4]) != 0) {
            auStack_1e8[uVar26] = auStack_1e8[uVar26] | uVar21;
          }
          if (iVar6 == 5) {
            uVar21 = (ulong)(*(byte *)((long)piVar13 + 6) >> 6);
            uVar26 = 1L << ((ulong)*(byte *)((long)piVar13 + 6) & 0x3f);
            if ((uVar26 & auStack_1e8[uVar21 + 4]) != 0) {
              auStack_1e8[uVar21] = auStack_1e8[uVar21] | uVar26;
            }
          }
        }
        piVar13 = piVar13 + 0xe;
      } while (piVar13 != piVar14);
      if (piVar17 != piVar14) {
        uVar18 = *(uint *)(lVar16 + 0x64c);
        do {
          if ((*piVar17 == 0) &&
             ((*(ulong *)((long)auStack_1e8 + ((ulong)(*(byte *)(piVar17 + 1) >> 3) & 0x18)) >>
               ((ulong)*(byte *)(piVar17 + 1) & 0x3f) & 1) != 0)) {
            uVar1 = uVar18 + 1;
            if (0xff < uVar1) {
              if (*(long *)(lVar25 + 0x28) == auStack_1e8[8]) {
                FUN_0046d2c8(auVar29._8_8_ + 0xc,
                             "Out of registers when trying to allocate %d registers: exceeded limit %d"
                             ,1,0xff);
              }
              goto LAB_004892e4;
            }
            uVar2 = *(uint *)(lVar16 + 0x650);
            *(char *)(piVar17 + 0xc) = (char)uVar18;
            *(uint *)(lVar16 + 0x64c) = uVar1;
            if (uVar2 <= uVar1) {
              uVar2 = uVar1;
            }
            *(uint *)(lVar16 + 0x650) = uVar2;
            uVar18 = uVar1;
          }
          piVar17 = piVar17 + 0xe;
        } while (piVar17 != piVar14);
      }
LAB_00489288:
      if (*(long *)(lVar25 + 0x28) == auStack_1e8[8]) {
        return;
      }
LAB_004892e4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar16 = (long)param_3[0xfc] - (long)__src >> 3;
    uVar7 = lVar16 * 0x5555555555555556;
    if (uVar7 <= uVar26) {
      uVar7 = uVar26;
    }
    if (0x555555555555554 < (ulong)(lVar16 * -0x5555555555555555)) {
      uVar7 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar7 == 0) {
      lVar16 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_00488b94;
      lVar16 = FUN_00860984(uVar7 * 0x18);
    }
    plVar15 = (long *)(lVar16 + ((long)sVar22 >> 3) * 8);
    *plVar15 = lVar25;
    plVar15[1] = lVar25;
    plVar10 = plVar15 + 3;
    plVar15[2] = 0;
    memcpy((void *)((long)plVar15 - sVar22),__src,sVar22);
    param_3[0xfa] = (void *)((long)plVar15 - sVar22);
    param_3[0xfb] = plVar10;
    param_3[0xfc] = lVar16 + uVar7 * 0x18;
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  local_c0 = param_3[0x77];
  local_c8 = param_3[0x76];
  local_d8 = param_3[0x79];
  param_3[0xfb] = plVar10;
  local_d0 = param_3[0x7a];
  local_a0 = param_3 + 0x76;
  local_98 = param_3 + 0x79;
  if ((DAT_00883340 & 1) == 0) {
    param_3[0x77] = local_c8;
    param_3[0x7a] = local_d8;
  }
  local_a8 = puVar12;
  if (0 < (int)param_5) {
    iVar6 = 0;
    puVar12 = param_3 + 0x37;
    do {
      puVar9 = (undefined4 *)FUN_0048780c(param_3 + 0x30,&local_90);
      cVar4 = DAT_008832f8;
      *puVar9 = 3;
      if (cVar4 == '\0') {
        dVar28 = param_1 + param_2 * (double)iVar6;
      }
      else {
        dVar28 = param_1;
        if (iVar6 != 0) {
          dVar28 = param_1 + param_2 * (double)iVar6;
        }
      }
      lVar25 = FUN_0048780c(param_3 + 0x30,&local_90);
      *(double *)(lVar25 + 8) = dVar28;
      local_100 = param_3[199];
      if ((iVar6 == 0) || (DAT_00883340 != 0)) {
        local_e8 = local_98;
        local_f0 = local_a0;
      }
      else {
        local_f0 = (undefined8 *)0x0;
        local_e8 = (undefined8 *)0x0;
      }
      puStack_f8 = puVar12;
      FUN_0048b948(param_3 + 0x29,param_3 + 0x22,param_3 + 0x30,param_3[200],
                   *(undefined1 *)(param_3 + 0xc9),*(int *)(param_3 + 6) == 1,param_3[0xb],param_4);
      uVar21 = param_3[0xf8] - param_3[0xf7];
      FUN_00472670(param_3,*(undefined8 *)(param_4 + 0x40));
      uVar8 = FUN_00462ae4(*param_3);
      lVar25 = param_3[0xf8];
      lVar16 = param_3[0xf7];
      if (uVar21 < (ulong)(lVar25 - lVar16)) {
        uVar26 = (long)uVar21 >> 4;
        do {
          if (*(int *)(lVar16 + uVar21) == 1) {
            uVar7 = FUN_00462af4(*param_3,*(undefined8 *)(lVar16 + uVar21 + 8),uVar8);
            if ((uVar7 & 1) == 0) {
              if (local_a8[5] == local_88) goto LAB_00488b5c;
              goto LAB_00488b7c;
            }
            lVar25 = param_3[0xf8];
            lVar16 = param_3[0xf7];
          }
          uVar26 = uVar26 + 1;
          uVar21 = uVar21 + 0x10;
        } while (uVar26 < (ulong)(lVar25 - lVar16 >> 4));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != (int)param_5);
  }
  lVar19 = local_b0 - local_b8;
  uVar26 = lVar19 >> 4;
  uVar8 = FUN_00462ae4(*param_3);
  puVar12 = local_a8;
  lVar16 = param_3[0xf8];
  lVar25 = param_3[0xf7];
  uVar21 = lVar16 - lVar25 >> 4;
  if (uVar26 < uVar21) {
    lVar23 = uVar26 << 4;
    uVar7 = uVar26;
    do {
      if (*(int *)(lVar25 + lVar23) == 0) {
        uVar21 = FUN_00462af4(*param_3,*(undefined8 *)(lVar25 + lVar23 + 8),uVar8);
        if ((uVar21 & 1) == 0) goto LAB_00488b6c;
        lVar16 = param_3[0xf8];
        lVar25 = param_3[0xf7];
      }
      uVar7 = uVar7 + 1;
      lVar23 = lVar23 + 0x10;
      uVar21 = lVar16 - lVar25 >> 4;
    } while (uVar7 < uVar21);
  }
  if (uVar26 < uVar21 || uVar26 - uVar21 == 0) {
    if (uVar26 < uVar21) {
      param_3[0xf8] = lVar25 + lVar19;
    }
  }
  else {
    FUN_00483768(param_3 + 0xf7,uVar26 - uVar21);
  }
  lVar25 = local_d0 - local_d8;
  lVar16 = local_c0 - local_c8;
  param_3[0xfb] = param_3[0xfb] + -0x18;
  puVar9 = (undefined4 *)FUN_0048780c(param_3 + 0x30,&local_90);
  *puVar9 = 0;
  FUN_0048b33c(param_3 + 0x29,local_a0,(lVar16 >> 3) * 0x6db6db6db6db6db7);
  FUN_0048b6bc(param_3 + 0x30,local_98,(lVar25 >> 3) * 0x6db6db6db6db6db7);
  if (puVar12[5] == local_88) {
    return;
  }
LAB_00488b7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00488b6c:
  while (puVar12[5] == local_88) {
LAB_00488b5c:
    FUN_0046d2c8(param_4 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
  }
  goto LAB_00488b7c;
}

