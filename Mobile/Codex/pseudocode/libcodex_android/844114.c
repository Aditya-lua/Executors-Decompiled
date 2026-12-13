// function: FUN_00844114
// address: 0x844114
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Possible PIC construction at 0x00844b24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00844e70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00844e9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084494c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00844920: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845270: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008451d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845494: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845330: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00845498) */
/* WARNING: Removing unreachable block (ram,0x008451d8) */
/* WARNING: Removing unreachable block (ram,0x00845274) */
/* WARNING: Removing unreachable block (ram,0x00845278) */
/* WARNING: Removing unreachable block (ram,0x00844924) */
/* WARNING: Removing unreachable block (ram,0x00844950) */
/* WARNING: Removing unreachable block (ram,0x00844ea0) */
/* WARNING: Removing unreachable block (ram,0x00844e74) */
/* WARNING: Removing unreachable block (ram,0x00844b28) */
/* WARNING: Removing unreachable block (ram,0x00845334) */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_00844114(long *param_1,undefined8 param_2,long *param_3)

{
  short *psVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  void *pvVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  byte *pbVar24;
  char *pcVar25;
  char *pcVar26;
  long *plVar27;
  char cVar28;
  ushort uVar29;
  long lVar30;
  undefined8 uVar31;
  char *pcVar32;
  undefined8 *puVar33;
  ulong uVar34;
  ulong uVar35;
  char *unaff_x19;
  long *unaff_x20;
  size_t sVar36;
  byte *pbVar37;
  long lVar38;
  long *unaff_x21;
  long *plVar39;
  long *plVar40;
  undefined8 *unaff_x22;
  void *pvVar41;
  undefined8 unaff_x23;
  undefined1 *unaff_x29;
  undefined1 *puVar42;
  undefined1 *puVar43;
  ulong unaff_x30;
  undefined *puVar44;
  undefined1 auVar45 [16];
  byte *pbStack_140;
  long lStack_138;
  long lStack_130;
  undefined1 auStack_128 [16];
  long lStack_118;
  undefined1 auStack_110 [16];
  long *plStack_100;
  ulong uStack_f8;
  undefined8 *puStack_f0;
  undefined8 *puStack_e8;
  undefined1 *puStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined1 *puStack_90;
  code *pcStack_88;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined8 uStack_28;
  
  puVar5 = auStack_98 + 0x38;
  puVar10 = auStack_98 + 0x38;
  puVar11 = auStack_98 + 0x38;
  puVar13 = auStack_98 + 0x38;
  puVar9 = auStack_98 + 0x38;
  puVar8 = auStack_98 + 0x38;
  puVar6 = auStack_98 + 0x38;
  puVar7 = auStack_98 + 0x38;
  puVar12 = auStack_98 + 0x38;
  puVar4 = auStack_98 + 0x58;
  pcVar32 = (char *)*param_1;
  pbVar17 = (byte *)param_1[1];
  local_58 = (code *)0x0;
  uVar19 = (long)pbVar17 - (long)pcVar32;
  if (uVar19 == 0) goto code_r0x00844b48;
  cVar28 = *pcVar32;
  switch(cVar28) {
  case 'A':
    pbVar16 = (byte *)(pcVar32 + 1);
    uStack_28 = 0;
    *param_1 = (long)pbVar16;
    if (pbVar17 == pbVar16) {
code_r0x008450c0:
      uVar19 = FUN_008491c4(param_1);
      pbVar17 = (byte *)0x0;
      if (uVar19 == 0) goto joined_r0x00844990;
      pcVar32 = (char *)*param_1;
      if ((pcVar32 == (char *)param_1[1]) || (*pcVar32 != '_')) {
        return (byte *)0x0;
      }
      pcVar32 = pcVar32 + 1;
      uStack_28 = uVar19;
    }
    else if (*pbVar16 - 0x3a < 0xfffffff6) {
      if (*pbVar16 != 0x5f) goto code_r0x008450c0;
      pcVar32 = pcVar32 + 2;
    }
    else {
      _auStack_50 = FUN_00843fd4(param_1,0);
      uStack_28 = FUN_00848d18(param_1,auStack_50);
      pcVar32 = (char *)*param_1;
      if (pcVar32 == (char *)param_1[1]) {
        return (byte *)0x0;
      }
      if (*pcVar32 != '_') {
        return (byte *)0x0;
      }
      pcVar32 = pcVar32 + 1;
    }
    *param_1 = (long)pcVar32;
    pbVar16 = (byte *)FUN_00844114(param_1);
    pbVar17 = (byte *)0x0;
    auStack_50 = (undefined1  [8])pbVar16;
    if (pbVar16 != (byte *)0x0) {
      pbVar17 = (byte *)func_0x0085a044(param_1,auStack_50,&uStack_28);
    }
    goto joined_r0x00844990;
  default:
    goto code_r0x00844b48;
  case 'C':
    *param_1 = (long)(pcVar32 + 1);
    auStack_50 = (undefined1  [8])FUN_00844114(param_1);
    if (auStack_50 == (undefined1  [8])0x0) {
      return (byte *)0x0;
    }
    plVar23 = (long *)auStack_50;
    puVar44 = &UNK_00844924;
    plVar21 = param_1;
    param_3 = param_1;
    plVar39 = unaff_x20;
    plVar40 = unaff_x21;
    puVar43 = puVar4;
    goto code_r0x00858828;
  case 'D':
    if (uVar19 < 2) {
      return (byte *)0x0;
    }
    cVar28 = pcVar32[1];
    pbVar16 = (byte *)0x0;
    switch(cVar28) {
    case 'B':
    case 'U':
      pbVar16 = (byte *)(pcVar32 + 2);
      *param_1 = (long)pbVar16;
      uStack_28 = CONCAT71(uStack_28._1_7_,cVar28 == 'B');
      if ((pbVar17 == pbVar16) || (*pbVar16 - 0x3a < 0xfffffff6)) {
        auStack_50 = (undefined1  [8])FUN_008491c4(param_1);
        if (auStack_50 == (undefined1  [8])0x0) {
          return (byte *)0x0;
        }
      }
      else {
        _auStack_50 = FUN_00843fd4(param_1,0);
        pbVar17 = (byte *)FUN_00848d18(param_1,auStack_50);
        auStack_50 = (undefined1  [8])pbVar17;
      }
      pcVar32 = (char *)*param_1;
      if (pcVar32 == (char *)param_1[1]) {
        return (byte *)0x0;
      }
      if (*pcVar32 != '_') {
        return (byte *)0x0;
      }
      plVar27 = (long *)auStack_50;
      plVar21 = &uStack_28;
      *param_1 = (long)(pcVar32 + 1);
      puVar44 = &UNK_00845498;
      plVar39 = param_1;
      goto code_r0x0085815c;
    default:
      goto code_r0x00845028;
    case 'F':
      *param_1 = (long)(pcVar32 + 2);
      _auStack_50 = FUN_00843fd4(param_1,0);
      pbVar17 = (byte *)FUN_00848d18(param_1,auStack_50);
      pcVar32 = (char *)*param_1;
      auStack_50 = (undefined1  [8])pbVar17;
      if (pcVar32 == (char *)param_1[1]) {
        return (byte *)0x0;
      }
      if (*pcVar32 != '_') {
        return (byte *)0x0;
      }
      plVar39 = (long *)auStack_50;
      *param_1 = (long)(pcVar32 + 1);
      puVar44 = &UNK_00845334;
      plVar40 = param_1;
      plVar21 = param_3;
      param_3 = param_1;
      puVar42 = puVar4;
      goto code_r0x008580bc;
    case 'K':
    case 'k':
      auStack_50 = (undefined1  [8])&UNK_00158011;
      if (cVar28 != 'k') {
        auStack_50 = (undefined1  [8])0x14ad4a;
      }
      uStack_48 = (void *)0x5;
      if (cVar28 != 'k') {
        uStack_48 = (void *)0xf;
      }
      *param_1 = (long)(pcVar32 + 2);
      uStack_28 = FUN_00845654(param_1,0);
      if (uStack_28 == 0) {
        return (byte *)0x0;
      }
      plVar23 = &uStack_28;
      plVar39 = (long *)auStack_50;
      puVar44 = &UNK_008451d8;
      plVar40 = param_1;
      plVar21 = param_1;
      puVar42 = puVar4;
      goto code_r0x00858208;
    case 'O':
    case 'o':
    case 'w':
    case 'x':
      goto code_r0x00844c1c;
    case 'T':
    case 't':
      pbVar17 = (byte *)FUN_00848348(param_1);
      goto joined_r0x00844990;
    case 'a':
      pcVar26 = "auto";
      goto code_r0x008453a8;
    case 'c':
      pcVar26 = "decltype(auto)";
      goto code_r0x00845420;
    case 'd':
      unaff_x19 = "decimal64";
      break;
    case 'e':
      pcVar26 = "decimal128";
      *param_1 = (long)(pcVar32 + 2);
      plVar39 = param_1;
      goto code_r0x00857f64;
    case 'f':
      unaff_x19 = "decimal32";
      break;
    case 'h':
      pcVar26 = "half";
code_r0x008453a8:
      *param_1 = (long)(pcVar32 + 2);
      pvVar18 = (void *)param_1[0x266];
      lVar30 = *(long *)((long)pvVar18 + 8);
      puVar15 = pvVar18;
      if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
        puVar15 = malloc(0x1000);
        if (puVar15 == (void *)0x0) {
          lVar30 = FUN_00841250();
          uStack_48 = (void *)0x848f3c;
          if ((*(byte *)(lVar30 + 0x20) & 1) == 0) {
            puVar15 = *(undefined8 **)(lVar30 + 0x18);
            *(undefined1 *)(lVar30 + 0x20) = 1;
            if ((*(byte *)((long)puVar15 + 9) & 0xc0) == 0x80) {
              auStack_50 = (undefined1  [8])(auStack_98 + 0x68);
              uVar14 = (**(code **)*puVar15)(puVar15);
            }
            else {
              uVar14 = (uint)(*(byte *)((long)puVar15 + 9) < 0x40);
            }
            *(undefined1 *)(lVar30 + 0x20) = 0;
          }
          else {
            uVar14 = 0;
          }
          return (byte *)(ulong)(uVar14 & 1);
        }
        lVar30 = 0;
        *puVar15 = pvVar18;
        puVar15[1] = 0;
        param_1[0x266] = (long)puVar15;
      }
      *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
      sVar36 = strlen(pcVar26);
      pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
      *(char **)((long)puVar15 + lVar30 + 0x20) = pcVar26;
      *(size_t *)((long)puVar15 + lVar30 + 0x28) = sVar36;
      *(ushort *)((long)puVar15 + lVar30 + 0x19) =
           *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pbVar17;
    case 'i':
      pcVar25 = "char32_t";
      goto code_r0x008453dc;
    case 'n':
      pcVar26 = "std::nullptr_t";
code_r0x00845420:
      *param_1 = (long)(pcVar32 + 2);
      pvVar18 = (void *)param_1[0x266];
      lVar30 = *(long *)((long)pvVar18 + 8);
      puVar15 = pvVar18;
      if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
        puVar15 = malloc(0x1000);
        if (puVar15 == (void *)0x0) {
          auVar45 = FUN_00841250();
          local_58 = FUN_008565e4;
          pvVar41 = *(void **)(auVar45._0_8_ + 0x1330);
          lVar30 = *(long *)((long)pvVar41 + 8);
          puVar15 = pvVar41;
          if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
            uStack_48 = pvVar18;
            puVar15 = malloc(0x1000);
            if (puVar15 == (void *)0x0) {
              auVar45 = FUN_00841250();
              puVar15 = auVar45._8_8_;
              pcStack_88 = (code *)0x85668c;
              plVar23 = *(long **)(auVar45._0_8_ + 0x10);
              puStack_90 = auStack_98 + 0x38;
              (**(code **)(*plVar23 + 0x20))(plVar23);
              if ((*(ushort *)((long)plVar23 + 9) & 0xc0) != 0x40) {
                (**(code **)(*plVar23 + 0x28))(plVar23,puVar15);
              }
              lVar30 = puVar15[1];
              pvVar18 = (void *)*puVar15;
              if ((ulong)puVar15[2] < lVar30 + 2U) {
                sVar36 = puVar15[2] * 2;
                if (sVar36 <= lVar30 + 0x3e2U) {
                  sVar36 = lVar30 + 0x3e2U;
                }
                puVar15[2] = sVar36;
                pvVar18 = realloc(pvVar18,sVar36);
                *puVar15 = pvVar18;
                if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                lVar30 = puVar15[1];
              }
              *(undefined2 *)((long)pvVar18 + lVar30) = 0x3a3a;
              plVar23 = *(long **)(auVar45._0_8_ + 0x18);
              lVar30 = *plVar23;
              puVar15[1] = puVar15[1] + 2;
              pbVar17 = (byte *)(**(code **)(lVar30 + 0x20))(plVar23,puVar15);
              if ((*(ushort *)((long)plVar23 + 9) & 0xc0) == 0x40) {
                return pbVar17;
              }
                    /* WARNING: Could not recover jumptable at 0x00856788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pbVar17 = (byte *)(**(code **)(*plVar23 + 0x28))(plVar23,puVar15);
              return pbVar17;
            }
            lVar30 = 0;
            *puVar15 = pvVar41;
            puVar15[1] = 0;
            *(undefined8 **)(auVar45._0_8_ + 0x1330) = puVar15;
          }
          *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
          pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
          *(undefined ***)pbVar17 = &PTR_LAB_008753e0;
          *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 0x1a;
          uVar31 = *auVar45._8_8_;
          lVar38 = *param_3;
          *(ushort *)((long)puVar15 + lVar30 + 0x19) =
               *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
          *(undefined8 *)((long)puVar15 + lVar30 + 0x20) = uVar31;
          *(long *)((long)puVar15 + lVar30 + 0x28) = lVar38;
          return pbVar17;
        }
        lVar30 = 0;
        *puVar15 = pvVar18;
        puVar15[1] = 0;
        param_1[0x266] = (long)puVar15;
      }
      *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
      sVar36 = strlen(pcVar26);
      pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
      *(char **)((long)puVar15 + lVar30 + 0x20) = pcVar26;
      *(size_t *)((long)puVar15 + lVar30 + 0x28) = sVar36;
      *(ushort *)((long)puVar15 + lVar30 + 0x19) =
           *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pbVar17;
    case 'p':
      *param_1 = (long)(pcVar32 + 2);
      auStack_50 = (undefined1  [8])FUN_00844114(param_1);
      if (auStack_50 == (undefined1  [8])0x0) {
        return (byte *)0x0;
      }
      pbVar17 = (byte *)FUN_0084c62c(param_1,auStack_50);
      goto code_r0x00844b54;
    case 's':
      pcVar25 = "char16_t";
code_r0x008453dc:
      *param_1 = (long)(pcVar32 + 2);
      puVar4 = (undefined1 *)register0x00000008;
      plVar23 = param_1;
      param_1 = unaff_x20;
      goto code_r0x00857eb8;
    case 'u':
      *param_1 = (long)(pcVar32 + 2);
      pvVar18 = (void *)param_1[0x266];
      lVar30 = *(long *)((long)pvVar18 + 8);
      puVar15 = pvVar18;
      if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_0084f908:
        *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
        sVar36 = strlen("char8_t");
        pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
        *(undefined ***)pbVar17 = &PTR_LAB_00873630;
        *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
        *(undefined **)((long)puVar15 + lVar30 + 0x20) = &UNK_0014d34d;
        *(size_t *)((long)puVar15 + lVar30 + 0x28) = sVar36;
        *(ushort *)((long)puVar15 + lVar30 + 0x19) =
             *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
        return pbVar17;
      }
      puVar15 = malloc(0x1000);
      if (puVar15 != (void *)0x0) {
        lVar30 = 0;
        *puVar15 = pvVar18;
        puVar15[1] = 0;
        param_1[0x266] = (long)puVar15;
        goto LAB_0084f908;
      }
      auVar45 = FUN_00841250();
      plVar23 = auVar45._0_8_;
      pcStack_88 = FUN_0084f968;
      if (auVar45._8_8_ != 0) {
        plVar23[0x54] = plVar23[0x53];
      }
      psVar1 = (short *)*plVar23;
      pbVar17 = (byte *)plVar23[1];
      if ((ulong)((long)pbVar17 - (long)psVar1) < 2) {
        return (byte *)0x0;
      }
      uStack_48 = pvVar18;
      if (*psVar1 == 0x7455) {
        pbVar16 = (byte *)(psVar1 + 1);
        *plVar23 = (long)pbVar16;
        if (pbVar17 == pbVar16) {
          return (byte *)0x0;
        }
        if (*pbVar16 - 0x3a < 0xfffffff6) {
          pbVar37 = (byte *)0x0;
          lVar30 = 0;
        }
        else {
          pbVar37 = (byte *)(psVar1 + 1);
          pbVar24 = pbVar16;
          do {
            if (*pbVar24 - 0x3a < 0xfffffff6) goto LAB_0084fbcc;
            pbVar24 = pbVar24 + 1;
            pbVar37 = pbVar37 + 1;
            *plVar23 = (long)pbVar24;
          } while (pbVar24 != pbVar17);
          pbVar37 = pbVar17;
          pbVar24 = pbVar17;
LAB_0084fbcc:
          lVar30 = (long)pbVar37 - (long)pbVar16;
          pbVar37 = pbVar16;
          pbVar16 = pbVar24;
        }
        if (pbVar16 == pbVar17) {
          return (byte *)0x0;
        }
        if (*pbVar16 != 0x5f) {
          return (byte *)0x0;
        }
        pvVar18 = (void *)plVar23[0x266];
        *plVar23 = (long)(pbVar16 + 1);
        lVar38 = *(long *)((long)pvVar18 + 8);
        puVar15 = pvVar18;
        if (0xfffffffffffff00e < lVar38 - 0xfd0U && lVar38 != -0x21) {
LAB_0084fc24:
          *(long *)((long)puVar15 + 8) = lVar38 + 0x20;
          pbVar17 = (byte *)((long)puVar15 + lVar38 + 0x10);
          *(undefined ***)pbVar17 = &PTR_LAB_00874340;
          *(byte **)((long)puVar15 + lVar38 + 0x20) = pbVar37;
          *(long *)((long)puVar15 + lVar38 + 0x28) = lVar30;
          *(undefined1 *)((long)puVar15 + lVar38 + 0x18) = 0x33;
          *(ushort *)((long)puVar15 + lVar38 + 0x19) =
               *(ushort *)((long)puVar15 + lVar38 + 0x19) & 0xf000 | 0x540;
          return pbVar17;
        }
        puStack_90 = auStack_98 + 0x68;
        puVar15 = malloc(0x1000);
        if (puVar15 != (void *)0x0) {
          lVar38 = 0;
          *puVar15 = pvVar18;
          puVar15[1] = 0;
          plVar23[0x266] = (long)puVar15;
          goto LAB_0084fc24;
        }
      }
      else {
        if (*psVar1 == 0x6c55) {
          plVar39 = (long *)plVar23[0x54];
          plVar40 = (long *)plVar23[0x53];
          *plVar23 = (long)(psVar1 + 1);
          lVar30 = plVar23[0x62];
          sVar36 = (long)plVar39 - (long)plVar40;
          uStack_f8 = (long)sVar36 >> 3;
          puStack_e0 = auStack_98;
          plVar23[0x62] = uStack_f8;
          uStack_d0 = 0;
          uStack_d8 = 0;
          uStack_c0 = 0;
          uStack_c8 = 0;
          uStack_b0 = 0;
          uStack_b8 = 0;
          uStack_a0 = 0;
          uStack_a8 = 0;
          plStack_100 = plVar23;
          puStack_f0 = &uStack_d8;
          puStack_e8 = &uStack_d8;
          puStack_90 = auStack_98 + 0x68;
          if (plVar39 == (long *)plVar23[0x55]) {
            if (plVar40 == plVar23 + 0x56) {
              puStack_90 = auStack_98 + 0x68;
              pvVar18 = malloc(sVar36 * 2);
              if (pvVar18 == (void *)0x0) goto LAB_008500a8;
              if (plVar39 != plVar40) {
                memmove(pvVar18,plVar40,sVar36);
              }
              plVar23[0x53] = (long)pvVar18;
            }
            else {
              puStack_90 = auStack_98 + 0x68;
              pvVar18 = realloc(plVar40,sVar36 * 2);
              plVar23[0x53] = (long)pvVar18;
              if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar39 = (long *)((long)pvVar18 + sVar36);
            plVar23[0x54] = (long)plVar39;
            plVar23[0x55] = (long)((long)pvVar18 + ((long)sVar36 >> 2) * 8);
          }
          plVar23[0x54] = (long)(plVar39 + 1);
          *plVar39 = (long)&puStack_f0;
          pcVar32 = (char *)*plVar23;
          lVar38 = plVar23[2];
          lVar22 = plVar23[3];
          uVar19 = plVar23[1] - (long)pcVar32;
          if (uVar19 != 0) {
            plVar39 = plVar23 + 5;
            while (*pcVar32 == 'T') {
              if (uVar19 < 2) {
                uVar14 = 0;
              }
              else {
                uVar14 = (uint)(byte)pcVar32[1];
              }
              pcVar32 = memchr("yptnk",uVar14,5);
              if ((pcVar32 == (char *)0x0) || (pcVar32 == "")) break;
              lVar20 = FUN_00850c7c(plVar23,&puStack_f0);
              pbVar17 = (byte *)0x0;
              if (lVar20 == 0) goto LAB_0085000c;
              plVar40 = (long *)plVar23[3];
              if (plVar40 == (long *)plVar23[4]) {
                plVar21 = (long *)plVar23[2];
                sVar36 = (long)plVar40 - (long)plVar21;
                if (plVar21 == plVar39) {
                  pvVar18 = malloc(sVar36 * 2);
                  if (pvVar18 == (void *)0x0) goto LAB_00850080;
                  if (plVar40 != plVar39) {
                    memcpy(pvVar18,plVar39,sVar36);
                  }
                  plVar23[2] = (long)pvVar18;
                }
                else {
                  pvVar18 = realloc(plVar21,sVar36 * 2);
                  plVar23[2] = (long)pvVar18;
                  if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                }
                plVar40 = (long *)((long)pvVar18 + sVar36);
                plVar23[3] = (long)plVar40;
                plVar23[4] = (long)((long)pvVar18 + ((long)sVar36 >> 2) * 8);
              }
              plVar23[3] = (long)(plVar40 + 1);
              *plVar40 = lVar20;
              pcVar32 = (char *)*plVar23;
              uVar19 = plVar23[1] - (long)pcVar32;
              if (uVar19 == 0) break;
            }
          }
          lVar38 = lVar22 - lVar38 >> 3;
          auStack_110 = FUN_00846228(plVar23,lVar38);
          if (auStack_110._8_8_ == 0) {
            if (plVar23[0x54] == plVar23[0x53]) {
              FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",
                           0x82,"Popping empty vector!");
              goto LAB_008500a4;
            }
            plVar23[0x54] = plVar23[0x54] + -8;
          }
          pcVar32 = (char *)*plVar23;
          pcVar26 = (char *)plVar23[1];
          lStack_118 = 0;
          if (pcVar32 == pcVar26) {
LAB_0084fe44:
            plVar39 = plVar23 + 5;
            do {
              lVar22 = FUN_00844114(plVar23);
              pbVar17 = (byte *)0x0;
              if (lVar22 == 0) goto LAB_0085000c;
              plVar40 = (long *)plVar23[3];
              if (plVar40 == (long *)plVar23[4]) {
                plVar21 = (long *)plVar23[2];
                sVar36 = (long)plVar40 - (long)plVar21;
                if (plVar21 == plVar39) {
                  pvVar18 = malloc(sVar36 * 2);
                  if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (plVar40 != plVar39) {
                    memcpy(pvVar18,plVar39,sVar36);
                  }
                  plVar23[2] = (long)pvVar18;
                }
                else {
                  pvVar18 = realloc(plVar21,sVar36 * 2);
                  plVar23[2] = (long)pvVar18;
                  if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                }
                plVar40 = (long *)((long)pvVar18 + sVar36);
                plVar23[3] = (long)plVar40;
                plVar23[4] = (long)((long)pvVar18 + ((long)sVar36 >> 2) * 8);
              }
              plVar23[3] = (long)(plVar40 + 1);
              *plVar40 = lVar22;
              if ((char *)plVar23[1] == (char *)*plVar23) {
                cVar28 = '\0';
              }
              else {
                cVar28 = *(char *)*plVar23;
                if (cVar28 == 'E') break;
              }
            } while (cVar28 != 'Q');
          }
          else {
            if (*pcVar32 == 'Q') {
              uVar2 = *(undefined1 *)((long)plVar23 + 0x30a);
              *plVar23 = (long)(pcVar32 + 1);
              *(undefined1 *)((long)plVar23 + 0x30a) = 1;
              lStack_118 = FUN_008491c4(plVar23);
              *(undefined1 *)((long)plVar23 + 0x30a) = uVar2;
              pbVar17 = (byte *)0x0;
              if (lStack_118 == 0) goto LAB_0085000c;
              pcVar32 = (char *)*plVar23;
              pcVar26 = (char *)plVar23[1];
            }
            if ((pcVar26 == pcVar32) || (*pcVar32 != 'v')) goto LAB_0084fe44;
            *plVar23 = (long)(pcVar32 + 1);
          }
          auStack_128 = FUN_00846228(plVar23,lVar38);
          pbVar17 = (byte *)*plVar23;
          pbVar16 = (byte *)plVar23[1];
          lStack_130 = 0;
          if (pbVar17 != pbVar16) {
            if (*pbVar17 == 0x51) {
              uVar2 = *(undefined1 *)((long)plVar23 + 0x30a);
              *plVar23 = (long)(pbVar17 + 1);
              *(undefined1 *)((long)plVar23 + 0x30a) = 1;
              lStack_130 = FUN_008491c4(plVar23);
              *(undefined1 *)((long)plVar23 + 0x30a) = uVar2;
              pbVar17 = (byte *)0x0;
              if (lStack_130 == 0) goto LAB_0085000c;
              pbVar17 = (byte *)*plVar23;
              pbVar16 = (byte *)plVar23[1];
            }
            if ((pbVar17 != pbVar16) && (*pbVar17 == 0x45)) {
              pbVar17 = pbVar17 + 1;
              *plVar23 = (long)pbVar17;
              if (pbVar16 != pbVar17) {
                pbVar37 = pbVar17;
                if (*pbVar17 - 0x3a < 0xfffffff6) {
                  lStack_138 = 0;
                  pbVar17 = (byte *)0x0;
                }
                else {
                  do {
                    if (*pbVar37 - 0x3a < 0xfffffff6) goto LAB_0084ffbc;
                    pbVar37 = pbVar37 + 1;
                    *plVar23 = (long)pbVar37;
                  } while (pbVar37 != pbVar16);
                  pbVar37 = pbVar16;
LAB_0084ffbc:
                  lStack_138 = (long)pbVar37 - (long)pbVar17;
                }
                pbStack_140 = pbVar17;
                if ((pbVar37 != pbVar16) && (*pbVar37 == 0x5f)) {
                  *plVar23 = (long)(pbVar37 + 1);
                  pbVar17 = (byte *)FUN_008515e8(plVar23,auStack_110,&lStack_118,auStack_128,
                                                 &lStack_130,&pbStack_140);
                  goto LAB_0085000c;
                }
              }
            }
          }
          pbVar17 = (byte *)0x0;
LAB_0085000c:
          if (uStack_f8 <= (ulong)(plStack_100[0x54] - plStack_100[0x53] >> 3)) {
            plStack_100[0x54] = plStack_100[0x53] + uStack_f8 * 8;
            if (puStack_f0 != &uStack_d8) {
              free(puStack_f0);
            }
            plVar23[0x62] = lVar30;
            return pbVar17;
          }
          FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f
                       ,&DAT_0014dbe6);
LAB_00850080:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (*psVar1 != 0x6255) {
          return (byte *)0x0;
        }
        pbVar16 = (byte *)(psVar1 + 1);
        *plVar23 = (long)pbVar16;
        if (pbVar17 == pbVar16) {
          return (byte *)0x0;
        }
        if (0xfffffff5 < *pbVar16 - 0x3a) {
          while (0xfffffff5 < *pbVar16 - 0x3a) {
            pbVar16 = pbVar16 + 1;
            *plVar23 = (long)pbVar16;
            if (pbVar16 == pbVar17) {
              return (byte *)0x0;
            }
          }
        }
        if (pbVar16 == pbVar17) {
          return (byte *)0x0;
        }
        if (*pbVar16 != 0x5f) {
          return (byte *)0x0;
        }
        pvVar18 = (void *)plVar23[0x266];
        *plVar23 = (long)(pbVar16 + 1);
        lVar30 = *(long *)((long)pvVar18 + 8);
        puVar15 = pvVar18;
        if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_0084fa70:
          *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
          pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
          *(undefined ***)pbVar17 = &PTR_LAB_00873630;
          *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
          *(ushort *)((long)puVar15 + lVar30 + 0x19) =
               *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
          *(char **)((long)puVar15 + lVar30 + 0x20) = "\'block-literal\'";
          *(undefined8 *)((long)puVar15 + lVar30 + 0x28) = 0xf;
          return pbVar17;
        }
        puStack_90 = auStack_98 + 0x68;
        puVar15 = malloc(0x1000);
        if (puVar15 != (void *)0x0) {
          lVar30 = 0;
          *puVar15 = pvVar18;
          puVar15[1] = 0;
          plVar23[0x266] = (long)puVar15;
          goto LAB_0084fa70;
        }
      }
LAB_008500a4:
      FUN_00841250();
LAB_008500a8:
                    /* WARNING: Subroutine does not return */
      abort();
    case 'v':
      puVar44 = &UNK_00845274;
      plVar39 = param_1;
      plVar23 = unaff_x20;
      plVar40 = unaff_x21;
      goto code_r0x008582b4;
    }
    *param_1 = (long)(pcVar32 + 2);
    puVar4 = auStack_98 + 0x68;
    unaff_x29 = auStack_98 + 0x68;
    unaff_x21 = (long *)param_1[0x266];
    lVar30 = unaff_x21[1];
    plVar23 = unaff_x21;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00857e54:
      plVar23[1] = lVar30 + 0x20;
      sVar36 = strlen(unaff_x19);
      pbVar17 = (byte *)((long)plVar23 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00873630;
      *(undefined1 *)((long)plVar23 + lVar30 + 0x18) = 8;
      *(char **)((long)plVar23 + lVar30 + 0x20) = unaff_x19;
      *(size_t *)((long)plVar23 + lVar30 + 0x28) = sVar36;
      *(ushort *)((long)plVar23 + lVar30 + 0x19) =
           *(ushort *)((long)plVar23 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pbVar17;
    }
    uStack_28 = unaff_x30;
    plVar23 = malloc(0x1000);
    if (plVar23 != (long *)0x0) {
      lVar30 = 0;
      *plVar23 = (long)unaff_x21;
      plVar23[1] = 0;
      param_1[0x266] = (long)plVar23;
      goto LAB_00857e54;
    }
    unaff_x30 = 0x857eb4;
    auVar45 = FUN_00841250();
    pcVar25 = auVar45._8_8_;
    plVar23 = auVar45._0_8_;
code_r0x00857eb8:
    register0x00000008 = (BADSPACEBASE *)(puVar4 + -0x30);
    *(undefined1 **)(puVar4 + -0x30) = unaff_x29;
    *(ulong *)(puVar4 + -0x28) = unaff_x30;
    *(long **)(puVar4 + -0x20) = unaff_x21;
    *(long **)(puVar4 + -0x10) = param_1;
    *(char **)(puVar4 + -8) = unaff_x19;
    unaff_x21 = (long *)plVar23[0x266];
    lVar30 = unaff_x21[1];
    plVar39 = unaff_x21;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00857f00:
      plVar39[1] = lVar30 + 0x20;
      sVar36 = strlen(pcVar25);
      pbVar17 = (byte *)((long)plVar39 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00873630;
      *(undefined1 *)((long)plVar39 + lVar30 + 0x18) = 8;
      *(char **)((long)plVar39 + lVar30 + 0x20) = pcVar25;
      *(size_t *)((long)plVar39 + lVar30 + 0x28) = sVar36;
      *(ushort *)((long)plVar39 + lVar30 + 0x19) =
           *(ushort *)((long)plVar39 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pbVar17;
    }
    plVar39 = malloc(0x1000);
    if (plVar39 != (long *)0x0) {
      lVar30 = 0;
      *plVar39 = (long)unaff_x21;
      plVar39[1] = 0;
      plVar23[0x266] = (long)plVar39;
      goto LAB_00857f00;
    }
    unaff_x30 = 0x857f60;
    auVar45 = FUN_00841250();
    pcVar26 = auVar45._8_8_;
    plVar39 = auVar45._0_8_;
    unaff_x19 = pcVar25;
    unaff_x20 = plVar23;
    unaff_x29 = puVar4 + -0x30;
code_r0x00857f64:
    puVar5 = (undefined1 *)((long)register0x00000008 + -0x30);
    puVar4 = (undefined1 *)((long)register0x00000008 + -0x30);
    *(undefined1 **)((long)register0x00000008 + -0x30) = unaff_x29;
    *(ulong *)((long)register0x00000008 + -0x28) = unaff_x30;
    *(long **)((long)register0x00000008 + -0x20) = unaff_x21;
    *(long **)((long)register0x00000008 + -0x10) = unaff_x20;
    *(char **)((long)register0x00000008 + -8) = unaff_x19;
    unaff_x21 = (long *)plVar39[0x266];
    lVar30 = unaff_x21[1];
    plVar23 = unaff_x21;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00857fac:
      plVar23[1] = lVar30 + 0x20;
      sVar36 = strlen(pcVar26);
      pbVar17 = (byte *)((long)plVar23 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00873630;
      *(undefined1 *)((long)plVar23 + lVar30 + 0x18) = 8;
      *(char **)((long)plVar23 + lVar30 + 0x20) = pcVar26;
      *(size_t *)((long)plVar23 + lVar30 + 0x28) = sVar36;
      *(ushort *)((long)plVar23 + lVar30 + 0x19) =
           *(ushort *)((long)plVar23 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pbVar17;
    }
    plVar23 = malloc(0x1000);
    if (plVar23 != (long *)0x0) {
      lVar30 = 0;
      *plVar23 = (long)unaff_x21;
      plVar23[1] = 0;
      plVar39[0x266] = (long)plVar23;
      goto LAB_00857fac;
    }
    puVar44 = (undefined *)0x85800c;
    auVar45 = FUN_00841250();
    plVar23 = auVar45._8_8_;
    param_1 = auVar45._0_8_;
code_r0x00858010:
    puVar6 = puVar5 + -0x30;
    *(undefined1 **)(puVar5 + -0x30) = puVar4;
    *(undefined **)(puVar5 + -0x28) = puVar44;
    *(undefined8 **)(puVar5 + -0x20) = unaff_x22;
    *(long **)(puVar5 + -0x18) = unaff_x21;
    *(long **)(puVar5 + -0x10) = plVar39;
    *(char **)(puVar5 + -8) = pcVar26;
    unaff_x22 = (undefined8 *)param_1[0x266];
    lVar30 = unaff_x22[1];
    puVar15 = unaff_x22;
    if (0xfffffffffffff00e < lVar30 - 0xfc0U && lVar30 != -0x31) {
LAB_0085805c:
      puVar15[1] = lVar30 + 0x30;
      pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00875ae0;
      *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 7;
      lVar38 = *param_3;
      lVar22 = *plVar23;
      *(long *)((long)puVar15 + lVar30 + 0x28) = plVar23[1];
      *(long *)((long)puVar15 + lVar30 + 0x20) = lVar22;
      *(ushort *)((long)puVar15 + lVar30 + 0x19) =
           *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(long *)((long)puVar15 + lVar30 + 0x30) = lVar38;
      return pbVar17;
    }
    plVar21 = param_3;
    puVar15 = malloc(0x1000);
    if (puVar15 != (void *)0x0) {
      lVar30 = 0;
      *puVar15 = unaff_x22;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
      goto LAB_0085805c;
    }
    puVar44 = (undefined *)0x8580b8;
    auVar45 = FUN_00841250();
    plVar39 = auVar45._8_8_;
    plVar40 = auVar45._0_8_;
    unaff_x20 = plVar23;
    unaff_x21 = param_1;
    puVar42 = puVar5 + -0x30;
code_r0x008580bc:
    puVar7 = puVar6 + -0x30;
    puVar4 = puVar6 + -0x30;
    *(undefined1 **)(puVar6 + -0x30) = puVar42;
    *(undefined **)(puVar6 + -0x28) = puVar44;
    *(long **)(puVar6 + -0x20) = unaff_x21;
    *(long **)(puVar6 + -0x10) = unaff_x20;
    *(long **)(puVar6 + -8) = param_3;
    unaff_x21 = (long *)plVar40[0x266];
    lVar30 = unaff_x21[1];
    plVar23 = unaff_x21;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00858104:
      plVar23[1] = lVar30 + 0x20;
      pbVar17 = (byte *)((long)plVar23 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00875b50;
      *(undefined1 *)((long)plVar23 + lVar30 + 0x18) = 0x1f;
      lVar38 = *plVar39;
      *(ushort *)((long)plVar23 + lVar30 + 0x19) =
           *(ushort *)((long)plVar23 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(long *)((long)plVar23 + lVar30 + 0x20) = lVar38;
      return pbVar17;
    }
    plVar23 = malloc(0x1000);
    if (plVar23 != (long *)0x0) {
      lVar30 = 0;
      *plVar23 = (long)unaff_x21;
      plVar23[1] = 0;
      plVar40[0x266] = (long)plVar23;
      goto LAB_00858104;
    }
    puVar44 = (undefined *)0x858158;
    auVar45 = FUN_00841250();
    plVar27 = auVar45._8_8_;
    param_1 = auVar45._0_8_;
    unaff_x20 = plVar40;
code_r0x0085815c:
    puVar8 = puVar7 + -0x30;
    *(undefined1 **)(puVar7 + -0x30) = puVar4;
    *(undefined **)(puVar7 + -0x28) = puVar44;
    *(undefined8 **)(puVar7 + -0x20) = unaff_x22;
    *(long **)(puVar7 + -0x18) = unaff_x21;
    *(long **)(puVar7 + -0x10) = unaff_x20;
    *(long **)(puVar7 + -8) = plVar39;
    unaff_x22 = (undefined8 *)param_1[0x266];
    lVar30 = unaff_x22[1];
    puVar15 = unaff_x22;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_008581a8:
      puVar15[1] = lVar30 + 0x20;
      pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00875bc0;
      lVar22 = *plVar27;
      *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 0x20;
      lVar38 = *plVar21;
      *(long *)((long)puVar15 + lVar30 + 0x20) = lVar22;
      *(ushort *)((long)puVar15 + lVar30 + 0x19) =
           *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(char *)((long)puVar15 + lVar30 + 0x28) = (char)lVar38;
      return pbVar17;
    }
    plVar39 = plVar21;
    puVar15 = malloc(0x1000);
    if (puVar15 != (undefined8 *)0x0) {
      lVar30 = 0;
      *puVar15 = unaff_x22;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
      goto LAB_008581a8;
    }
    puVar44 = (undefined *)0x858204;
    auVar45 = FUN_00841250();
    plVar23 = auVar45._8_8_;
    plVar40 = auVar45._0_8_;
    unaff_x20 = plVar27;
    unaff_x21 = param_1;
    puVar42 = puVar7 + -0x30;
code_r0x00858208:
    puVar9 = puVar8 + -0x30;
    puVar4 = puVar8 + -0x30;
    *(undefined1 **)(puVar8 + -0x30) = puVar42;
    *(undefined **)(puVar8 + -0x28) = puVar44;
    *(undefined8 **)(puVar8 + -0x20) = unaff_x22;
    *(long **)(puVar8 + -0x18) = unaff_x21;
    *(long **)(puVar8 + -0x10) = unaff_x20;
    *(long **)(puVar8 + -8) = plVar21;
    unaff_x22 = (undefined8 *)plVar40[0x266];
    lVar30 = unaff_x22[1];
    puVar15 = unaff_x22;
    if (0xfffffffffffff00e < lVar30 - 0xfc0U && lVar30 != -0x31) {
LAB_00858254:
      puVar15[1] = lVar30 + 0x30;
      pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00875c30;
      *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 5;
      lVar22 = plVar39[1];
      lVar38 = *plVar39;
      *(long *)((long)puVar15 + lVar30 + 0x20) = *plVar23;
      *(ushort *)((long)puVar15 + lVar30 + 0x19) =
           *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(long *)((long)puVar15 + lVar30 + 0x30) = lVar22;
      *(long *)((long)puVar15 + lVar30 + 0x28) = lVar38;
      return pbVar17;
    }
    param_3 = plVar39;
    puVar15 = malloc(0x1000);
    if (puVar15 != (undefined8 *)0x0) {
      lVar30 = 0;
      *puVar15 = unaff_x22;
      puVar15[1] = 0;
      plVar40[0x266] = (long)puVar15;
      goto LAB_00858254;
    }
    puVar44 = (undefined *)0x8582b0;
    param_1 = (long *)FUN_00841250();
code_r0x008582b4:
    *(undefined1 **)(puVar9 + -0x30) = puVar4;
    *(undefined **)(puVar9 + -0x28) = puVar44;
    *(undefined8 **)(puVar9 + -0x20) = unaff_x22;
    *(long **)(puVar9 + -0x18) = plVar40;
    *(long **)(puVar9 + -0x10) = plVar23;
    *(long **)(puVar9 + -8) = plVar39;
    psVar1 = (short *)*param_1;
    pbVar17 = (byte *)param_1[1];
    if ((ulong)((long)pbVar17 - (long)psVar1) < 2) {
      return (byte *)0x0;
    }
    if (*psVar1 != 0x7644) {
      return (byte *)0x0;
    }
    pbVar16 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar16;
    if ((pbVar17 == pbVar16) || (bVar3 = *pbVar16, bVar3 < 0x31)) {
LAB_0085849c:
      pbVar37 = (byte *)FUN_008491c4();
      if (pbVar37 == (byte *)0x0) {
        return (byte *)0x0;
      }
      pcVar32 = (char *)*param_1;
      if ((pcVar32 == (char *)param_1[1]) || (*pcVar32 != '_')) {
        return (byte *)0x0;
      }
      *param_1 = (long)(pcVar32 + 1);
      pbVar16 = (byte *)FUN_00844114(param_1);
      if (pbVar16 == (byte *)0x0) {
        return (byte *)0x0;
      }
      unaff_x22 = (undefined8 *)param_1[0x266];
      lVar30 = unaff_x22[1];
      puVar15 = unaff_x22;
      if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
        puVar15 = malloc(0x1000);
        if (puVar15 == (undefined8 *)0x0) goto LAB_00858568;
        lVar30 = 0;
        *puVar15 = unaff_x22;
        puVar15[1] = 0;
        param_1[0x266] = (long)puVar15;
      }
      puVar15[1] = lVar30 + 0x20;
      pbVar24 = (byte *)((long)puVar15 + lVar30 + 0x10);
      *(undefined ***)pbVar24 = &PTR_LAB_00875d10;
      uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
      *(byte **)((long)puVar15 + lVar30 + 0x20) = pbVar16;
      *(byte **)((long)puVar15 + lVar30 + 0x28) = pbVar37;
LAB_00858534:
      pbVar24[8] = 0x1d;
      *(ushort *)(pbVar24 + 9) = uVar29 & 0xf000 | 0x540;
      return pbVar24;
    }
    if (0x39 < bVar3) {
      if (bVar3 == 0x5f) {
        *param_1 = (long)psVar1 + 3;
        pbVar16 = (byte *)FUN_00844114();
        if (pbVar16 == (byte *)0x0) {
          return (byte *)0x0;
        }
        pbVar37 = (byte *)param_1[0x266];
        lVar30 = *(long *)(pbVar37 + 8);
        pbVar17 = pbVar37;
        if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
          pbVar17 = malloc(0x1000);
          if (pbVar17 == (byte *)0x0) goto LAB_00858568;
          lVar30 = 0;
          *(byte **)pbVar17 = pbVar37;
          pbVar17[8] = 0;
          pbVar17[9] = 0;
          pbVar17[10] = 0;
          pbVar17[0xb] = 0;
          pbVar17[0xc] = 0;
          pbVar17[0xd] = 0;
          pbVar17[0xe] = 0;
          pbVar17[0xf] = 0;
          param_1[0x266] = (long)pbVar17;
        }
        *(long *)(pbVar17 + 8) = lVar30 + 0x20;
        pbVar24 = pbVar17 + lVar30 + 0x10;
        *(undefined ***)pbVar24 = &PTR_LAB_00875d10;
        uVar29 = *(ushort *)(pbVar17 + lVar30 + 0x19);
        *(byte **)(pbVar17 + lVar30 + 0x20) = pbVar16;
        pbVar17 = pbVar17 + lVar30 + 0x28;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbVar17[4] = 0;
        pbVar17[5] = 0;
        pbVar17[6] = 0;
        pbVar17[7] = 0;
        goto LAB_00858534;
      }
      goto LAB_0085849c;
    }
    pbVar37 = (byte *)(psVar1 + 1);
    pbVar24 = pbVar16;
    do {
      if (*pbVar24 - 0x3a < 0xfffffff6) goto LAB_0085835c;
      pbVar24 = pbVar24 + 1;
      pbVar37 = pbVar37 + 1;
      *param_1 = (long)pbVar24;
    } while (pbVar24 != pbVar17);
    pbVar37 = pbVar17;
LAB_0085835c:
    unaff_x22 = (undefined8 *)param_1[0x266];
    lVar30 = unaff_x22[1];
    puVar15 = unaff_x22;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00858394:
      puVar15[1] = lVar30 + 0x20;
      puVar33 = (undefined8 *)((long)puVar15 + lVar30 + 0x10);
      *puVar33 = &PTR_LAB_00873630;
      *(byte **)((long)puVar15 + lVar30 + 0x20) = pbVar16;
      *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
      *(long *)((long)puVar15 + lVar30 + 0x28) = (long)pbVar37 - (long)pbVar16;
      *(ushort *)((long)puVar15 + lVar30 + 0x19) =
           *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
      pcVar32 = (char *)*param_1;
      pcVar26 = (char *)param_1[1];
      *(undefined8 **)(puVar9 + -0x38) = puVar33;
      if (pcVar32 == pcVar26) {
        return (byte *)0x0;
      }
      if (*pcVar32 != '_') {
        return (byte *)0x0;
      }
      pcVar25 = pcVar32 + 1;
      *param_1 = (long)pcVar25;
      if ((pcVar25 != pcVar26) && (*pcVar25 == 'p')) {
        *param_1 = (long)(pcVar32 + 2);
        pbVar17 = (byte *)FUN_00859c78(param_1,puVar9 + -0x38);
        return pbVar17;
      }
      lVar30 = FUN_00844114();
      *(long *)(puVar9 + -0x40) = lVar30;
      if (lVar30 == 0) {
        return (byte *)0x0;
      }
      pbVar17 = (byte *)FUN_00859d18(param_1,puVar9 + -0x40,puVar9 + -0x38);
      return pbVar17;
    }
    puVar15 = malloc(0x1000);
    if (puVar15 != (undefined8 *)0x0) {
      lVar30 = 0;
      *puVar15 = unaff_x22;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
      goto LAB_00858394;
    }
LAB_00858568:
    unaff_x21 = (long *)FUN_00841250();
    puVar10 = puVar9 + -0x80;
    puVar4 = puVar9 + -0x80;
    *(undefined1 **)(puVar9 + -0x80) = puVar9 + -0x30;
    *(code **)(puVar9 + -0x78) = FUN_0085856c;
    *(undefined8 *)(puVar9 + -0x70) = unaff_x23;
    *(undefined8 **)(puVar9 + -0x60) = unaff_x22;
    *(byte **)(puVar9 + -0x58) = pbVar37;
    *(byte **)(puVar9 + -0x50) = pbVar16;
    *(long **)(puVar9 + -0x48) = param_1;
    psVar1 = (short *)*unaff_x21;
    if ((ulong)(unaff_x21[1] - (long)psVar1) < 2) {
LAB_00858594:
      pbVar17 = (byte *)FUN_00845654(unaff_x21,0);
      return pbVar17;
    }
    if (*psVar1 == 0x7354) {
      pcVar32 = "struct";
      unaff_x20 = (long *)0x6;
    }
    else if (*psVar1 == 0x7554) {
      pcVar32 = "union";
      unaff_x20 = (long *)0x5;
    }
    else {
      if (*psVar1 != 0x6554) goto LAB_00858594;
      pcVar32 = &DAT_00153765;
      unaff_x20 = (long *)&DAT_00000004;
    }
    *unaff_x21 = (long)(psVar1 + 1);
    lVar30 = FUN_00845654(unaff_x21,0);
    if (lVar30 == 0) {
      return (byte *)0x0;
    }
    unaff_x22 = (undefined8 *)unaff_x21[0x266];
    lVar38 = unaff_x22[1];
    puVar15 = unaff_x22;
    if (0xfffffffffffff00e < lVar38 - 0xfc0U && lVar38 != -0x31) {
LAB_00858660:
      puVar15[1] = lVar38 + 0x30;
      pbVar17 = (byte *)((long)puVar15 + lVar38 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00875e60;
      *(undefined1 *)((long)puVar15 + lVar38 + 0x18) = 6;
      *(long *)((long)puVar15 + lVar38 + 0x30) = lVar30;
      *(char **)((long)puVar15 + lVar38 + 0x20) = pcVar32;
      *(long **)((long)puVar15 + lVar38 + 0x28) = unaff_x20;
      *(ushort *)((long)puVar15 + lVar38 + 0x19) =
           *(ushort *)((long)puVar15 + lVar38 + 0x19) & 0xf000 | 0x540;
      return pbVar17;
    }
    puVar15 = malloc(0x1000);
    if (puVar15 != (undefined8 *)0x0) {
      lVar38 = 0;
      *puVar15 = unaff_x22;
      puVar15[1] = 0;
      unaff_x21[0x266] = (long)puVar15;
      goto LAB_00858660;
    }
    puVar44 = (undefined *)0x8586bc;
    auVar45 = FUN_00841250();
    plVar23 = auVar45._8_8_;
    param_1 = auVar45._0_8_;
code_r0x008586c0:
    puVar11 = puVar10 + -0x30;
    puVar42 = puVar10 + -0x30;
    *(undefined1 **)(puVar10 + -0x30) = puVar4;
    *(undefined **)(puVar10 + -0x28) = puVar44;
    *(long **)(puVar10 + -0x20) = unaff_x21;
    *(long **)(puVar10 + -0x10) = unaff_x20;
    *(char **)(puVar10 + -8) = pcVar32;
    unaff_x21 = (long *)param_1[0x266];
    lVar30 = unaff_x21[1];
    plVar39 = unaff_x21;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00858708:
      lVar38 = *plVar23;
      plVar39[1] = lVar30 + 0x20;
      uVar29 = *(ushort *)(lVar38 + 9);
      pbVar17 = (byte *)((long)plVar39 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00875ed0;
      *(undefined1 *)((long)plVar39 + lVar30 + 0x18) = 0xc;
      *(ushort *)((long)plVar39 + lVar30 + 0x19) =
           uVar29 & 0xc0 | 0x500 | *(ushort *)((long)plVar39 + lVar30 + 0x19) & 0xf000;
      *(long *)((long)plVar39 + lVar30 + 0x20) = lVar38;
      return pbVar17;
    }
    plVar39 = malloc(0x1000);
    if (plVar39 != (long *)0x0) {
      lVar30 = 0;
      *plVar39 = (long)unaff_x21;
      plVar39[1] = 0;
      param_1[0x266] = (long)plVar39;
      goto LAB_00858708;
    }
    puVar44 = (undefined *)0x858768;
    auVar45 = FUN_00841250();
    plVar39 = auVar45._8_8_;
    plVar40 = auVar45._0_8_;
    goto code_r0x0085876c;
  case 'F':
    goto code_r0x00844c1c;
  case 'G':
    *param_1 = (long)(pcVar32 + 1);
    auStack_50 = (undefined1  [8])FUN_00844114(param_1);
    if (auStack_50 == (undefined1  [8])0x0) {
      return (byte *)0x0;
    }
    puVar15 = (undefined8 *)auStack_50;
    puVar44 = &UNK_00844950;
    plVar23 = param_1;
    plVar21 = unaff_x20;
    goto code_r0x008588d8;
  case 'K':
  case 'V':
  case 'r':
    uVar34 = (ulong)(cVar28 == 'r');
    if (uVar34 < uVar19) {
      uVar14 = 1;
      if (cVar28 == 'r') {
        uVar14 = 2;
      }
      if (pcVar32[uVar34] != 'V') {
        uVar14 = (uint)(cVar28 == 'r');
      }
      uVar34 = (ulong)uVar14;
    }
    if (uVar34 < uVar19) {
      uVar14 = (uint)uVar34;
      if (pcVar32[uVar34] == 'K') {
        uVar14 = uVar14 + 1;
      }
      uVar34 = (ulong)uVar14;
    }
    if ((uVar19 <= uVar34) ||
       ((pcVar32[uVar34] != 'F' &&
        ((((pcVar32[uVar34] != 'D' || (uVar19 <= uVar34 + 1)) ||
          (0x29 < (byte)pcVar32[uVar34 + 1] - 0x4f)) ||
         ((1L << ((ulong)((byte)pcVar32[uVar34 + 1] - 0x4f) & 0x3f) & 0x30100000001U) == 0))))))
    goto code_r0x00844214;
    goto code_r0x00844c1c;
  case 'M':
    *param_1 = (long)(pcVar32 + 1);
    auStack_50 = (undefined1  [8])FUN_00844114(param_1);
    pbVar17 = (byte *)0x0;
    if (auStack_50 != (undefined1  [8])0x0) {
      uStack_28 = FUN_00844114(param_1);
      pbVar17 = (byte *)0x0;
      if (uStack_28 != 0) {
        pbVar17 = (byte *)func_0x0085a2c0(param_1,auStack_50,&uStack_28);
      }
    }
    goto joined_r0x00844990;
  case 'O':
    *param_1 = (long)(pcVar32 + 1);
    auStack_50 = (undefined1  [8])FUN_00844114(param_1);
    if (auStack_50 == (undefined1  [8])0x0) {
      return (byte *)0x0;
    }
    uStack_28 = CONCAT44(uStack_28._4_4_,1);
    goto code_r0x00844e64;
  case 'P':
    *param_1 = (long)(pcVar32 + 1);
    auStack_50 = (undefined1  [8])FUN_00844114(param_1);
    if (auStack_50 == (undefined1  [8])0x0) {
      return (byte *)0x0;
    }
    plVar23 = (long *)auStack_50;
    puVar44 = &UNK_00844ea0;
    pcVar32 = (char *)param_1;
    goto code_r0x008586c0;
  case 'R':
    *param_1 = (long)(pcVar32 + 1);
    auStack_50 = (undefined1  [8])FUN_00844114(param_1);
    if (auStack_50 == (undefined1  [8])0x0) {
      return (byte *)0x0;
    }
    uStack_28 = uStack_28 & 0xffffffff00000000;
code_r0x00844e64:
    plVar39 = (long *)auStack_50;
    param_3 = &uStack_28;
    puVar44 = &UNK_00844e74;
    plVar40 = param_1;
    plVar23 = param_1;
    param_1 = unaff_x20;
    puVar42 = puVar4;
code_r0x0085876c:
    puVar12 = puVar11 + -0x30;
    puVar43 = puVar11 + -0x30;
    *(undefined1 **)(puVar11 + -0x30) = puVar42;
    *(undefined **)(puVar11 + -0x28) = puVar44;
    *(undefined8 **)(puVar11 + -0x20) = unaff_x22;
    *(long **)(puVar11 + -0x18) = unaff_x21;
    *(long **)(puVar11 + -0x10) = param_1;
    *(long **)(puVar11 + -8) = plVar23;
    pvVar18 = (void *)plVar40[0x266];
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) {
        puVar44 = (undefined *)0x858824;
        auVar45 = FUN_00841250();
        plVar23 = auVar45._8_8_;
        plVar21 = auVar45._0_8_;
code_r0x00858828:
        puVar13 = puVar12 + -0x30;
        puVar4 = puVar12 + -0x30;
        *(undefined1 **)(puVar12 + -0x30) = puVar43;
        *(undefined **)(puVar12 + -0x28) = puVar44;
        *(long **)(puVar12 + -0x20) = plVar40;
        *(long **)(puVar12 + -0x10) = plVar39;
        *(long **)(puVar12 + -8) = param_3;
        unaff_x21 = (long *)plVar21[0x266];
        lVar30 = unaff_x21[1];
        plVar39 = unaff_x21;
        if (lVar30 - 0xfc0U < 0xfffffffffffff00f || lVar30 == -0x31) {
          plVar39 = malloc(0x1000);
          if (plVar39 == (long *)0x0) {
            puVar44 = (undefined *)0x8588d4;
            auVar45 = FUN_00841250();
            puVar15 = auVar45._8_8_;
            param_1 = auVar45._0_8_;
code_r0x008588d8:
            *(undefined1 **)(puVar13 + -0x30) = puVar4;
            *(undefined **)(puVar13 + -0x28) = puVar44;
            *(long **)(puVar13 + -0x20) = unaff_x21;
            *(long **)(puVar13 + -0x10) = plVar21;
            *(long **)(puVar13 + -8) = plVar23;
            pvVar18 = (void *)param_1[0x266];
            lVar30 = *(long *)((long)pvVar18 + 8);
            puVar33 = pvVar18;
            if (lVar30 - 0xfc0U < 0xfffffffffffff00f || lVar30 == -0x31) {
              puVar33 = malloc(0x1000);
              if (puVar33 == (void *)0x0) {
                auVar45 = FUN_00841250();
                puVar33 = auVar45._8_8_;
                *(undefined1 **)(puVar13 + -0x50) = puVar13 + -0x30;
                *(undefined8 *)(puVar13 + -0x48) = 0x858984;
                *(long **)(puVar13 + -0x40) = param_1;
                *(undefined8 **)(puVar13 + -0x38) = puVar15;
                lVar30 = puVar33[1];
                pvVar18 = (void *)*puVar33;
                if ((ulong)puVar33[2] < lVar30 + 8U) {
                  sVar36 = puVar33[2] * 2;
                  if (sVar36 <= lVar30 + 1000U) {
                    sVar36 = lVar30 + 1000U;
                  }
                  puVar33[2] = sVar36;
                  pvVar18 = realloc(pvVar18,sVar36);
                  *puVar33 = pvVar18;
                  if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  lVar30 = puVar33[1];
                }
                *(undefined8 *)((long)pvVar18 + lVar30) = 0x7470656378656f6e;
                lVar38 = puVar33[1];
                pvVar18 = (void *)*puVar33;
                uVar19 = lVar38 + 9;
                lVar30 = lVar38 + 8;
                *(int *)(puVar33 + 4) = *(int *)(puVar33 + 4) + 1;
                puVar33[1] = lVar30;
                if ((ulong)puVar33[2] < uVar19) {
                  sVar36 = puVar33[2] * 2;
                  if (sVar36 <= lVar38 + 0x3e9U) {
                    sVar36 = lVar38 + 0x3e9U;
                  }
                  puVar33[2] = sVar36;
                  pvVar18 = realloc(pvVar18,sVar36);
                  *puVar33 = pvVar18;
                  if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  lVar30 = puVar33[1];
                  uVar19 = lVar30 + 1;
                }
                puVar33[1] = uVar19;
                *(undefined1 *)((long)pvVar18 + lVar30) = 0x28;
                plVar23 = *(long **)(auVar45._0_8_ + 0x10);
                if ((*(ushort *)((long)plVar23 + 9) & 0x3f) < 0x13) {
                  (**(code **)(*plVar23 + 0x20))(plVar23,puVar33);
                  if ((*(ushort *)((long)plVar23 + 9) & 0xc0) != 0x40) {
                    (**(code **)(*plVar23 + 0x28))(plVar23,puVar33);
                  }
                }
                else {
                  lVar30 = puVar33[1];
                  pvVar18 = (void *)*puVar33;
                  uVar19 = lVar30 + 1;
                  *(int *)(puVar33 + 4) = *(int *)(puVar33 + 4) + 1;
                  if ((ulong)puVar33[2] < uVar19) {
                    sVar36 = puVar33[2] * 2;
                    if (sVar36 <= lVar30 + 0x3e1U) {
                      sVar36 = lVar30 + 0x3e1U;
                    }
                    puVar33[2] = sVar36;
                    pvVar18 = realloc(pvVar18,sVar36);
                    *puVar33 = pvVar18;
                    if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    lVar30 = puVar33[1];
                    uVar19 = lVar30 + 1;
                  }
                  puVar33[1] = uVar19;
                  lVar38 = *plVar23;
                  *(undefined1 *)((long)pvVar18 + lVar30) = 0x28;
                  (**(code **)(lVar38 + 0x20))(plVar23,puVar33);
                  if ((*(ushort *)((long)plVar23 + 9) & 0xc0) != 0x40) {
                    (**(code **)(*plVar23 + 0x28))(plVar23,puVar33);
                  }
                  lVar30 = puVar33[1];
                  pvVar18 = (void *)*puVar33;
                  uVar19 = lVar30 + 1;
                  *(int *)(puVar33 + 4) = *(int *)(puVar33 + 4) + -1;
                  if ((ulong)puVar33[2] < uVar19) {
                    sVar36 = puVar33[2] * 2;
                    if (sVar36 <= lVar30 + 0x3e1U) {
                      sVar36 = lVar30 + 0x3e1U;
                    }
                    puVar33[2] = sVar36;
                    pvVar18 = realloc(pvVar18,sVar36);
                    *puVar33 = pvVar18;
                    if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    lVar30 = puVar33[1];
                    uVar19 = lVar30 + 1;
                  }
                  puVar33[1] = uVar19;
                  *(undefined1 *)((long)pvVar18 + lVar30) = 0x29;
                }
                lVar30 = puVar33[1];
                pbVar17 = (byte *)*puVar33;
                uVar19 = lVar30 + 1;
                *(int *)(puVar33 + 4) = *(int *)(puVar33 + 4) + -1;
                if ((ulong)puVar33[2] < uVar19) {
                  sVar36 = puVar33[2] * 2;
                  if (sVar36 <= lVar30 + 0x3e1U) {
                    sVar36 = lVar30 + 0x3e1U;
                  }
                  puVar33[2] = sVar36;
                  pbVar17 = realloc(pbVar17,sVar36);
                  *puVar33 = pbVar17;
                  if (pbVar17 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  lVar30 = puVar33[1];
                  uVar19 = lVar30 + 1;
                }
                puVar33[1] = uVar19;
                pbVar17[lVar30] = 0x29;
                return pbVar17;
              }
              lVar30 = 0;
              *puVar33 = pvVar18;
              puVar33[1] = 0;
              param_1[0x266] = (long)puVar33;
            }
            *(long *)((long)puVar33 + 8) = lVar30 + 0x30;
            uVar31 = *puVar15;
            pbVar17 = (byte *)((long)puVar33 + lVar30 + 0x10);
            *(undefined ***)pbVar17 = &PTR_LAB_00875c30;
            *(undefined1 *)((long)puVar33 + lVar30 + 0x18) = 5;
            *(undefined8 *)((long)puVar33 + lVar30 + 0x20) = uVar31;
            *(char **)((long)puVar33 + lVar30 + 0x28) = " imaginary";
            *(undefined8 *)((long)puVar33 + lVar30 + 0x30) = 10;
            *(ushort *)((long)puVar33 + lVar30 + 0x19) =
                 *(ushort *)((long)puVar33 + lVar30 + 0x19) & 0xf000 | 0x540;
            return pbVar17;
          }
          lVar30 = 0;
          *plVar39 = (long)unaff_x21;
          plVar39[1] = 0;
          plVar21[0x266] = (long)plVar39;
        }
        plVar39[1] = lVar30 + 0x30;
        lVar38 = *plVar23;
        pbVar17 = (byte *)((long)plVar39 + lVar30 + 0x10);
        *(undefined ***)pbVar17 = &PTR_LAB_00875c30;
        *(undefined1 *)((long)plVar39 + lVar30 + 0x18) = 5;
        *(long *)((long)plVar39 + lVar30 + 0x20) = lVar38;
        *(char **)((long)plVar39 + lVar30 + 0x28) = " complex";
        *(undefined8 *)((long)plVar39 + lVar30 + 0x30) = 8;
        *(ushort *)((long)plVar39 + lVar30 + 0x19) =
             *(ushort *)((long)plVar39 + lVar30 + 0x19) & 0xf000 | 0x540;
        return pbVar17;
      }
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      plVar40[0x266] = (long)puVar15;
    }
    lVar22 = *plVar39;
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    uVar29 = *(ushort *)(lVar22 + 9);
    lVar38 = *param_3;
    pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar17 = &PTR_LAB_00875f40;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 0xd;
    *(long *)((long)puVar15 + lVar30 + 0x20) = lVar22;
    *(int *)((long)puVar15 + lVar30 + 0x28) = (int)lVar38;
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         uVar29 & 0xc0 | 0x500 | *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x2c) = 0;
    return pbVar17;
  case 'S':
    if ((uVar19 < 2) || (pcVar32[1] != 't')) {
      uStack_28 = (ulong)uStack_28._1_7_ << 8;
      pbVar17 = (byte *)FUN_0084789c(param_1,0,&uStack_28);
      if (pbVar17 == (byte *)0x0) {
        return (byte *)0x0;
      }
      local_58 = (code *)pbVar17;
      if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) {
        if ((uStack_28 & 0xff) != 0) {
          return pbVar17;
        }
      }
      else {
        if (((char)uStack_28 != '\0') && ((char)param_1[0x61] == '\0')) {
          return pbVar17;
        }
        if ((char)uStack_28 == '\0') {
          FUN_008460b0(param_1 + 0x25,&local_58);
        }
        auStack_50 = (undefined1  [8])FUN_00847a0c(param_1,0);
        if (auStack_50 == (undefined1  [8])0x0) {
          return (byte *)0x0;
        }
code_r0x008450ac:
        pbVar17 = (byte *)FUN_00847edc(param_1,&local_58,auStack_50);
      }
      goto code_r0x00844b54;
    }
    goto code_r0x00844b48;
  case 'T':
    if (((uVar19 < 2) || (0x10 < (byte)pcVar32[1] - 0x65)) ||
       ((1 << (ulong)((byte)pcVar32[1] - 0x65 & 0x1f) & 0x14001U) == 0)) {
      pbVar17 = (byte *)FUN_00847f84(param_1);
      if (pbVar17 == (byte *)0x0) {
        return (byte *)0x0;
      }
      local_58 = (code *)pbVar17;
      if ((((char)param_1[0x61] != '\0') && ((char *)param_1[1] != (char *)*param_1)) &&
         (*(char *)*param_1 == 'I')) {
        auStack_50 = (undefined1  [8])FUN_00847a0c(param_1,0);
        if (auStack_50 == (undefined1  [8])0x0) {
          return (byte *)0x0;
        }
        goto code_r0x008450ac;
      }
      goto code_r0x00844b54;
    }
code_r0x00844b48:
    pbVar17 = (byte *)FUN_0085856c(param_1);
    goto joined_r0x00844990;
  case 'U':
code_r0x00844214:
    pbVar17 = (byte *)FUN_00857a30(param_1);
joined_r0x00844990:
    if (pbVar17 == (byte *)0x0) {
      return (byte *)0x0;
    }
code_r0x00844b54:
    plVar23 = (long *)param_1[0x26];
    if (plVar23 == (long *)param_1[0x27]) {
      plVar39 = (long *)param_1[0x25];
      sVar36 = (long)plVar23 - (long)plVar39;
      if (plVar39 == param_1 + 0x28) {
        pvVar18 = malloc(sVar36 * 2);
        if (pvVar18 == (void *)0x0) {
LAB_008454a8:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar23 != plVar39) {
          memmove(pvVar18,plVar39,sVar36);
        }
        param_1[0x25] = (long)pvVar18;
      }
      else {
        pvVar18 = realloc(plVar39,sVar36 * 2);
        param_1[0x25] = (long)pvVar18;
        if (pvVar18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar23 = (long *)((long)pvVar18 + sVar36);
      param_1[0x27] = (long)((long)pvVar18 + ((long)sVar36 >> 2) * 8);
    }
    param_1[0x26] = (long)(plVar23 + 1);
    *plVar23 = (long)pbVar17;
    return pbVar17;
  case 'a':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "signed char";
    goto code_r0x00844f90;
  case 'b':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "bool";
    goto code_r0x00845010;
  case 'c':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "char";
    goto code_r0x00845010;
  case 'd':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "double";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 6;
    break;
  case 'e':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "long double";
code_r0x00844f90:
    *(ushort *)(pbVar16 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 0xb;
    break;
  case 'f':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "float";
    goto code_r0x00844a04;
  case 'g':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "__float128";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 10;
    break;
  case 'h':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "unsigned char";
    goto code_r0x00844c98;
  case 'i':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "int";
    goto code_r0x008448e8;
  case 'j':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "unsigned int";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0xc;
    break;
  case 'l':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "long";
    goto code_r0x00845010;
  case 'm':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "unsigned long";
code_r0x00844c98:
    *(ushort *)(pbVar16 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 0xd;
    break;
  case 'n':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
code_r0x008443c0:
      *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
      pbVar17 = (byte *)((long)puVar15 + lVar30 + 0x10);
      *(undefined ***)pbVar17 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
      *(ushort *)((long)puVar15 + lVar30 + 0x19) =
           *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(char **)((long)puVar15 + lVar30 + 0x20) = "__int128";
      *(undefined8 *)((long)puVar15 + lVar30 + 0x28) = 8;
      return pbVar17;
    }
    puVar15 = malloc(0x1000);
    if (puVar15 != (void *)0x0) {
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
      goto code_r0x008443c0;
    }
code_r0x008454a4:
    FUN_00841250();
    goto LAB_008454a8;
  case 'o':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "unsigned __int128";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0x11;
    break;
  case 's':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "short";
code_r0x00844a04:
    *(ushort *)(pbVar16 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 5;
    break;
  case 't':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "unsigned short";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0xe;
    break;
  case 'u':
    pbVar16 = (byte *)(pcVar32 + 1);
    *param_1 = (long)pbVar16;
    if ((pbVar17 == pbVar16) || (*pbVar16 - 0x3a < 0xfffffff6)) {
      return (byte *)0x0;
    }
    uStack_48 = (void *)0;
    lVar30 = 0;
    do {
      lVar38 = lVar30;
      uVar35 = (ulong)uStack_48;
      auStack_50 = (undefined1  [8])(pcVar32 + lVar38 + 2);
      *param_1 = (long)auStack_50;
      uVar34 = (ulong)(byte)pcVar32[lVar38 + 1];
      uStack_48 = (void *)((uVar34 + uVar35 * 10) - 0x30);
      if (auStack_50 == (undefined1  [8])pbVar17) break;
      lVar30 = lVar38 + 1;
    } while (*(byte *)auStack_50 - 0x30 < 10);
    if ((uVar19 - lVar38) - 2 < uStack_48) {
      return (byte *)0x0;
    }
    pbVar16 = (byte *)(pcVar32 + uVar34 + uVar35 * 10 + lVar38 + -0x2e);
    *param_1 = (long)pbVar16;
    if (uStack_48 == (void *)0x0) {
      return (byte *)0x0;
    }
    if ((pbVar16 == pbVar17) || (*pbVar16 != 0x49)) {
      pbVar17 = (byte *)FUN_00847624(param_1,auStack_50);
      goto code_r0x00844b54;
    }
    *param_1 = (long)(pcVar32 + uVar34 + uVar35 * 10 + lVar38 + -0x2d);
    uStack_28 = FUN_00844114(param_1);
    if (uStack_28 == 0) {
      return (byte *)0x0;
    }
    pcVar32 = (char *)*param_1;
    if (pcVar32 == (char *)param_1[1]) {
      return (byte *)0x0;
    }
    if (*pcVar32 != 'E') {
      return (byte *)0x0;
    }
    plVar23 = (long *)auStack_50;
    param_3 = &uStack_28;
    *param_1 = (long)(pcVar32 + 1);
    puVar44 = &UNK_00844b28;
    pcVar26 = (char *)param_1;
    plVar39 = unaff_x20;
    goto code_r0x00858010;
  case 'v':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "void";
code_r0x00845010:
    *(ushort *)(pbVar16 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 4;
    break;
  case 'w':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "wchar_t";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 7;
    break;
  case 'x':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "long long";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 9;
    break;
  case 'y':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "unsigned long long";
    *(ushort *)((long)puVar15 + lVar30 + 0x19) =
         *(ushort *)((long)puVar15 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0x12;
    break;
  case 'z':
    pvVar18 = (void *)param_1[0x266];
    *param_1 = (long)(pcVar32 + 1);
    lVar30 = *(long *)((long)pvVar18 + 8);
    puVar15 = pvVar18;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar15 = malloc(0x1000);
      if (puVar15 == (void *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *puVar15 = pvVar18;
      puVar15[1] = 0;
      param_1[0x266] = (long)puVar15;
    }
    *(long *)((long)puVar15 + 8) = lVar30 + 0x20;
    pbVar16 = (byte *)((long)puVar15 + lVar30 + 0x10);
    *(undefined ***)pbVar16 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)((long)puVar15 + lVar30 + 0x19);
    *(undefined1 *)((long)puVar15 + lVar30 + 0x18) = 8;
    pcVar32 = "...";
code_r0x008448e8:
    *(ushort *)(pbVar16 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 3;
  }
  *(char **)(pbVar16 + 0x10) = pcVar32;
  *(undefined8 *)(pbVar16 + 0x18) = uVar31;
code_r0x00845028:
  return pbVar16;
code_r0x00844c1c:
  pbVar17 = (byte *)func_0x00857488(param_1);
  goto joined_r0x00844990;
}

