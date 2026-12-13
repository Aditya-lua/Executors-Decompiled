// function: FUN_00844060
// address: 0x844060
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

code * FUN_00844060(code *param_1,code **param_2,code **param_3)

{
  short *psVar1;
  undefined4 uVar2;
  code cVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  code *pcVar17;
  size_t sVar18;
  char *pcVar19;
  code *pcVar20;
  undefined8 *puVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  code **ppcVar25;
  code **ppcVar26;
  char *pcVar27;
  char cVar28;
  ushort uVar29;
  long lVar30;
  undefined8 uVar31;
  byte *pbVar32;
  ulong uVar33;
  byte *pbVar34;
  byte *pbVar35;
  ulong uVar36;
  ulong uVar37;
  void *pvVar38;
  byte *pbVar39;
  long lVar40;
  long *plVar41;
  code **ppcVar42;
  code *pcVar43;
  long *plVar44;
  code *pcVar45;
  long *plVar46;
  undefined8 unaff_x23;
  undefined1 *puVar47;
  undefined1 *puVar48;
  code ***pppcVar49;
  code ***pppcVar50;
  code ***pppcVar51;
  undefined *puVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  byte *pbStack_170;
  long lStack_168;
  long lStack_160;
  undefined1 auStack_158 [16];
  long lStack_148;
  undefined1 auStack_140 [16];
  long *plStack_130;
  ulong uStack_128;
  undefined8 *puStack_120;
  undefined8 *puStack_118;
  undefined1 *puStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  code **ppcStack_70;
  undefined8 uStack_68;
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  code **ppcStack_40;
  undefined8 uStack_38;
  
  auVar55._8_8_ = param_2;
  auVar55._0_8_ = param_1;
  auVar53._8_8_ = param_3;
  auVar53._0_8_ = param_2;
  puVar48 = auStack_80 + 0x50;
  puVar47 = auStack_80 + 0x50;
  puVar6 = auStack_80 + 0x50;
  puVar5 = auStack_80 + 0x50;
  pcVar45 = *(code **)(param_1 + 0x1330);
  lVar30 = *(long *)(pcVar45 + 8);
  pcVar17 = pcVar45;
  if (0xfffffffffffff00e < lVar30 - 0xfc0U && lVar30 != -0x31) {
LAB_008440b0:
    *(long *)(pcVar17 + 8) = lVar30 + 0x30;
    sVar18 = strlen((char *)param_2);
    pcVar45 = *param_3;
    *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873540;
    *(code ***)(pcVar17 + lVar30 + 0x20) = param_2;
    *(size_t *)(pcVar17 + lVar30 + 0x28) = sVar18;
    pcVar17[lVar30 + 0x18] = (code)0x15;
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    *(code **)(pcVar17 + lVar30 + 0x30) = pcVar45;
    return pcVar17 + lVar30 + 0x10;
  }
  ppcVar26 = param_3;
  pcVar17 = malloc(0x1000);
  if (pcVar17 != (code *)0x0) {
    lVar30 = 0;
    *(code **)pcVar17 = pcVar45;
    *(long *)(pcVar17 + 8) = 0;
    *(code **)(param_1 + 0x1330) = pcVar17;
    goto LAB_008440b0;
  }
  pcVar19 = (char *)FUN_00841250();
  puVar7 = auStack_c8 + 0x38;
  puVar12 = auStack_c8 + 0x38;
  puVar13 = auStack_c8 + 0x38;
  puVar15 = auStack_c8 + 0x38;
  puVar11 = auStack_c8 + 0x38;
  puVar10 = auStack_c8 + 0x38;
  puVar8 = auStack_c8 + 0x38;
  puVar9 = auStack_c8 + 0x38;
  puVar14 = auStack_c8 + 0x38;
  uStack_68 = FUN_00844114;
  pppcVar49 = &ppcStack_70;
  pcVar17 = *(code **)pcVar19;
  pcVar43 = *(code **)((long)pcVar19 + 8);
  uStack_88 = (code *)0x0;
  uVar33 = (long)pcVar43 - (long)pcVar17;
  pcStack_50 = pcVar45;
  pcStack_48 = param_1;
  ppcStack_40 = param_2;
  uStack_38 = param_3;
  if (uVar33 == 0) goto code_r0x00844b48;
  cVar3 = *pcVar17;
  switch(cVar3) {
  case (code)0x41:
    pcVar45 = pcVar17 + 1;
    pcStack_58 = (code *)0x0;
    *(code **)pcVar19 = pcVar45;
    if (pcVar43 == pcVar45) {
code_r0x008450c0:
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar45 = (code *)FUN_008491c4(pcVar19);
      pcVar17 = (code *)0x0;
      if (pcVar45 == (code *)0x0) goto joined_r0x00844990;
      pcVar17 = *(code **)pcVar19;
      if ((pcVar17 == *(code **)((long)pcVar19 + 8)) || (*pcVar17 != (code)0x5f)) {
        return (code *)0x0;
      }
      pcVar17 = pcVar17 + 1;
      pcStack_58 = pcVar45;
    }
    else if ((byte)*pcVar45 - 0x3a < 0xfffffff6) {
      if (*pcVar45 != (code)0x5f) goto code_r0x008450c0;
      pcVar17 = pcVar17 + 2;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
    }
    else {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      _auStack_80 = FUN_00843fd4(pcVar19,0);
      pcStack_58 = (code *)FUN_00848d18(pcVar19,auStack_80);
      pcVar17 = *(code **)pcVar19;
      if (pcVar17 == *(code **)((long)pcVar19 + 8)) {
        return (code *)0x0;
      }
      if (*pcVar17 != (code)0x5f) {
        return (code *)0x0;
      }
      pcVar17 = pcVar17 + 1;
    }
    *(code **)pcVar19 = pcVar17;
    pcVar45 = (code *)FUN_00844114(pcVar19);
    pcVar17 = (code *)0x0;
    auStack_80 = (undefined1  [8])pcVar45;
    if (pcVar45 != (code *)0x0) {
      pcVar17 = (code *)func_0x0085a044(pcVar19,auStack_80,&pcStack_58);
    }
    goto joined_r0x00844990;
  default:
    goto code_r0x00844b48;
  case (code)0x43:
    *(code **)pcVar19 = pcVar17 + 1;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    auStack_80 = (undefined1  [8])FUN_00844114(pcVar19);
    if (auStack_80 == (undefined1  [8])0x0) {
      return (code *)0x0;
    }
    auVar59._8_8_ = auStack_80;
    auVar59._0_8_ = pcVar19;
    puVar52 = &UNK_00844924;
    ppcVar26 = (code **)pcVar19;
    pppcVar51 = pppcVar49;
    goto code_r0x00858828;
  case (code)0x44:
    if (uVar33 < 2) {
      return (code *)0x0;
    }
    cVar3 = pcVar17[1];
    pcVar20 = (code *)0x0;
    switch(cVar3) {
    case (code)0x42:
    case (code)0x55:
      pcVar17 = pcVar17 + 2;
      *(code **)pcVar19 = pcVar17;
      pcStack_58 = (code *)CONCAT71(pcStack_58._1_7_,cVar3 == (code)0x42);
      if ((pcVar43 == pcVar17) || ((byte)*pcVar17 - 0x3a < 0xfffffff6)) {
        ppcStack_70 = (code **)(auStack_80 + 0x50);
        auStack_80 = (undefined1  [8])FUN_008491c4(pcVar19);
        if (auStack_80 == (undefined1  [8])0x0) {
          return (code *)0x0;
        }
      }
      else {
        ppcStack_70 = (code **)(auStack_80 + 0x50);
        _auStack_80 = FUN_00843fd4(pcVar19,0);
        pcVar17 = (code *)FUN_00848d18(pcVar19,auStack_80);
        auStack_80 = (undefined1  [8])pcVar17;
      }
      pcVar17 = *(code **)pcVar19;
      if (pcVar17 == *(code **)((long)pcVar19 + 8)) {
        return (code *)0x0;
      }
      if (*pcVar17 != (code)0x5f) {
        return (code *)0x0;
      }
      auVar55._8_8_ = auStack_80;
      auVar55._0_8_ = pcVar19;
      ppcVar25 = &pcStack_58;
      *(code **)pcVar19 = pcVar17 + 1;
      puVar52 = &UNK_00845498;
      goto code_r0x0085815c;
    default:
      goto code_r0x00845028;
    case (code)0x46:
      *(code **)pcVar19 = pcVar17 + 2;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      _auStack_80 = FUN_00843fd4(pcVar19,0);
      pcVar43 = (code *)FUN_00848d18(pcVar19,auStack_80);
      pcVar17 = *(code **)pcVar19;
      auStack_80 = (undefined1  [8])pcVar43;
      if (pcVar17 == *(code **)((long)pcVar19 + 8)) {
        return (code *)0x0;
      }
      if (*pcVar17 != (code)0x5f) {
        return (code *)0x0;
      }
      auVar56._8_8_ = auStack_80;
      auVar56._0_8_ = pcVar19;
      *(code **)pcVar19 = pcVar17 + 1;
      puVar52 = &UNK_00845334;
      ppcVar25 = ppcVar26;
      ppcVar26 = (code **)pcVar19;
      pppcVar50 = pppcVar49;
      goto code_r0x008580bc;
    case (code)0x4b:
    case (code)0x6b:
      auStack_80 = (undefined1  [8])&UNK_00158011;
      if (cVar3 != (code)0x6b) {
        auStack_80 = (undefined1  [8])0x14ad4a;
      }
      uStack_78 = (code *)0x5;
      if (cVar3 != (code)0x6b) {
        uStack_78 = (code *)0xf;
      }
      *(code **)pcVar19 = pcVar17 + 2;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcStack_58 = (code *)FUN_00845654(pcVar19,0);
      if (pcStack_58 == (code *)0x0) {
        return (code *)0x0;
      }
      auVar57._8_8_ = &pcStack_58;
      auVar57._0_8_ = pcVar19;
      ppcVar42 = (code **)auStack_80;
      puVar52 = &UNK_008451d8;
      pppcVar50 = pppcVar49;
      goto code_r0x00858208;
    case (code)0x4f:
    case (code)0x6f:
    case (code)0x77:
    case (code)0x78:
      goto code_r0x00844c1c;
    case (code)0x54:
    case (code)0x74:
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = (code *)FUN_00848348(pcVar19);
      goto joined_r0x00844990;
    case (code)0x61:
      ppcVar26 = (code **)&DAT_0014bc07;
      goto code_r0x008453a8;
    case (code)0x63:
      pcVar27 = "decltype(auto)";
      goto code_r0x00845420;
    case (code)0x64:
      pcVar27 = "decimal64";
      break;
    case (code)0x65:
      auVar54._8_8_ = "decimal128";
      auVar54._0_8_ = pcVar19;
      *(code **)pcVar19 = pcVar17 + 2;
      pcVar17 = FUN_00844114;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      goto code_r0x00857f64;
    case (code)0x66:
      pcVar27 = "decimal32";
      break;
    case (code)0x68:
      ppcVar26 = (code **)&UNK_001566b2;
code_r0x008453a8:
      *(code **)pcVar19 = pcVar17 + 2;
      pcStack_58 = FUN_00844114;
      pcVar45 = *(code **)((long)pcVar19 + 0x1330);
      lVar30 = *(long *)(pcVar45 + 8);
      pcVar17 = pcVar45;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcStack_50 = param_1;
      if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
        ppcStack_70 = (code **)(auStack_80 + 0x50);
        pcVar17 = malloc(0x1000);
        if (pcVar17 == (code *)0x0) {
          lVar30 = FUN_00841250();
          uStack_78 = (code *)0x848f3c;
          if ((*(byte *)(lVar30 + 0x20) & 1) == 0) {
            puVar21 = *(undefined8 **)(lVar30 + 0x18);
            *(undefined1 *)(lVar30 + 0x20) = 1;
            if ((*(byte *)((long)puVar21 + 9) & 0xc0) == 0x80) {
              auStack_80 = (undefined1  [8])(auStack_c8 + 0x68);
              ppcStack_70 = ppcVar26;
              uVar16 = (**(code **)*puVar21)(puVar21);
            }
            else {
              uVar16 = (uint)(*(byte *)((long)puVar21 + 9) < 0x40);
            }
            *(undefined1 *)(lVar30 + 0x20) = 0;
          }
          else {
            uVar16 = 0;
          }
          return (code *)(ulong)(uVar16 & 1);
        }
        lVar30 = 0;
        *(code **)pcVar17 = pcVar45;
        *(undefined8 *)(pcVar17 + 8) = 0;
        *(code **)((long)pcVar19 + 0x1330) = pcVar17;
      }
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      sVar18 = strlen((char *)ppcVar26);
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873630;
      pcVar17[lVar30 + 0x18] = (code)0x8;
      *(code ***)(pcVar17 + lVar30 + 0x20) = ppcVar26;
      *(size_t *)(pcVar17 + lVar30 + 0x28) = sVar18;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pcVar17 + lVar30 + 0x10;
    case (code)0x69:
      pcVar27 = "char32_t";
      goto code_r0x008453dc;
    case (code)0x6e:
      pcVar27 = "std::nullptr_t";
code_r0x00845420:
      *(code **)pcVar19 = pcVar17 + 2;
      pcStack_58 = FUN_00844114;
      pcVar43 = *(code **)((long)pcVar19 + 0x1330);
      lVar30 = *(long *)(pcVar43 + 8);
      pcVar17 = pcVar43;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcStack_50 = param_1;
      if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
        ppcStack_70 = (code **)(auStack_80 + 0x50);
        pcVar17 = malloc(0x1000);
        if (pcVar17 == (code *)0x0) {
          auVar53 = FUN_00841250();
          uStack_88 = FUN_008565e4;
          pvVar38 = *(void **)(auVar53._0_8_ + 0x1330);
          lVar30 = *(long *)((long)pvVar38 + 8);
          puVar21 = pvVar38;
          if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
            auStack_80 = (undefined1  [8])pcVar45;
            uStack_78 = pcVar43;
            ppcStack_70 = (code **)pcVar19;
            uStack_68 = (code *)pcVar27;
            puVar21 = malloc(0x1000);
            if (puVar21 == (void *)0x0) {
              auVar53 = FUN_00841250();
              puVar21 = auVar53._8_8_;
              pcStack_b8 = (code *)0x85668c;
              plVar41 = *(long **)(auVar53._0_8_ + 0x10);
              puStack_c0 = auStack_c8 + 0x38;
              (**(code **)(*plVar41 + 0x20))(plVar41);
              if ((*(ushort *)((long)plVar41 + 9) & 0xc0) != 0x40) {
                (**(code **)(*plVar41 + 0x28))(plVar41,puVar21);
              }
              lVar30 = puVar21[1];
              pvVar38 = (void *)*puVar21;
              if ((ulong)puVar21[2] < lVar30 + 2U) {
                sVar18 = puVar21[2] * 2;
                if (sVar18 <= lVar30 + 0x3e2U) {
                  sVar18 = lVar30 + 0x3e2U;
                }
                puVar21[2] = sVar18;
                pvVar38 = realloc(pvVar38,sVar18);
                *puVar21 = pvVar38;
                if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                lVar30 = puVar21[1];
              }
              *(undefined2 *)((long)pvVar38 + lVar30) = 0x3a3a;
              plVar41 = *(long **)(auVar53._0_8_ + 0x18);
              lVar30 = *plVar41;
              puVar21[1] = puVar21[1] + 2;
              pcVar17 = (code *)(**(code **)(lVar30 + 0x20))(plVar41,puVar21);
              if ((*(ushort *)((long)plVar41 + 9) & 0xc0) == 0x40) {
                return pcVar17;
              }
                    /* WARNING: Could not recover jumptable at 0x00856788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              pcVar17 = (code *)(**(code **)(*plVar41 + 0x28))(plVar41,puVar21);
              return pcVar17;
            }
            lVar30 = 0;
            *puVar21 = pvVar38;
            puVar21[1] = 0;
            *(undefined8 **)(auVar53._0_8_ + 0x1330) = puVar21;
          }
          *(long *)((long)puVar21 + 8) = lVar30 + 0x20;
          pcVar17 = (code *)((long)puVar21 + lVar30 + 0x10);
          *(undefined ***)pcVar17 = &PTR_LAB_008753e0;
          *(undefined1 *)((long)puVar21 + lVar30 + 0x18) = 0x1a;
          uVar31 = *auVar53._8_8_;
          pcVar45 = *ppcVar26;
          *(ushort *)((long)puVar21 + lVar30 + 0x19) =
               *(ushort *)((long)puVar21 + lVar30 + 0x19) & 0xf000 | 0x540;
          *(undefined8 *)((long)puVar21 + lVar30 + 0x20) = uVar31;
          *(code **)((long)puVar21 + lVar30 + 0x28) = pcVar45;
          return pcVar17;
        }
        lVar30 = 0;
        *(code **)pcVar17 = pcVar43;
        *(undefined8 *)(pcVar17 + 8) = 0;
        *(code **)((long)pcVar19 + 0x1330) = pcVar17;
      }
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      sVar18 = strlen(pcVar27);
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873630;
      pcVar17[lVar30 + 0x18] = (code)0x8;
      *(char **)(pcVar17 + lVar30 + 0x20) = pcVar27;
      *(size_t *)(pcVar17 + lVar30 + 0x28) = sVar18;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pcVar17 + lVar30 + 0x10;
    case (code)0x70:
      *(code **)pcVar19 = pcVar17 + 2;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      auStack_80 = (undefined1  [8])FUN_00844114(pcVar19);
      if (auStack_80 == (undefined1  [8])0x0) {
        return (code *)0x0;
      }
      pcVar17 = (code *)FUN_0084c62c(pcVar19,auStack_80);
      goto code_r0x00844b54;
    case (code)0x73:
      pcVar27 = "char16_t";
code_r0x008453dc:
      auVar53._8_8_ = pcVar27;
      auVar53._0_8_ = pcVar19;
      *(code **)pcVar19 = pcVar17 + 2;
      pcVar17 = FUN_00844114;
      pcVar27 = (char *)param_3;
      pcVar19 = (char *)param_2;
      pcVar43 = param_1;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      goto code_r0x00857eb8;
    case (code)0x75:
      *(code **)pcVar19 = pcVar17 + 2;
      pcStack_58 = FUN_00844114;
      pcVar43 = *(code **)((long)pcVar19 + 0x1330);
      lVar30 = *(long *)(pcVar43 + 8);
      pcVar17 = pcVar43;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcStack_50 = param_1;
      if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_0084f908:
        *(long *)(pcVar17 + 8) = lVar30 + 0x20;
        sVar18 = strlen("char8_t");
        *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873630;
        pcVar17[lVar30 + 0x18] = (code)0x8;
        *(undefined **)(pcVar17 + lVar30 + 0x20) = &UNK_0014d34d;
        *(size_t *)(pcVar17 + lVar30 + 0x28) = sVar18;
        *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540
        ;
        return pcVar17 + lVar30 + 0x10;
      }
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 != (code *)0x0) {
        lVar30 = 0;
        *(code **)pcVar17 = pcVar43;
        *(undefined8 *)(pcVar17 + 8) = 0;
        *(code **)((long)pcVar19 + 0x1330) = pcVar17;
        goto LAB_0084f908;
      }
      auVar53 = FUN_00841250();
      plVar41 = auVar53._0_8_;
      pcStack_b8 = FUN_0084f968;
      uStack_68 = (code *)&UNK_0014d34d;
      if (auVar53._8_8_ != 0) {
        plVar41[0x54] = plVar41[0x53];
      }
      psVar1 = (short *)*plVar41;
      pbVar34 = (byte *)plVar41[1];
      if ((ulong)((long)pbVar34 - (long)psVar1) < 2) {
        return (code *)0x0;
      }
      uStack_78 = pcVar43;
      if (*psVar1 == 0x7455) {
        pbVar32 = (byte *)(psVar1 + 1);
        *plVar41 = (long)pbVar32;
        if (pbVar34 == pbVar32) {
          return (code *)0x0;
        }
        if (*pbVar32 - 0x3a < 0xfffffff6) {
          pbVar39 = (byte *)0x0;
          lVar30 = 0;
        }
        else {
          pbVar39 = (byte *)(psVar1 + 1);
          pbVar35 = pbVar32;
          do {
            if (*pbVar35 - 0x3a < 0xfffffff6) goto LAB_0084fbcc;
            pbVar35 = pbVar35 + 1;
            pbVar39 = pbVar39 + 1;
            *plVar41 = (long)pbVar35;
          } while (pbVar35 != pbVar34);
          pbVar39 = pbVar34;
          pbVar35 = pbVar34;
LAB_0084fbcc:
          lVar30 = (long)pbVar39 - (long)pbVar32;
          pbVar39 = pbVar32;
          pbVar32 = pbVar35;
        }
        if (pbVar32 == pbVar34) {
          return (code *)0x0;
        }
        if (*pbVar32 != 0x5f) {
          return (code *)0x0;
        }
        pvVar38 = (void *)plVar41[0x266];
        *plVar41 = (long)(pbVar32 + 1);
        lVar40 = *(long *)((long)pvVar38 + 8);
        puVar21 = pvVar38;
        if (0xfffffffffffff00e < lVar40 - 0xfd0U && lVar40 != -0x21) {
LAB_0084fc24:
          *(long *)((long)puVar21 + 8) = lVar40 + 0x20;
          pcVar17 = (code *)((long)puVar21 + lVar40 + 0x10);
          *(undefined ***)pcVar17 = &PTR_LAB_00874340;
          *(byte **)((long)puVar21 + lVar40 + 0x20) = pbVar39;
          *(long *)((long)puVar21 + lVar40 + 0x28) = lVar30;
          *(undefined1 *)((long)puVar21 + lVar40 + 0x18) = 0x33;
          *(ushort *)((long)puVar21 + lVar40 + 0x19) =
               *(ushort *)((long)puVar21 + lVar40 + 0x19) & 0xf000 | 0x540;
          return pcVar17;
        }
        puStack_c0 = auStack_c8 + 0x68;
        auStack_80 = (undefined1  [8])pcVar45;
        ppcStack_70 = (code **)pcVar19;
        puVar21 = malloc(0x1000);
        if (puVar21 != (void *)0x0) {
          lVar40 = 0;
          *puVar21 = pvVar38;
          puVar21[1] = 0;
          plVar41[0x266] = (long)puVar21;
          goto LAB_0084fc24;
        }
      }
      else {
        if (*psVar1 == 0x6c55) {
          plVar46 = (long *)plVar41[0x54];
          plVar44 = (long *)plVar41[0x53];
          *plVar41 = (long)(psVar1 + 1);
          lVar30 = plVar41[0x62];
          sVar18 = (long)plVar46 - (long)plVar44;
          uStack_128 = (long)sVar18 >> 3;
          puStack_110 = auStack_c8;
          plVar41[0x62] = uStack_128;
          uStack_100 = 0;
          uStack_108 = 0;
          uStack_f0 = 0;
          uStack_f8 = 0;
          uStack_e0 = 0;
          uStack_e8 = 0;
          uStack_d0 = 0;
          uStack_d8 = 0;
          plStack_130 = plVar41;
          puStack_120 = &uStack_108;
          puStack_118 = &uStack_108;
          puStack_c0 = auStack_c8 + 0x68;
          auStack_80 = (undefined1  [8])pcVar45;
          ppcStack_70 = (code **)pcVar19;
          if (plVar46 == (long *)plVar41[0x55]) {
            if (plVar44 == plVar41 + 0x56) {
              puStack_c0 = auStack_c8 + 0x68;
              pvVar38 = malloc(sVar18 * 2);
              if (pvVar38 == (void *)0x0) goto LAB_008500a8;
              if (plVar46 != plVar44) {
                memmove(pvVar38,plVar44,sVar18);
              }
              plVar41[0x53] = (long)pvVar38;
            }
            else {
              puStack_c0 = auStack_c8 + 0x68;
              pvVar38 = realloc(plVar44,sVar18 * 2);
              plVar41[0x53] = (long)pvVar38;
              if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar46 = (long *)((long)pvVar38 + sVar18);
            plVar41[0x54] = (long)plVar46;
            plVar41[0x55] = (long)((long)pvVar38 + ((long)sVar18 >> 2) * 8);
          }
          plVar41[0x54] = (long)(plVar46 + 1);
          *plVar46 = (long)&puStack_120;
          pcVar19 = (char *)*plVar41;
          lVar40 = plVar41[2];
          lVar24 = plVar41[3];
          uVar33 = plVar41[1] - (long)pcVar19;
          if (uVar33 != 0) {
            plVar46 = plVar41 + 5;
            while (*pcVar19 == 'T') {
              if (uVar33 < 2) {
                uVar16 = 0;
              }
              else {
                uVar16 = (uint)(byte)pcVar19[1];
              }
              pcVar19 = memchr("yptnk",uVar16,5);
              if ((pcVar19 == (char *)0x0) || (pcVar19 == "")) break;
              lVar22 = FUN_00850c7c(plVar41,&puStack_120);
              pcVar17 = (code *)0x0;
              if (lVar22 == 0) goto LAB_0085000c;
              plVar44 = (long *)plVar41[3];
              if (plVar44 == (long *)plVar41[4]) {
                plVar23 = (long *)plVar41[2];
                sVar18 = (long)plVar44 - (long)plVar23;
                if (plVar23 == plVar46) {
                  pvVar38 = malloc(sVar18 * 2);
                  if (pvVar38 == (void *)0x0) goto LAB_00850080;
                  if (plVar44 != plVar46) {
                    memcpy(pvVar38,plVar46,sVar18);
                  }
                  plVar41[2] = (long)pvVar38;
                }
                else {
                  pvVar38 = realloc(plVar23,sVar18 * 2);
                  plVar41[2] = (long)pvVar38;
                  if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                }
                plVar44 = (long *)((long)pvVar38 + sVar18);
                plVar41[3] = (long)plVar44;
                plVar41[4] = (long)((long)pvVar38 + ((long)sVar18 >> 2) * 8);
              }
              plVar41[3] = (long)(plVar44 + 1);
              *plVar44 = lVar22;
              pcVar19 = (char *)*plVar41;
              uVar33 = plVar41[1] - (long)pcVar19;
              if (uVar33 == 0) break;
            }
          }
          lVar40 = lVar24 - lVar40 >> 3;
          auStack_140 = FUN_00846228(plVar41,lVar40);
          if (auStack_140._8_8_ == 0) {
            if (plVar41[0x54] == plVar41[0x53]) {
              FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",
                           0x82,"Popping empty vector!");
              goto LAB_008500a4;
            }
            plVar41[0x54] = plVar41[0x54] + -8;
          }
          pcVar19 = (char *)*plVar41;
          pcVar27 = (char *)plVar41[1];
          lStack_148 = 0;
          if (pcVar19 == pcVar27) {
LAB_0084fe44:
            plVar46 = plVar41 + 5;
            do {
              lVar24 = FUN_00844114(plVar41);
              pcVar17 = (code *)0x0;
              if (lVar24 == 0) goto LAB_0085000c;
              plVar44 = (long *)plVar41[3];
              if (plVar44 == (long *)plVar41[4]) {
                plVar23 = (long *)plVar41[2];
                sVar18 = (long)plVar44 - (long)plVar23;
                if (plVar23 == plVar46) {
                  pvVar38 = malloc(sVar18 * 2);
                  if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (plVar44 != plVar46) {
                    memcpy(pvVar38,plVar46,sVar18);
                  }
                  plVar41[2] = (long)pvVar38;
                }
                else {
                  pvVar38 = realloc(plVar23,sVar18 * 2);
                  plVar41[2] = (long)pvVar38;
                  if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                }
                plVar44 = (long *)((long)pvVar38 + sVar18);
                plVar41[3] = (long)plVar44;
                plVar41[4] = (long)((long)pvVar38 + ((long)sVar18 >> 2) * 8);
              }
              plVar41[3] = (long)(plVar44 + 1);
              *plVar44 = lVar24;
              if ((char *)plVar41[1] == (char *)*plVar41) {
                cVar28 = '\0';
              }
              else {
                cVar28 = *(char *)*plVar41;
                if (cVar28 == 'E') break;
              }
            } while (cVar28 != 'Q');
          }
          else {
            if (*pcVar19 == 'Q') {
              uVar4 = *(undefined1 *)((long)plVar41 + 0x30a);
              *plVar41 = (long)(pcVar19 + 1);
              *(undefined1 *)((long)plVar41 + 0x30a) = 1;
              lStack_148 = FUN_008491c4(plVar41);
              *(undefined1 *)((long)plVar41 + 0x30a) = uVar4;
              pcVar17 = (code *)0x0;
              if (lStack_148 == 0) goto LAB_0085000c;
              pcVar19 = (char *)*plVar41;
              pcVar27 = (char *)plVar41[1];
            }
            if ((pcVar27 == pcVar19) || (*pcVar19 != 'v')) goto LAB_0084fe44;
            *plVar41 = (long)(pcVar19 + 1);
          }
          auStack_158 = FUN_00846228(plVar41,lVar40);
          pbVar34 = (byte *)*plVar41;
          pbVar32 = (byte *)plVar41[1];
          lStack_160 = 0;
          if (pbVar34 != pbVar32) {
            if (*pbVar34 == 0x51) {
              uVar4 = *(undefined1 *)((long)plVar41 + 0x30a);
              *plVar41 = (long)(pbVar34 + 1);
              *(undefined1 *)((long)plVar41 + 0x30a) = 1;
              lStack_160 = FUN_008491c4(plVar41);
              *(undefined1 *)((long)plVar41 + 0x30a) = uVar4;
              pcVar17 = (code *)0x0;
              if (lStack_160 == 0) goto LAB_0085000c;
              pbVar34 = (byte *)*plVar41;
              pbVar32 = (byte *)plVar41[1];
            }
            if ((pbVar34 != pbVar32) && (*pbVar34 == 0x45)) {
              pbVar34 = pbVar34 + 1;
              *plVar41 = (long)pbVar34;
              if (pbVar32 != pbVar34) {
                pbVar39 = pbVar34;
                if (*pbVar34 - 0x3a < 0xfffffff6) {
                  lStack_168 = 0;
                  pbVar34 = (byte *)0x0;
                }
                else {
                  do {
                    if (*pbVar39 - 0x3a < 0xfffffff6) goto LAB_0084ffbc;
                    pbVar39 = pbVar39 + 1;
                    *plVar41 = (long)pbVar39;
                  } while (pbVar39 != pbVar32);
                  pbVar39 = pbVar32;
LAB_0084ffbc:
                  lStack_168 = (long)pbVar39 - (long)pbVar34;
                }
                pbStack_170 = pbVar34;
                if ((pbVar39 != pbVar32) && (*pbVar39 == 0x5f)) {
                  *plVar41 = (long)(pbVar39 + 1);
                  pcVar17 = (code *)FUN_008515e8(plVar41,auStack_140,&lStack_148,auStack_158,
                                                 &lStack_160,&pbStack_170);
                  goto LAB_0085000c;
                }
              }
            }
          }
          pcVar17 = (code *)0x0;
LAB_0085000c:
          if (uStack_128 <= (ulong)(plStack_130[0x54] - plStack_130[0x53] >> 3)) {
            plStack_130[0x54] = plStack_130[0x53] + uStack_128 * 8;
            if (puStack_120 != &uStack_108) {
              free(puStack_120);
            }
            plVar41[0x62] = lVar30;
            return pcVar17;
          }
          FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f
                       ,&DAT_0014dbe6);
LAB_00850080:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (*psVar1 != 0x6255) {
          return (code *)0x0;
        }
        pbVar32 = (byte *)(psVar1 + 1);
        *plVar41 = (long)pbVar32;
        if (pbVar34 == pbVar32) {
          return (code *)0x0;
        }
        if (0xfffffff5 < *pbVar32 - 0x3a) {
          while (0xfffffff5 < *pbVar32 - 0x3a) {
            pbVar32 = pbVar32 + 1;
            *plVar41 = (long)pbVar32;
            if (pbVar32 == pbVar34) {
              return (code *)0x0;
            }
          }
        }
        if (pbVar32 == pbVar34) {
          return (code *)0x0;
        }
        if (*pbVar32 != 0x5f) {
          return (code *)0x0;
        }
        pvVar38 = (void *)plVar41[0x266];
        *plVar41 = (long)(pbVar32 + 1);
        lVar30 = *(long *)((long)pvVar38 + 8);
        puVar21 = pvVar38;
        if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_0084fa70:
          *(long *)((long)puVar21 + 8) = lVar30 + 0x20;
          pcVar17 = (code *)((long)puVar21 + lVar30 + 0x10);
          *(undefined ***)pcVar17 = &PTR_LAB_00873630;
          *(undefined1 *)((long)puVar21 + lVar30 + 0x18) = 8;
          *(ushort *)((long)puVar21 + lVar30 + 0x19) =
               *(ushort *)((long)puVar21 + lVar30 + 0x19) & 0xf000 | 0x540;
          *(char **)((long)puVar21 + lVar30 + 0x20) = "\'block-literal\'";
          *(undefined8 *)((long)puVar21 + lVar30 + 0x28) = 0xf;
          return pcVar17;
        }
        puStack_c0 = auStack_c8 + 0x68;
        auStack_80 = (undefined1  [8])pcVar45;
        ppcStack_70 = (code **)pcVar19;
        puVar21 = malloc(0x1000);
        if (puVar21 != (void *)0x0) {
          lVar30 = 0;
          *puVar21 = pvVar38;
          puVar21[1] = 0;
          plVar41[0x266] = (long)puVar21;
          goto LAB_0084fa70;
        }
      }
LAB_008500a4:
      FUN_00841250();
LAB_008500a8:
                    /* WARNING: Subroutine does not return */
      abort();
    case (code)0x76:
      puVar52 = &UNK_00845274;
      ppcVar42 = (code **)pcVar19;
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      auVar57 = auVar55;
      goto code_r0x008582b4;
    }
    *(code **)pcVar19 = pcVar17 + 2;
    puVar5 = auStack_c8 + 0x68;
    puVar47 = auStack_c8 + 0x68;
    pcStack_58 = FUN_00844114;
    pcVar43 = *(code **)((long)pcVar19 + 0x1330);
    lVar30 = *(long *)(pcVar43 + 8);
    pcVar17 = pcVar43;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    pcStack_50 = param_1;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00857e54:
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      sVar18 = strlen(pcVar27);
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873630;
      pcVar17[lVar30 + 0x18] = (code)0x8;
      *(char **)(pcVar17 + lVar30 + 0x20) = pcVar27;
      *(size_t *)(pcVar17 + lVar30 + 0x28) = sVar18;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pcVar17 + lVar30 + 0x10;
    }
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = pcVar43;
      *(long *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
      goto LAB_00857e54;
    }
    pcVar17 = (code *)0x857eb4;
    auVar53 = FUN_00841250();
code_r0x00857eb8:
    puVar6 = puVar5 + -0x30;
    puVar48 = puVar5 + -0x30;
    *(undefined1 **)(puVar5 + -0x30) = puVar47;
    *(code **)(puVar5 + -0x28) = pcVar17;
    *(code **)(puVar5 + -0x20) = pcVar43;
    *(char **)(puVar5 + -0x10) = pcVar19;
    *(char **)(puVar5 + -8) = pcVar27;
    param_1 = *(code **)(auVar53._0_8_ + 0x1330);
    lVar30 = *(long *)(param_1 + 8);
    pcVar17 = param_1;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00857f00:
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      sVar18 = strlen(auVar53._8_8_);
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873630;
      pcVar17[lVar30 + 0x18] = (code)0x8;
      *(char **)(pcVar17 + lVar30 + 0x20) = auVar53._8_8_;
      *(size_t *)(pcVar17 + lVar30 + 0x28) = sVar18;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pcVar17 + lVar30 + 0x10;
    }
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = param_1;
      *(long *)(pcVar17 + 8) = 0;
      *(code **)(auVar53._0_8_ + 0x1330) = pcVar17;
      goto LAB_00857f00;
    }
    pcVar17 = (code *)0x857f60;
    auVar54 = FUN_00841250();
code_r0x00857f64:
    pcVar19 = auVar54._8_8_;
    param_2 = auVar54._0_8_;
    puVar7 = puVar6 + -0x30;
    pppcVar49 = (code ***)(puVar6 + -0x30);
    *(undefined1 **)(puVar6 + -0x30) = puVar48;
    *(code **)(puVar6 + -0x28) = pcVar17;
    *(code **)(puVar6 + -0x20) = param_1;
    *(undefined1 (*) [16])(puVar6 + -0x10) = auVar53;
    param_1 = param_2[0x266];
    lVar30 = *(long *)(param_1 + 8);
    pcVar17 = param_1;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00857fac:
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      sVar18 = strlen(pcVar19);
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873630;
      pcVar17[lVar30 + 0x18] = (code)0x8;
      *(char **)(pcVar17 + lVar30 + 0x20) = pcVar19;
      *(size_t *)(pcVar17 + lVar30 + 0x28) = sVar18;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      return pcVar17 + lVar30 + 0x10;
    }
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = param_1;
      *(long *)(pcVar17 + 8) = 0;
      param_2[0x266] = pcVar17;
      goto LAB_00857fac;
    }
    puVar52 = (undefined *)0x85800c;
    auVar55 = FUN_00841250();
code_r0x00858010:
    puVar8 = puVar7 + -0x30;
    *(code ****)(puVar7 + -0x30) = pppcVar49;
    *(undefined **)(puVar7 + -0x28) = puVar52;
    *(code **)(puVar7 + -0x20) = pcVar45;
    *(code **)(puVar7 + -0x18) = param_1;
    *(code ***)(puVar7 + -0x10) = param_2;
    *(char **)(puVar7 + -8) = pcVar19;
    pcVar45 = *(code **)(auVar55._0_8_ + 0x1330);
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (0xfffffffffffff00e < lVar30 - 0xfc0U && lVar30 != -0x31) {
LAB_0085805c:
      *(long *)(pcVar17 + 8) = lVar30 + 0x30;
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00875ae0;
      pcVar17[lVar30 + 0x18] = (code)0x7;
      pcVar45 = *ppcVar26;
      uVar31 = *auVar55._8_8_;
      *(undefined8 *)(pcVar17 + lVar30 + 0x28) = auVar55._8_8_[1];
      *(undefined8 *)(pcVar17 + lVar30 + 0x20) = uVar31;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(code **)(pcVar17 + lVar30 + 0x30) = pcVar45;
      return pcVar17 + lVar30 + 0x10;
    }
    ppcVar25 = ppcVar26;
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(long *)(pcVar17 + 8) = 0;
      *(code **)(auVar55._0_8_ + 0x1330) = pcVar17;
      goto LAB_0085805c;
    }
    puVar52 = (undefined *)0x8580b8;
    auVar56 = FUN_00841250();
    pppcVar50 = (code ***)(puVar7 + -0x30);
code_r0x008580bc:
    pcVar19 = auVar56._8_8_;
    param_2 = auVar56._0_8_;
    puVar9 = puVar8 + -0x30;
    pppcVar49 = (code ***)(puVar8 + -0x30);
    *(code ****)(puVar8 + -0x30) = pppcVar50;
    *(undefined **)(puVar8 + -0x28) = puVar52;
    *(long *)(puVar8 + -0x20) = auVar55._0_8_;
    *(long *)(puVar8 + -0x10) = auVar55._8_8_;
    *(code ***)(puVar8 + -8) = ppcVar26;
    param_1 = param_2[0x266];
    lVar30 = *(long *)(param_1 + 8);
    pcVar17 = param_1;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00858104:
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00875b50;
      pcVar17[lVar30 + 0x18] = (code)0x1f;
      pcVar45 = *(code **)pcVar19;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(code **)(pcVar17 + lVar30 + 0x20) = pcVar45;
      return pcVar17 + lVar30 + 0x10;
    }
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = param_1;
      *(long *)(pcVar17 + 8) = 0;
      param_2[0x266] = pcVar17;
      goto LAB_00858104;
    }
    puVar52 = (undefined *)0x858158;
    auVar55 = FUN_00841250();
code_r0x0085815c:
    puVar10 = puVar9 + -0x30;
    *(code ****)(puVar9 + -0x30) = pppcVar49;
    *(undefined **)(puVar9 + -0x28) = puVar52;
    *(code **)(puVar9 + -0x20) = pcVar45;
    *(code **)(puVar9 + -0x18) = param_1;
    *(code ***)(puVar9 + -0x10) = param_2;
    *(char **)(puVar9 + -8) = pcVar19;
    pcVar45 = *(code **)(auVar55._0_8_ + 0x1330);
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_008581a8:
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00875bc0;
      uVar31 = *auVar55._8_8_;
      pcVar17[lVar30 + 0x18] = (code)0x20;
      cVar3 = *(code *)ppcVar25;
      *(undefined8 *)(pcVar17 + lVar30 + 0x20) = uVar31;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      pcVar17[lVar30 + 0x28] = cVar3;
      return pcVar17 + lVar30 + 0x10;
    }
    ppcVar42 = ppcVar25;
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(long *)(pcVar17 + 8) = 0;
      *(code **)(auVar55._0_8_ + 0x1330) = pcVar17;
      goto LAB_008581a8;
    }
    puVar52 = (undefined *)0x858204;
    auVar57 = FUN_00841250();
    pcVar19 = (char *)ppcVar25;
    pppcVar50 = (code ***)(puVar9 + -0x30);
code_r0x00858208:
    puVar11 = puVar10 + -0x30;
    pppcVar49 = (code ***)(puVar10 + -0x30);
    *(code ****)(puVar10 + -0x30) = pppcVar50;
    *(undefined **)(puVar10 + -0x28) = puVar52;
    *(code **)(puVar10 + -0x20) = pcVar45;
    *(undefined1 (*) [16])(puVar10 + -0x18) = auVar55;
    *(char **)(puVar10 + -8) = pcVar19;
    pcVar45 = *(code **)(auVar57._0_8_ + 0x1330);
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (0xfffffffffffff00e < lVar30 - 0xfc0U && lVar30 != -0x31) {
LAB_00858254:
      *(long *)(pcVar17 + 8) = lVar30 + 0x30;
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00875c30;
      pcVar17[lVar30 + 0x18] = (code)0x5;
      pcVar43 = ppcVar42[1];
      pcVar45 = *ppcVar42;
      *(undefined8 *)(pcVar17 + lVar30 + 0x20) = *auVar57._8_8_;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(code **)(pcVar17 + lVar30 + 0x30) = pcVar43;
      *(code **)(pcVar17 + lVar30 + 0x28) = pcVar45;
      return pcVar17 + lVar30 + 0x10;
    }
    ppcVar26 = ppcVar42;
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(long *)(pcVar17 + 8) = 0;
      *(code **)(auVar57._0_8_ + 0x1330) = pcVar17;
      goto LAB_00858254;
    }
    puVar52 = (undefined *)0x8582b0;
    pcVar19 = (char *)FUN_00841250();
code_r0x008582b4:
    *(code ****)(puVar11 + -0x30) = pppcVar49;
    *(undefined **)(puVar11 + -0x28) = puVar52;
    *(code **)(puVar11 + -0x20) = pcVar45;
    *(undefined1 (*) [16])(puVar11 + -0x18) = auVar57;
    *(code ***)(puVar11 + -8) = ppcVar42;
    pcVar17 = *(code **)pcVar19;
    pcVar43 = *(code **)((long)pcVar19 + 8);
    if ((ulong)((long)pcVar43 - (long)pcVar17) < 2) {
      return (code *)0x0;
    }
    if (*(short *)pcVar17 != 0x7644) {
      return (code *)0x0;
    }
    pcVar20 = pcVar17 + 2;
    *(code **)pcVar19 = pcVar20;
    if ((pcVar43 == pcVar20) || (cVar3 = *pcVar20, (byte)cVar3 < 0x31)) {
LAB_0085849c:
      pcVar17 = (code *)FUN_008491c4();
      if (pcVar17 == (code *)0x0) {
        return (code *)0x0;
      }
      pcVar45 = *(code **)pcVar19;
      if ((pcVar45 == *(code **)((long)pcVar19 + 8)) || (*pcVar45 != (code)0x5f)) {
        return (code *)0x0;
      }
      *(code **)pcVar19 = pcVar45 + 1;
      pcVar20 = (code *)FUN_00844114(pcVar19);
      if (pcVar20 == (code *)0x0) {
        return (code *)0x0;
      }
      pcVar45 = *(code **)((long)pcVar19 + 0x1330);
      lVar30 = *(long *)(pcVar45 + 8);
      pcVar43 = pcVar45;
      if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
        pcVar43 = malloc(0x1000);
        if (pcVar43 == (code *)0x0) goto LAB_00858568;
        lVar30 = 0;
        *(code **)pcVar43 = pcVar45;
        *(long *)(pcVar43 + 8) = 0;
        *(code **)((long)pcVar19 + 0x1330) = pcVar43;
      }
      *(long *)(pcVar43 + 8) = lVar30 + 0x20;
      pcVar45 = pcVar43 + lVar30 + 0x10;
      *(undefined ***)pcVar45 = &PTR_LAB_00875d10;
      uVar29 = *(ushort *)(pcVar43 + lVar30 + 0x19);
      *(code **)(pcVar43 + lVar30 + 0x20) = pcVar20;
      *(code **)(pcVar43 + lVar30 + 0x28) = pcVar17;
LAB_00858534:
      pcVar45[8] = (code)0x1d;
      *(ushort *)(pcVar45 + 9) = uVar29 & 0xf000 | 0x540;
      return pcVar45;
    }
    if (0x39 < (byte)cVar3) {
      if (cVar3 == (code)0x5f) {
        *(code **)pcVar19 = pcVar17 + 3;
        pcVar20 = (code *)FUN_00844114();
        if (pcVar20 == (code *)0x0) {
          return (code *)0x0;
        }
        pcVar17 = *(code **)((long)pcVar19 + 0x1330);
        lVar30 = *(long *)(pcVar17 + 8);
        pcVar43 = pcVar17;
        if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
          pcVar43 = malloc(0x1000);
          if (pcVar43 == (code *)0x0) goto LAB_00858568;
          lVar30 = 0;
          *(code **)pcVar43 = pcVar17;
          *(undefined8 *)(pcVar43 + 8) = 0;
          *(code **)((long)pcVar19 + 0x1330) = pcVar43;
        }
        *(long *)(pcVar43 + 8) = lVar30 + 0x20;
        pcVar45 = pcVar43 + lVar30 + 0x10;
        *(undefined ***)pcVar45 = &PTR_LAB_00875d10;
        uVar29 = *(ushort *)(pcVar43 + lVar30 + 0x19);
        *(code **)(pcVar43 + lVar30 + 0x20) = pcVar20;
        *(undefined8 *)(pcVar43 + lVar30 + 0x28) = 0;
        goto LAB_00858534;
      }
      goto LAB_0085849c;
    }
    pcVar17 = pcVar17 + 2;
    pcVar45 = pcVar20;
    do {
      if ((byte)*pcVar45 - 0x3a < 0xfffffff6) goto LAB_0085835c;
      pcVar45 = pcVar45 + 1;
      pcVar17 = pcVar17 + 1;
      *(code **)pcVar19 = pcVar45;
    } while (pcVar45 != pcVar43);
    pcVar17 = pcVar43;
LAB_0085835c:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar43 = pcVar45;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00858394:
      *(long *)(pcVar43 + 8) = lVar30 + 0x20;
      *(undefined ***)(pcVar43 + lVar30 + 0x10) = &PTR_LAB_00873630;
      *(code **)(pcVar43 + lVar30 + 0x20) = pcVar20;
      pcVar43[lVar30 + 0x18] = (code)0x8;
      *(long *)(pcVar43 + lVar30 + 0x28) = (long)pcVar17 - (long)pcVar20;
      *(ushort *)(pcVar43 + lVar30 + 0x19) = *(ushort *)(pcVar43 + lVar30 + 0x19) & 0xf000 | 0x540;
      pcVar17 = *(code **)pcVar19;
      pcVar45 = *(code **)((long)pcVar19 + 8);
      *(code **)(puVar11 + -0x38) = pcVar43 + lVar30 + 0x10;
      if (pcVar17 == pcVar45) {
        return (code *)0x0;
      }
      if (*pcVar17 != (code)0x5f) {
        return (code *)0x0;
      }
      pcVar43 = pcVar17 + 1;
      *(code **)pcVar19 = pcVar43;
      if ((pcVar43 != pcVar45) && (*pcVar43 == (code)0x70)) {
        *(code **)pcVar19 = pcVar17 + 2;
        pcVar17 = (code *)FUN_00859c78(pcVar19,puVar11 + -0x38);
        return pcVar17;
      }
      lVar30 = FUN_00844114();
      *(long *)(puVar11 + -0x40) = lVar30;
      if (lVar30 == 0) {
        return (code *)0x0;
      }
      pcVar17 = (code *)FUN_00859d18(pcVar19,puVar11 + -0x40,puVar11 + -0x38);
      return pcVar17;
    }
    pcVar43 = malloc(0x1000);
    if (pcVar43 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar43 = pcVar45;
      *(long *)(pcVar43 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar43;
      goto LAB_00858394;
    }
LAB_00858568:
    param_1 = (code *)FUN_00841250();
    puVar12 = puVar11 + -0x80;
    pppcVar49 = (code ***)(puVar11 + -0x80);
    *(undefined1 **)(puVar11 + -0x80) = puVar11 + -0x30;
    *(code **)(puVar11 + -0x78) = FUN_0085856c;
    *(undefined8 *)(puVar11 + -0x70) = unaff_x23;
    *(code **)(puVar11 + -0x60) = pcVar45;
    *(code **)(puVar11 + -0x58) = pcVar17;
    *(code **)(puVar11 + -0x50) = pcVar20;
    *(char **)(puVar11 + -0x48) = pcVar19;
    psVar1 = *(short **)param_1;
    if ((ulong)(*(long *)(param_1 + 8) - (long)psVar1) < 2) {
LAB_00858594:
      pcVar17 = (code *)FUN_00845654(param_1,0);
      return pcVar17;
    }
    if (*psVar1 == 0x7354) {
      pcVar19 = "struct";
      param_2 = (code **)0x6;
    }
    else if (*psVar1 == 0x7554) {
      pcVar19 = "union";
      param_2 = (code **)0x5;
    }
    else {
      if (*psVar1 != 0x6554) goto LAB_00858594;
      pcVar19 = &DAT_00153765;
      param_2 = (code **)&DAT_00000004;
    }
    *(short **)param_1 = psVar1 + 1;
    lVar30 = FUN_00845654(param_1,0);
    if (lVar30 == 0) {
      return (code *)0x0;
    }
    pcVar45 = *(code **)(param_1 + 0x1330);
    lVar40 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (0xfffffffffffff00e < lVar40 - 0xfc0U && lVar40 != -0x31) {
LAB_00858660:
      *(long *)(pcVar17 + 8) = lVar40 + 0x30;
      *(undefined ***)(pcVar17 + lVar40 + 0x10) = &PTR_LAB_00875e60;
      pcVar17[lVar40 + 0x18] = (code)0x6;
      *(long *)(pcVar17 + lVar40 + 0x30) = lVar30;
      *(char **)(pcVar17 + lVar40 + 0x20) = pcVar19;
      *(code ***)(pcVar17 + lVar40 + 0x28) = param_2;
      *(ushort *)(pcVar17 + lVar40 + 0x19) = *(ushort *)(pcVar17 + lVar40 + 0x19) & 0xf000 | 0x540;
      return pcVar17 + lVar40 + 0x10;
    }
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar40 = 0;
      *(code **)pcVar17 = pcVar45;
      *(long *)(pcVar17 + 8) = 0;
      *(code **)(param_1 + 0x1330) = pcVar17;
      goto LAB_00858660;
    }
    puVar52 = (undefined *)0x8586bc;
    auVar58 = FUN_00841250();
code_r0x008586c0:
    ppcVar42 = auVar58._8_8_;
    ppcVar25 = auVar58._0_8_;
    puVar13 = puVar12 + -0x30;
    pppcVar50 = (code ***)(puVar12 + -0x30);
    *(code ****)(puVar12 + -0x30) = pppcVar49;
    *(undefined **)(puVar12 + -0x28) = puVar52;
    *(code **)(puVar12 + -0x20) = param_1;
    *(code ***)(puVar12 + -0x10) = param_2;
    *(char **)(puVar12 + -8) = pcVar19;
    param_1 = ppcVar25[0x266];
    lVar30 = *(long *)(param_1 + 8);
    pcVar17 = param_1;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
LAB_00858708:
      pcVar45 = *ppcVar42;
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      uVar29 = *(ushort *)(pcVar45 + 9);
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00875ed0;
      pcVar17[lVar30 + 0x18] = (code)0xc;
      *(ushort *)(pcVar17 + lVar30 + 0x19) =
           uVar29 & 0xc0 | 0x500 | *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000;
      *(code **)(pcVar17 + lVar30 + 0x20) = pcVar45;
      return pcVar17 + lVar30 + 0x10;
    }
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = param_1;
      *(long *)(pcVar17 + 8) = 0;
      ppcVar25[0x266] = pcVar17;
      goto LAB_00858708;
    }
    puVar52 = (undefined *)0x858768;
    auVar55 = FUN_00841250();
    goto code_r0x0085876c;
  case (code)0x46:
    goto code_r0x00844c1c;
  case (code)0x47:
    *(code **)pcVar19 = pcVar17 + 1;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    auStack_80 = (undefined1  [8])FUN_00844114(pcVar19);
    if (auStack_80 == (undefined1  [8])0x0) {
      return (code *)0x0;
    }
    auVar60._8_8_ = auStack_80;
    auVar60._0_8_ = pcVar19;
    puVar52 = &UNK_00844950;
    goto code_r0x008588d8;
  case (code)0x4b:
  case (code)0x56:
  case (code)0x72:
    uVar36 = (ulong)(cVar3 == (code)0x72);
    if (uVar36 < uVar33) {
      uVar16 = 1;
      if (cVar3 == (code)0x72) {
        uVar16 = 2;
      }
      if (pcVar17[uVar36] != (code)0x56) {
        uVar16 = (uint)(cVar3 == (code)0x72);
      }
      uVar36 = (ulong)uVar16;
    }
    if (uVar36 < uVar33) {
      uVar16 = (uint)uVar36;
      if (pcVar17[uVar36] == (code)0x4b) {
        uVar16 = uVar16 + 1;
      }
      uVar36 = (ulong)uVar16;
    }
    if ((uVar33 <= uVar36) ||
       ((pcVar17[uVar36] != (code)0x46 &&
        ((((pcVar17[uVar36] != (code)0x44 || (uVar33 <= uVar36 + 1)) ||
          (0x29 < (byte)pcVar17[uVar36 + 1] - 0x4f)) ||
         ((1L << ((ulong)((byte)pcVar17[uVar36 + 1] - 0x4f) & 0x3f) & 0x30100000001U) == 0))))))
    goto code_r0x00844214;
    goto code_r0x00844c1c;
  case (code)0x4d:
    *(code **)pcVar19 = pcVar17 + 1;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    auStack_80 = (undefined1  [8])FUN_00844114(pcVar19);
    pcVar17 = (code *)0x0;
    if (auStack_80 != (undefined1  [8])0x0) {
      pcStack_58 = (code *)FUN_00844114(pcVar19);
      pcVar17 = (code *)0x0;
      if (pcStack_58 != (code *)0x0) {
        pcVar17 = (code *)func_0x0085a2c0(pcVar19,auStack_80,&pcStack_58);
      }
    }
    goto joined_r0x00844990;
  case (code)0x4f:
    *(code **)pcVar19 = pcVar17 + 1;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    auStack_80 = (undefined1  [8])FUN_00844114(pcVar19);
    if (auStack_80 == (undefined1  [8])0x0) {
      return (code *)0x0;
    }
    pcStack_58 = (code *)CONCAT44(pcStack_58._4_4_,1);
    goto code_r0x00844e64;
  case (code)0x50:
    *(code **)pcVar19 = pcVar17 + 1;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    auStack_80 = (undefined1  [8])FUN_00844114(pcVar19);
    if (auStack_80 == (undefined1  [8])0x0) {
      return (code *)0x0;
    }
    auVar58._8_8_ = auStack_80;
    auVar58._0_8_ = pcVar19;
    puVar52 = &UNK_00844ea0;
    goto code_r0x008586c0;
  case (code)0x52:
    *(code **)pcVar19 = pcVar17 + 1;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    auStack_80 = (undefined1  [8])FUN_00844114(pcVar19);
    if (auStack_80 == (undefined1  [8])0x0) {
      return (code *)0x0;
    }
    pcStack_58 = (code *)((ulong)pcStack_58 & 0xffffffff00000000);
code_r0x00844e64:
    auVar55._8_8_ = auStack_80;
    auVar55._0_8_ = pcVar19;
    ppcVar26 = &pcStack_58;
    puVar52 = &UNK_00844e74;
    ppcVar42 = (code **)pcVar19;
    ppcVar25 = param_2;
    pppcVar50 = pppcVar49;
code_r0x0085876c:
    puVar14 = puVar13 + -0x30;
    pppcVar51 = (code ***)(puVar13 + -0x30);
    *(code ****)(puVar13 + -0x30) = pppcVar50;
    *(undefined **)(puVar13 + -0x28) = puVar52;
    *(code **)(puVar13 + -0x20) = pcVar45;
    *(code **)(puVar13 + -0x18) = param_1;
    *(code ***)(puVar13 + -0x10) = ppcVar25;
    *(code ***)(puVar13 + -8) = ppcVar42;
    pvVar38 = *(void **)(auVar55._0_8_ + 0x1330);
    lVar30 = *(long *)((long)pvVar38 + 8);
    puVar21 = pvVar38;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      puVar21 = malloc(0x1000);
      if (puVar21 == (void *)0x0) {
        puVar52 = (undefined *)0x858824;
        auVar59 = FUN_00841250();
code_r0x00858828:
        pcVar19 = auVar59._8_8_;
        param_2 = auVar59._0_8_;
        puVar15 = puVar14 + -0x30;
        pppcVar49 = (code ***)(puVar14 + -0x30);
        *(code ****)(puVar14 + -0x30) = pppcVar51;
        *(undefined **)(puVar14 + -0x28) = puVar52;
        *(long *)(puVar14 + -0x20) = auVar55._0_8_;
        *(long *)(puVar14 + -0x10) = auVar55._8_8_;
        *(code ***)(puVar14 + -8) = ppcVar26;
        param_1 = param_2[0x266];
        lVar30 = *(long *)(param_1 + 8);
        pcVar17 = param_1;
        if (lVar30 - 0xfc0U < 0xfffffffffffff00f || lVar30 == -0x31) {
          pcVar17 = malloc(0x1000);
          if (pcVar17 == (code *)0x0) {
            puVar52 = (undefined *)0x8588d4;
            auVar60 = FUN_00841250();
code_r0x008588d8:
            *(code ****)(puVar15 + -0x30) = pppcVar49;
            *(undefined **)(puVar15 + -0x28) = puVar52;
            *(code **)(puVar15 + -0x20) = param_1;
            *(code ***)(puVar15 + -0x10) = param_2;
            *(char **)(puVar15 + -8) = pcVar19;
            pvVar38 = *(void **)(auVar60._0_8_ + 0x1330);
            lVar30 = *(long *)((long)pvVar38 + 8);
            puVar21 = pvVar38;
            if (lVar30 - 0xfc0U < 0xfffffffffffff00f || lVar30 == -0x31) {
              puVar21 = malloc(0x1000);
              if (puVar21 == (void *)0x0) {
                auVar53 = FUN_00841250();
                puVar21 = auVar53._8_8_;
                *(undefined1 **)(puVar15 + -0x50) = puVar15 + -0x30;
                *(undefined8 *)(puVar15 + -0x48) = 0x858984;
                *(undefined1 (*) [16])(puVar15 + -0x40) = auVar60;
                lVar30 = puVar21[1];
                pvVar38 = (void *)*puVar21;
                if ((ulong)puVar21[2] < lVar30 + 8U) {
                  sVar18 = puVar21[2] * 2;
                  if (sVar18 <= lVar30 + 1000U) {
                    sVar18 = lVar30 + 1000U;
                  }
                  puVar21[2] = sVar18;
                  pvVar38 = realloc(pvVar38,sVar18);
                  *puVar21 = pvVar38;
                  if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  lVar30 = puVar21[1];
                }
                *(undefined8 *)((long)pvVar38 + lVar30) = 0x7470656378656f6e;
                lVar40 = puVar21[1];
                pvVar38 = (void *)*puVar21;
                uVar33 = lVar40 + 9;
                lVar30 = lVar40 + 8;
                *(int *)(puVar21 + 4) = *(int *)(puVar21 + 4) + 1;
                puVar21[1] = lVar30;
                if ((ulong)puVar21[2] < uVar33) {
                  sVar18 = puVar21[2] * 2;
                  if (sVar18 <= lVar40 + 0x3e9U) {
                    sVar18 = lVar40 + 0x3e9U;
                  }
                  puVar21[2] = sVar18;
                  pvVar38 = realloc(pvVar38,sVar18);
                  *puVar21 = pvVar38;
                  if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  lVar30 = puVar21[1];
                  uVar33 = lVar30 + 1;
                }
                puVar21[1] = uVar33;
                *(undefined1 *)((long)pvVar38 + lVar30) = 0x28;
                plVar41 = *(long **)(auVar53._0_8_ + 0x10);
                if ((*(ushort *)((long)plVar41 + 9) & 0x3f) < 0x13) {
                  (**(code **)(*plVar41 + 0x20))(plVar41,puVar21);
                  if ((*(ushort *)((long)plVar41 + 9) & 0xc0) != 0x40) {
                    (**(code **)(*plVar41 + 0x28))(plVar41,puVar21);
                  }
                }
                else {
                  lVar30 = puVar21[1];
                  pvVar38 = (void *)*puVar21;
                  uVar33 = lVar30 + 1;
                  *(int *)(puVar21 + 4) = *(int *)(puVar21 + 4) + 1;
                  if ((ulong)puVar21[2] < uVar33) {
                    sVar18 = puVar21[2] * 2;
                    if (sVar18 <= lVar30 + 0x3e1U) {
                      sVar18 = lVar30 + 0x3e1U;
                    }
                    puVar21[2] = sVar18;
                    pvVar38 = realloc(pvVar38,sVar18);
                    *puVar21 = pvVar38;
                    if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    lVar30 = puVar21[1];
                    uVar33 = lVar30 + 1;
                  }
                  puVar21[1] = uVar33;
                  lVar40 = *plVar41;
                  *(undefined1 *)((long)pvVar38 + lVar30) = 0x28;
                  (**(code **)(lVar40 + 0x20))(plVar41,puVar21);
                  if ((*(ushort *)((long)plVar41 + 9) & 0xc0) != 0x40) {
                    (**(code **)(*plVar41 + 0x28))(plVar41,puVar21);
                  }
                  lVar30 = puVar21[1];
                  pvVar38 = (void *)*puVar21;
                  uVar33 = lVar30 + 1;
                  *(int *)(puVar21 + 4) = *(int *)(puVar21 + 4) + -1;
                  if ((ulong)puVar21[2] < uVar33) {
                    sVar18 = puVar21[2] * 2;
                    if (sVar18 <= lVar30 + 0x3e1U) {
                      sVar18 = lVar30 + 0x3e1U;
                    }
                    puVar21[2] = sVar18;
                    pvVar38 = realloc(pvVar38,sVar18);
                    *puVar21 = pvVar38;
                    if (pvVar38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    lVar30 = puVar21[1];
                    uVar33 = lVar30 + 1;
                  }
                  puVar21[1] = uVar33;
                  *(undefined1 *)((long)pvVar38 + lVar30) = 0x29;
                }
                lVar30 = puVar21[1];
                pcVar17 = (code *)*puVar21;
                uVar33 = lVar30 + 1;
                *(int *)(puVar21 + 4) = *(int *)(puVar21 + 4) + -1;
                if ((ulong)puVar21[2] < uVar33) {
                  sVar18 = puVar21[2] * 2;
                  if (sVar18 <= lVar30 + 0x3e1U) {
                    sVar18 = lVar30 + 0x3e1U;
                  }
                  puVar21[2] = sVar18;
                  pcVar17 = realloc(pcVar17,sVar18);
                  *puVar21 = pcVar17;
                  if (pcVar17 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  lVar30 = puVar21[1];
                  uVar33 = lVar30 + 1;
                }
                puVar21[1] = uVar33;
                pcVar17[lVar30] = (code)0x29;
                return pcVar17;
              }
              lVar30 = 0;
              *puVar21 = pvVar38;
              puVar21[1] = 0;
              *(undefined8 **)(auVar60._0_8_ + 0x1330) = puVar21;
            }
            *(long *)((long)puVar21 + 8) = lVar30 + 0x30;
            uVar31 = *auVar60._8_8_;
            pcVar17 = (code *)((long)puVar21 + lVar30 + 0x10);
            *(undefined ***)pcVar17 = &PTR_LAB_00875c30;
            *(undefined1 *)((long)puVar21 + lVar30 + 0x18) = 5;
            *(undefined8 *)((long)puVar21 + lVar30 + 0x20) = uVar31;
            *(char **)((long)puVar21 + lVar30 + 0x28) = " imaginary";
            *(undefined8 *)((long)puVar21 + lVar30 + 0x30) = 10;
            *(ushort *)((long)puVar21 + lVar30 + 0x19) =
                 *(ushort *)((long)puVar21 + lVar30 + 0x19) & 0xf000 | 0x540;
            return pcVar17;
          }
          lVar30 = 0;
          *(code **)pcVar17 = param_1;
          *(long *)(pcVar17 + 8) = 0;
          param_2[0x266] = pcVar17;
        }
        *(long *)(pcVar17 + 8) = lVar30 + 0x30;
        pcVar45 = *(code **)pcVar19;
        *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00875c30;
        pcVar17[lVar30 + 0x18] = (code)0x5;
        *(code **)(pcVar17 + lVar30 + 0x20) = pcVar45;
        *(char **)(pcVar17 + lVar30 + 0x28) = " complex";
        *(undefined8 *)(pcVar17 + lVar30 + 0x30) = 8;
        *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540
        ;
        return pcVar17 + lVar30 + 0x10;
      }
      lVar30 = 0;
      *puVar21 = pvVar38;
      puVar21[1] = 0;
      *(undefined8 **)(auVar55._0_8_ + 0x1330) = puVar21;
    }
    lVar40 = *auVar55._8_8_;
    *(long *)((long)puVar21 + 8) = lVar30 + 0x20;
    uVar29 = *(ushort *)(lVar40 + 9);
    uVar2 = *(undefined4 *)ppcVar26;
    pcVar17 = (code *)((long)puVar21 + lVar30 + 0x10);
    *(undefined ***)pcVar17 = &PTR_LAB_00875f40;
    *(undefined1 *)((long)puVar21 + lVar30 + 0x18) = 0xd;
    *(long *)((long)puVar21 + lVar30 + 0x20) = lVar40;
    *(undefined4 *)((long)puVar21 + lVar30 + 0x28) = uVar2;
    *(ushort *)((long)puVar21 + lVar30 + 0x19) =
         uVar29 & 0xc0 | 0x500 | *(ushort *)((long)puVar21 + lVar30 + 0x19) & 0xf000;
    *(undefined1 *)((long)puVar21 + lVar30 + 0x2c) = 0;
    return pcVar17;
  case (code)0x53:
    if ((uVar33 < 2) || (pcVar17[1] != (code)0x74)) {
      pcStack_58 = (code *)((ulong)pcStack_58._1_7_ << 8);
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = (code *)FUN_0084789c(pcVar19,0,&pcStack_58);
      if (pcVar17 == (code *)0x0) {
        return (code *)0x0;
      }
      uStack_88 = pcVar17;
      if ((*(code **)((long)pcVar19 + 8) == *(code **)pcVar19) || (**(code **)pcVar19 != (code)0x49)
         ) {
        if (((ulong)pcStack_58 & 0xff) != 0) {
          return pcVar17;
        }
      }
      else {
        if (((char)pcStack_58 != '\0') && (*(char *)((long)pcVar19 + 0x308) == '\0')) {
          return pcVar17;
        }
        if ((char)pcStack_58 == '\0') {
          FUN_008460b0((code **)((long)pcVar19 + 0x128),&uStack_88);
        }
        auStack_80 = (undefined1  [8])FUN_00847a0c(pcVar19,0);
        if (auStack_80 == (undefined1  [8])0x0) {
          return (code *)0x0;
        }
code_r0x008450ac:
        pcVar17 = (code *)FUN_00847edc(pcVar19,&uStack_88,auStack_80);
      }
      goto code_r0x00844b54;
    }
    goto code_r0x00844b48;
  case (code)0x54:
    if (((uVar33 < 2) || (0x10 < (byte)pcVar17[1] - 0x65)) ||
       ((1 << (ulong)((byte)pcVar17[1] - 0x65 & 0x1f) & 0x14001U) == 0)) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = (code *)FUN_00847f84(pcVar19);
      if (pcVar17 == (code *)0x0) {
        return (code *)0x0;
      }
      uStack_88 = pcVar17;
      if (((*(char *)((long)pcVar19 + 0x308) != '\0') &&
          (*(code **)((long)pcVar19 + 8) != *(code **)pcVar19)) &&
         (**(code **)pcVar19 == (code)0x49)) {
        auStack_80 = (undefined1  [8])FUN_00847a0c(pcVar19,0);
        if (auStack_80 == (undefined1  [8])0x0) {
          return (code *)0x0;
        }
        goto code_r0x008450ac;
      }
      goto code_r0x00844b54;
    }
code_r0x00844b48:
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    pcVar17 = (code *)FUN_0085856c(pcVar19);
    goto joined_r0x00844990;
  case (code)0x55:
code_r0x00844214:
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    pcVar17 = (code *)FUN_00857a30(pcVar19);
joined_r0x00844990:
    if (pcVar17 == (code *)0x0) {
      return (code *)0x0;
    }
code_r0x00844b54:
    ppcVar26 = *(code ***)((long)pcVar19 + 0x130);
    if (ppcVar26 == *(code ***)((long)pcVar19 + 0x138)) {
      ppcVar42 = *(code ***)((long)pcVar19 + 0x128);
      sVar18 = (long)ppcVar26 - (long)ppcVar42;
      if (ppcVar42 == (code **)((long)pcVar19 + 0x140)) {
        pcVar45 = malloc(sVar18 * 2);
        if (pcVar45 == (code *)0x0) {
LAB_008454a8:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (ppcVar26 != ppcVar42) {
          memmove(pcVar45,ppcVar42,sVar18);
        }
        *(code **)((long)pcVar19 + 0x128) = pcVar45;
      }
      else {
        pcVar45 = realloc(ppcVar42,sVar18 * 2);
        *(code **)((long)pcVar19 + 0x128) = pcVar45;
        if (pcVar45 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      ppcVar26 = (code **)(pcVar45 + sVar18);
      *(code **)((long)pcVar19 + 0x138) = pcVar45 + ((long)sVar18 >> 2) * 8;
    }
    *(code ***)((long)pcVar19 + 0x130) = ppcVar26 + 1;
    *ppcVar26 = pcVar17;
    return pcVar17;
  case (code)0x61:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "signed char";
    goto code_r0x00844f90;
  case (code)0x62:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "bool";
    goto code_r0x00845010;
  case (code)0x63:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "char";
    goto code_r0x00845010;
  case (code)0x64:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "double";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 6;
    break;
  case (code)0x65:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "long double";
code_r0x00844f90:
    *(ushort *)(pcVar20 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 0xb;
    break;
  case (code)0x66:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "float";
    goto code_r0x00844a04;
  case (code)0x67:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "__float128";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 10;
    break;
  case (code)0x68:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "unsigned char";
    goto code_r0x00844c98;
  case (code)0x69:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "int";
    goto code_r0x008448e8;
  case (code)0x6a:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "unsigned int";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0xc;
    break;
  case (code)0x6c:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "long";
    goto code_r0x00845010;
  case (code)0x6d:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "unsigned long";
code_r0x00844c98:
    *(ushort *)(pcVar20 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 0xd;
    break;
  case (code)0x6e:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (0xfffffffffffff00e < lVar30 - 0xfd0U && lVar30 != -0x21) {
code_r0x008443c0:
      *(long *)(pcVar17 + 8) = lVar30 + 0x20;
      *(undefined ***)(pcVar17 + lVar30 + 0x10) = &PTR_LAB_00873630;
      pcVar17[lVar30 + 0x18] = (code)0x8;
      *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
      *(char **)(pcVar17 + lVar30 + 0x20) = "__int128";
      *(undefined8 *)(pcVar17 + lVar30 + 0x28) = 8;
      return pcVar17 + lVar30 + 0x10;
    }
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    pcVar17 = malloc(0x1000);
    if (pcVar17 != (code *)0x0) {
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
      goto code_r0x008443c0;
    }
code_r0x008454a4:
    FUN_00841250();
    goto LAB_008454a8;
  case (code)0x6f:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "unsigned __int128";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0x11;
    break;
  case (code)0x73:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "short";
code_r0x00844a04:
    *(ushort *)(pcVar20 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 5;
    break;
  case (code)0x74:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "unsigned short";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0xe;
    break;
  case (code)0x75:
    pcVar20 = pcVar17 + 1;
    *(code **)pcVar19 = pcVar20;
    if ((pcVar43 == pcVar20) || ((byte)*pcVar20 - 0x3a < 0xfffffff6)) {
      return (code *)0x0;
    }
    uStack_78 = (code *)0;
    lVar30 = 0;
    do {
      lVar40 = lVar30;
      uVar37 = (ulong)uStack_78;
      auStack_80 = (undefined1  [8])(pcVar17 + lVar40 + 2);
      *(undefined1 (*) [8])pcVar19 = auStack_80;
      uVar36 = (ulong)(byte)pcVar17[lVar40 + 1];
      uStack_78 = (code *)((uVar36 + uVar37 * 10) - 0x30);
      if (auStack_80 == (undefined1  [8])pcVar43) break;
      lVar30 = lVar40 + 1;
    } while ((byte)*(code *)auStack_80 - 0x30 < 10);
    if ((uVar33 - lVar40) - 2 < uStack_78) {
      return (code *)0x0;
    }
    pcVar20 = pcVar17 + uVar36 + uVar37 * 10 + lVar40 + -0x2e;
    *(code **)pcVar19 = pcVar20;
    if (uStack_78 == (code *)0x0) {
      return (code *)0x0;
    }
    if ((pcVar20 == pcVar43) || (*pcVar20 != (code)0x49)) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = (code *)FUN_00847624(pcVar19,auStack_80);
      goto code_r0x00844b54;
    }
    *(code **)pcVar19 = pcVar17 + uVar36 + uVar37 * 10 + lVar40 + -0x2d;
    ppcStack_70 = (code **)(auStack_80 + 0x50);
    pcStack_58 = (code *)FUN_00844114(pcVar19);
    if (pcStack_58 == (code *)0x0) {
      return (code *)0x0;
    }
    pcVar17 = *(code **)pcVar19;
    if (pcVar17 == *(code **)((long)pcVar19 + 8)) {
      return (code *)0x0;
    }
    if (*pcVar17 != (code)0x45) {
      return (code *)0x0;
    }
    auVar55._8_8_ = auStack_80;
    auVar55._0_8_ = pcVar19;
    ppcVar26 = &pcStack_58;
    *(code **)pcVar19 = pcVar17 + 1;
    puVar52 = &UNK_00844b28;
    goto code_r0x00858010;
  case (code)0x76:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "void";
code_r0x00845010:
    *(ushort *)(pcVar20 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 4;
    break;
  case (code)0x77:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "wchar_t";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 7;
    break;
  case (code)0x78:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "long long";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 9;
    break;
  case (code)0x79:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "unsigned long long";
    *(ushort *)(pcVar17 + lVar30 + 0x19) = *(ushort *)(pcVar17 + lVar30 + 0x19) & 0xf000 | 0x540;
    uVar31 = 0x12;
    break;
  case (code)0x7a:
    pcVar45 = *(code **)((long)pcVar19 + 0x1330);
    *(code **)pcVar19 = pcVar17 + 1;
    lVar30 = *(long *)(pcVar45 + 8);
    pcVar17 = pcVar45;
    if (lVar30 - 0xfd0U < 0xfffffffffffff00f || lVar30 == -0x21) {
      ppcStack_70 = (code **)(auStack_80 + 0x50);
      pcVar17 = malloc(0x1000);
      if (pcVar17 == (code *)0x0) goto code_r0x008454a4;
      lVar30 = 0;
      *(code **)pcVar17 = pcVar45;
      *(undefined8 *)(pcVar17 + 8) = 0;
      *(code **)((long)pcVar19 + 0x1330) = pcVar17;
    }
    *(long *)(pcVar17 + 8) = lVar30 + 0x20;
    pcVar20 = pcVar17 + lVar30 + 0x10;
    *(undefined ***)pcVar20 = &PTR_LAB_00873630;
    uVar29 = *(ushort *)(pcVar17 + lVar30 + 0x19);
    pcVar17[lVar30 + 0x18] = (code)0x8;
    pcVar19 = "...";
code_r0x008448e8:
    *(ushort *)(pcVar20 + 9) = uVar29 & 0xf000 | 0x540;
    uVar31 = 3;
  }
  *(char **)(pcVar20 + 0x10) = pcVar19;
  *(undefined8 *)(pcVar20 + 0x18) = uVar31;
code_r0x00845028:
  return pcVar20;
code_r0x00844c1c:
  ppcStack_70 = (code **)(auStack_80 + 0x50);
  pcVar17 = (code *)func_0x00857488(pcVar19);
  goto joined_r0x00844990;
}

