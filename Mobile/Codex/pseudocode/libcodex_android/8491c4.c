// function: FUN_008491c4
// address: 0x8491c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Possible PIC construction at 0x00849790: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00849ae8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084a2a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008499d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008497d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00849c68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084b508: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084ac40: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00849c6c) */
/* WARNING: Removing unreachable block (ram,0x008497dc) */
/* WARNING: Removing unreachable block (ram,0x008499d4) */
/* WARNING: Removing unreachable block (ram,0x0084a2a4) */
/* WARNING: Removing unreachable block (ram,0x00849aec) */
/* WARNING: Removing unreachable block (ram,0x00849794) */
/* WARNING: Removing unreachable block (ram,0x0084ac44) */
/* WARNING: Type propagation algorithm not settling */

size_t *******
FUN_008491c4(size_t *******param_1,undefined8 param_2,size_t *******param_3,size_t *******param_4,
            size_t *******param_5,byte *param_6,ushort *param_7)

{
  long lVar1;
  short *psVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  undefined1 **ppuVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
  size_t *******pppppppsVar15;
  size_t ******ppppppsVar16;
  long lVar17;
  size_t *******pppppppsVar18;
  undefined8 *puVar19;
  size_t *******pppppppsVar20;
  size_t *******pppppppsVar21;
  undefined8 *puVar22;
  uint uVar23;
  size_t *******pppppppsVar24;
  size_t *******pppppppsVar25;
  undefined8 uVar26;
  size_t *******pppppppsVar27;
  size_t *******pppppppsVar28;
  undefined8 *puVar29;
  char cVar30;
  ushort uVar31;
  int iVar32;
  size_t *****pppppsVar33;
  long lVar34;
  undefined **ppuVar35;
  size_t __size;
  long *plVar36;
  byte *pbVar37;
  undefined1 *puVar38;
  ushort uVar39;
  size_t *******pppppppsVar40;
  size_t ******ppppppsVar41;
  byte *pbVar42;
  long lVar43;
  char *pcVar44;
  ulong uVar45;
  size_t ******ppppppsVar46;
  byte *pbVar47;
  ulong uVar48;
  size_t ******ppppppsVar49;
  ulong uVar50;
  ulong uVar51;
  size_t *******unaff_x19;
  char *unaff_x20;
  byte *pbVar52;
  size_t *******unaff_x21;
  long *plVar53;
  long *plVar54;
  size_t *******unaff_x22;
  char *pcVar55;
  long *plVar56;
  undefined1 uVar57;
  undefined **unaff_x23;
  size_t *******pppppppsVar58;
  size_t *******pppppppsVar59;
  void *pvVar60;
  undefined **unaff_x24;
  size_t *******pppppppsVar61;
  size_t sVar62;
  size_t *******unaff_x25;
  long lVar63;
  size_t ******unaff_x26;
  size_t *******unaff_x27;
  undefined8 unaff_x28;
  undefined1 *unaff_x29;
  undefined1 **ppuVar64;
  undefined8 unaff_x30;
  undefined *puVar65;
  undefined1 *puVar66;
  undefined1 *puVar67;
  undefined8 uVar68;
  size_t ******ppppppsVar69;
  size_t ******ppppppsVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 *local_e0;
  undefined *puStack_d8;
  size_t *******local_d0;
  size_t *******local_c0;
  size_t *******pppppppsStack_b8;
  size_t *******local_b0;
  size_t *******pppppppsStack_a8;
  undefined1 auStack_a0 [4];
  byte abStack_9c [4];
  undefined1 local_98 [16];
  size_t *******local_88;
  size_t ******ppppppsStack_80;
  size_t ******local_78;
  undefined1 local_70 [16];
  undefined1 local_48 [4];
  int iStack_44;
  
  auVar73._8_8_ = unaff_x20;
  auVar73._0_8_ = unaff_x21;
  auVar71._8_8_ = unaff_x19;
  auVar71._0_8_ = unaff_x20;
  puVar11 = auStack_a0;
  puVar10 = auStack_a0;
  puVar9 = auStack_a0;
  puVar8 = auStack_a0;
  ppuVar7 = (undefined1 **)auStack_a0;
  ppuVar64 = (undefined1 **)(local_48 + -0x18);
  pppppppsVar18 = (size_t *******)*param_1;
  pppppppsVar20 = (size_t *******)param_1[1];
  uVar45 = (long)pppppppsVar20 - (long)pppppppsVar18;
  if (uVar45 < 2) goto LAB_008491f8;
  uVar31 = *(ushort *)pppppppsVar18;
  if (uVar31 == 0x7367) {
    pppppppsVar18 = (size_t *******)((long)pppppppsVar18 + 2);
    pppppppsVar58 = (size_t *******)0x1;
    uVar45 = (long)pppppppsVar20 - (long)pppppppsVar18;
    *param_1 = (size_t ******)pppppppsVar18;
    local_48[0] = 1;
    if (uVar45 < 2) goto LAB_008491f8;
  }
  else {
    pppppppsVar58 = (size_t *******)0x0;
    local_48[0] = 0;
  }
  auVar72._8_8_ = pppppppsVar18;
  auVar72._0_8_ = pppppppsVar20;
  uVar48 = 0;
  uVar50 = 0x3d;
  pppppppsVar40 = (size_t *******)((long)pppppppsVar18 + 1);
  bVar3 = *(byte *)pppppppsVar18;
  do {
    uVar51 = uVar48 + uVar50 >> 1;
    if ((byte)(&UNK_00873770)[uVar51 * 0x10] < bVar3) {
      uVar48 = uVar51 + 1;
    }
    else if ((&UNK_00873770)[uVar51 * 0x10] == bVar3) {
      if ((byte)(&UNK_00873771)[uVar51 * 0x10] < *(byte *)pppppppsVar40) {
        uVar48 = uVar51 + 1;
        uVar51 = uVar50;
      }
      uVar50 = uVar51;
    }
    else {
      uVar50 = uVar51;
    }
  } while (uVar50 != uVar48);
  lVar34 = uVar48 * 0x10;
  pppppppsVar28 = (size_t *******)(&UNK_00873770 + lVar34);
  if ((*(byte *)pppppppsVar28 != bVar3) || ((&UNK_00873771)[lVar34] != *(byte *)pppppppsVar40)) {
    if (bVar3 == 0x66) {
      if ((*(byte *)pppppppsVar40 == 0x70) ||
         (((uVar45 != 2 && (*(byte *)pppppppsVar40 == 0x4c)) &&
          (0xfffffff5 < *(byte *)((long)pppppppsVar18 + 2) - 0x3a)))) {
        pppppppsVar18 = (size_t *******)FUN_0084b518(param_1);
        return pppppppsVar18;
      }
      if ((pppppppsVar18 != pppppppsVar20) &&
         (*param_1 = (size_t ******)pppppppsVar40, pppppppsVar20 != pppppppsVar40)) {
        bVar3 = *(byte *)pppppppsVar40;
        if (bVar3 < 0x6c) {
          if (bVar3 == 0x4c) {
            bVar14 = true;
            bVar6 = true;
          }
          else {
            if (bVar3 != 0x52) {
              return (size_t *******)0x0;
            }
            bVar14 = false;
            bVar6 = true;
          }
        }
        else if (bVar3 == 0x6c) {
          bVar6 = false;
          bVar14 = true;
        }
        else {
          if (bVar3 != 0x72) {
            return (size_t *******)0x0;
          }
          bVar14 = false;
          bVar6 = false;
        }
        *param_1 = (size_t ******)((long)pppppppsVar18 + 2);
        if (1 < (ulong)((long)pppppppsVar20 - ((long)pppppppsVar18 + 2))) {
          bVar3 = *(byte *)((long)pppppppsVar18 + 2);
          uVar45 = 0;
          uVar48 = 0x3d;
          do {
            uVar50 = uVar45 + uVar48 >> 1;
            if ((byte)(&UNK_00873770)[uVar50 * 0x10] < bVar3) {
              uVar45 = uVar50 + 1;
            }
            else if ((&UNK_00873770)[uVar50 * 0x10] == bVar3) {
              if ((byte)(&UNK_00873771)[uVar50 * 0x10] < *(byte *)((long)pppppppsVar18 + 3)) {
                uVar45 = uVar50 + 1;
                uVar50 = uVar48;
              }
              uVar48 = uVar50;
            }
            else {
              uVar48 = uVar50;
            }
          } while (uVar48 != uVar45);
          lVar34 = uVar45 * 0x10;
          if (((&UNK_00873770)[lVar34] == bVar3) &&
             ((&UNK_00873771)[lVar34] == *(byte *)((long)pppppppsVar18 + 3))) {
            cVar30 = (&UNK_00873772)[lVar34];
            *param_1 = (size_t ******)((long)pppppppsVar18 + 4);
            if ((cVar30 == '\x02') ||
               ((cVar30 == '\x04' &&
                (pcVar55 = *(char **)(&UNK_00873778 + lVar34), sVar62 = strlen(pcVar55),
                pcVar55[sVar62 - 1] == '*')))) {
              lVar63 = FUN_008491c4(param_1);
              if (lVar63 == 0) {
                return (size_t *******)0x0;
              }
              if (bVar6) {
                lVar17 = FUN_008491c4(param_1);
                if (lVar17 == 0) {
                  return (size_t *******)0x0;
                }
                lVar1 = lVar17;
                lVar43 = lVar63;
                if (!bVar14) {
                  lVar1 = lVar63;
                  lVar43 = lVar17;
                }
                lVar63 = lVar1;
              }
              else {
                lVar43 = 0;
              }
              plVar53 = *(long **)(&UNK_00873778 + lVar34);
              sVar62 = strlen((char *)plVar53);
              if ((sVar62 < 8) || (*plVar53 != 0x726f74617265706f)) goto LAB_0084a4fc;
              lVar34 = sVar62 - 8;
              plVar56 = plVar53 + 1;
              if ((lVar34 != 0) && ((char)*plVar56 == ' ')) {
                plVar56 = (long *)((long)plVar53 + 9);
                lVar34 = sVar62 - 9;
              }
              ppppppsVar41 = param_1[0x266];
              pppppsVar33 = ppppppsVar41[1];
              ppppppsVar16 = ppppppsVar41;
              if (pppppsVar33 + -0x1f6 < (size_t *****)0xfffffffffffff00f ||
                  pppppsVar33 == (size_t *****)0xffffffffffffffbf) {
                ppppppsVar16 = malloc(0x1000);
                if (ppppppsVar16 == (size_t ******)0x0) goto LAB_0084a53c;
                pppppsVar33 = (size_t *****)0x0;
                *ppppppsVar16 = (size_t *****)ppppppsVar41;
                ppppppsVar16[1] = (size_t *****)0x0;
                param_1[0x266] = ppppppsVar16;
              }
              ppppppsVar16[1] = pppppsVar33 + 8;
              *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
                   (size_t ******)&PTR_LAB_00874810;
              *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x47;
              *(long *)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = lVar63;
              *(long *)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = lVar43;
              *(long **)((long)ppppppsVar16 + (long)(pppppsVar33 + 6)) = plVar56;
              *(long *)((long)ppppppsVar16 + (long)(pppppsVar33 + 7)) = lVar34;
              *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
                   *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
              *(bool *)((long)ppppppsVar16 + (long)(pppppsVar33 + 8)) = bVar14;
              return (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
            }
          }
        }
      }
      goto LAB_008491f8;
    }
    if (bVar3 == 0x54) {
      pppppppsVar18 = (size_t *******)FUN_00847f84(param_1);
      return pppppppsVar18;
    }
    if (bVar3 == 0x4c) {
      puVar66 = (undefined1 *)register0x00000008;
      pppppppsVar18 = param_1;
      goto code_r0x0084ab9c;
    }
    if (*(ushort *)pppppppsVar18 == 0x6c69) {
      ppppppsVar16 = param_1[2];
      ppppppsVar41 = param_1[3];
      pppppppsVar18 = (size_t *******)((long)pppppppsVar18 + 2);
      pppppppsVar58 = param_1 + 5;
      *param_1 = (size_t ******)pppppppsVar18;
      do {
        if ((pppppppsVar18 != pppppppsVar20) && (*(byte *)pppppppsVar18 == 0x45)) {
          *param_1 = (size_t ******)((long)pppppppsVar18 + 1);
          local_70 = FUN_00846228(param_1,(long)ppppppsVar41 - (long)ppppppsVar16 >> 3);
          pppppppsVar18 = (size_t *******)FUN_0084bb3c(param_1,local_70);
          return pppppppsVar18;
        }
        ppppppsVar46 = (size_t ******)FUN_0084b8d4(param_1);
        if (ppppppsVar46 == (size_t ******)0x0) {
          return (size_t *******)0x0;
        }
        pppppppsVar18 = (size_t *******)param_1[3];
        if (pppppppsVar18 == (size_t *******)param_1[4]) {
          pppppppsVar20 = (size_t *******)param_1[2];
          sVar62 = (long)pppppppsVar18 - (long)pppppppsVar20;
          if (pppppppsVar20 == pppppppsVar58) {
            ppppppsVar49 = malloc(sVar62 * 2);
            if (ppppppsVar49 == (size_t ******)0x0) goto LAB_0084a51c;
            if (pppppppsVar18 != pppppppsVar58) {
              memcpy(ppppppsVar49,pppppppsVar58,sVar62);
            }
            param_1[2] = ppppppsVar49;
          }
          else {
            ppppppsVar49 = realloc(pppppppsVar20,sVar62 * 2);
            param_1[2] = ppppppsVar49;
            if (ppppppsVar49 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          pppppppsVar18 = (size_t *******)((long)ppppppsVar49 + sVar62);
          param_1[3] = (size_t ******)pppppppsVar18;
          param_1[4] = ppppppsVar49 + ((long)sVar62 >> 2);
        }
        param_1[3] = (size_t ******)(pppppppsVar18 + 1);
        *pppppppsVar18 = ppppppsVar46;
        pppppppsVar18 = (size_t *******)*param_1;
        pppppppsVar20 = (size_t *******)param_1[1];
      } while( true );
    }
    uVar45 = (long)pppppppsVar20 - (long)pppppppsVar18;
    if (uVar45 < 2) {
LAB_00849430:
      if (((pppppppsVar20 == pppppppsVar18) || (uVar45 < 2)) || (bVar3 != 0x72)) {
        if (1 < uVar45) goto LAB_0084965c;
      }
      else {
        if ((*(byte *)pppppppsVar40 | 0x20) == 0x71) {
          puVar66 = (undefined1 *)register0x00000008;
          param_3 = unaff_x19;
          goto code_r0x0084be0c;
        }
LAB_0084965c:
        if (*(ushort *)pppppppsVar18 == 0x6f73) {
          *param_1 = (size_t ******)((long)pppppppsVar18 + 2);
          pppppppsVar18 = (size_t *******)FUN_0084c2d8(param_1);
          return pppppppsVar18;
        }
      }
      uVar45 = FUN_00843560(param_1,&DAT_00153757,2);
      if ((uVar45 & 1) != 0) {
        local_70._0_8_ = FUN_008491c4(param_1);
        if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
          return (size_t *******)0x0;
        }
        pppppppsVar18 = (size_t *******)FUN_0084c62c(param_1,local_70);
        return pppppppsVar18;
      }
      uVar45 = FUN_00843560(param_1,&DAT_0014c33d,2);
      if ((uVar45 & 1) != 0) {
        if ((param_1[1] != *param_1) && (*(char *)*param_1 == 'T')) {
          local_70._0_8_ = FUN_00847f84(param_1);
          if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
            return (size_t *******)0x0;
          }
          pppppppsVar18 = (size_t *******)FUN_0084c6cc(param_1,local_70);
          return pppppppsVar18;
        }
        local_70._0_8_ = FUN_0084b518(param_1);
        if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
          return (size_t *******)0x0;
        }
LAB_0084a210:
        pppppppsVar18 = (size_t *******)FUN_0084c76c(param_1,local_70);
        return pppppppsVar18;
      }
      uVar45 = FUN_00843560(param_1,&DAT_0014e3c7,2);
      if ((uVar45 & 1) != 0) {
        ppppppsVar16 = param_1[2];
        ppppppsVar41 = param_1[3];
        pppppppsVar18 = param_1 + 5;
        while ((ppppppsVar46 = *param_1, ppppppsVar46 == param_1[1] ||
               (*(char *)ppppppsVar46 != 'E'))) {
          ppppppsVar46 = (size_t ******)FUN_00845d88(param_1);
          if (ppppppsVar46 == (size_t ******)0x0) {
            return (size_t *******)0x0;
          }
          pppppppsVar20 = (size_t *******)param_1[3];
          if (pppppppsVar20 == (size_t *******)param_1[4]) {
            pppppppsVar58 = (size_t *******)param_1[2];
            sVar62 = (long)pppppppsVar20 - (long)pppppppsVar58;
            if (pppppppsVar58 == pppppppsVar18) {
              ppppppsVar49 = malloc(sVar62 * 2);
              if (ppppppsVar49 == (size_t ******)0x0) goto LAB_0084a540;
              if (pppppppsVar20 != pppppppsVar18) {
                memcpy(ppppppsVar49,pppppppsVar18,sVar62);
              }
              param_1[2] = ppppppsVar49;
            }
            else {
              ppppppsVar49 = realloc(pppppppsVar58,sVar62 * 2);
              param_1[2] = ppppppsVar49;
              if (ppppppsVar49 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            pppppppsVar20 = (size_t *******)((long)ppppppsVar49 + sVar62);
            param_1[3] = (size_t ******)pppppppsVar20;
            param_1[4] = ppppppsVar49 + ((long)sVar62 >> 2);
          }
          param_1[3] = (size_t ******)(pppppppsVar20 + 1);
          *pppppppsVar20 = ppppppsVar46;
        }
        *param_1 = (size_t ******)((long)ppppppsVar46 + 1);
        local_70 = FUN_00846228(param_1,(long)ppppppsVar41 - (long)ppppppsVar16 >> 3);
        ppppppsVar16 = (size_t ******)FUN_0084c820(param_1,local_70);
        local_70._0_8_ = ppppppsVar16;
        goto LAB_0084a210;
      }
      uVar45 = FUN_00843560(param_1,&DAT_00157775,2);
      if ((uVar45 & 1) != 0) {
        local_88 = (size_t *******)FUN_00844114(param_1);
        if (local_88 == (size_t *******)0x0) {
          return (size_t *******)0x0;
        }
        ppppppsVar16 = param_1[2];
        ppppppsVar41 = param_1[3];
        while ((ppppppsVar46 = *param_1, ppppppsVar46 == param_1[1] ||
               (*(char *)ppppppsVar46 != 'E'))) {
          local_70._0_8_ = FUN_0084b8d4(param_1);
          if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
            return (size_t *******)0x0;
          }
          FUN_008460b0(param_1 + 2,local_70);
        }
        *param_1 = (size_t ******)((long)ppppppsVar46 + 1);
        local_70 = FUN_00846228(param_1,(long)ppppppsVar41 - (long)ppppppsVar16 >> 3);
        pppppppsVar18 = (size_t *******)FUN_0084c8bc(param_1,&local_88,local_70);
        return pppppppsVar18;
      }
      puVar19 = (undefined8 *)0x2;
      uVar45 = FUN_00843560(param_1,&DAT_00156685);
      if ((uVar45 & 1) == 0) {
        puVar19 = (undefined8 *)0x2;
        uVar45 = FUN_00843560(param_1,&DAT_0015777e);
        if ((uVar45 & 1) != 0) {
          local_70._0_8_ = FUN_008491c4(param_1);
          if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
            return (size_t *******)0x0;
          }
          pppppppsVar18 = (size_t *******)FUN_0084ca14(param_1,local_70);
          return pppppppsVar18;
        }
        ppppppsVar16 = *param_1;
        if ((ppppppsVar16 != param_1[1]) && (*(char *)ppppppsVar16 == 'u')) {
          *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
          local_88 = (size_t *******)FUN_008473f8(param_1);
          if (local_88 == (size_t *******)0x0) {
            return (size_t *******)0x0;
          }
          auVar71 = (*(code *)(*local_88)[6])();
          if (((auVar71._8_8_ == 8) && (*auVar71._0_8_ == 0x666f646975755f5f)) &&
             (ppppppsVar16 = *param_1, ppppppsVar16 != param_1[1])) {
            if (*(char *)ppppppsVar16 == 'z') {
              *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
              local_98._0_8_ = FUN_008491c4(param_1);
            }
            else {
              if (*(char *)ppppppsVar16 != 't') goto LAB_0084a308;
              *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
              local_98._0_8_ = FUN_00844114(param_1);
            }
            if ((size_t ******)local_98._0_8_ == (size_t ******)0x0) {
              return (size_t *******)0x0;
            }
            lVar34 = (long)param_1[3] - (long)param_1[2];
            FUN_008460b0(param_1 + 2,local_98);
          }
          else {
LAB_0084a308:
            lVar34 = (long)param_1[3] - (long)param_1[2];
            while( true ) {
              ppppppsVar16 = *param_1;
              if ((ppppppsVar16 != param_1[1]) && (*(char *)ppppppsVar16 == 'E')) break;
              local_70._0_8_ = FUN_00845d88(param_1);
              if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
                return (size_t *******)0x0;
              }
              FUN_008460b0(param_1 + 2,local_70);
            }
            *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
          }
          local_70 = FUN_00846228(param_1,lVar34 >> 3);
          iVar32 = 1;
          pppppppsVar18 = (size_t *******)&local_88;
LAB_0084a12c:
          local_78 = (size_t ******)CONCAT44(local_78._4_4_,iVar32);
          pppppppsVar18 = (size_t *******)FUN_0084a888(param_1,pppppppsVar18,local_70,&local_78);
          return pppppppsVar18;
        }
        uVar45 = (ulong)(uVar31 == 0x7367);
      }
      else {
        ppppppsVar41 = param_1[0x266];
        pppppsVar33 = ppppppsVar41[1];
        ppppppsVar16 = ppppppsVar41;
        if ((size_t *****)0xfffffffffffff00e < pppppsVar33 + -0x1fa &&
            pppppsVar33 != (size_t *****)0xffffffffffffffdf) {
LAB_0084c9b4:
          ppppppsVar16[1] = pppppsVar33 + 4;
          sVar62 = strlen("throw");
          *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
               (size_t ******)&PTR_LAB_00873630;
          *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 8;
          *(char **)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = "throw";
          *(size_t *)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = sVar62;
          *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
               *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
          return (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
        }
        ppppppsVar16 = malloc(0x1000);
        if (ppppppsVar16 != (size_t ******)0x0) {
          pppppsVar33 = (size_t *****)0x0;
          *ppppppsVar16 = (size_t *****)ppppppsVar41;
          ppppppsVar16[1] = (size_t *****)0x0;
          param_1[0x266] = ppppppsVar16;
          goto LAB_0084c9b4;
        }
        auVar71 = FUN_00841250();
        unaff_x29 = local_48 + -0x18;
        unaff_x21 = *(size_t ********)(auVar71._0_8_ + 0x1330);
        ppppppsVar16 = unaff_x21[1];
        pppppppsVar18 = unaff_x21;
        if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1fa &&
            ppppppsVar16 != (size_t ******)0xffffffffffffffdf) {
LAB_0084ca60:
          pppppppsVar18[1] = ppppppsVar16 + 4;
          *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2)) =
               (size_t ******)&PTR_LAB_00874dc0;
          *(byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 3)) = 0x48;
          uVar26 = *auVar71._8_8_;
          *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) =
               *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x540;
          *(undefined8 *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 4)) = uVar26;
          return (size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2));
        }
        pppppppsVar18 = malloc(0x1000);
        if (pppppppsVar18 != (size_t *******)0x0) {
          ppppppsVar16 = (size_t ******)0x0;
          *pppppppsVar18 = (size_t ******)unaff_x21;
          pppppppsVar18[1] = (size_t ******)0x0;
          *(size_t ********)(auVar71._0_8_ + 0x1330) = pppppppsVar18;
          goto LAB_0084ca60;
        }
        unaff_x30 = 0x84cab4;
        auVar73 = FUN_00841250();
        uVar45 = auVar73._8_8_;
        param_1 = auVar73._0_8_;
        register0x00000008 = (BADSPACEBASE *)(local_48 + -0x18);
      }
      puVar22 = (undefined8 *)((long)register0x00000008 + -0x70);
      puVar29 = (undefined8 *)((long)register0x00000008 + -0x70);
      *(undefined1 **)((long)register0x00000008 + -0x60) = unaff_x29;
      *(undefined8 *)((long)register0x00000008 + -0x58) = unaff_x30;
      *(undefined8 *)((long)register0x00000008 + -0x50) = unaff_x28;
      *(size_t ********)((long)register0x00000008 + -0x48) = unaff_x27;
      *(size_t *******)((long)register0x00000008 + -0x40) = unaff_x26;
      *(size_t ********)((long)register0x00000008 + -0x38) = unaff_x25;
      *(undefined ***)((long)register0x00000008 + -0x30) = unaff_x24;
      *(undefined ***)((long)register0x00000008 + -0x28) = unaff_x23;
      *(size_t ********)((long)register0x00000008 + -0x20) = unaff_x22;
      *(size_t ********)((long)register0x00000008 + -0x18) = unaff_x21;
      *(undefined1 (*) [16])((long)register0x00000008 + -0x10) = auVar71;
      ppppppsVar16 = *param_1;
      ppppppsVar41 = (size_t ******)(uVar45 & 0xffffffff);
      uVar48 = (long)param_1[1] - (long)ppppppsVar16;
      if (uVar48 < 3) {
        if (uVar48 == 2) goto LAB_0084cb18;
LAB_0084cb28:
        pppppppsVar18 = (size_t *******)FUN_00854bf4(param_1);
        if (pppppppsVar18 == (size_t *******)0x0) {
          return (size_t *******)0x0;
        }
        if ((uVar45 & 1) == 0) {
          return pppppppsVar18;
        }
        ppppppsVar41 = param_1[0x266];
        pppppsVar33 = ppppppsVar41[1];
        ppppppsVar16 = ppppppsVar41;
        if ((size_t *****)0xfffffffffffff00e < pppppsVar33 + -0x1fa &&
            pppppsVar33 != (size_t *****)0xffffffffffffffdf) {
LAB_0084cb70:
          ppppppsVar16[1] = pppppsVar33 + 4;
          *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
               (size_t ******)&PTR_LAB_00874ff0;
          *(size_t ********)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = pppppppsVar18;
          *(byte *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x2e;
          *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
               *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
          return (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
        }
        ppppppsVar16 = malloc(0x1000);
        if (ppppppsVar16 != (size_t ******)0x0) {
          pppppsVar33 = (size_t *****)0x0;
          *ppppppsVar16 = (size_t *****)ppppppsVar41;
          ppppppsVar16[1] = (size_t *****)0x0;
          param_1[0x266] = ppppppsVar16;
          goto LAB_0084cb70;
        }
      }
      else if (*(short *)ppppppsVar16 == 0x7273 && *(char *)((long)ppppppsVar16 + 2) == 'N') {
        *param_1 = (size_t ******)((long)ppppppsVar16 + 3);
        ppppppsVar41 = (size_t ******)FUN_00854a70(param_1);
        if (ppppppsVar41 == (size_t ******)0x0) {
          return (size_t *******)0x0;
        }
        unaff_x23 = &PTR_LAB_00875530;
        ppppppsVar16 = ppppppsVar41;
        if ((param_1[1] != *param_1) && (*(char *)*param_1 == 'I')) {
          unaff_x22 = (size_t *******)FUN_00847a0c(param_1,0);
          if (unaff_x22 == (size_t *******)0x0) {
            return (size_t *******)0x0;
          }
          pppppppsVar18 = (size_t *******)param_1[0x266];
          ppppppsVar46 = pppppppsVar18[1];
          pppppppsVar20 = pppppppsVar18;
          if (ppppppsVar46 + -0x1fa < (size_t ******)0xfffffffffffff00f ||
              ppppppsVar46 == (size_t ******)0xffffffffffffffdf) {
            pppppppsVar20 = malloc(0x1000);
            if (pppppppsVar20 == (size_t *******)0x0) goto LAB_0084d124;
            ppppppsVar46 = (size_t ******)0x0;
            *pppppppsVar20 = (size_t ******)pppppppsVar18;
            pppppppsVar20[1] = (size_t ******)0x0;
            param_1[0x266] = (size_t ******)pppppppsVar20;
          }
          pppppppsVar20[1] = ppppppsVar46 + 4;
          ppppppsVar16 = (size_t ******)((long)pppppppsVar20 + (long)(ppppppsVar46 + 2));
          *ppppppsVar16 = (size_t *****)&PTR_LAB_00875530;
          *(size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar46 + 4)) = ppppppsVar41;
          *(size_t ********)((long)pppppppsVar20 + (long)(ppppppsVar46 + 5)) = unaff_x22;
          *(byte *)((long)pppppppsVar20 + (long)(ppppppsVar46 + 3)) = 0x2d;
          *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar46 + 0x19) =
               *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar46 + 0x19) & 0xf000 | 0x540;
        }
        unaff_x24 = &PTR_LAB_00874e30;
        ppppppsVar41 = ppppppsVar16;
        while ((ppppppsVar16 = *param_1, ppppppsVar16 == param_1[1] ||
               (*(char *)ppppppsVar16 != 'E'))) {
          pppppppsVar20 = (size_t *******)FUN_008473f8(param_1);
          if (pppppppsVar20 == (size_t *******)0x0) {
            return (size_t *******)0x0;
          }
          pppppppsVar18 = pppppppsVar20;
          if ((param_1[1] != *param_1) && (*(char *)*param_1 == 'I')) {
            unaff_x22 = (size_t *******)FUN_00847a0c(param_1,0);
            if (unaff_x22 == (size_t *******)0x0) {
              return (size_t *******)0x0;
            }
            ppppppsVar46 = param_1[0x266];
            pppppsVar33 = ppppppsVar46[1];
            ppppppsVar16 = ppppppsVar46;
            if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
                pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
              ppppppsVar16 = malloc(0x1000);
              if (ppppppsVar16 == (size_t ******)0x0) goto LAB_0084d124;
              pppppsVar33 = (size_t *****)0x0;
              *ppppppsVar16 = (size_t *****)ppppppsVar46;
              ppppppsVar16[1] = (size_t *****)0x0;
              param_1[0x266] = ppppppsVar16;
            }
            ppppppsVar16[1] = pppppsVar33 + 4;
            pppppppsVar18 = (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
            *pppppppsVar18 = (size_t ******)&PTR_LAB_00875530;
            *(size_t ********)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = pppppppsVar20;
            *(size_t ********)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = unaff_x22;
            *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x2d;
            *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
                 *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
          }
          unaff_x22 = (size_t *******)param_1[0x266];
          ppppppsVar16 = unaff_x22[1];
          pppppppsVar20 = unaff_x22;
          if (ppppppsVar16 + -0x1fa < (size_t ******)0xfffffffffffff00f ||
              ppppppsVar16 == (size_t ******)0xffffffffffffffdf) {
            pppppppsVar20 = malloc(0x1000);
            if (pppppppsVar20 == (size_t *******)0x0) goto LAB_0084d124;
            ppppppsVar16 = (size_t ******)0x0;
            *pppppppsVar20 = (size_t ******)unaff_x22;
            pppppppsVar20[1] = (size_t ******)0x0;
            param_1[0x266] = (size_t ******)pppppppsVar20;
          }
          pppppppsVar20[1] = ppppppsVar16 + 4;
          *(size_t ******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 2)) =
               (size_t *****)&PTR_LAB_00874e30;
          *(byte *)((long)pppppppsVar20 + (long)(ppppppsVar16 + 3)) = 0x17;
          *(size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 4)) = ppppppsVar41;
          *(size_t ********)((long)pppppppsVar20 + (long)(ppppppsVar16 + 5)) = pppppppsVar18;
          *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar16 + 0x19) =
               *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x540;
          ppppppsVar41 = (size_t ******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 2));
        }
        *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
        pppppppsVar18 = (size_t *******)FUN_00854bf4(param_1);
        if (pppppppsVar18 == (size_t *******)0x0) {
          return (size_t *******)0x0;
        }
        unaff_x22 = (size_t *******)param_1[0x266];
        ppppppsVar16 = unaff_x22[1];
        pppppppsVar20 = unaff_x22;
        if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1fa &&
            ppppppsVar16 != (size_t ******)0xffffffffffffffdf) {
LAB_0084d054:
          pppppppsVar20[1] = ppppppsVar16 + 4;
          pppppppsVar40 = (size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 2));
          *pppppppsVar40 = (size_t ******)&PTR_LAB_00874e30;
          uVar31 = *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar16 + 0x19);
          *(byte *)((long)pppppppsVar20 + (long)(ppppppsVar16 + 3)) = 0x17;
          *(size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 4)) = ppppppsVar41;
          *(size_t ********)((long)pppppppsVar20 + (long)(ppppppsVar16 + 5)) = pppppppsVar18;
          goto LAB_0084d0f8;
        }
        pppppppsVar20 = malloc(0x1000);
        if (pppppppsVar20 != (size_t *******)0x0) {
          ppppppsVar16 = (size_t ******)0x0;
          *pppppppsVar20 = (size_t ******)unaff_x22;
          pppppppsVar20[1] = (size_t ******)0x0;
          param_1[0x266] = (size_t ******)pppppppsVar20;
          goto LAB_0084d054;
        }
      }
      else {
LAB_0084cb18:
        if (*(short *)ppppppsVar16 != 0x7273) goto LAB_0084cb28;
        ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 2);
        *param_1 = ppppppsVar16;
        if ((param_1[1] != ppppppsVar16) && (0xfffffff5 < *(byte *)ppppppsVar16 - 0x3a)) {
          unaff_x22 = (size_t *******)FUN_008473f8(param_1);
          *(size_t ********)((long)register0x00000008 + -0x68) = unaff_x22;
          if (unaff_x22 == (size_t *******)0x0) {
            return (size_t *******)0x0;
          }
          if ((param_1[1] != *param_1) && (*(char *)*param_1 == 'I')) {
            lVar34 = FUN_00847a0c(param_1,0);
            *(long *)((long)register0x00000008 + -0x70) = lVar34;
            if (lVar34 == 0) {
              return (size_t *******)0x0;
            }
            unaff_x22 = (size_t *******)
                        FUN_00847edc(param_1,(undefined1 *)((long)register0x00000008 + -0x68));
            puVar19 = puVar29;
          }
          unaff_x24 = &PTR_LAB_00874e30;
          pppppppsVar18 = (size_t *******)0x0;
          do {
            pppppppsVar20 = unaff_x22;
            unaff_x22 = pppppppsVar20;
            if (pppppppsVar18 == (size_t *******)0x0) {
              if ((uVar45 & 1) != 0) {
                pppppppsVar18 = (size_t *******)param_1[0x266];
                ppppppsVar16 = pppppppsVar18[1];
                pppppppsVar58 = pppppppsVar18;
                if (ppppppsVar16 + -0x1fa < (size_t ******)0xfffffffffffff00f ||
                    ppppppsVar16 == (size_t ******)0xffffffffffffffdf) {
                  pppppppsVar58 = malloc(0x1000);
                  if (pppppppsVar58 == (size_t *******)0x0) goto LAB_0084d124;
                  ppppppsVar16 = (size_t ******)0x0;
                  *pppppppsVar58 = (size_t ******)pppppppsVar18;
                  pppppppsVar58[1] = (size_t ******)0x0;
                  param_1[0x266] = (size_t ******)pppppppsVar58;
                }
                pppppppsVar58[1] = ppppppsVar16 + 4;
                pppppppsVar40 = (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
                *pppppppsVar40 = (size_t ******)&PTR_LAB_00874ff0;
                *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x2e;
                *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) =
                     *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x540;
                pbVar42 = (byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4));
                goto LAB_0084cf74;
              }
            }
            else {
              unaff_x23 = (undefined **)param_1[0x266];
              ppppppsVar16 = (size_t ******)unaff_x23[1];
              pppppppsVar58 = (size_t *******)unaff_x23;
              if (ppppppsVar16 + -0x1fa < (size_t ******)0xfffffffffffff00f ||
                  ppppppsVar16 == (size_t ******)0xffffffffffffffdf) {
                pppppppsVar58 = malloc(0x1000);
                if (pppppppsVar58 == (size_t *******)0x0) goto LAB_0084d124;
                ppppppsVar16 = (size_t ******)0x0;
                *pppppppsVar58 = (size_t ******)unaff_x23;
                pppppppsVar58[1] = (size_t ******)0x0;
                param_1[0x266] = (size_t ******)pppppppsVar58;
              }
              pppppppsVar58[1] = ppppppsVar16 + 4;
              pppppppsVar40 = (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
              *pppppppsVar40 = (size_t ******)&PTR_LAB_00874e30;
              *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x17;
              *(size_t ********)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4)) = pppppppsVar18;
              *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) =
                   *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x540;
              pbVar42 = (byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 5));
              unaff_x23 = (undefined **)pppppppsVar58;
LAB_0084cf74:
              *(size_t ********)pbVar42 = pppppppsVar20;
              pppppppsVar20 = pppppppsVar40;
            }
            ppppppsVar16 = *param_1;
            if ((ppppppsVar16 != param_1[1]) && (*(char *)ppppppsVar16 == 'E')) {
              *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
              goto LAB_0084d088;
            }
            unaff_x22 = (size_t *******)FUN_008473f8(param_1);
            if (unaff_x22 == (size_t *******)0x0) {
              return (size_t *******)0x0;
            }
            pppppppsVar18 = pppppppsVar20;
            if ((param_1[1] != *param_1) && (*(char *)*param_1 == 'I')) {
              unaff_x23 = (undefined **)FUN_00847a0c(param_1,0);
              if ((size_t *******)unaff_x23 == (size_t *******)0x0) {
                return (size_t *******)0x0;
              }
              ppppppsVar46 = param_1[0x266];
              pppppsVar33 = ppppppsVar46[1];
              ppppppsVar16 = ppppppsVar46;
              if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
                  pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
                ppppppsVar16 = malloc(0x1000);
                if (ppppppsVar16 == (size_t ******)0x0) goto LAB_0084d124;
                pppppsVar33 = (size_t *****)0x0;
                *ppppppsVar16 = (size_t *****)ppppppsVar46;
                ppppppsVar16[1] = (size_t *****)0x0;
                param_1[0x266] = ppppppsVar16;
              }
              ppppppsVar16[1] = pppppsVar33 + 4;
              *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
                   (size_t ******)&PTR_LAB_00875530;
              *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x2d;
              *(size_t ********)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = unaff_x22;
              *(undefined ***)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = unaff_x23;
              *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
                   *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
              unaff_x22 = (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
            }
          } while( true );
        }
        pppppppsVar20 = (size_t *******)FUN_00854a70(param_1);
        *(size_t ********)((long)register0x00000008 + -0x68) = pppppppsVar20;
        if (pppppppsVar20 == (size_t *******)0x0) {
          return (size_t *******)0x0;
        }
        if ((param_1[1] != *param_1) && (*(char *)*param_1 == 'I')) {
          lVar34 = FUN_00847a0c(param_1,0);
          *(long *)((long)register0x00000008 + -0x70) = lVar34;
          if (lVar34 == 0) {
            return (size_t *******)0x0;
          }
          pppppppsVar20 =
               (size_t *******)
               FUN_00847edc(param_1,(undefined1 *)((long)register0x00000008 + -0x68));
          puVar19 = puVar22;
        }
LAB_0084d088:
        ppppppsVar41 = (size_t ******)FUN_00854bf4(param_1);
        if (ppppppsVar41 == (size_t ******)0x0) {
          return (size_t *******)0x0;
        }
        unaff_x22 = (size_t *******)param_1[0x266];
        ppppppsVar16 = unaff_x22[1];
        pppppppsVar58 = unaff_x22;
        if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1fa &&
            ppppppsVar16 != (size_t ******)0xffffffffffffffdf) {
LAB_0084d0c8:
          pppppppsVar58[1] = ppppppsVar16 + 4;
          pppppppsVar40 = (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
          *pppppppsVar40 = (size_t ******)&PTR_LAB_00874e30;
          uVar31 = *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19);
          *(size_t ********)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4)) = pppppppsVar20;
          *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 5)) = ppppppsVar41;
          *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x17;
LAB_0084d0f8:
          *(ushort *)((long)pppppppsVar40 + 9) = uVar31 & 0xf000 | 0x540;
          return pppppppsVar40;
        }
        pppppppsVar58 = malloc(0x1000);
        pppppppsVar18 = pppppppsVar20;
        if (pppppppsVar58 != (size_t *******)0x0) {
          ppppppsVar16 = (size_t ******)0x0;
          *pppppppsVar58 = (size_t ******)unaff_x22;
          pppppppsVar58[1] = (size_t ******)0x0;
          param_1[0x266] = (size_t ******)pppppppsVar58;
          goto LAB_0084d0c8;
        }
      }
LAB_0084d124:
      auVar71 = FUN_00841250();
      *(undefined1 **)((long)register0x00000008 + -0xb0) =
           (undefined1 *)((long)register0x00000008 + -0x60);
      *(code **)((long)register0x00000008 + -0xa8) = FUN_0084d128;
      *(undefined ***)((long)register0x00000008 + -0xa0) = unaff_x24;
      *(undefined ***)((long)register0x00000008 + -0x98) = unaff_x23;
      *(size_t ********)((long)register0x00000008 + -0x90) = unaff_x22;
      *(size_t ********)((long)register0x00000008 + -0x88) = pppppppsVar18;
      *(size_t *******)((long)register0x00000008 + -0x80) = ppppppsVar41;
      *(size_t ********)((long)register0x00000008 + -0x78) = param_1;
      pvVar60 = *(void **)(auVar71._0_8_ + 0x1330);
      lVar34 = *(long *)((long)pvVar60 + 8);
      puVar22 = pvVar60;
      if (0xfffffffffffff00e < lVar34 - 0xfc0U && lVar34 != -0x31) {
LAB_0084d184:
        *(long *)((long)puVar22 + 8) = lVar34 + 0x30;
        pppppppsVar18 = (size_t *******)((long)puVar22 + lVar34 + 0x10);
        *pppppppsVar18 = (size_t ******)&PTR_LAB_00873b60;
        uVar31 = *(ushort *)param_5;
        *(undefined1 *)((long)puVar22 + lVar34 + 0x18) = 0x36;
        uVar68 = puVar19[1];
        uVar26 = *puVar19;
        ppppppsVar16 = *param_4;
        *(undefined8 *)((long)puVar22 + lVar34 + 0x20) = *auVar71._8_8_;
        *(undefined8 *)((long)puVar22 + lVar34 + 0x30) = uVar68;
        *(undefined8 *)((long)puVar22 + lVar34 + 0x28) = uVar26;
        *(ushort *)((long)puVar22 + lVar34 + 0x19) =
             *(ushort *)((long)puVar22 + lVar34 + 0x19) & 0xf000 | uVar31 & 0x3f | 0x540;
        *(size_t *******)((long)puVar22 + lVar34 + 0x38) = ppppppsVar16;
        return pppppppsVar18;
      }
      puVar22 = malloc(0x1000);
      if (puVar22 != (void *)0x0) {
        lVar34 = 0;
        *puVar22 = pvVar60;
        puVar22[1] = 0;
        *(undefined8 **)(auVar71._0_8_ + 0x1330) = puVar22;
        goto LAB_0084d184;
      }
      auVar73 = FUN_00841250();
      puVar22 = auVar73._8_8_;
      lVar34 = auVar73._0_8_;
      *(undefined1 **)((long)register0x00000008 + -0xf0) =
           (undefined1 *)((long)register0x00000008 + -0xb0);
      *(undefined8 *)((long)register0x00000008 + -0xe8) = 0x84d1f4;
      *(void **)((long)register0x00000008 + -0xe0) = pvVar60;
      *(undefined1 (*) [16])((long)register0x00000008 + -0xd8) = auVar71;
      *(size_t ********)((long)register0x00000008 + -200) = param_5;
      *(undefined8 **)((long)register0x00000008 + -0xc0) = puVar19;
      *(size_t ********)((long)register0x00000008 + -0xb8) = param_4;
      if (*(int *)(puVar22 + 4) == 0) {
        if (*(long *)(lVar34 + 0x20) == 2) {
          if (**(short **)(lVar34 + 0x18) == 0x3e3e) goto LAB_0084d684;
          goto LAB_0084d21c;
        }
        if ((*(long *)(lVar34 + 0x20) != 1) || ((char)**(short **)(lVar34 + 0x18) != '>'))
        goto LAB_0084d21c;
LAB_0084d684:
        lVar63 = puVar22[1];
        pvVar60 = (void *)*puVar22;
        *(undefined4 *)(puVar22 + 4) = 1;
        uVar45 = lVar63 + 1;
        if ((ulong)puVar22[2] < uVar45) {
          sVar62 = puVar22[2] * 2;
          if (sVar62 <= lVar63 + 0x3e1U) {
            sVar62 = lVar63 + 0x3e1U;
          }
          puVar22[2] = sVar62;
          pvVar60 = realloc(pvVar60,sVar62);
          *puVar22 = pvVar60;
          if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar63 = puVar22[1];
          uVar45 = lVar63 + 1;
        }
        bVar6 = true;
        puVar22[1] = uVar45;
        *(undefined1 *)((long)pvVar60 + lVar63) = 0x28;
      }
      else {
LAB_0084d21c:
        bVar6 = false;
      }
      plVar53 = *(long **)(lVar34 + 0x10);
      uVar5 = (uint)*(ushort *)(lVar34 + 9) << 10;
      bVar14 = (uVar5 & 0xfc00) != 0x4400;
      uVar23 = 0xf;
      if (bVar14) {
        uVar23 = (int)((uint)*(ushort *)(lVar34 + 9) << 0x1a) >> 0x1a;
      }
      if (bVar14) {
        uVar23 = uVar23 + 1;
      }
      if ((uint)((int)((uint)*(ushort *)((long)plVar53 + 9) << 0x1a) >> 0x1a) < uVar23) {
        (**(code **)(*plVar53 + 0x20))(plVar53,puVar22);
        if ((*(ushort *)((long)plVar53 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar53 + 0x28))(plVar53,puVar22);
        }
      }
      else {
        lVar63 = puVar22[1];
        pvVar60 = (void *)*puVar22;
        uVar45 = lVar63 + 1;
        *(int *)(puVar22 + 4) = *(int *)(puVar22 + 4) + 1;
        if ((ulong)puVar22[2] < uVar45) {
          sVar62 = puVar22[2] * 2;
          if (sVar62 <= lVar63 + 0x3e1U) {
            sVar62 = lVar63 + 0x3e1U;
          }
          puVar22[2] = sVar62;
          pvVar60 = realloc(pvVar60,sVar62);
          *puVar22 = pvVar60;
          if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar63 = puVar22[1];
          uVar45 = lVar63 + 1;
        }
        puVar22[1] = uVar45;
        lVar43 = *plVar53;
        *(undefined1 *)((long)pvVar60 + lVar63) = 0x28;
        (**(code **)(lVar43 + 0x20))(plVar53,puVar22);
        if ((*(ushort *)((long)plVar53 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar53 + 0x28))(plVar53,puVar22);
        }
        lVar63 = puVar22[1];
        pvVar60 = (void *)*puVar22;
        uVar45 = lVar63 + 1;
        *(int *)(puVar22 + 4) = *(int *)(puVar22 + 4) + -1;
        if ((ulong)puVar22[2] < uVar45) {
          sVar62 = puVar22[2] * 2;
          if (sVar62 <= lVar63 + 0x3e1U) {
            sVar62 = lVar63 + 0x3e1U;
          }
          puVar22[2] = sVar62;
          pvVar60 = realloc(pvVar60,sVar62);
          *puVar22 = pvVar60;
          if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar63 = puVar22[1];
          uVar45 = lVar63 + 1;
        }
        puVar22[1] = uVar45;
        *(undefined1 *)((long)pvVar60 + lVar63) = 0x29;
      }
      if ((*(long *)(lVar34 + 0x20) == 1) && (pcVar55 = *(char **)(lVar34 + 0x18), *pcVar55 == ','))
      {
        sVar62 = 1;
      }
      else {
        lVar63 = puVar22[1];
        pvVar60 = (void *)*puVar22;
        if ((ulong)puVar22[2] < lVar63 + 1U) {
          sVar62 = puVar22[2] * 2;
          if (sVar62 <= lVar63 + 0x3e1U) {
            sVar62 = lVar63 + 0x3e1U;
          }
          puVar22[2] = sVar62;
          pvVar60 = realloc(pvVar60,sVar62);
          *puVar22 = pvVar60;
          if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar63 = puVar22[1];
        }
        *(undefined1 *)((long)pvVar60 + lVar63) = 0x20;
        puVar22[1] = puVar22[1] + 1;
        sVar62 = *(size_t *)(lVar34 + 0x20);
        if (sVar62 == 0) {
          lVar63 = puVar22[1];
          goto LAB_0084d470;
        }
        pcVar55 = *(char **)(lVar34 + 0x18);
      }
      lVar63 = puVar22[1];
      pvVar60 = (void *)*puVar22;
      if ((ulong)puVar22[2] < lVar63 + sVar62) {
        __size = puVar22[2] * 2;
        uVar45 = lVar63 + sVar62 + 0x3e0;
        if (__size <= uVar45) {
          __size = uVar45;
        }
        puVar22[2] = __size;
        pvVar60 = realloc(pvVar60,__size);
        *puVar22 = pvVar60;
        if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar63 = puVar22[1];
      }
      memcpy((void *)((long)pvVar60 + lVar63),pcVar55,sVar62);
      lVar63 = puVar22[1] + sVar62;
      puVar22[1] = lVar63;
LAB_0084d470:
      pvVar60 = (void *)*puVar22;
      if ((ulong)puVar22[2] < lVar63 + 1U) {
        sVar62 = puVar22[2] * 2;
        if (sVar62 <= lVar63 + 0x3e1U) {
          sVar62 = lVar63 + 0x3e1U;
        }
        puVar22[2] = sVar62;
        pvVar60 = realloc(pvVar60,sVar62);
        *puVar22 = pvVar60;
        if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar63 = puVar22[1];
      }
      *(undefined1 *)((long)pvVar60 + lVar63) = 0x20;
      lVar43 = puVar22[1];
      plVar53 = *(long **)(lVar34 + 0x28);
      lVar63 = lVar43 + 1;
      puVar22[1] = lVar63;
      uVar23 = (int)((uint)*(ushort *)(lVar34 + 9) << 0x1a) >> 0x1a;
      if ((uVar5 & 0xffff) == 0x4400) {
        uVar23 = uVar23 + 1;
      }
      if ((uint)((int)((uint)*(ushort *)((long)plVar53 + 9) << 0x1a) >> 0x1a) < uVar23) {
        pppppppsVar18 = (size_t *******)(**(code **)(*plVar53 + 0x20))(plVar53,puVar22);
        if ((*(ushort *)((long)plVar53 + 9) & 0xc0) != 0x40) {
          pppppppsVar18 = (size_t *******)(**(code **)(*plVar53 + 0x28))(plVar53,puVar22);
        }
      }
      else {
        uVar45 = lVar43 + 2;
        pvVar60 = (void *)*puVar22;
        *(int *)(puVar22 + 4) = *(int *)(puVar22 + 4) + 1;
        if ((ulong)puVar22[2] < uVar45) {
          sVar62 = puVar22[2] * 2;
          if (sVar62 <= lVar43 + 0x3e2U) {
            sVar62 = lVar43 + 0x3e2U;
          }
          puVar22[2] = sVar62;
          pvVar60 = realloc(pvVar60,sVar62);
          *puVar22 = pvVar60;
          if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar63 = puVar22[1];
          uVar45 = lVar63 + 1;
        }
        lVar34 = *plVar53;
        puVar22[1] = uVar45;
        *(undefined1 *)((long)pvVar60 + lVar63) = 0x28;
        (**(code **)(lVar34 + 0x20))(plVar53,puVar22);
        if ((*(ushort *)((long)plVar53 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar53 + 0x28))(plVar53,puVar22);
        }
        lVar34 = puVar22[1];
        pppppppsVar18 = (size_t *******)*puVar22;
        uVar45 = lVar34 + 1;
        *(int *)(puVar22 + 4) = *(int *)(puVar22 + 4) + -1;
        if ((ulong)puVar22[2] < uVar45) {
          sVar62 = puVar22[2] * 2;
          if (sVar62 <= lVar34 + 0x3e1U) {
            sVar62 = lVar34 + 0x3e1U;
          }
          puVar22[2] = sVar62;
          pppppppsVar18 = realloc(pppppppsVar18,sVar62);
          *puVar22 = pppppppsVar18;
          if (pppppppsVar18 == (size_t *******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar34 = puVar22[1];
          uVar45 = lVar34 + 1;
        }
        puVar22[1] = uVar45;
        *(undefined1 *)((long)pppppppsVar18 + lVar34) = 0x29;
      }
      if (bVar6) {
        lVar34 = puVar22[1];
        pppppppsVar18 = (size_t *******)*puVar22;
        uVar45 = lVar34 + 1;
        *(int *)(puVar22 + 4) = *(int *)(puVar22 + 4) + -1;
        if ((ulong)puVar22[2] < uVar45) {
          sVar62 = puVar22[2] * 2;
          if (sVar62 <= lVar34 + 0x3e1U) {
            sVar62 = lVar34 + 0x3e1U;
          }
          puVar22[2] = sVar62;
          pppppppsVar18 = realloc(pppppppsVar18,sVar62);
          *puVar22 = pppppppsVar18;
          if (pppppppsVar18 == (size_t *******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar34 = puVar22[1];
          uVar45 = lVar34 + 1;
        }
        puVar22[1] = uVar45;
        *(undefined1 *)((long)pppppppsVar18 + lVar34) = 0x29;
      }
      return pppppppsVar18;
    }
    if (*(ushort *)pppppppsVar18 != 0x636d) {
      if (*(ushort *)pppppppsVar18 == 0x786e) {
        *param_1 = (size_t ******)((long)pppppppsVar18 + 2);
        local_70._0_8_ = FUN_008491c4(param_1);
        if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
          return (size_t *******)0x0;
        }
        local_88 = (size_t *******)CONCAT44(local_88._4_4_,2);
        pppppppsVar18 = (size_t *******)FUN_0084bd48(param_1,local_70,&local_88);
        return pppppppsVar18;
      }
      goto LAB_00849430;
    }
    *param_1 = (size_t ******)((long)pppppppsVar18 + 2);
    goto code_r0x0084bbe4;
  }
  pppppppsVar40 = *(size_t ********)(&UNK_00873778 + lVar34);
  unaff_x27 = (size_t *******)((long)pppppppsVar18 + 2);
  *param_1 = (size_t ******)unaff_x27;
  ppppppsVar16 = (size_t ******)strlen((char *)pppppppsVar40);
  if ((byte)(&UNK_00873772)[lVar34] < 0xb) {
    if ((ppppppsVar16 < &DAT_00000008) || (*pppppppsVar40 != (size_t ******)0x726f74617265706f)) {
LAB_0084a4fc:
      FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xb49,
                   "operator name does not start with \'operator\'");
LAB_0084a51c:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    unaff_x26 = ppppppsVar16 + -1;
    pppppppsVar61 = pppppppsVar40 + 1;
    if (unaff_x26 != (size_t ******)0x0) {
      if (*(byte *)pppppppsVar61 == 0x20) {
        pppppppsVar61 = (size_t *******)((long)pppppppsVar40 + 9);
        unaff_x26 = (size_t ******)((long)ppppppsVar16 + -9);
      }
    }
  }
  else {
    pppppppsVar61 = pppppppsVar40;
    unaff_x26 = ppppppsVar16;
  }
  pppppppsVar15 = (size_t *******)0x0;
  local_88 = pppppppsVar61;
  ppppppsStack_80 = unaff_x26;
  switch((&UNK_00873772)[lVar34]) {
  case 0:
    bVar3 = (&UNK_00873773)[lVar34];
    ppppppsVar16 = (size_t ******)FUN_008491c4(param_1);
    if (ppppppsVar16 == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    ppppppsVar46 = param_1[0x266];
    pppppsVar33 = ppppppsVar46[1];
    ppppppsVar41 = ppppppsVar46;
    if (pppppsVar33 + -0x1f8 < (size_t *****)0xfffffffffffff00f ||
        pppppsVar33 == (size_t *****)0xffffffffffffffcf) {
      ppppppsVar41 = malloc(0x1000);
      if (ppppppsVar41 == (size_t ******)0x0) {
LAB_0084a53c:
        FUN_00841250();
LAB_0084a540:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pppppsVar33 = (size_t *****)0x0;
      *ppppppsVar41 = (size_t *****)ppppppsVar46;
      ppppppsVar41[1] = (size_t *****)0x0;
      param_1[0x266] = ppppppsVar41;
    }
    ppppppsVar41[1] = pppppsVar33 + 6;
    pppppppsVar15 = (size_t *******)((long)ppppppsVar41 + (long)(pppppsVar33 + 2));
    *pppppppsVar15 = (size_t ******)&PTR_LAB_00873bd0;
    *(undefined1 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 3)) = 0x42;
    uVar39 = bVar3 >> 1 | 0x540;
    *(size_t ********)((long)ppppppsVar41 + (long)(pppppsVar33 + 4)) = pppppppsVar61;
    *(size_t *******)((long)ppppppsVar41 + (long)(pppppsVar33 + 5)) = unaff_x26;
    uVar31 = *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) & 0xf000;
    goto code_r0x00849db8;
  case 1:
    if ((unaff_x27 != pppppppsVar20) && (*(byte *)unaff_x27 == 0x5f)) {
      cVar30 = (&UNK_00873773)[lVar34];
      *param_1 = (size_t ******)((long)pppppppsVar18 + 3);
      local_78 = (size_t ******)CONCAT44(local_78._4_4_,(int)cVar30 >> 1);
      local_70._0_8_ = pppppppsVar61;
      local_70._8_8_ = unaff_x26;
      local_98._0_8_ = FUN_008491c4(param_1);
      if ((size_t ******)local_98._0_8_ == (size_t ******)0x0) {
        return (size_t *******)0x0;
      }
      pppppppsVar18 = (size_t *******)func_0x0084d708(param_1,local_70,local_98,&local_78);
      return pppppppsVar18;
    }
    local_70._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    pppppppsVar59 = (size_t *******)local_70;
    param_3 = (size_t *******)&local_88;
    param_4 = (size_t *******)local_98;
    local_98._0_4_ = (int)(char)(&UNK_00873773)[lVar34] >> 1;
    puVar65 = &UNK_00849c6c;
    pppppppsVar15 = param_1;
    goto code_r0x0084a558;
  case 2:
    iStack_44 = (int)(char)(&UNK_00873773)[lVar34] >> 1;
    local_70._0_8_ = pppppppsVar61;
    local_70._8_8_ = unaff_x26;
    local_98._0_8_ = FUN_008491c4(param_1);
    pppppppsVar15 = (size_t *******)0x0;
    if ((size_t ******)local_98._0_8_ != (size_t ******)0x0) {
      local_78 = (size_t ******)FUN_008491c4(param_1);
      pppppppsVar15 = (size_t *******)0x0;
      if (local_78 != (size_t ******)0x0) {
        pppppppsVar15 = (size_t *******)FUN_0084d128(param_1,local_98,local_70,&local_78,&iStack_44)
        ;
      }
    }
    break;
  case 3:
    local_70._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    local_98._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_98._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    pppppppsVar24 = (size_t *******)local_70;
    pppppppsVar27 = (size_t *******)local_98;
    pppppppsVar25 = &local_78;
    local_78 = (size_t ******)CONCAT44(local_78._4_4_,(int)(char)(&UNK_00873773)[lVar34] >> 1);
    puVar65 = &UNK_008497dc;
    param_3 = param_1;
    goto code_r0x0084a618;
  case 4:
    local_70._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    local_98._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_98._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    puVar19 = (undefined8 *)local_70;
    pppppppsVar15 = (size_t *******)&local_88;
    pppppppsVar21 = (size_t *******)local_98;
    param_5 = &local_78;
    local_78 = (size_t ******)CONCAT44(local_78._4_4_,(int)(char)(&UNK_00873773)[lVar34] >> 1);
    puVar65 = &UNK_008499d4;
    pppppppsVar59 = param_1;
    pppppppsVar27 = param_1;
    puVar66 = (undefined1 *)ppuVar64;
    goto code_r0x0084a6d4;
  case 5:
    ppppppsVar16 = param_1[2];
    ppppppsVar41 = param_1[3];
    pppppppsVar15 = param_1 + 5;
    pppppppsVar59 = pppppppsVar58;
    while ((unaff_x27 == pppppppsVar20 || (*(byte *)unaff_x27 != 0x5f))) {
      pppppppsVar18 = (size_t *******)FUN_008491c4(param_1);
      if (pppppppsVar18 == (size_t *******)0x0) {
        return (size_t *******)0x0;
      }
      pppppppsVar59 = (size_t *******)param_1[3];
      if (pppppppsVar59 == (size_t *******)param_1[4]) {
        pppppppsVar20 = (size_t *******)param_1[2];
        sVar62 = (long)pppppppsVar59 - (long)pppppppsVar20;
        if (pppppppsVar20 == pppppppsVar15) {
          ppppppsVar46 = malloc(sVar62 * 2);
          if (ppppppsVar46 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pppppppsVar59 != pppppppsVar15) {
            memcpy(ppppppsVar46,pppppppsVar15,sVar62);
          }
          param_1[2] = ppppppsVar46;
        }
        else {
          ppppppsVar46 = realloc(pppppppsVar20,sVar62 * 2);
          param_1[2] = ppppppsVar46;
          if (ppppppsVar46 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        pppppppsVar59 = (size_t *******)((long)ppppppsVar46 + sVar62);
        param_1[3] = (size_t ******)pppppppsVar59;
        param_1[4] = ppppppsVar46 + ((long)sVar62 >> 2);
        pppppppsVar61 = pppppppsVar18;
      }
      param_1[3] = (size_t ******)(pppppppsVar59 + 1);
      *pppppppsVar59 = (size_t ******)pppppppsVar18;
      pppppppsVar20 = (size_t *******)param_1[1];
      unaff_x27 = (size_t *******)*param_1;
    }
    *param_1 = (size_t ******)((long)unaff_x27 + 1);
    local_70 = FUN_00846228(param_1,(long)ppppppsVar41 - (long)ppppppsVar16 >> 3);
    local_78 = (size_t ******)FUN_00844114(param_1);
    if (local_78 == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    uVar45 = FUN_00843560(param_1,&DAT_00152573,2);
    puVar19 = (undefined8 *)(uVar45 & 0xffffffff);
    param_5 = (size_t *******)((long)param_1[3] - (long)param_1[2] >> 3);
    while ((ppppppsVar16 = *param_1, ppppppsVar16 == param_1[1] || (*(char *)ppppppsVar16 != 'E')))
    {
      if ((uVar45 & 1) == 0) goto LAB_008491f8;
      ppppppsVar16 = (size_t ******)FUN_008491c4(param_1);
      if (ppppppsVar16 == (size_t ******)0x0) {
        return (size_t *******)0x0;
      }
      pppppppsVar61 = (size_t *******)param_1[3];
      if (pppppppsVar61 == (size_t *******)param_1[4]) {
        pppppppsVar18 = (size_t *******)param_1[2];
        pppppppsVar59 = (size_t *******)((long)pppppppsVar61 - (long)pppppppsVar18);
        if (pppppppsVar18 == pppppppsVar15) {
          ppppppsVar41 = malloc((long)pppppppsVar59 * 2);
          if (ppppppsVar41 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pppppppsVar61 != pppppppsVar15) {
            memcpy(ppppppsVar41,pppppppsVar15,(size_t)pppppppsVar59);
          }
          param_1[2] = ppppppsVar41;
        }
        else {
          ppppppsVar41 = realloc(pppppppsVar18,(long)pppppppsVar59 * 2);
          param_1[2] = ppppppsVar41;
          if (ppppppsVar41 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        pppppppsVar61 = (size_t *******)((long)ppppppsVar41 + (long)pppppppsVar59);
        param_1[3] = (size_t ******)pppppppsVar61;
        param_1[4] = ppppppsVar41 + ((long)pppppppsVar59 >> 2);
        unaff_x26 = ppppppsVar16;
      }
      param_1[3] = (size_t ******)(pppppppsVar61 + 1);
      *pppppppsVar61 = ppppppsVar16;
    }
    *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
    local_98 = FUN_00846228(param_1,param_5);
    pppppppsVar25 = (size_t *******)local_70;
    pppppppsVar40 = &local_78;
    pppppppsVar20 = (size_t *******)local_98;
    pppppppsVar58 = (size_t *******)local_48;
    param_6 = abStack_9c;
    param_7 = (ushort *)&iStack_44;
    abStack_9c[0] = (&UNK_00873773)[lVar34] & 1;
    iStack_44 = (int)(char)(&UNK_00873773)[lVar34] >> 1;
    puVar65 = &UNK_0084a2a4;
    pppppppsVar21 = param_1;
    goto code_r0x0084a7a0;
  case 6:
    lVar63 = FUN_008491c4(param_1);
    pppppppsVar15 = (size_t *******)0x0;
    if (lVar63 != 0) {
      ppppppsVar41 = param_1[0x266];
      bVar3 = (&UNK_00873773)[lVar34];
      pppppsVar33 = ppppppsVar41[1];
      ppppppsVar16 = ppppppsVar41;
      if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
          pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
        ppppppsVar16 = malloc(0x1000);
        if (ppppppsVar16 == (size_t ******)0x0) goto LAB_0084a53c;
        pppppsVar33 = (size_t *****)0x0;
        *ppppppsVar16 = (size_t *****)ppppppsVar41;
        ppppppsVar16[1] = (size_t *****)0x0;
        param_1[0x266] = ppppppsVar16;
      }
      ppppppsVar16[1] = pppppsVar33 + 4;
      pppppppsVar15 = (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
      *pppppppsVar15 = (size_t ******)&PTR_LAB_00873e00;
      *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x41;
      *(long *)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = lVar63;
      *(char *)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = (char)pppppppsVar58;
      *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
           *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | bVar3 >> 1 | 0x540;
      *(byte *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x29) = bVar3 & 1;
    }
    break;
  case 7:
    local_98._0_8_ = FUN_008491c4(param_1);
    pppppppsVar15 = (size_t *******)0x0;
    if ((size_t ******)local_98._0_8_ != (size_t ******)0x0) {
      ppppppsVar16 = param_1[2];
      ppppppsVar41 = param_1[3];
      pppppppsVar18 = param_1 + 5;
      while( true ) {
        ppppppsVar46 = *param_1;
        if ((ppppppsVar46 != param_1[1]) && (*(char *)ppppppsVar46 == 'E')) {
          *param_1 = (size_t ******)((long)ppppppsVar46 + 1);
          local_70 = FUN_00846228(param_1,(long)ppppppsVar41 - (long)ppppppsVar16 >> 3);
          pppppppsVar18 = (size_t *******)local_98;
          iVar32 = (int)(char)(&UNK_00873773)[lVar34] >> 1;
          goto LAB_0084a12c;
        }
        ppppppsVar46 = (size_t ******)FUN_008491c4(param_1);
        pppppppsVar15 = (size_t *******)0x0;
        if (ppppppsVar46 == (size_t ******)0x0) break;
        pppppppsVar20 = (size_t *******)param_1[3];
        if (pppppppsVar20 == (size_t *******)param_1[4]) {
          pppppppsVar58 = (size_t *******)param_1[2];
          sVar62 = (long)pppppppsVar20 - (long)pppppppsVar58;
          if (pppppppsVar58 == pppppppsVar18) {
            ppppppsVar49 = malloc(sVar62 * 2);
            if (ppppppsVar49 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (pppppppsVar20 != pppppppsVar18) {
              memcpy(ppppppsVar49,pppppppsVar18,sVar62);
            }
            param_1[2] = ppppppsVar49;
          }
          else {
            ppppppsVar49 = realloc(pppppppsVar58,sVar62 * 2);
            param_1[2] = ppppppsVar49;
            if (ppppppsVar49 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          pppppppsVar20 = (size_t *******)((long)ppppppsVar49 + sVar62);
          param_1[3] = (size_t ******)pppppppsVar20;
          param_1[4] = ppppppsVar49 + ((long)sVar62 >> 2);
        }
        param_1[3] = (size_t ******)(pppppppsVar20 + 1);
        *pppppppsVar20 = ppppppsVar46;
      }
    }
    break;
  case 8:
    bVar3 = *(byte *)(param_1 + 0x61);
    *(byte *)(param_1 + 0x61) = 0;
    local_98._0_8_ = FUN_00844114(param_1);
    *(byte *)(param_1 + 0x61) = bVar3;
    if ((size_t ******)local_98._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    ppppppsVar16 = *param_1;
    lVar63 = (long)param_1[3] - (long)param_1[2] >> 3;
    if ((ppppppsVar16 == param_1[1]) || (*(char *)ppppppsVar16 != '_')) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
      *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
    }
    pppppppsVar18 = param_1 + 5;
    do {
      ppppppsVar16 = *param_1;
      if ((ppppppsVar16 != param_1[1]) && (*(char *)ppppppsVar16 == 'E')) {
        *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
        local_70 = FUN_00846228(param_1,lVar63);
        if (!bVar6) goto LAB_0084a1bc;
        goto LAB_0084a1c4;
      }
      ppppppsVar16 = (size_t ******)FUN_008491c4(param_1);
      if (ppppppsVar16 == (size_t ******)0x0) {
        return (size_t *******)0x0;
      }
      pppppppsVar20 = (size_t *******)param_1[3];
      if (pppppppsVar20 == (size_t *******)param_1[4]) {
        pppppppsVar58 = (size_t *******)param_1[2];
        sVar62 = (long)pppppppsVar20 - (long)pppppppsVar58;
        if (pppppppsVar58 == pppppppsVar18) {
          ppppppsVar41 = malloc(sVar62 * 2);
          if (ppppppsVar41 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pppppppsVar20 != pppppppsVar18) {
            memcpy(ppppppsVar41,pppppppsVar18,sVar62);
          }
          param_1[2] = ppppppsVar41;
        }
        else {
          ppppppsVar41 = realloc(pppppppsVar58,sVar62 * 2);
          param_1[2] = ppppppsVar41;
          if (ppppppsVar41 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        pppppppsVar20 = (size_t *******)((long)ppppppsVar41 + sVar62);
        param_1[3] = (size_t ******)pppppppsVar20;
        param_1[4] = ppppppsVar41 + ((long)sVar62 >> 2);
      }
      param_1[3] = (size_t ******)(pppppppsVar20 + 1);
      *pppppppsVar20 = ppppppsVar16;
    } while (bVar6);
    local_70 = FUN_00846228(param_1,lVar63);
LAB_0084a1bc:
    if (local_70._8_8_ == 1) {
LAB_0084a1c4:
      local_78 = (size_t ******)CONCAT44(local_78._4_4_,(int)(char)(&UNK_00873773)[lVar34] >> 1);
      pppppppsVar18 = (size_t *******)FUN_0084a948(param_1,local_98,local_70,&local_78);
      return pppppppsVar18;
    }
LAB_008491f8:
    pppppppsVar15 = (size_t *******)0x0;
    break;
  case 9:
    local_70._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    local_98._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_98._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    local_78 = (size_t ******)FUN_008491c4(param_1);
    if (local_78 == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    pppppppsVar20 = (size_t *******)local_70;
    pppppppsVar59 = (size_t *******)local_98;
    pppppppsVar15 = &local_78;
    pppppppsVar18 = (size_t *******)&iStack_44;
    iStack_44 = (int)(char)(&UNK_00873773)[lVar34] >> 1;
    puVar65 = &UNK_00849aec;
    pppppppsVar21 = param_1;
    pppppppsVar27 = param_1;
    goto code_r0x0084aa0c;
  case 10:
    break;
  case 0xb:
    local_70._0_8_ = FUN_00844114(param_1);
    if ((size_t ******)local_70._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    local_98._0_8_ = FUN_008491c4(param_1);
    if ((size_t ******)local_98._0_8_ == (size_t ******)0x0) {
      return (size_t *******)0x0;
    }
    unaff_x22 = (size_t *******)&local_88;
    unaff_x20 = local_70;
    unaff_x19 = (size_t *******)local_98;
    unaff_x21 = &local_78;
    local_78 = (size_t ******)CONCAT44(local_78._4_4_,(int)(char)(&UNK_00873773)[lVar34] >> 1);
    puVar65 = &UNK_00849794;
    pppppppsVar15 = param_1;
    goto code_r0x0084aad4;
  case 0xc:
    bVar3 = (&UNK_00873773)[lVar34];
    if ((bVar3 & 1) == 0) {
      ppppppsVar16 = (size_t ******)FUN_008491c4(param_1);
    }
    else {
      ppppppsVar16 = (size_t ******)FUN_00844114(param_1);
    }
    if (ppppppsVar16 == (size_t ******)0x0) goto LAB_008491f8;
    ppppppsVar46 = param_1[0x266];
    pppppsVar33 = ppppppsVar46[1];
    ppppppsVar41 = ppppppsVar46;
    if (pppppsVar33 + -0x1f6 < (size_t *****)0xfffffffffffff00f ||
        pppppsVar33 == (size_t *****)0xffffffffffffffbf) {
      ppppppsVar41 = malloc(0x1000);
      if (ppppppsVar41 == (size_t ******)0x0) goto LAB_0084a53c;
      pppppsVar33 = (size_t *****)0x0;
      *ppppppsVar41 = (size_t *****)ppppppsVar46;
      ppppppsVar41[1] = (size_t *****)0x0;
      param_1[0x266] = ppppppsVar41;
    }
    ppppppsVar41[1] = pppppsVar33 + 8;
    pppppppsVar15 = (size_t *******)((long)ppppppsVar41 + (long)(pppppsVar33 + 2));
    *pppppppsVar15 = (size_t ******)&PTR_LAB_00874030;
    *(undefined1 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 3)) = 0x3c;
    uVar39 = 0x540;
    *(size_t ********)((long)ppppppsVar41 + (long)(pppppsVar33 + 4)) = pppppppsVar61;
    *(size_t *******)((long)ppppppsVar41 + (long)(pppppsVar33 + 5)) = unaff_x26;
    uVar31 = *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) & 0xf000 |
             (ushort)(bVar3 >> 1);
    *(undefined8 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 7)) = 0;
    *(undefined8 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 8)) = 0;
code_r0x00849db8:
    pppppppsVar15[4] = ppppppsVar16;
    *(ushort *)((long)pppppppsVar15 + 9) = uVar31 | uVar39;
    break;
  default:
                    /* catch() { ... } // from try @ 00849804 with catch @ 0084a54c */
    *(byte *)(param_1 + 0x61) = (byte)pppppppsVar40;
    puVar65 = (undefined *)0x84a554;
    auVar71 = FUN_0085cbfc();
    pppppppsVar59 = auVar71._8_8_;
    pppppppsVar15 = auVar71._0_8_;
code_r0x0084a558:
    ppuVar7 = &local_e0;
    local_e0 = (undefined1 *)ppuVar64;
    puStack_d8 = puVar65;
    local_d0 = pppppppsVar58;
    local_c0 = pppppppsVar20;
    pppppppsStack_b8 = pppppppsVar18;
    local_b0 = pppppppsVar40;
    pppppppsStack_a8 = param_1;
    pppppppsVar58 = (size_t *******)pppppppsVar15[0x266];
    ppppppsVar16 = pppppppsVar58[1];
    pppppppsVar18 = pppppppsVar58;
    if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1f8 &&
        ppppppsVar16 != (size_t ******)0xffffffffffffffcf) {
LAB_0084a5ac:
      pppppppsVar18[1] = ppppppsVar16 + 6;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2)) =
           (size_t ******)&PTR_LAB_00873c40;
      uVar31 = *(ushort *)param_4;
      *(byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 3)) = 0x38;
      ppppppsVar46 = param_3[1];
      ppppppsVar41 = *param_3;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 4)) = *pppppppsVar59;
      *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) =
           *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) & 0xf000 | uVar31 & 0x3f |
           0x540;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 6)) = ppppppsVar46;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 5)) = ppppppsVar41;
      return (size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2));
    }
    pppppppsVar27 = param_3;
    pppppppsVar25 = param_4;
    pppppppsVar18 = malloc(0x1000);
    if (pppppppsVar18 != (size_t *******)0x0) {
      ppppppsVar16 = (size_t ******)0x0;
      *pppppppsVar18 = (size_t ******)pppppppsVar58;
      pppppppsVar18[1] = (size_t ******)0x0;
      pppppppsVar15[0x266] = (size_t ******)pppppppsVar18;
      goto LAB_0084a5ac;
    }
    puVar65 = (undefined *)0x84a614;
    auVar71 = FUN_00841250();
    pppppppsVar24 = auVar71._8_8_;
    param_1 = auVar71._0_8_;
    pppppppsVar40 = param_4;
    pppppppsVar18 = pppppppsVar59;
    pppppppsVar20 = pppppppsVar15;
    ppuVar64 = &local_e0;
code_r0x0084a618:
    puVar8 = (undefined1 *)((long)ppuVar7 + -0x40);
    *(undefined1 ***)((long)ppuVar7 + -0x40) = ppuVar64;
    *(undefined **)((long)ppuVar7 + -0x38) = puVar65;
    *(size_t ********)((long)ppuVar7 + -0x30) = pppppppsVar58;
    *(size_t ********)((long)ppuVar7 + -0x20) = pppppppsVar20;
    *(size_t ********)((long)ppuVar7 + -0x18) = pppppppsVar18;
    *(size_t ********)((long)ppuVar7 + -0x10) = pppppppsVar40;
    *(size_t ********)((long)ppuVar7 + -8) = param_3;
    pppppppsVar58 = (size_t *******)param_1[0x266];
    ppppppsVar16 = pppppppsVar58[1];
    pppppppsVar18 = pppppppsVar58;
    if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1fa &&
        ppppppsVar16 != (size_t ******)0xffffffffffffffdf) {
LAB_0084a66c:
      pppppppsVar18[1] = ppppppsVar16 + 4;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2)) =
           (size_t ******)&PTR_LAB_00873cb0;
      uVar31 = *(ushort *)pppppppsVar25;
      ppppppsVar46 = *pppppppsVar24;
      *(byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 3)) = 0x37;
      ppppppsVar41 = *pppppppsVar27;
      *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) =
           *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) & 0xf000 | uVar31 & 0x3f |
           0x540;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 4)) = ppppppsVar46;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 5)) = ppppppsVar41;
      return (size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2));
    }
    pppppppsVar15 = pppppppsVar27;
    pppppppsVar21 = pppppppsVar25;
    pppppppsVar18 = malloc(0x1000);
    if (pppppppsVar18 != (size_t *******)0x0) {
      ppppppsVar16 = (size_t ******)0x0;
      *pppppppsVar18 = (size_t ******)pppppppsVar58;
      pppppppsVar18[1] = (size_t ******)0x0;
      param_1[0x266] = (size_t ******)pppppppsVar18;
      goto LAB_0084a66c;
    }
    puVar65 = (undefined *)0x84a6d0;
    auVar71 = FUN_00841250();
    puVar19 = auVar71._8_8_;
    pppppppsVar59 = auVar71._0_8_;
    pppppppsVar40 = pppppppsVar25;
    pppppppsVar18 = pppppppsVar24;
    pppppppsVar20 = param_1;
    puVar66 = (undefined1 *)((long)ppuVar7 + -0x40);
code_r0x0084a6d4:
    puVar9 = puVar8 + -0x40;
    ppuVar64 = (undefined1 **)(puVar8 + -0x40);
    *(undefined1 **)(puVar8 + -0x40) = puVar66;
    *(undefined **)(puVar8 + -0x38) = puVar65;
    *(size_t ********)(puVar8 + -0x30) = pppppppsVar61;
    *(size_t ********)(puVar8 + -0x28) = pppppppsVar58;
    *(size_t ********)(puVar8 + -0x20) = pppppppsVar20;
    *(size_t ********)(puVar8 + -0x18) = pppppppsVar18;
    *(size_t ********)(puVar8 + -0x10) = pppppppsVar40;
    *(size_t ********)(puVar8 + -8) = pppppppsVar27;
    pppppppsVar61 = (size_t *******)pppppppsVar59[0x266];
    ppppppsVar16 = pppppppsVar61[1];
    pppppppsVar18 = pppppppsVar61;
    if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1f8 &&
        ppppppsVar16 != (size_t ******)0xffffffffffffffcf) {
LAB_0084a72c:
      pppppppsVar18[1] = ppppppsVar16 + 6;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2)) =
           (size_t ******)&PTR_LAB_00873d20;
      uVar31 = *(ushort *)param_5;
      *(byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 3)) = 0x3a;
      ppppppsVar49 = pppppppsVar15[1];
      ppppppsVar46 = *pppppppsVar15;
      ppppppsVar41 = *pppppppsVar21;
      *(undefined8 *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 4)) = *puVar19;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 6)) = ppppppsVar49;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 5)) = ppppppsVar46;
      *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) =
           *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) & 0xf000 | uVar31 & 0x3f |
           0x540;
      *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 7)) = ppppppsVar41;
      return (size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2));
    }
    pppppppsVar40 = pppppppsVar15;
    pppppppsVar20 = pppppppsVar21;
    pppppppsVar58 = param_5;
    pppppppsVar18 = malloc(0x1000);
    if (pppppppsVar18 != (size_t *******)0x0) {
      ppppppsVar16 = (size_t ******)0x0;
      *pppppppsVar18 = (size_t ******)pppppppsVar61;
      pppppppsVar18[1] = (size_t ******)0x0;
      pppppppsVar59[0x266] = (size_t ******)pppppppsVar18;
      goto LAB_0084a72c;
    }
    puVar65 = (undefined *)0x84a79c;
    auVar71 = FUN_00841250();
    pppppppsVar25 = auVar71._8_8_;
    param_1 = auVar71._0_8_;
code_r0x0084a7a0:
    *(undefined1 ***)(puVar9 + -0x50) = ppuVar64;
    *(undefined **)(puVar9 + -0x48) = puVar65;
    *(size_t *******)(puVar9 + -0x40) = unaff_x26;
    *(size_t ********)(puVar9 + -0x38) = pppppppsVar28;
    *(size_t ********)(puVar9 + -0x30) = pppppppsVar61;
    *(size_t ********)(puVar9 + -0x28) = pppppppsVar59;
    *(undefined8 **)(puVar9 + -0x20) = puVar19;
    *(size_t ********)(puVar9 + -0x18) = param_5;
    *(size_t ********)(puVar9 + -0x10) = pppppppsVar15;
    *(size_t ********)(puVar9 + -8) = pppppppsVar21;
    unaff_x26 = param_1[0x266];
    pppppsVar33 = unaff_x26[1];
    ppppppsVar16 = unaff_x26;
    if ((size_t *****)0xfffffffffffff00e < pppppsVar33 + -0x1f6 &&
        pppppsVar33 != (size_t *****)0xffffffffffffffbf) {
LAB_0084a804:
      ppppppsVar16[1] = pppppsVar33 + 8;
      ppppppsVar41 = *pppppppsVar40;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
           (size_t ******)&PTR_LAB_00873d90;
      uVar31 = *param_7;
      *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x40;
      ppppppsVar49 = pppppppsVar25[1];
      ppppppsVar46 = *pppppppsVar25;
      bVar3 = *(byte *)pppppppsVar58;
      bVar4 = *param_6;
      ppppppsVar70 = pppppppsVar20[1];
      ppppppsVar69 = *pppppppsVar20;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 6)) = ppppppsVar41;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = ppppppsVar49;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = ppppppsVar46;
      *(byte *)((long)ppppppsVar16 + (long)(pppppsVar33 + 9)) = bVar3;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 8)) = ppppppsVar70;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 7)) = ppppppsVar69;
      *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
           *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | uVar31 & 0x3f |
           0x540;
      *(byte *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x49) = bVar4;
      return (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
    }
    pppppppsVar28 = pppppppsVar40;
    pppppppsVar61 = pppppppsVar20;
    pppppppsVar18 = pppppppsVar58;
    ppppppsVar16 = malloc(0x1000);
    if (ppppppsVar16 != (size_t ******)0x0) {
      pppppsVar33 = (size_t *****)0x0;
      *ppppppsVar16 = (size_t *****)unaff_x26;
      ppppppsVar16[1] = (size_t *****)0x0;
      param_1[0x266] = ppppppsVar16;
      goto LAB_0084a804;
    }
    auVar71 = FUN_00841250();
    *(undefined1 **)(puVar9 + -0x90) = puVar9 + -0x50;
    *(code **)(puVar9 + -0x88) = FUN_0084a888;
    *(ushort **)(puVar9 + -0x80) = param_7;
    *(size_t ********)(puVar9 + -0x70) = pppppppsVar40;
    *(size_t ********)(puVar9 + -0x68) = pppppppsVar58;
    *(size_t ********)(puVar9 + -0x60) = pppppppsVar20;
    *(byte **)(puVar9 + -0x58) = param_6;
    pvVar60 = *(void **)(auVar71._0_8_ + 0x1330);
    lVar34 = *(long *)((long)pvVar60 + 8);
    puVar19 = pvVar60;
    if (0xfffffffffffff00e < lVar34 - 0xfc0U && lVar34 != -0x31) {
LAB_0084a8e0:
      *(long *)((long)puVar19 + 8) = lVar34 + 0x30;
      pppppppsVar18 = (size_t *******)((long)puVar19 + lVar34 + 0x10);
      *pppppppsVar18 = (size_t ******)&PTR_LAB_00873e70;
      uVar31 = *(ushort *)pppppppsVar61;
      *(undefined1 *)((long)puVar19 + lVar34 + 0x18) = 0x3f;
      ppppppsVar41 = pppppppsVar28[1];
      ppppppsVar16 = *pppppppsVar28;
      *(undefined8 *)((long)puVar19 + lVar34 + 0x20) = *auVar71._8_8_;
      *(ushort *)((long)puVar19 + lVar34 + 0x19) =
           *(ushort *)((long)puVar19 + lVar34 + 0x19) & 0xf000 | uVar31 & 0x3f | 0x540;
      *(size_t *******)((long)puVar19 + lVar34 + 0x30) = ppppppsVar41;
      *(size_t *******)((long)puVar19 + lVar34 + 0x28) = ppppppsVar16;
      return pppppppsVar18;
    }
    pppppppsVar27 = pppppppsVar28;
    pppppppsVar40 = pppppppsVar61;
    puVar19 = malloc(0x1000);
    if (puVar19 != (void *)0x0) {
      lVar34 = 0;
      *puVar19 = pvVar60;
      puVar19[1] = 0;
      *(undefined8 **)(auVar71._0_8_ + 0x1330) = puVar19;
      goto LAB_0084a8e0;
    }
    auVar72 = FUN_00841250();
    puVar10 = puVar9 + -0xd0;
    ppuVar64 = (undefined1 **)(puVar9 + -0xd0);
    *(undefined1 **)(puVar9 + -0xd0) = puVar9 + -0x90;
    *(code **)(puVar9 + -200) = FUN_0084a948;
    *(void **)(puVar9 + -0xc0) = pvVar60;
    *(undefined1 (*) [16])(puVar9 + -0xb0) = auVar71;
    *(size_t ********)(puVar9 + -0xa0) = pppppppsVar61;
    *(size_t ********)(puVar9 + -0x98) = pppppppsVar28;
    pppppppsVar58 = *(size_t ********)(auVar72._0_8_ + 0x1330);
    ppppppsVar16 = pppppppsVar58[1];
    pppppppsVar20 = pppppppsVar58;
    if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1f8 &&
        ppppppsVar16 != (size_t ******)0xffffffffffffffcf) {
LAB_0084a9a0:
      pppppppsVar20[1] = ppppppsVar16 + 6;
      *(size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 2)) =
           (size_t ******)&PTR_LAB_00873ee0;
      uVar31 = *(ushort *)pppppppsVar40;
      *(byte *)((long)pppppppsVar20 + (long)(ppppppsVar16 + 3)) = 0x44;
      ppppppsVar46 = pppppppsVar27[1];
      ppppppsVar41 = *pppppppsVar27;
      *(undefined8 *)((long)pppppppsVar20 + (long)(ppppppsVar16 + 4)) = *auVar72._8_8_;
      *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar16 + 0x19) =
           *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar16 + 0x19) & 0xf000 | uVar31 & 0x3f |
           0x540;
      *(size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 6)) = ppppppsVar46;
      *(size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 5)) = ppppppsVar41;
      return (size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 2));
    }
    pppppppsVar59 = pppppppsVar27;
    pppppppsVar15 = pppppppsVar40;
    pppppppsVar20 = malloc(0x1000);
    if (pppppppsVar20 != (size_t *******)0x0) {
      ppppppsVar16 = (size_t ******)0x0;
      *pppppppsVar20 = (size_t ******)pppppppsVar58;
      pppppppsVar20[1] = (size_t ******)0x0;
      *(size_t ********)(auVar72._0_8_ + 0x1330) = pppppppsVar20;
      goto LAB_0084a9a0;
    }
    puVar65 = (undefined *)0x84aa08;
    auVar71 = FUN_00841250();
    pppppppsVar20 = auVar71._8_8_;
    pppppppsVar21 = auVar71._0_8_;
    pppppppsVar61 = pppppppsVar25;
    pppppppsVar28 = param_1;
code_r0x0084aa0c:
    puVar11 = puVar10 + -0x40;
    *(undefined1 ***)(puVar10 + -0x40) = ppuVar64;
    *(undefined **)(puVar10 + -0x38) = puVar65;
    *(size_t ********)(puVar10 + -0x30) = pppppppsVar61;
    *(size_t ********)(puVar10 + -0x28) = pppppppsVar58;
    *(undefined1 (*) [16])(puVar10 + -0x20) = auVar72;
    *(size_t ********)(puVar10 + -0x10) = pppppppsVar40;
    *(size_t ********)(puVar10 + -8) = pppppppsVar27;
    pppppppsVar61 = (size_t *******)pppppppsVar21[0x266];
    ppppppsVar16 = pppppppsVar61[1];
    pppppppsVar58 = pppppppsVar61;
    if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1f8 &&
        ppppppsVar16 != (size_t ******)0xffffffffffffffcf) {
LAB_0084aa64:
      pppppppsVar58[1] = ppppppsVar16 + 6;
      *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2)) =
           (size_t ******)&PTR_LAB_00873f50;
      uVar31 = *(ushort *)pppppppsVar18;
      ppppppsVar46 = *pppppppsVar20;
      ppppppsVar49 = *pppppppsVar59;
      *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x39;
      ppppppsVar41 = *pppppppsVar15;
      *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4)) = ppppppsVar46;
      *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 5)) = ppppppsVar49;
      *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) =
           *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) & 0xf000 | uVar31 & 0x3f |
           0x540;
      *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 6)) = ppppppsVar41;
      return (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
    }
    unaff_x20 = (char *)pppppppsVar59;
    unaff_x19 = pppppppsVar15;
    unaff_x21 = pppppppsVar18;
    pppppppsVar58 = malloc(0x1000);
    if (pppppppsVar58 != (size_t *******)0x0) {
      ppppppsVar16 = (size_t ******)0x0;
      *pppppppsVar58 = (size_t ******)pppppppsVar61;
      pppppppsVar58[1] = (size_t ******)0x0;
      pppppppsVar21[0x266] = (size_t ******)pppppppsVar58;
      goto LAB_0084aa64;
    }
    puVar65 = (undefined *)0x84aad0;
    auVar71 = FUN_00841250();
    unaff_x22 = auVar71._8_8_;
    param_1 = auVar71._0_8_;
    pppppppsVar40 = pppppppsVar59;
    pppppppsVar58 = pppppppsVar21;
    ppuVar64 = (undefined1 **)(puVar10 + -0x40);
code_r0x0084aad4:
    unaff_x29 = puVar11 + -0x40;
    *(undefined1 ***)(puVar11 + -0x40) = ppuVar64;
    *(undefined **)(puVar11 + -0x38) = puVar65;
    *(size_t ********)(puVar11 + -0x30) = pppppppsVar61;
    *(size_t ********)(puVar11 + -0x28) = pppppppsVar58;
    *(size_t ********)(puVar11 + -0x20) = pppppppsVar20;
    *(size_t ********)(puVar11 + -0x18) = pppppppsVar18;
    *(size_t ********)(puVar11 + -0x10) = pppppppsVar40;
    *(size_t ********)(puVar11 + -8) = pppppppsVar15;
    unaff_x24 = (undefined **)param_1[0x266];
    pppppsVar33 = (size_t *****)unaff_x24[1];
    ppppppsVar16 = (size_t ******)unaff_x24;
    if ((size_t *****)0xfffffffffffff00e < pppppsVar33 + -0x1f8 &&
        pppppsVar33 != (size_t *****)0xffffffffffffffcf) {
LAB_0084ab2c:
      ppppppsVar16[1] = pppppsVar33 + 6;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
           (size_t ******)&PTR_LAB_00873fc0;
      uVar31 = *(ushort *)unaff_x21;
      *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x3d;
      ppppppsVar41 = *(size_t *******)unaff_x20;
      ppppppsVar49 = *unaff_x22;
      ppppppsVar46 = *unaff_x19;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = unaff_x22[1];
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = ppppppsVar49;
      *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
           *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | uVar31 & 0x3f |
           0x540;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 6)) = ppppppsVar41;
      *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 7)) = ppppppsVar46;
      return (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
    }
    param_3 = (size_t *******)unaff_x20;
    ppppppsVar16 = malloc(0x1000);
    if (ppppppsVar16 != (size_t ******)0x0) {
      pppppsVar33 = (size_t *****)0x0;
      *ppppppsVar16 = (size_t *****)unaff_x24;
      ppppppsVar16[1] = (size_t *****)0x0;
      param_1[0x266] = ppppppsVar16;
      goto LAB_0084ab2c;
    }
    unaff_x30 = 0x84ab98;
    pppppppsVar18 = (size_t *******)FUN_00841250();
    puVar66 = puVar11 + -0x40;
    unaff_x23 = (undefined **)param_1;
    unaff_x25 = pppppppsVar28;
code_r0x0084ab9c:
    auVar75._8_8_ = pppppppsVar18;
    auVar75._0_8_ = unaff_x20;
    auVar74._8_8_ = unaff_x24;
    auVar74._0_8_ = unaff_x23;
    puVar12 = puVar66 + -0x50;
    puVar13 = puVar66 + -0x50;
    *(undefined1 **)(puVar66 + -0x30) = unaff_x29;
    *(undefined8 *)(puVar66 + -0x28) = unaff_x30;
    *(size_t ********)(puVar66 + -0x20) = unaff_x21;
    *(char **)(puVar66 + -0x10) = unaff_x20;
    *(size_t ********)(puVar66 + -8) = unaff_x19;
    puVar67 = puVar66 + -0x30;
    ppppppsVar16 = *pppppppsVar18;
    ppppppsVar41 = pppppppsVar18[1];
    if (ppppppsVar16 == ppppppsVar41) {
      return (size_t *******)0x0;
    }
    if (*(char *)ppppppsVar16 != 'L') {
      return (size_t *******)0x0;
    }
    ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 1);
    uVar45 = (long)ppppppsVar41 - (long)ppppppsVar46;
    *pppppppsVar18 = ppppppsVar46;
    if (ppppppsVar41 == ppppppsVar46) {
code_r0x0084ac4c:
      lVar34 = FUN_00844114();
      *(long *)(puVar66 + -0x18) = lVar34;
      if (lVar34 == 0) {
        return (size_t *******)0x0;
      }
      ppppppsVar41 = *pppppppsVar18;
      ppppppsVar46 = pppppppsVar18[1];
      ppppppsVar16 = ppppppsVar41;
      if ((ppppppsVar41 != ppppppsVar46) && (*(byte *)ppppppsVar41 == 0x6e)) {
        ppppppsVar16 = (size_t ******)((long)ppppppsVar41 + 1);
        *pppppppsVar18 = ppppppsVar16;
      }
      if (ppppppsVar46 == ppppppsVar16) {
        return (size_t *******)0x0;
      }
      if (*(byte *)ppppppsVar16 - 0x3a < 0xfffffff6) {
        return (size_t *******)0x0;
      }
      do {
        if (*(byte *)ppppppsVar16 - 0x3a < 0xfffffff6) goto LAB_0084ace8;
        ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 1);
        *pppppppsVar18 = ppppppsVar16;
      } while (ppppppsVar16 != ppppppsVar46);
      ppppppsVar16 = ppppppsVar46;
LAB_0084ace8:
      *(size_t *******)(puVar66 + -0x40) = ppppppsVar41;
      *(long *)(puVar66 + -0x38) = (long)ppppppsVar16 - (long)ppppppsVar41;
      if ((long)ppppppsVar16 - (long)ppppppsVar41 == 0) {
        return (size_t *******)0x0;
      }
      if (ppppppsVar16 == ppppppsVar46) {
        return (size_t *******)0x0;
      }
      if (*(byte *)ppppppsVar16 == 0x45) {
        *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 1);
        pppppppsVar18 = (size_t *******)FUN_00850188(pppppppsVar18,puVar66 + -0x18,puVar66 + -0x40);
        return pppppppsVar18;
      }
      return (size_t *******)0x0;
    }
    switch(*(char *)ppppppsVar46) {
    case 'A':
      lVar34 = FUN_00844114();
      *(long *)(puVar66 + -0x40) = lVar34;
      if (lVar34 == 0) {
        return (size_t *******)0x0;
      }
      ppppppsVar16 = *pppppppsVar18;
      if (ppppppsVar16 == pppppppsVar18[1]) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar16 != 'E') {
        return (size_t *******)0x0;
      }
      auVar76._8_8_ = puVar66 + -0x40;
      auVar76._0_8_ = pppppppsVar18;
      *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 1);
      puVar65 = &UNK_0084ac44;
      goto code_r0x0084f820;
    default:
      goto code_r0x0084ac4c;
    case 'D':
      if (uVar45 < 2) {
        return (size_t *******)0x0;
      }
      if (*(short *)ppppppsVar46 != 0x6e44) {
        return (size_t *******)0x0;
      }
      ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 3);
      *pppppppsVar18 = ppppppsVar46;
      if (ppppppsVar46 == ppppppsVar41) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar46 == '0') {
        ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 4);
        *pppppppsVar18 = ppppppsVar46;
      }
      if (ppppppsVar46 == ppppppsVar41) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar46 != 'E') {
        return (size_t *******)0x0;
      }
      auVar77._8_8_ = &UNK_0015779e;
      auVar77._0_8_ = pppppppsVar18;
      *pppppppsVar18 = (size_t ******)((long)ppppppsVar46 + 1);
      auVar76 = *(undefined1 (*) [16])(puVar66 + -0x10);
      pvVar60 = *(void **)(puVar66 + -0x20);
      puVar38 = *(undefined1 **)(puVar66 + -0x30);
      puVar67 = *(undefined1 **)(puVar66 + -0x28);
      goto code_r0x0084f8c0;
    case 'T':
      return (size_t *******)0x0;
    case 'U':
      if (uVar45 < 2) {
        return (size_t *******)0x0;
      }
      if (*(char *)((long)ppppppsVar16 + 2) != 'l') {
        return (size_t *******)0x0;
      }
      lVar34 = FUN_0084f968(pppppppsVar18,0);
      *(long *)(puVar66 + -0x40) = lVar34;
      if (lVar34 == 0) {
        return (size_t *******)0x0;
      }
      ppppppsVar16 = *pppppppsVar18;
      if (ppppppsVar16 == pppppppsVar18[1]) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar16 == 'E') {
        *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 1);
        pppppppsVar18 = (size_t *******)func_0x008500e8(pppppppsVar18,puVar66 + -0x40);
        return pppppppsVar18;
      }
      return (size_t *******)0x0;
    case '_':
      if (uVar45 < 2) {
        return (size_t *******)0x0;
      }
      if (*(short *)ppppppsVar46 != 0x5a5f) {
        return (size_t *******)0x0;
      }
      *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 3);
      pppppppsVar20 = (size_t *******)FUN_008435c0();
      if (pppppppsVar20 == (size_t *******)0x0) {
        return (size_t *******)0x0;
      }
      ppppppsVar16 = *pppppppsVar18;
      if (ppppppsVar16 == pppppppsVar18[1]) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar16 == 'E') {
        *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 1);
        return pppppppsVar20;
      }
      return (size_t *******)0x0;
    case 'a':
      unaff_x20 = "signed char";
      unaff_x19 = (size_t *******)&DAT_0000000b;
      break;
    case 'b':
      if ((uVar45 < 3) ||
         (*(short *)ppppppsVar46 != 0x3062 || *(char *)((long)ppppppsVar16 + 3) != 'E')) {
        uVar45 = FUN_00843560(pppppppsVar18,&UNK_001517f4,3);
        if ((uVar45 & 1) == 0) {
          return (size_t *******)0x0;
        }
        *(undefined4 *)(puVar66 + -0x40) = 1;
        unaff_x19 = pppppppsVar18;
      }
      else {
        *(undefined4 *)(puVar66 + -0x40) = 0;
        *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 4);
      }
      auVar75._8_8_ = puVar66 + -0x40;
      auVar75._0_8_ = pppppppsVar18;
      puVar66 = (undefined1 *)0x84b50c;
      goto code_r0x0084f778;
    case 'c':
      unaff_x20 = &DAT_0015257f;
      unaff_x19 = (size_t *******)&DAT_00000004;
      break;
    case 'd':
      *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 2);
      if ((ulong)((long)ppppppsVar41 - ((long)ppppppsVar16 + 2)) < 0x11) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 2) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 2) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 3) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 3) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 4) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 4) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 5) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 5) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 6) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 6) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 7) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 7) - 0x61)) {
        return (size_t *******)0x0;
      }
      bVar3 = *(byte *)(ppppppsVar16 + 1);
      *(size_t ********)(puVar66 + -0x48) = pppppppsVar18;
      if ((9 < bVar3 - 0x30) && (5 < bVar3 - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 9) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 9) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 10) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 10) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 0xb) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 0xb) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 0xc) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 0xc) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 0xd) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 0xd) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 0xe) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 0xe) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 0xf) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 0xf) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)(ppppppsVar16 + 2) - 0x30) && (5 < *(byte *)(ppppppsVar16 + 2) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 0x11) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 0x11) - 0x61)) {
        return (size_t *******)0x0;
      }
      ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 0x12);
      **(long **)(puVar66 + -0x48) = (long)ppppppsVar46;
      if (ppppppsVar46 == ppppppsVar41) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar46 != 'E') {
        return (size_t *******)0x0;
      }
      ppppppsVar46 = (size_t ******)(*(long **)(puVar66 + -0x48))[0x266];
      **(long **)(puVar66 + -0x48) = (long)((long)ppppppsVar16 + 0x13);
      pppppsVar33 = ppppppsVar46[1];
      ppppppsVar41 = ppppppsVar46;
      if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
          pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
        ppppppsVar41 = malloc(0x1000);
        if (ppppppsVar41 == (size_t ******)0x0) {
code_r0x0084b514:
          pppppppsVar18 = (size_t *******)FUN_00841250();
          *(undefined1 **)(puVar66 + -0x80) = puVar67;
          *(code **)(puVar66 + -0x78) = FUN_0084b518;
          *(size_t ********)(puVar66 + -0x70) = unaff_x22;
          *(size_t ********)(puVar66 + -0x68) = unaff_x21;
          *(size_t *******)(puVar66 + -0x60) = ppppppsVar46;
          *(short **)(puVar66 + -0x58) = (short *)((long)ppppppsVar16 + 2);
          ppppppsVar16 = *pppppppsVar18;
          ppppppsVar41 = pppppppsVar18[1];
          if ((ulong)((long)ppppppsVar41 - (long)ppppppsVar16) < 3) {
            if ((long)ppppppsVar41 - (long)ppppppsVar16 != 2) {
              return (size_t *******)0x0;
            }
LAB_0084b568:
            if (*(short *)ppppppsVar16 != 0x7066) {
              if (*(short *)ppppppsVar16 == 0x4c66) {
                ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 2);
                *pppppppsVar18 = ppppppsVar16;
                if ((ppppppsVar41 != ppppppsVar16) && (0xfffffff5 < *(byte *)ppppppsVar16 - 0x3a)) {
                  ppppppsVar46 = ppppppsVar16;
                  do {
                    if (*(byte *)ppppppsVar46 - 0x3a < 0xfffffff6) goto LAB_0084b5d0;
                    ppppppsVar46 = (size_t ******)((long)ppppppsVar46 + 1);
                    *pppppppsVar18 = ppppppsVar46;
                  } while (ppppppsVar46 != ppppppsVar41);
                  ppppppsVar46 = ppppppsVar41;
LAB_0084b5d0:
                  if (ppppppsVar46 == ppppppsVar16) {
                    return (size_t *******)0x0;
                  }
                  if (ppppppsVar46 == ppppppsVar41) {
                    return (size_t *******)0x0;
                  }
                  if (*(byte *)ppppppsVar46 == 0x70) {
                    ppppppsVar16 = (size_t ******)((long)ppppppsVar46 + 1);
                    *pppppppsVar18 = ppppppsVar16;
                    if (ppppppsVar16 != ppppppsVar41) {
                      if (*(byte *)ppppppsVar16 == 0x72) {
                        ppppppsVar16 = (size_t ******)((long)ppppppsVar46 + 2);
                        *pppppppsVar18 = ppppppsVar16;
                      }
                      if (ppppppsVar16 != ppppppsVar41) {
                        if (*(byte *)ppppppsVar16 == 0x56) {
                          ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 1);
                          *pppppppsVar18 = ppppppsVar16;
                        }
                        if (ppppppsVar16 != ppppppsVar41) {
                          if (*(byte *)ppppppsVar16 == 0x4b) {
                            ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 1);
                            *pppppppsVar18 = ppppppsVar16;
                          }
                          if (ppppppsVar41 != ppppppsVar16) {
                            ppppppsVar46 = ppppppsVar16;
                            if (*(byte *)ppppppsVar16 - 0x3a < 0xfffffff6) {
                              lVar34 = 0;
                              ppppppsVar16 = (size_t ******)0x0;
                            }
                            else {
                              ppppppsVar49 = ppppppsVar16;
                              do {
                                if (*(byte *)ppppppsVar46 - 0x3a < 0xfffffff6) goto LAB_0084b874;
                                ppppppsVar46 = (size_t ******)((long)ppppppsVar46 + 1);
                                ppppppsVar49 = (size_t ******)((long)ppppppsVar49 + 1);
                                *pppppppsVar18 = ppppppsVar46;
                              } while (ppppppsVar46 != ppppppsVar41);
                              ppppppsVar49 = ppppppsVar41;
                              ppppppsVar46 = ppppppsVar41;
LAB_0084b874:
                              lVar34 = (long)ppppppsVar49 - (long)ppppppsVar16;
                            }
                            *(size_t *******)(puVar66 + -0x90) = ppppppsVar16;
                            *(long *)(puVar66 + -0x88) = lVar34;
                            if ((ppppppsVar46 != ppppppsVar41) && (*(byte *)ppppppsVar46 == 0x5f)) {
                              *pppppppsVar18 = (size_t ******)((long)ppppppsVar46 + 1);
                              pppppppsVar18 =
                                   (size_t *******)FUN_008529a4(pppppppsVar18,puVar66 + -0x90);
                              return pppppppsVar18;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              return (size_t *******)0x0;
            }
            ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 2);
            *pppppppsVar18 = ppppppsVar46;
            if (ppppppsVar46 == ppppppsVar41) {
              return (size_t *******)0x0;
            }
            if (*(byte *)ppppppsVar46 == 0x72) {
              ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 3);
              *pppppppsVar18 = ppppppsVar46;
            }
            if (ppppppsVar46 == ppppppsVar41) {
              return (size_t *******)0x0;
            }
            if (*(byte *)ppppppsVar46 == 0x56) {
              ppppppsVar46 = (size_t ******)((long)ppppppsVar46 + 1);
              *pppppppsVar18 = ppppppsVar46;
            }
            if (ppppppsVar46 == ppppppsVar41) {
              return (size_t *******)0x0;
            }
            if (*(byte *)ppppppsVar46 == 0x4b) {
              ppppppsVar46 = (size_t ******)((long)ppppppsVar46 + 1);
              *pppppppsVar18 = ppppppsVar46;
            }
            if (ppppppsVar41 == ppppppsVar46) {
              return (size_t *******)0x0;
            }
            ppppppsVar16 = ppppppsVar46;
            if (*(byte *)ppppppsVar46 - 0x3a < 0xfffffff6) {
              pppppppsVar20 = (size_t *******)0x0;
              ppppppsVar46 = (size_t ******)0x0;
            }
            else {
              ppppppsVar49 = ppppppsVar46;
              do {
                if (*(byte *)ppppppsVar16 - 0x3a < 0xfffffff6) goto LAB_0084b7a8;
                ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 1);
                ppppppsVar49 = (size_t ******)((long)ppppppsVar49 + 1);
                *pppppppsVar18 = ppppppsVar16;
              } while (ppppppsVar16 != ppppppsVar41);
              ppppppsVar49 = ppppppsVar41;
              ppppppsVar16 = ppppppsVar41;
LAB_0084b7a8:
              pppppppsVar20 = (size_t *******)((long)ppppppsVar49 - (long)ppppppsVar46);
            }
            if (ppppppsVar16 == ppppppsVar41) {
              return (size_t *******)0x0;
            }
            if (*(byte *)ppppppsVar16 != 0x5f) {
              return (size_t *******)0x0;
            }
            unaff_x21 = (size_t *******)pppppppsVar18[0x266];
            *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 1);
            ppppppsVar16 = unaff_x21[1];
            pppppppsVar58 = unaff_x21;
            if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1fa &&
                ppppppsVar16 != (size_t ******)0xffffffffffffffdf) {
LAB_0084b804:
              pppppppsVar58[1] = ppppppsVar16 + 4;
              *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2)) =
                   (size_t ******)&PTR_LAB_008747a0;
              *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4)) = ppppppsVar46;
              *(size_t ********)((long)pppppppsVar58 + (long)(ppppppsVar16 + 5)) = pppppppsVar20;
              *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x43;
              *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) =
                   *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x540;
              return (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
            }
            pppppppsVar58 = malloc(0x1000);
            unaff_x22 = pppppppsVar18;
            if (pppppppsVar58 != (size_t *******)0x0) {
              ppppppsVar16 = (size_t ******)0x0;
              *pppppppsVar58 = (size_t ******)unaff_x21;
              pppppppsVar58[1] = (size_t ******)0x0;
              pppppppsVar18[0x266] = (size_t ******)pppppppsVar58;
              goto LAB_0084b804;
            }
          }
          else {
            if (*(short *)ppppppsVar16 != 0x7066 || *(char *)((long)ppppppsVar16 + 2) != 'T')
            goto LAB_0084b568;
            ppppppsVar46 = pppppppsVar18[0x266];
            *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 3);
            pppppsVar33 = ppppppsVar46[1];
            ppppppsVar16 = ppppppsVar46;
            if ((size_t *****)0xfffffffffffff00e < pppppsVar33 + -0x1fa &&
                pppppsVar33 != (size_t *****)0xffffffffffffffdf) {
LAB_0084b72c:
              ppppppsVar16[1] = pppppsVar33 + 4;
              *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
                   (size_t ******)&PTR_LAB_00873630;
              *(byte *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 8;
              *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
                   *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
              *(undefined **)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = &DAT_001592d8;
              pbVar42 = (byte *)((long)ppppppsVar16 + (long)(pppppsVar33 + 5));
              pbVar42[0] = 4;
              pbVar42[1] = 0;
              pbVar42[2] = 0;
              pbVar42[3] = 0;
              pbVar42[4] = 0;
              pbVar42[5] = 0;
              pbVar42[6] = 0;
              pbVar42[7] = 0;
              return (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
            }
            ppppppsVar16 = malloc(0x1000);
            pppppppsVar20 = pppppppsVar18;
            if (ppppppsVar16 != (size_t ******)0x0) {
              pppppsVar33 = (size_t *****)0x0;
              *ppppppsVar16 = (size_t *****)ppppppsVar46;
              ppppppsVar16[1] = (size_t *****)0x0;
              pppppppsVar18[0x266] = ppppppsVar16;
              goto LAB_0084b72c;
            }
          }
          pppppppsVar18 = (size_t *******)FUN_00841250();
          *(undefined1 **)(puVar66 + -0xd0) = puVar66 + -0x80;
          *(code **)(puVar66 + -200) = FUN_0084b8d4;
          *(undefined ***)(puVar66 + -0xc0) = unaff_x23;
          *(size_t ********)(puVar66 + -0xb0) = unaff_x22;
          *(size_t ********)(puVar66 + -0xa8) = unaff_x21;
          *(size_t ********)(puVar66 + -0xa0) = pppppppsVar20;
          *(size_t *******)(puVar66 + -0x98) = ppppppsVar46;
          ppppppsVar16 = *pppppppsVar18;
          if (((pppppppsVar18[1] == ppppppsVar16) ||
              ((ulong)((long)pppppppsVar18[1] - (long)ppppppsVar16) < 2)) ||
             (*(char *)ppppppsVar16 != 'd')) {
LAB_0084b9c0:
            pppppppsVar18 = (size_t *******)FUN_008491c4();
            return pppppppsVar18;
          }
          cVar30 = *(char *)((long)ppppppsVar16 + 1);
          if (cVar30 == 'X') {
            *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 2);
            lVar34 = FUN_008491c4();
            if (lVar34 == 0) {
              return (size_t *******)0x0;
            }
            lVar63 = FUN_008491c4(pppppppsVar18);
            if (lVar63 == 0) {
              return (size_t *******)0x0;
            }
            pppppppsVar20 = (size_t *******)FUN_0084b8d4(pppppppsVar18);
            if (pppppppsVar20 == (size_t *******)0x0) {
              return (size_t *******)0x0;
            }
            unaff_x23 = (undefined **)pppppppsVar18[0x266];
            ppppppsVar16 = (size_t ******)unaff_x23[1];
            pppppppsVar58 = (size_t *******)unaff_x23;
            if (ppppppsVar16 + -0x1f8 < (size_t ******)0xfffffffffffff00f ||
                ppppppsVar16 == (size_t ******)0xffffffffffffffcf) {
              pppppppsVar58 = malloc(0x1000);
              unaff_x22 = pppppppsVar18;
              if (pppppppsVar58 == (size_t *******)0x0) goto LAB_0084bb38;
              ppppppsVar16 = (size_t ******)0x0;
              *pppppppsVar58 = (size_t ******)unaff_x23;
              pppppppsVar58[1] = (size_t ******)0x0;
              pppppppsVar18[0x266] = (size_t ******)pppppppsVar58;
            }
            pppppppsVar58[1] = ppppppsVar16 + 6;
            pppppppsVar18 = (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
            *pppppppsVar18 = (size_t ******)&PTR_LAB_00874960;
            uVar31 = *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19);
            *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x52;
            *(long *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4)) = lVar34;
            *(long *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 5)) = lVar63;
            *(size_t ********)((long)pppppppsVar58 + (long)(ppppppsVar16 + 6)) = pppppppsVar20;
LAB_0084bb1c:
            *(ushort *)((long)pppppppsVar18 + 9) = uVar31 & 0xf000 | 0x540;
            return pppppppsVar18;
          }
          pppppppsVar20 = pppppppsVar18;
          if (cVar30 != 'x') {
            if (cVar30 != 'i') goto LAB_0084b9c0;
            *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 2);
            lVar34 = FUN_008473f8();
            if (lVar34 == 0) {
              return (size_t *******)0x0;
            }
            lVar63 = FUN_0084b8d4(pppppppsVar18);
            if (lVar63 == 0) {
              return (size_t *******)0x0;
            }
            unaff_x22 = (size_t *******)pppppppsVar18[0x266];
            ppppppsVar16 = unaff_x22[1];
            pppppppsVar58 = unaff_x22;
            if (ppppppsVar16 + -0x1f8 < (size_t ******)0xfffffffffffff00f ||
                ppppppsVar16 == (size_t ******)0xffffffffffffffcf) {
              pppppppsVar58 = malloc(0x1000);
              if (pppppppsVar58 == (size_t *******)0x0) goto LAB_0084bb38;
              ppppppsVar16 = (size_t ******)0x0;
              *pppppppsVar58 = (size_t ******)unaff_x22;
              pppppppsVar58[1] = (size_t ******)0x0;
              pppppppsVar18[0x266] = (size_t ******)pppppppsVar58;
            }
            pppppppsVar58[1] = ppppppsVar16 + 6;
            pppppppsVar18 = (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
            *pppppppsVar18 = (size_t ******)&PTR_LAB_008748f0;
            uVar31 = *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19);
            *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x51;
            *(long *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4)) = lVar34;
            *(long *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 5)) = lVar63;
            *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 6)) = 0;
            goto LAB_0084bb1c;
          }
          *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 2);
          lVar34 = FUN_008491c4();
          if (lVar34 == 0) {
            return (size_t *******)0x0;
          }
          lVar63 = FUN_0084b8d4(pppppppsVar18);
          if (lVar63 == 0) {
            return (size_t *******)0x0;
          }
          unaff_x22 = (size_t *******)pppppppsVar18[0x266];
          ppppppsVar16 = unaff_x22[1];
          pppppppsVar58 = unaff_x22;
          if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1f8 &&
              ppppppsVar16 != (size_t ******)0xffffffffffffffcf) {
LAB_0084ba34:
            pppppppsVar58[1] = ppppppsVar16 + 6;
            *(size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2)) =
                 (size_t ******)&PTR_LAB_008748f0;
            *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 3)) = 0x51;
            *(long *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 4)) = lVar34;
            *(long *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 5)) = lVar63;
            *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) =
                 *(ushort *)((long)pppppppsVar58 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x540;
            *(byte *)((long)pppppppsVar58 + (long)(ppppppsVar16 + 6)) = 1;
            return (size_t *******)((long)pppppppsVar58 + (long)(ppppppsVar16 + 2));
          }
          pppppppsVar58 = malloc(0x1000);
          if (pppppppsVar58 != (size_t *******)0x0) {
            ppppppsVar16 = (size_t ******)0x0;
            *pppppppsVar58 = (size_t ******)unaff_x22;
            pppppppsVar58[1] = (size_t ******)0x0;
            pppppppsVar18[0x266] = (size_t ******)pppppppsVar58;
            goto LAB_0084ba34;
          }
LAB_0084bb38:
          auVar71 = FUN_00841250();
          register0x00000008 = (BADSPACEBASE *)(puVar66 + -0x100);
          unaff_x29 = puVar66 + -0x100;
          *(undefined1 **)(puVar66 + -0x100) = puVar66 + -0xd0;
          *(code **)(puVar66 + -0xf8) = FUN_0084bb3c;
          *(size_t ********)(puVar66 + -0xf0) = pppppppsVar20;
          *(long *)(puVar66 + -0xe0) = lVar63;
          *(long *)(puVar66 + -0xd8) = lVar34;
          unaff_x21 = *(size_t ********)(auVar71._0_8_ + 0x1330);
          ppppppsVar16 = unaff_x21[1];
          pppppppsVar18 = unaff_x21;
          if (ppppppsVar16 + -0x1f8 < (size_t ******)0xfffffffffffff00f ||
              ppppppsVar16 == (size_t ******)0xffffffffffffffcf) {
            pppppppsVar18 = malloc(0x1000);
            if (pppppppsVar18 == (size_t *******)0x0) {
              unaff_x30 = 0x84bbe0;
              param_1 = (size_t *******)FUN_00841250();
code_r0x0084bbe4:
              *(undefined1 **)((long)register0x00000008 + -0x40) = unaff_x29;
              *(undefined8 *)((long)register0x00000008 + -0x38) = unaff_x30;
              *(undefined ***)((long)register0x00000008 + -0x30) = unaff_x24;
              *(undefined ***)((long)register0x00000008 + -0x28) = unaff_x23;
              *(size_t ********)((long)register0x00000008 + -0x20) = unaff_x22;
              *(size_t ********)((long)register0x00000008 + -0x18) = unaff_x21;
              *(undefined1 (*) [16])((long)register0x00000008 + -0x10) = auVar71;
              lVar34 = FUN_00844114();
              if (lVar34 == 0) {
                return (size_t *******)0x0;
              }
              unaff_x24 = (undefined **)FUN_008491c4(param_1);
              if ((size_t ******)unaff_x24 == (size_t ******)0x0) {
                return (size_t *******)0x0;
              }
              ppppppsVar41 = *param_1;
              ppppppsVar46 = param_1[1];
              ppppppsVar16 = ppppppsVar41;
              if ((ppppppsVar41 != ppppppsVar46) && (*(byte *)ppppppsVar41 == 0x6e)) {
                ppppppsVar16 = (size_t ******)((long)ppppppsVar41 + 1);
                *param_1 = ppppppsVar16;
              }
              if (ppppppsVar46 == ppppppsVar16) {
                return (size_t *******)0x0;
              }
              if (*(byte *)ppppppsVar16 - 0x3a < 0xfffffff6) {
                ppppppsVar41 = (size_t ******)0x0;
                lVar63 = 0;
              }
              else {
                do {
                  if (*(byte *)ppppppsVar16 - 0x3a < 0xfffffff6) goto LAB_0084bc8c;
                  ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 1);
                  *param_1 = ppppppsVar16;
                } while (ppppppsVar16 != ppppppsVar46);
                ppppppsVar16 = ppppppsVar46;
LAB_0084bc8c:
                lVar63 = (long)ppppppsVar16 - (long)ppppppsVar41;
              }
              if (ppppppsVar16 == ppppppsVar46) {
                return (size_t *******)0x0;
              }
              if (*(byte *)ppppppsVar16 != 0x45) {
                return (size_t *******)0x0;
              }
              unaff_x23 = (undefined **)param_1[0x266];
              *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
              ppppppsVar16 = (size_t ******)unaff_x23[1];
              pppppppsVar18 = (size_t *******)unaff_x23;
              if (ppppppsVar16 + -0x1f8 < (size_t ******)0xfffffffffffff00f ||
                  ppppppsVar16 == (size_t ******)0xffffffffffffffcf) {
                pppppppsVar18 = malloc(0x1000);
                if (pppppppsVar18 == (size_t *******)0x0) {
                  auVar73 = FUN_00841250();
                  puVar66 = (undefined1 *)((long)register0x00000008 + -0x70);
                  unaff_x29 = (undefined1 *)((long)register0x00000008 + -0x70);
                  *(undefined1 **)((long)register0x00000008 + -0x70) =
                       (undefined1 *)((long)register0x00000008 + -0x40);
                  *(code **)((long)register0x00000008 + -0x68) = FUN_0084bd48;
                  *(long *)((long)register0x00000008 + -0x60) = lVar63;
                  *(size_t *******)((long)register0x00000008 + -0x58) = ppppppsVar41;
                  *(size_t ********)((long)register0x00000008 + -0x50) = param_1;
                  *(long *)((long)register0x00000008 + -0x48) = lVar34;
                  unaff_x22 = *(size_t ********)(auVar73._0_8_ + 0x1330);
                  ppppppsVar16 = unaff_x22[1];
                  pppppppsVar18 = unaff_x22;
                  if (ppppppsVar16 + -0x1f6 < (size_t ******)0xfffffffffffff00f ||
                      ppppppsVar16 == (size_t ******)0xffffffffffffffbf) {
                    pppppppsVar18 = malloc(0x1000);
                    if (pppppppsVar18 == (size_t *******)0x0) {
                      unaff_x30 = 0x84be08;
                      param_1 = (size_t *******)FUN_00841250();
code_r0x0084be0c:
                      *(undefined1 **)(puVar66 + -0x60) = unaff_x29;
                      *(undefined8 *)(puVar66 + -0x58) = unaff_x30;
                      *(undefined8 *)(puVar66 + -0x50) = unaff_x28;
                      *(size_t ********)(puVar66 + -0x48) = unaff_x27;
                      *(size_t *******)(puVar66 + -0x40) = unaff_x26;
                      *(size_t ********)(puVar66 + -0x38) = unaff_x25;
                      *(undefined ***)(puVar66 + -0x30) = unaff_x24;
                      *(undefined ***)(puVar66 + -0x28) = unaff_x23;
                      *(size_t ********)(puVar66 + -0x20) = unaff_x22;
                      *(undefined1 (*) [16])(puVar66 + -0x18) = auVar73;
                      *(size_t ********)(puVar66 + -8) = param_3;
                      ppppppsVar16 = *param_1;
                      ppppppsVar41 = param_1[1];
                      if ((ulong)((long)ppppppsVar41 - (long)ppppppsVar16) < 2) {
                        return (size_t *******)0x0;
                      }
                      if (*(short *)ppppppsVar16 == 0x5172) {
                        ppppppsVar46 = param_1[2];
                        ppppppsVar49 = param_1[3];
                        ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 2);
                        pppppppsVar18 = param_1 + 5;
                        *param_1 = ppppppsVar16;
                        while ((ppppppsVar16 == ppppppsVar41 || (*(char *)ppppppsVar16 != '_'))) {
                          ppppppsVar16 = (size_t ******)FUN_00844114(param_1);
                          if (ppppppsVar16 == (size_t ******)0x0) {
                            return (size_t *******)0x0;
                          }
                          pppppppsVar20 = (size_t *******)param_1[3];
                          if (pppppppsVar20 == (size_t *******)param_1[4]) {
                            pppppppsVar58 = (size_t *******)param_1[2];
                            sVar62 = (long)pppppppsVar20 - (long)pppppppsVar58;
                            if (pppppppsVar58 == pppppppsVar18) {
                              ppppppsVar41 = malloc(sVar62 * 2);
                              if (ppppppsVar41 == (size_t ******)0x0) goto LAB_0084c2cc;
                              if (pppppppsVar20 != pppppppsVar18) {
                                memcpy(ppppppsVar41,pppppppsVar18,sVar62);
                              }
                              param_1[2] = ppppppsVar41;
                            }
                            else {
                              ppppppsVar41 = realloc(pppppppsVar58,sVar62 * 2);
                              param_1[2] = ppppppsVar41;
                              if (ppppppsVar41 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
                                abort();
                              }
                            }
                            pppppppsVar20 = (size_t *******)((long)ppppppsVar41 + sVar62);
                            param_1[4] = ppppppsVar41 + ((long)sVar62 >> 2);
                          }
                          param_1[3] = (size_t ******)(pppppppsVar20 + 1);
                          *pppppppsVar20 = ppppppsVar16;
                          ppppppsVar41 = param_1[1];
                          ppppppsVar16 = *param_1;
                        }
                        *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
                        auVar71 = FUN_00846228(param_1,(long)ppppppsVar49 - (long)ppppppsVar46 >> 3)
                        ;
                        ppppppsVar16 = *param_1;
                        if (ppppppsVar16 == param_1[1]) {
                          return (size_t *******)0x0;
                        }
                      }
                      else {
                        if (*(short *)ppppppsVar16 != 0x7172) {
                          return (size_t *******)0x0;
                        }
                        auVar71 = ZEXT816(0);
                        ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 2);
                        *param_1 = ppppppsVar16;
                        if (ppppppsVar16 == ppppppsVar41) {
                          return (size_t *******)0x0;
                        }
                      }
                      ppppppsVar41 = param_1[2];
                      ppppppsVar46 = param_1[3];
                      pppppppsVar18 = param_1 + 5;
                      *(long *)(puVar66 + -0x78) = auVar71._8_8_;
                      *(long *)(puVar66 + -0x70) = auVar71._0_8_;
                      *(long *)(puVar66 + -0x68) = (long)ppppppsVar46 - (long)ppppppsVar41 >> 3;
                      do {
                        if (*(char *)ppppppsVar16 == 'X') {
                          *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
                          lVar34 = FUN_008491c4(param_1);
                          if (lVar34 == 0) {
                            return (size_t *******)0x0;
                          }
                          ppppppsVar16 = *param_1;
                          ppppppsVar41 = param_1[1];
                          if ((ppppppsVar16 == ppppppsVar41) || (*(char *)ppppppsVar16 != 'N')) {
                            uVar57 = 0;
                            if (ppppppsVar16 != ppppppsVar41) goto LAB_0084c088;
LAB_0084c0b4:
                            lVar63 = 0;
                          }
                          else {
                            ppppppsVar16 = (size_t ******)((long)ppppppsVar16 + 1);
                            uVar57 = 1;
                            *param_1 = ppppppsVar16;
                            if (ppppppsVar16 == ppppppsVar41) goto LAB_0084c0b4;
LAB_0084c088:
                            if (*(char *)ppppppsVar16 != 'R') goto LAB_0084c0b4;
                            *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
                            lVar63 = FUN_00845654(param_1,0);
                            if (lVar63 == 0) {
                              return (size_t *******)0x0;
                            }
                          }
                          ppppppsVar16 = param_1[0x266];
                          pppppsVar33 = ppppppsVar16[1];
                          ppppppsVar41 = ppppppsVar16;
                          if (pppppsVar33 + -0x1f8 < (size_t *****)0xfffffffffffff00f ||
                              pppppsVar33 == (size_t *****)0xffffffffffffffcf) {
                            ppppppsVar41 = malloc(0x1000);
                            if (ppppppsVar41 == (size_t ******)0x0) goto LAB_0084c2c8;
                            pppppsVar33 = (size_t *****)0x0;
                            *ppppppsVar41 = (size_t *****)ppppppsVar16;
                            ppppppsVar41[1] = (size_t *****)0x0;
                            param_1[0x266] = ppppppsVar41;
                          }
                          ppppppsVar41[1] = pppppsVar33 + 6;
                          ppppppsVar16 = (size_t ******)
                                         ((long)ppppppsVar41 + (long)(pppppsVar33 + 2));
                          *ppppppsVar16 = (size_t *****)&PTR_LAB_00874ab0;
                          *(undefined1 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 3)) = 0x54;
                          *(long *)((long)ppppppsVar41 + (long)(pppppsVar33 + 4)) = lVar34;
                          *(undefined1 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 5)) = uVar57;
                          *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) =
                               *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) & 0xf000 |
                               0x540;
                          *(long *)((long)ppppppsVar41 + (long)(pppppsVar33 + 6)) = lVar63;
                        }
                        else {
                          if (*(char *)ppppppsVar16 == 'T') {
                            *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
                            lVar34 = FUN_00844114(param_1);
                            if (lVar34 == 0) {
                              return (size_t *******)0x0;
                            }
                            ppppppsVar41 = param_1[0x266];
                            pppppsVar33 = ppppppsVar41[1];
                            ppppppsVar16 = ppppppsVar41;
                            if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
                                pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
                              ppppppsVar16 = malloc(0x1000);
                              if (ppppppsVar16 == (size_t ******)0x0) goto LAB_0084c2c8;
                              pppppsVar33 = (size_t *****)0x0;
                              *ppppppsVar16 = (size_t *****)ppppppsVar41;
                              ppppppsVar16[1] = (size_t *****)0x0;
                              param_1[0x266] = ppppppsVar16;
                            }
                            lVar63 = (long)ppppppsVar16 + (long)pppppsVar33;
                            ppuVar35 = &PTR_LAB_00874b20;
                            ppppppsVar16[1] = pppppsVar33 + 4;
                            uVar57 = 0x55;
                          }
                          else {
                            if (*(char *)ppppppsVar16 != 'Q') {
                              return (size_t *******)0x0;
                            }
                            *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
                            lVar34 = FUN_008491c4(param_1);
                            if (lVar34 == 0) {
                              return (size_t *******)0x0;
                            }
                            ppppppsVar41 = param_1[0x266];
                            pppppsVar33 = ppppppsVar41[1];
                            ppppppsVar16 = ppppppsVar41;
                            if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
                                pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
                              ppppppsVar16 = malloc(0x1000);
                              if (ppppppsVar16 == (size_t ******)0x0) goto LAB_0084c2c8;
                              pppppsVar33 = (size_t *****)0x0;
                              *ppppppsVar16 = (size_t *****)ppppppsVar41;
                              ppppppsVar16[1] = (size_t *****)0x0;
                              param_1[0x266] = ppppppsVar16;
                            }
                            lVar63 = (long)ppppppsVar16 + (long)pppppsVar33;
                            ppuVar35 = &PTR_LAB_00874b90;
                            ppppppsVar16[1] = pppppsVar33 + 4;
                            uVar57 = 0x56;
                          }
                          ppppppsVar16 = (size_t ******)(lVar63 + 0x10);
                          *ppppppsVar16 = (size_t *****)ppuVar35;
                          *(undefined1 *)(lVar63 + 0x18) = uVar57;
                          *(ushort *)(lVar63 + 0x19) = *(ushort *)(lVar63 + 0x19) & 0xf000 | 0x540;
                          *(long *)(lVar63 + 0x20) = lVar34;
                        }
                        pppppppsVar20 = (size_t *******)param_1[3];
                        if (pppppppsVar20 == (size_t *******)param_1[4]) {
                          pppppppsVar58 = (size_t *******)param_1[2];
                          sVar62 = (long)pppppppsVar20 - (long)pppppppsVar58;
                          if (pppppppsVar58 == pppppppsVar18) {
                            ppppppsVar41 = malloc(sVar62 * 2);
                            if (ppppppsVar41 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            if (pppppppsVar20 != pppppppsVar18) {
                              memcpy(ppppppsVar41,pppppppsVar18,sVar62);
                            }
                            param_1[2] = ppppppsVar41;
                          }
                          else {
                            ppppppsVar41 = realloc(pppppppsVar58,sVar62 * 2);
                            param_1[2] = ppppppsVar41;
                            if (ppppppsVar41 == (size_t ******)0x0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                          }
                          pppppppsVar20 = (size_t *******)((long)ppppppsVar41 + sVar62);
                          param_1[4] = ppppppsVar41 + ((long)sVar62 >> 2);
                        }
                        param_1[3] = (size_t ******)(pppppppsVar20 + 1);
                        *pppppppsVar20 = ppppppsVar16;
                        ppppppsVar16 = *param_1;
                        if ((ppppppsVar16 != param_1[1]) && (*(char *)ppppppsVar16 == 'E')) {
                          uVar26 = *(undefined8 *)(puVar66 + -0x68);
                          *param_1 = (size_t ******)((long)ppppppsVar16 + 1);
                          auVar71 = FUN_00846228(param_1,uVar26);
                          ppppppsVar41 = param_1[0x266];
                          pppppsVar33 = ppppppsVar41[1];
                          ppppppsVar16 = ppppppsVar41;
                          if (pppppsVar33 + -0x1f8 < (size_t *****)0xfffffffffffff00f ||
                              pppppsVar33 == (size_t *****)0xffffffffffffffcf) {
                            ppppppsVar16 = malloc(0x1000);
                            if (ppppppsVar16 == (size_t ******)0x0) {
LAB_0084c2c8:
                              FUN_00841250();
LAB_0084c2cc:
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            pppppsVar33 = (size_t *****)0x0;
                            *ppppppsVar16 = (size_t *****)ppppppsVar41;
                            ppppppsVar16[1] = (size_t *****)0x0;
                            param_1[0x266] = ppppppsVar16;
                          }
                          ppppppsVar16[1] = pppppsVar33 + 6;
                          *(size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2)) =
                               (size_t ******)&PTR_LAB_00874c00;
                          uVar26 = *(undefined8 *)(puVar66 + -0x78);
                          uVar68 = *(undefined8 *)(puVar66 + -0x70);
                          *(undefined1 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 3)) = 0x53;
                          *(undefined1 (*) [16])((long)ppppppsVar16 + (long)(pppppsVar33 + 6)) =
                               auVar71;
                          *(undefined8 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 4)) = uVar68;
                          *(undefined8 *)((long)ppppppsVar16 + (long)(pppppsVar33 + 5)) = uVar26;
                          *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) =
                               *(ushort *)((long)ppppppsVar16 + (long)pppppsVar33 + 0x19) & 0xf000 |
                               0x540;
                          return (size_t *******)((long)ppppppsVar16 + (long)(pppppsVar33 + 2));
                        }
                        if (ppppppsVar16 == param_1[1]) {
                          return (size_t *******)0x0;
                        }
                      } while( true );
                    }
                    ppppppsVar16 = (size_t ******)0x0;
                    *pppppppsVar18 = (size_t ******)unaff_x22;
                    pppppppsVar18[1] = (size_t ******)0x0;
                    *(size_t ********)(auVar73._0_8_ + 0x1330) = pppppppsVar18;
                  }
                  pppppppsVar18[1] = ppppppsVar16 + 8;
                  *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2)) =
                       (size_t ******)&PTR_LAB_00874030;
                  uVar39 = *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19);
                  uVar31 = *(ushort *)param_3;
                  *(byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 3)) = 0x3c;
                  uVar26 = *auVar73._8_8_;
                  pbVar42 = (byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 7));
                  pbVar42[0] = 0;
                  pbVar42[1] = 0;
                  pbVar42[2] = 0;
                  pbVar42[3] = 0;
                  pbVar42[4] = 0;
                  pbVar42[5] = 0;
                  pbVar42[6] = 0;
                  pbVar42[7] = 0;
                  pbVar42 = (byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 8));
                  pbVar42[0] = 0;
                  pbVar42[1] = 0;
                  pbVar42[2] = 0;
                  pbVar42[3] = 0;
                  pbVar42[4] = 0;
                  pbVar42[5] = 0;
                  pbVar42[6] = 0;
                  pbVar42[7] = 0;
                  *(char **)((long)pppppppsVar18 + (long)(ppppppsVar16 + 4)) = "noexcept ";
                  pbVar42 = (byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 5));
                  pbVar42[0] = 9;
                  pbVar42[1] = 0;
                  pbVar42[2] = 0;
                  pbVar42[3] = 0;
                  pbVar42[4] = 0;
                  pbVar42[5] = 0;
                  pbVar42[6] = 0;
                  pbVar42[7] = 0;
                  *(undefined8 *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 6)) = uVar26;
                  *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) =
                       uVar39 & 0xf000 | uVar31 & 0x3f | 0x540;
                  return (size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2));
                }
                ppppppsVar16 = (size_t ******)0x0;
                *pppppppsVar18 = (size_t ******)unaff_x23;
                pppppppsVar18[1] = (size_t ******)0x0;
                param_1[0x266] = (size_t ******)pppppppsVar18;
              }
              pppppppsVar18[1] = ppppppsVar16 + 6;
              *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2)) =
                   (size_t ******)&PTR_LAB_00874a40;
              *(byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 3)) = 0x45;
              *(long *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 4)) = lVar34;
              *(undefined ***)((long)pppppppsVar18 + (long)(ppppppsVar16 + 5)) = unaff_x24;
              *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 6)) = ppppppsVar41;
              *(long *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 7)) = lVar63;
              *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) =
                   *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x542;
              return (size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2));
            }
            ppppppsVar16 = (size_t ******)0x0;
            *pppppppsVar18 = (size_t ******)unaff_x21;
            pppppppsVar18[1] = (size_t ******)0x0;
            *(size_t ********)(auVar71._0_8_ + 0x1330) = pppppppsVar18;
          }
          pppppppsVar18[1] = ppppppsVar16 + 6;
          *(size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2)) =
               (size_t ******)&PTR_LAB_008749d0;
          uVar31 = *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19);
          *(byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 3)) = 0x46;
          uVar68 = auVar71._8_8_[1];
          uVar26 = *auVar71._8_8_;
          pbVar42 = (byte *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 4));
          pbVar42[0] = 0;
          pbVar42[1] = 0;
          pbVar42[2] = 0;
          pbVar42[3] = 0;
          pbVar42[4] = 0;
          pbVar42[5] = 0;
          pbVar42[6] = 0;
          pbVar42[7] = 0;
          *(ushort *)((long)pppppppsVar18 + (long)ppppppsVar16 + 0x19) = uVar31 & 0xf000 | 0x540;
          *(undefined8 *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 6)) = uVar68;
          *(undefined8 *)((long)pppppppsVar18 + (long)(ppppppsVar16 + 5)) = uVar26;
          return (size_t *******)((long)pppppppsVar18 + (long)(ppppppsVar16 + 2));
        }
        lVar34 = *(long *)(puVar66 + -0x48);
        pppppsVar33 = (size_t *****)0x0;
        *ppppppsVar41 = (size_t *****)ppppppsVar46;
        ppppppsVar41[1] = (size_t *****)0x0;
        *(size_t *******)(lVar34 + 0x1330) = ppppppsVar41;
      }
      ppppppsVar41[1] = pppppsVar33 + 4;
      pppppppsVar18 = (size_t *******)((long)ppppppsVar41 + (long)(pppppsVar33 + 2));
      *pppppppsVar18 = (size_t ******)&PTR_LAB_008741f0;
      *(undefined1 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 3)) = 0x4f;
      *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) =
           *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
      ppppppsVar41 = (size_t ******)0x10;
code_r0x0084b218:
      pppppppsVar18[2] = (size_t ******)((long)ppppppsVar16 + 2);
      pppppppsVar18[3] = ppppppsVar41;
      return pppppppsVar18;
    case 'e':
      ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 2);
      *pppppppsVar18 = ppppppsVar46;
      if ((ulong)((long)ppppppsVar41 - (long)ppppppsVar46) < 0x21) {
        return (size_t *******)0x0;
      }
      lVar34 = 0;
      ppppppsVar49 = (size_t ******)((long)ppppppsVar16 + 0x22);
      do {
        if (9 < *(byte *)((long)ppppppsVar46 + lVar34) - 0x30 &&
            5 < *(byte *)((long)ppppppsVar46 + lVar34) - 0x61) {
          return (size_t *******)0x0;
        }
        lVar34 = lVar34 + 1;
      } while (lVar34 != 0x20);
      *pppppppsVar18 = ppppppsVar49;
      if (ppppppsVar49 == ppppppsVar41) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar49 != 'E') {
        return (size_t *******)0x0;
      }
      ppppppsVar46 = pppppppsVar18[0x266];
      *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 0x23);
      pppppsVar33 = ppppppsVar46[1];
      ppppppsVar41 = ppppppsVar46;
      if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
          pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
        ppppppsVar41 = malloc(0x1000);
        unaff_x21 = pppppppsVar18;
        if (ppppppsVar41 == (size_t ******)0x0) goto code_r0x0084b514;
        pppppsVar33 = (size_t *****)0x0;
        *ppppppsVar41 = (size_t *****)ppppppsVar46;
        ppppppsVar41[1] = (size_t *****)0x0;
        pppppppsVar18[0x266] = ppppppsVar41;
      }
      ppppppsVar41[1] = pppppsVar33 + 4;
      pppppppsVar18 = (size_t *******)((long)ppppppsVar41 + (long)(pppppsVar33 + 2));
      *pppppppsVar18 = (size_t ******)&PTR_LAB_00874260;
      *(undefined1 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 3)) = 0x50;
      *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) =
           *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
      ppppppsVar41 = (size_t ******)0x20;
      goto code_r0x0084b218;
    case 'f':
      *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 2);
      if ((ulong)((long)ppppppsVar41 - ((long)ppppppsVar16 + 2)) < 9) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 2) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 2) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 3) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 3) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 4) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 4) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 5) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 5) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 6) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 6) - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 7) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 7) - 0x61)) {
        return (size_t *******)0x0;
      }
      bVar3 = *(byte *)(ppppppsVar16 + 1);
      *(size_t ********)(puVar66 + -0x48) = pppppppsVar18;
      if ((9 < bVar3 - 0x30) && (5 < bVar3 - 0x61)) {
        return (size_t *******)0x0;
      }
      if ((9 < *(byte *)((long)ppppppsVar16 + 9) - 0x30) &&
         (5 < *(byte *)((long)ppppppsVar16 + 9) - 0x61)) {
        return (size_t *******)0x0;
      }
      ppppppsVar46 = (size_t ******)((long)ppppppsVar16 + 10);
      **(long **)(puVar66 + -0x48) = (long)ppppppsVar46;
      if (ppppppsVar46 == ppppppsVar41) {
        return (size_t *******)0x0;
      }
      if (*(char *)ppppppsVar46 != 'E') {
        return (size_t *******)0x0;
      }
      ppppppsVar46 = (size_t ******)(*(long **)(puVar66 + -0x48))[0x266];
      **(long **)(puVar66 + -0x48) = (long)((long)ppppppsVar16 + 0xb);
      pppppsVar33 = ppppppsVar46[1];
      ppppppsVar41 = ppppppsVar46;
      if (pppppsVar33 + -0x1fa < (size_t *****)0xfffffffffffff00f ||
          pppppsVar33 == (size_t *****)0xffffffffffffffdf) {
        ppppppsVar41 = malloc(0x1000);
        if (ppppppsVar41 == (size_t ******)0x0) goto code_r0x0084b514;
        lVar34 = *(long *)(puVar66 + -0x48);
        pppppsVar33 = (size_t *****)0x0;
        *ppppppsVar41 = (size_t *****)ppppppsVar46;
        ppppppsVar41[1] = (size_t *****)0x0;
        *(size_t *******)(lVar34 + 0x1330) = ppppppsVar41;
      }
      ppppppsVar41[1] = pppppsVar33 + 4;
      pppppppsVar18 = (size_t *******)((long)ppppppsVar41 + (long)(pppppsVar33 + 2));
      *pppppppsVar18 = (size_t ******)&PTR_LAB_00874180;
      *(undefined1 *)((long)ppppppsVar41 + (long)(pppppsVar33 + 3)) = 0x4e;
      *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) =
           *(ushort *)((long)ppppppsVar41 + (long)pppppsVar33 + 0x19) & 0xf000 | 0x540;
      ppppppsVar41 = (size_t ******)0x8;
      goto code_r0x0084b218;
    case 'h':
      unaff_x20 = "unsigned char";
      unaff_x19 = (size_t *******)0xd;
      break;
    case 'i':
      unaff_x20 = &DAT_0014dbe6;
      unaff_x19 = (size_t *******)0x0;
      break;
    case 'j':
      unaff_x20 = &UNK_0015925c;
      goto code_r0x0084b128;
    case 'l':
      unaff_x20 = &DAT_0014ffb0;
code_r0x0084b128:
      unaff_x19 = (size_t *******)0x1;
      break;
    case 'm':
      unaff_x20 = &UNK_00158813;
      unaff_x19 = (size_t *******)0x2;
      break;
    case 'n':
      unaff_x20 = "__int128";
      unaff_x19 = (size_t *******)&DAT_00000008;
      break;
    case 'o':
      unaff_x20 = "unsigned __int128";
      unaff_x19 = (size_t *******)0x11;
      break;
    case 's':
      unaff_x20 = "short";
      unaff_x19 = (size_t *******)0x5;
      break;
    case 't':
      unaff_x20 = "unsigned short";
      unaff_x19 = (size_t *******)0xe;
      break;
    case 'w':
      unaff_x20 = &UNK_0014ad20;
      unaff_x19 = (size_t *******)0x7;
      break;
    case 'x':
      unaff_x20 = &DAT_0014ffb2;
      unaff_x19 = (size_t *******)0x2;
      break;
    case 'y':
      unaff_x20 = &UNK_0015482e;
      unaff_x19 = (size_t *******)0x3;
    }
    *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 2);
    uVar26 = *(undefined8 *)(puVar66 + -0x20);
    puVar12 = puVar66 + -0x40;
    puVar67 = puVar66 + -0x40;
    *(undefined8 *)(puVar66 + -0x40) = *(undefined8 *)(puVar66 + -0x30);
    *(undefined8 *)(puVar66 + -0x38) = *(undefined8 *)(puVar66 + -0x28);
    *(undefined ***)(puVar66 + -0x30) = unaff_x24;
    *(undefined ***)(puVar66 + -0x28) = unaff_x23;
    *(size_t ********)(puVar66 + -0x20) = unaff_x22;
    *(undefined8 *)(puVar66 + -0x18) = uVar26;
    *(undefined8 *)(puVar66 + -0x10) = *(undefined8 *)(puVar66 + -0x10);
    *(undefined8 *)(puVar66 + -8) = *(undefined8 *)(puVar66 + -8);
    auVar74 = FUN_00843fd4(pppppppsVar18,1);
    if (((auVar74._8_8_ == 0) || (ppppppsVar16 = *pppppppsVar18, ppppppsVar16 == pppppppsVar18[1]))
       || (*(char *)ppppppsVar16 != 'E')) {
      return (size_t *******)0x0;
    }
    unaff_x22 = (size_t *******)pppppppsVar18[0x266];
    *pppppppsVar18 = (size_t ******)((long)ppppppsVar16 + 1);
    ppppppsVar16 = unaff_x22[1];
    pppppppsVar20 = unaff_x22;
    if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1f8 &&
        ppppppsVar16 != (size_t ******)0xffffffffffffffcf) {
LAB_0084f710:
      pppppppsVar20[1] = ppppppsVar16 + 6;
      *(size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 2)) =
           (size_t ******)&PTR_LAB_008740a0;
      *(byte *)((long)pppppppsVar20 + (long)(ppppppsVar16 + 3)) = 0x4d;
      *(undefined1 (*) [16])((long)pppppppsVar20 + (long)(ppppppsVar16 + 6)) = auVar74;
      *(char **)((long)pppppppsVar20 + (long)(ppppppsVar16 + 4)) = unaff_x20;
      *(size_t ********)((long)pppppppsVar20 + (long)(ppppppsVar16 + 5)) = unaff_x19;
      *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar16 + 0x19) =
           *(ushort *)((long)pppppppsVar20 + (long)ppppppsVar16 + 0x19) & 0xf000 | 0x540;
      return (size_t *******)((long)pppppppsVar20 + (long)(ppppppsVar16 + 2));
    }
    pppppppsVar20 = malloc(0x1000);
    if (pppppppsVar20 != (size_t *******)0x0) {
      ppppppsVar16 = (size_t ******)0x0;
      *pppppppsVar20 = (size_t ******)unaff_x22;
      pppppppsVar20[1] = (size_t ******)0x0;
      pppppppsVar18[0x266] = (size_t ******)pppppppsVar20;
      goto LAB_0084f710;
    }
    puVar66 = &LAB_0084f774;
    auVar75 = FUN_00841250();
    unaff_x21 = pppppppsVar18;
code_r0x0084f778:
    puVar13 = puVar12 + -0x30;
    *(undefined1 **)(puVar12 + -0x30) = puVar67;
    *(undefined1 **)(puVar12 + -0x28) = puVar66;
    *(size_t ********)(puVar12 + -0x20) = unaff_x21;
    *(char **)(puVar12 + -0x10) = unaff_x20;
    *(size_t ********)(puVar12 + -8) = unaff_x19;
    unaff_x21 = *(size_t ********)(auVar75._0_8_ + 0x1330);
    ppppppsVar16 = unaff_x21[1];
    pppppppsVar18 = unaff_x21;
    if ((size_t ******)0xfffffffffffff00e < ppppppsVar16 + -0x1fc &&
        ppppppsVar16 != (size_t ******)0xffffffffffffffef) {
LAB_0084f7c0:
      iVar32 = *auVar75._8_8_;
      pppppppsVar18[1] = ppppppsVar16 + 2;
      pppppppsVar18 = (size_t *******)((long)(ppppppsVar16 + 2) + (long)pppppppsVar18);
      *(byte *)(pppppppsVar18 + 1) = 0x49;
      *pppppppsVar18 = (size_t ******)&PTR_LAB_00874110;
      *(ushort *)((long)pppppppsVar18 + 9) = *(ushort *)((long)pppppppsVar18 + 9) & 0xf000 | 0x540;
      *(bool *)((long)pppppppsVar18 + 0xb) = iVar32 != 0;
      return pppppppsVar18;
    }
    pppppppsVar18 = malloc(0x1000);
    if (pppppppsVar18 != (size_t *******)0x0) {
      ppppppsVar16 = (size_t ******)0x0;
      *pppppppsVar18 = (size_t ******)unaff_x21;
      pppppppsVar18[1] = (size_t ******)0x0;
      *(size_t ********)(auVar75._0_8_ + 0x1330) = pppppppsVar18;
      goto LAB_0084f7c0;
    }
    puVar65 = &LAB_0084f81c;
    auVar76 = FUN_00841250();
    puVar67 = puVar12 + -0x30;
code_r0x0084f820:
    puVar66 = puVar13 + -0x30;
    puVar38 = puVar13 + -0x30;
    *(undefined1 **)(puVar13 + -0x30) = puVar67;
    *(undefined **)(puVar13 + -0x28) = puVar65;
    *(size_t ********)(puVar13 + -0x20) = unaff_x21;
    *(undefined1 (*) [16])(puVar13 + -0x10) = auVar75;
    pvVar60 = *(void **)(auVar76._0_8_ + 0x1330);
    lVar34 = *(long *)((long)pvVar60 + 8);
    puVar19 = pvVar60;
    if (0xfffffffffffff00e < lVar34 - 0xfd0U && lVar34 != -0x21) {
LAB_0084f868:
      *(long *)((long)puVar19 + 8) = lVar34 + 0x20;
      pppppppsVar18 = (size_t *******)((long)puVar19 + lVar34 + 0x10);
      *pppppppsVar18 = (size_t ******)&PTR_LAB_008742d0;
      *(undefined1 *)((long)puVar19 + lVar34 + 0x18) = 0x4a;
      uVar26 = *auVar76._8_8_;
      *(ushort *)((long)puVar19 + lVar34 + 0x19) =
           *(ushort *)((long)puVar19 + lVar34 + 0x19) & 0xf000 | 0x540;
      *(undefined8 *)((long)puVar19 + lVar34 + 0x20) = uVar26;
      return pppppppsVar18;
    }
    puVar19 = malloc(0x1000);
    if (puVar19 != (void *)0x0) {
      lVar34 = 0;
      *puVar19 = pvVar60;
      puVar19[1] = 0;
      *(undefined8 **)(auVar76._0_8_ + 0x1330) = puVar19;
      goto LAB_0084f868;
    }
    puVar67 = &LAB_0084f8bc;
    auVar77 = FUN_00841250();
code_r0x0084f8c0:
    *(undefined1 **)(puVar66 + -0x30) = puVar38;
    *(undefined1 **)(puVar66 + -0x28) = puVar67;
    *(void **)(puVar66 + -0x20) = pvVar60;
    *(undefined1 (*) [16])(puVar66 + -0x10) = auVar76;
    pvVar60 = *(void **)(auVar77._0_8_ + 0x1330);
    lVar34 = *(long *)((long)pvVar60 + 8);
    puVar19 = pvVar60;
    if (0xfffffffffffff00e < lVar34 - 0xfd0U && lVar34 != -0x21) {
LAB_0084f908:
      *(long *)((long)puVar19 + 8) = lVar34 + 0x20;
      sVar62 = strlen(auVar77._8_8_);
      pppppppsVar18 = (size_t *******)((long)puVar19 + lVar34 + 0x10);
      *pppppppsVar18 = (size_t ******)&PTR_LAB_00873630;
      *(undefined1 *)((long)puVar19 + lVar34 + 0x18) = 8;
      *(char **)((long)puVar19 + lVar34 + 0x20) = auVar77._8_8_;
      *(size_t *)((long)puVar19 + lVar34 + 0x28) = sVar62;
      *(ushort *)((long)puVar19 + lVar34 + 0x19) =
           *(ushort *)((long)puVar19 + lVar34 + 0x19) & 0xf000 | 0x540;
      return pppppppsVar18;
    }
    puVar19 = malloc(0x1000);
    if (puVar19 != (void *)0x0) {
      lVar34 = 0;
      *puVar19 = pvVar60;
      puVar19[1] = 0;
      *(undefined8 **)(auVar77._0_8_ + 0x1330) = puVar19;
      goto LAB_0084f908;
    }
    auVar71 = FUN_00841250();
    plVar53 = auVar71._0_8_;
    *(undefined1 **)(puVar66 + -0x90) = puVar66 + -0x30;
    *(code **)(puVar66 + -0x88) = FUN_0084f968;
    *(undefined8 *)(puVar66 + -0x80) = unaff_x28;
    *(size_t ********)(puVar66 + -0x78) = unaff_x27;
    *(size_t *******)(puVar66 + -0x70) = unaff_x26;
    *(size_t ********)(puVar66 + -0x68) = unaff_x25;
    *(long *)(puVar66 + -0x60) = auVar74._8_8_;
    *(long *)(puVar66 + -0x58) = auVar74._0_8_;
    *(size_t ********)(puVar66 + -0x50) = unaff_x22;
    *(void **)(puVar66 + -0x48) = pvVar60;
    *(undefined1 (*) [16])(puVar66 + -0x40) = auVar77;
    if (auVar71._8_8_ != 0) {
      plVar53[0x54] = plVar53[0x53];
    }
    psVar2 = (short *)*plVar53;
    pbVar42 = (byte *)plVar53[1];
    if ((ulong)((long)pbVar42 - (long)psVar2) < 2) {
      return (size_t *******)0x0;
    }
    if (*psVar2 == 0x7455) {
      pbVar37 = (byte *)(psVar2 + 1);
      *plVar53 = (long)pbVar37;
      if (pbVar42 == pbVar37) {
        return (size_t *******)0x0;
      }
      if (*pbVar37 - 0x3a < 0xfffffff6) {
        pbVar52 = (byte *)0x0;
        lVar34 = 0;
      }
      else {
        pbVar52 = (byte *)(psVar2 + 1);
        pbVar47 = pbVar37;
        do {
          if (*pbVar47 - 0x3a < 0xfffffff6) goto LAB_0084fbcc;
          pbVar47 = pbVar47 + 1;
          pbVar52 = pbVar52 + 1;
          *plVar53 = (long)pbVar47;
        } while (pbVar47 != pbVar42);
        pbVar52 = pbVar42;
        pbVar47 = pbVar42;
LAB_0084fbcc:
        lVar34 = (long)pbVar52 - (long)pbVar37;
        pbVar52 = pbVar37;
        pbVar37 = pbVar47;
      }
      if (pbVar37 == pbVar42) {
        return (size_t *******)0x0;
      }
      if (*pbVar37 != 0x5f) {
        return (size_t *******)0x0;
      }
      pvVar60 = (void *)plVar53[0x266];
      *plVar53 = (long)(pbVar37 + 1);
      lVar63 = *(long *)((long)pvVar60 + 8);
      puVar19 = pvVar60;
      if (0xfffffffffffff00e < lVar63 - 0xfd0U && lVar63 != -0x21) {
LAB_0084fc24:
        *(long *)((long)puVar19 + 8) = lVar63 + 0x20;
        pppppppsVar18 = (size_t *******)((long)puVar19 + lVar63 + 0x10);
        *pppppppsVar18 = (size_t ******)&PTR_LAB_00874340;
        *(byte **)((long)puVar19 + lVar63 + 0x20) = pbVar52;
        *(long *)((long)puVar19 + lVar63 + 0x28) = lVar34;
        *(undefined1 *)((long)puVar19 + lVar63 + 0x18) = 0x33;
        *(ushort *)((long)puVar19 + lVar63 + 0x19) =
             *(ushort *)((long)puVar19 + lVar63 + 0x19) & 0xf000 | 0x540;
        return pppppppsVar18;
      }
      puVar19 = malloc(0x1000);
      if (puVar19 != (void *)0x0) {
        lVar63 = 0;
        *puVar19 = pvVar60;
        puVar19[1] = 0;
        plVar53[0x266] = (long)puVar19;
        goto LAB_0084fc24;
      }
    }
    else {
      if (*psVar2 == 0x6c55) {
        plVar56 = (long *)plVar53[0x54];
        plVar54 = (long *)plVar53[0x53];
        *plVar53 = (long)(psVar2 + 1);
        sVar62 = (long)plVar56 - (long)plVar54;
        *(long *)(puVar66 + -0x148) = plVar53[0x62];
        puVar67 = puVar66 + -0xd8;
        *(undefined1 **)(puVar66 + -0xe0) = puVar66 + -0x98;
        plVar53[0x62] = (long)sVar62 >> 3;
        *(long **)(puVar66 + -0x100) = plVar53;
        *(long *)(puVar66 + -0xf8) = (long)sVar62 >> 3;
        plVar36 = (long *)plVar53[0x55];
        *(undefined1 **)(puVar66 + -0xf0) = puVar67;
        *(undefined1 **)(puVar66 + -0xe8) = puVar67;
        *(undefined8 *)(puVar66 + -0xd0) = 0;
        *(undefined8 *)(puVar66 + -0xd8) = 0;
        *(undefined8 *)(puVar66 + -0xc0) = 0;
        *(undefined8 *)(puVar66 + -200) = 0;
        *(undefined8 *)(puVar66 + -0xb0) = 0;
        *(undefined8 *)(puVar66 + -0xb8) = 0;
        *(undefined8 *)(puVar66 + -0xa0) = 0;
        *(undefined8 *)(puVar66 + -0xa8) = 0;
        if (plVar56 == plVar36) {
          if (plVar54 == plVar53 + 0x56) {
            pvVar60 = malloc(sVar62 * 2);
            if (pvVar60 == (void *)0x0) goto LAB_008500a8;
            if (plVar56 != plVar54) {
              memmove(pvVar60,plVar54,sVar62);
            }
            plVar53[0x53] = (long)pvVar60;
          }
          else {
            pvVar60 = realloc(plVar54,sVar62 * 2);
            plVar53[0x53] = (long)pvVar60;
            if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar56 = (long *)((long)pvVar60 + sVar62);
          plVar53[0x54] = (long)plVar56;
          plVar53[0x55] = (long)((long)pvVar60 + ((long)sVar62 >> 2) * 8);
        }
        plVar53[0x54] = (long)(plVar56 + 1);
        *plVar56 = (long)(puVar66 + -0xf0);
        pcVar55 = (char *)*plVar53;
        lVar34 = plVar53[2];
        lVar63 = plVar53[3];
        uVar45 = plVar53[1] - (long)pcVar55;
        if (uVar45 != 0) {
          plVar56 = plVar53 + 5;
          while (*pcVar55 == 'T') {
            if (uVar45 < 2) {
              uVar23 = 0;
            }
            else {
              uVar23 = (uint)(byte)pcVar55[1];
            }
            pcVar55 = memchr("yptnk",uVar23,5);
            if ((pcVar55 == (char *)0x0) || (pcVar55 == "")) break;
            lVar43 = FUN_00850c7c(plVar53,puVar66 + -0xf0);
            pppppppsVar18 = (size_t *******)0x0;
            if (lVar43 == 0) goto LAB_0085000c;
            plVar36 = (long *)plVar53[3];
            if (plVar36 == (long *)plVar53[4]) {
              plVar54 = (long *)plVar53[2];
              sVar62 = (long)plVar36 - (long)plVar54;
              if (plVar54 == plVar56) {
                pvVar60 = malloc(sVar62 * 2);
                if (pvVar60 == (void *)0x0) goto LAB_00850080;
                if (plVar36 != plVar56) {
                  memcpy(pvVar60,plVar56,sVar62);
                }
                plVar53[2] = (long)pvVar60;
              }
              else {
                pvVar60 = realloc(plVar54,sVar62 * 2);
                plVar53[2] = (long)pvVar60;
                if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
              plVar36 = (long *)((long)pvVar60 + sVar62);
              plVar53[3] = (long)plVar36;
              plVar53[4] = (long)((long)pvVar60 + ((long)sVar62 >> 2) * 8);
            }
            plVar53[3] = (long)(plVar36 + 1);
            *plVar36 = lVar43;
            pcVar55 = (char *)*plVar53;
            uVar45 = plVar53[1] - (long)pcVar55;
            if (uVar45 == 0) break;
          }
        }
        lVar34 = lVar63 - lVar34 >> 3;
        auVar71 = FUN_00846228(plVar53,lVar34);
        *(undefined1 (*) [16])(puVar66 + -0x110) = auVar71;
        if (auVar71._8_8_ == 0) {
          if (plVar53[0x54] == plVar53[0x53]) {
            FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",
                         0x82,"Popping empty vector!");
            goto LAB_008500a4;
          }
          plVar53[0x54] = plVar53[0x54] + -8;
        }
        pcVar55 = (char *)*plVar53;
        pcVar44 = (char *)plVar53[1];
        *(undefined8 *)(puVar66 + -0x118) = 0;
        if (pcVar55 == pcVar44) {
LAB_0084fe44:
          plVar56 = plVar53 + 5;
          do {
            lVar63 = FUN_00844114(plVar53);
            pppppppsVar18 = (size_t *******)0x0;
            if (lVar63 == 0) goto LAB_0085000c;
            plVar36 = (long *)plVar53[3];
            if (plVar36 == (long *)plVar53[4]) {
              plVar54 = (long *)plVar53[2];
              sVar62 = (long)plVar36 - (long)plVar54;
              if (plVar54 == plVar56) {
                pvVar60 = malloc(sVar62 * 2);
                if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if (plVar36 != plVar56) {
                  memcpy(pvVar60,plVar56,sVar62);
                }
                plVar53[2] = (long)pvVar60;
              }
              else {
                pvVar60 = realloc(plVar54,sVar62 * 2);
                plVar53[2] = (long)pvVar60;
                if (pvVar60 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
              plVar36 = (long *)((long)pvVar60 + sVar62);
              plVar53[3] = (long)plVar36;
              plVar53[4] = (long)((long)pvVar60 + ((long)sVar62 >> 2) * 8);
            }
            plVar53[3] = (long)(plVar36 + 1);
            *plVar36 = lVar63;
            if ((char *)plVar53[1] == (char *)*plVar53) {
              cVar30 = '\0';
            }
            else {
              cVar30 = *(char *)*plVar53;
              if (cVar30 == 'E') break;
            }
          } while (cVar30 != 'Q');
        }
        else {
          if (*pcVar55 == 'Q') {
            uVar57 = *(undefined1 *)((long)plVar53 + 0x30a);
            *plVar53 = (long)(pcVar55 + 1);
            *(undefined1 *)((long)plVar53 + 0x30a) = 1;
            lVar63 = FUN_008491c4(plVar53);
            *(undefined1 *)((long)plVar53 + 0x30a) = uVar57;
            *(long *)(puVar66 + -0x118) = lVar63;
            pppppppsVar18 = (size_t *******)0x0;
            if (lVar63 == 0) goto LAB_0085000c;
            pcVar55 = (char *)*plVar53;
            pcVar44 = (char *)plVar53[1];
          }
          if ((pcVar44 == pcVar55) || (*pcVar55 != 'v')) goto LAB_0084fe44;
          *plVar53 = (long)(pcVar55 + 1);
        }
        auVar71 = FUN_00846228(plVar53,lVar34);
        pbVar42 = (byte *)*plVar53;
        pbVar37 = (byte *)plVar53[1];
        *(undefined1 (*) [16])(puVar66 + -0x128) = auVar71;
        *(undefined8 *)(puVar66 + -0x130) = 0;
        if (pbVar42 != pbVar37) {
          if (*pbVar42 == 0x51) {
            uVar57 = *(undefined1 *)((long)plVar53 + 0x30a);
            *plVar53 = (long)(pbVar42 + 1);
            *(undefined1 *)((long)plVar53 + 0x30a) = 1;
            lVar34 = FUN_008491c4(plVar53);
            *(undefined1 *)((long)plVar53 + 0x30a) = uVar57;
            *(long *)(puVar66 + -0x130) = lVar34;
            pppppppsVar18 = (size_t *******)0x0;
            if (lVar34 == 0) goto LAB_0085000c;
            pbVar42 = (byte *)*plVar53;
            pbVar37 = (byte *)plVar53[1];
          }
          if ((pbVar42 != pbVar37) && (*pbVar42 == 0x45)) {
            pbVar42 = pbVar42 + 1;
            *plVar53 = (long)pbVar42;
            if (pbVar37 != pbVar42) {
              pbVar52 = pbVar42;
              if (*pbVar42 - 0x3a < 0xfffffff6) {
                lVar34 = 0;
                pbVar42 = (byte *)0x0;
              }
              else {
                do {
                  if (*pbVar52 - 0x3a < 0xfffffff6) goto LAB_0084ffbc;
                  pbVar52 = pbVar52 + 1;
                  *plVar53 = (long)pbVar52;
                } while (pbVar52 != pbVar37);
                pbVar52 = pbVar37;
LAB_0084ffbc:
                lVar34 = (long)pbVar52 - (long)pbVar42;
              }
              *(byte **)(puVar66 + -0x140) = pbVar42;
              *(long *)(puVar66 + -0x138) = lVar34;
              if ((pbVar52 != pbVar37) && (*pbVar52 == 0x5f)) {
                *plVar53 = (long)(pbVar52 + 1);
                pppppppsVar18 =
                     (size_t *******)
                     FUN_008515e8(plVar53,puVar66 + -0x110,puVar66 + -0x118,puVar66 + -0x128,
                                  puVar66 + -0x130,puVar66 + -0x140);
                goto LAB_0085000c;
              }
            }
          }
        }
        pppppppsVar18 = (size_t *******)0x0;
LAB_0085000c:
        lVar34 = *(long *)(puVar66 + -0x100);
        if (*(ulong *)(puVar66 + -0xf8) <=
            (ulong)(*(long *)(lVar34 + 0x2a0) - *(long *)(lVar34 + 0x298) >> 3)) {
          puVar38 = *(undefined1 **)(puVar66 + -0xf0);
          *(ulong *)(lVar34 + 0x2a0) = *(long *)(lVar34 + 0x298) + *(ulong *)(puVar66 + -0xf8) * 8;
          if (puVar38 != puVar67) {
            free(puVar38);
          }
          plVar53[0x62] = *(long *)(puVar66 + -0x148);
          return pppppppsVar18;
        }
        FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f,
                     &DAT_0014dbe6);
LAB_00850080:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (*psVar2 != 0x6255) {
        return (size_t *******)0x0;
      }
      pbVar37 = (byte *)(psVar2 + 1);
      *plVar53 = (long)pbVar37;
      if (pbVar42 == pbVar37) {
        return (size_t *******)0x0;
      }
      if (0xfffffff5 < *pbVar37 - 0x3a) {
        while (0xfffffff5 < *pbVar37 - 0x3a) {
          pbVar37 = pbVar37 + 1;
          *plVar53 = (long)pbVar37;
          if (pbVar37 == pbVar42) {
            return (size_t *******)0x0;
          }
        }
      }
      if (pbVar37 == pbVar42) {
        return (size_t *******)0x0;
      }
      if (*pbVar37 != 0x5f) {
        return (size_t *******)0x0;
      }
      pvVar60 = (void *)plVar53[0x266];
      *plVar53 = (long)(pbVar37 + 1);
      lVar34 = *(long *)((long)pvVar60 + 8);
      puVar19 = pvVar60;
      if (0xfffffffffffff00e < lVar34 - 0xfd0U && lVar34 != -0x21) {
LAB_0084fa70:
        *(long *)((long)puVar19 + 8) = lVar34 + 0x20;
        pppppppsVar18 = (size_t *******)((long)puVar19 + lVar34 + 0x10);
        *pppppppsVar18 = (size_t ******)&PTR_LAB_00873630;
        *(undefined1 *)((long)puVar19 + lVar34 + 0x18) = 8;
        *(ushort *)((long)puVar19 + lVar34 + 0x19) =
             *(ushort *)((long)puVar19 + lVar34 + 0x19) & 0xf000 | 0x540;
        *(char **)((long)puVar19 + lVar34 + 0x20) = "\'block-literal\'";
        *(undefined8 *)((long)puVar19 + lVar34 + 0x28) = 0xf;
        return pppppppsVar18;
      }
      puVar19 = malloc(0x1000);
      if (puVar19 != (void *)0x0) {
        lVar34 = 0;
        *puVar19 = pvVar60;
        puVar19[1] = 0;
        plVar53[0x266] = (long)puVar19;
        goto LAB_0084fa70;
      }
    }
LAB_008500a4:
    FUN_00841250();
LAB_008500a8:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return pppppppsVar15;
}

