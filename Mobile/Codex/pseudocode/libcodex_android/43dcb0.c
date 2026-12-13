// function: FUN_0043dcb0
// address: 0x43dcb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043dcb0(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  undefined1 *puVar7;
  void *__dest;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  char cVar17;
  long lVar18;
  void *__src;
  ulong uVar19;
  uint uVar20;
  undefined4 *puVar21;
  byte bVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined1 auStack_60 [16];
  
  lVar3 = tpidr_el0;
  lVar14 = *(long *)(lVar3 + 0x28);
  uVar20 = *(uint *)(param_2 + 2);
  uVar19 = param_2[1];
  uVar8 = CONCAT44(uVar20 - (int)param_2[3],*(undefined4 *)((long)param_2 + 0x14));
  if (uVar19 <= uVar20) {
LAB_0043dd40:
    uVar8 = 0;
code_r0x0043dd58:
    FUN_0043c2fc(param_1,auStack_60 + 0x10,uVar8);
    goto LAB_0043dd5c;
  }
  lVar18 = *param_2;
  bVar22 = *(byte *)(lVar18 + (ulong)uVar20);
  switch(bVar22) {
  case 0:
    goto LAB_0043dd40;
  default:
    uVar13 = (uint)bVar22;
    if (uVar13 - 0x30 < 10) {
code_r0x0043e078:
      FUN_0043f118(param_2,auStack_60 + 0x20);
    }
    else {
      if ((0x19 < (uVar13 | 0x20) - 0x61) && (uVar13 != 0x5f)) {
        if ((char)bVar22 < '\0') {
          if (*(long *)(lVar3 + 0x28) == lVar14) {
            FUN_0043f4a8();
            return;
          }
          goto LAB_0043e5e4;
        }
        *(uint *)(param_2 + 2) = uVar20 + 1;
        break;
      }
      auVar25 = FUN_0043f280();
      FUN_0043c348(param_1,auStack_60 + 0x10,auVar25._8_8_,auVar25._0_8_);
    }
    goto LAB_0043dd5c;
  case 0x22:
  case 0x27:
    if (*(long *)(lVar3 + 0x28) == lVar14) {
      lVar3 = tpidr_el0;
      lStack_68 = *(long *)(lVar3 + 0x28);
      uVar20 = *(uint *)(param_2 + 2);
      uVar10 = *(undefined4 *)((long)param_2 + 0x14);
      uVar19 = param_2[1];
      iVar5 = uVar20 - (int)param_2[3];
      if (uVar20 < uVar19) {
        bVar22 = *(byte *)(*param_2 + (ulong)uVar20);
        *(uint *)(param_2 + 2) = uVar20 + 1;
      }
      else {
        bVar22 = 0;
        *(uint *)(param_2 + 2) = uVar20 + 1;
      }
      uVar23 = (ulong)(uVar20 + 1);
      uVar24 = uVar23;
      if (uVar23 < uVar19) {
        uVar16 = uVar23;
        do {
          while( true ) {
            uVar24 = uVar16;
            lVar14 = *param_2;
            bVar6 = *(byte *)(lVar14 + uVar24);
            if (bVar6 == bVar22) goto LAB_0043ecec;
            if (bVar6 == 0x5c) break;
            if ((bVar6 < 0xe) && ((1 << (ulong)(bVar6 & 0x1f) & 0x2401U) != 0)) goto LAB_0043ec98;
            uVar13 = (int)uVar24 + 1;
            *(uint *)(param_2 + 2) = uVar13;
            uVar24 = (ulong)uVar13;
            uVar16 = (ulong)uVar13;
            if (uVar19 <= uVar13) goto LAB_0043ec94;
          }
          FUN_0043ea8c(param_2);
          uVar24 = (ulong)*(uint *)(param_2 + 2);
          uVar19 = param_2[1];
          uVar16 = uVar24;
        } while (uVar24 < uVar19);
      }
LAB_0043ec94:
      if (bVar22 == 0) {
        lVar14 = *param_2;
LAB_0043ecec:
        uStack_78 = CONCAT44(iVar5,uVar10);
        iVar5 = (int)uVar24 + 1;
        *(int *)(param_2 + 2) = iVar5;
        uStack_70 = CONCAT44(iVar5 - (int)param_2[3],*(undefined4 *)((long)param_2 + 0x14));
        FUN_0043c330(param_1,&uStack_78,0x117,lVar14 + uVar23,(int)uVar24 + ~uVar20);
        if (*(long *)(lVar3 + 0x28) != lStack_68) goto LAB_0043ed30;
      }
      else {
LAB_0043ec98:
        uStack_78 = CONCAT44(iVar5,uVar10);
        uStack_70 = CONCAT44((int)uVar24 - (int)param_2[3],*(undefined4 *)((long)param_2 + 0x14));
        FUN_0043c2fc(param_1,&uStack_78,0x11e);
        if (*(long *)(lVar3 + 0x28) != lStack_68) {
LAB_0043ed30:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      return;
    }
    goto LAB_0043e5e4;
  case 0x23:
  case 0x26:
  case 0x28:
  case 0x29:
  case 0x2c:
  case 0x3b:
  case 0x3f:
  case 0x5d:
  case 0x7c:
    *(uint *)(param_2 + 2) = uVar20 + 1;
    break;
  case 0x25:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar19 <= uVar13) || (*(char *)(lVar18 + (ulong)uVar13) != '=')) {
      bVar22 = 0x25;
      break;
    }
    *(uint *)(param_2 + 2) = uVar20 + 2;
    uVar8 = 0x113;
    goto code_r0x0043dd58;
  case 0x2a:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x110;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x2a;
    break;
  case 0x2b:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x10e;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x2b;
    break;
  case 0x2d:
    uVar13 = uVar20 + 1;
    if (uVar13 < uVar19) {
      cVar17 = *(char *)(lVar18 + (ulong)uVar13);
      if (cVar17 == '-') {
        if (*(long *)(lVar3 + 0x28) != lVar14) goto LAB_0043e5e4;
        lVar14 = tpidr_el0;
        lVar18 = *(long *)(lVar14 + 0x28);
        iVar5 = (int)param_2[2];
        lVar3 = *param_2;
        uVar19 = param_2[1];
        uVar24 = (ulong)(iVar5 + 2U);
        *(uint *)(param_2 + 2) = iVar5 + 2U;
        uVar23 = uVar24;
        if ((uVar24 < uVar19) && (*(char *)(lVar3 + uVar24) == '[')) {
          uVar23 = (ulong)(iVar5 + 3U);
          *(uint *)(param_2 + 2) = iVar5 + 3U;
          if (uVar23 < uVar19) {
            uVar20 = 0;
            do {
              cVar17 = *(char *)(lVar3 + uVar23);
              if (cVar17 != '=') goto LAB_0043e838;
              iVar1 = iVar5 + uVar20;
              uVar20 = uVar20 + 1;
              uVar13 = iVar1 + 4;
              uVar23 = (ulong)uVar13;
              *(uint *)(param_2 + 2) = uVar13;
            } while (uVar23 < uVar19);
            cVar17 = '\0';
LAB_0043e838:
            uVar23 = (ulong)(iVar5 + uVar20 + 3);
            if (cVar17 != '[') {
              uVar20 = ~uVar20;
            }
            if (-1 < (int)uVar20) {
              FUN_0043e900(param_2,auStack_60 + 0x30,uVar20,0x11b,0x11f);
              goto LAB_0043e8dc;
            }
          }
        }
        while ((uVar23 < uVar19 &&
               (0xd < *(byte *)(lVar3 + uVar23) ||
                (1 << (ulong)(*(byte *)(lVar3 + uVar23) & 0x1f) & 0x2401U) == 0))) {
          uVar20 = (int)uVar23 + 1;
          uVar23 = (ulong)uVar20;
          *(uint *)(param_2 + 2) = uVar20;
        }
        FUN_0043c330(param_1,auStack_60 + 0x20,0x11a,lVar3 + uVar24,uVar23 - uVar24);
LAB_0043e8dc:
        if (*(long *)(lVar14 + 0x28) != lVar18) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (cVar17 == '=') {
        *(uint *)(param_2 + 2) = uVar20 + 2;
        uVar8 = 0x10f;
      }
      else {
        if (cVar17 != '>') goto code_r0x0043e340;
        *(uint *)(param_2 + 2) = uVar20 + 2;
        uVar8 = 0x107;
      }
      goto code_r0x0043dd58;
    }
code_r0x0043e340:
    *(uint *)(param_2 + 2) = uVar13;
    bVar22 = 0x2d;
    break;
  case 0x2e:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if (uVar13 < uVar19) {
      uVar13 = (uint)*(byte *)(lVar18 + (ulong)uVar13);
      if (uVar13 == 0x2e) {
        uVar13 = uVar20 + 2;
        *(uint *)(param_2 + 2) = uVar13;
        if (uVar13 < uVar19) {
          cVar17 = *(char *)(lVar18 + (ulong)uVar13);
          if (cVar17 == '=') {
            *(uint *)(param_2 + 2) = uVar20 + 3;
            uVar8 = 0x115;
          }
          else {
            if (cVar17 != '.') goto code_r0x0043e528;
            *(uint *)(param_2 + 2) = uVar20 + 3;
            uVar8 = 0x106;
          }
        }
        else {
code_r0x0043e528:
          uVar8 = 0x105;
        }
        goto code_r0x0043dd58;
      }
      if (uVar13 - 0x30 < 10) goto code_r0x0043e078;
    }
    bVar22 = 0x2e;
    break;
  case 0x2f:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if (uVar13 < uVar19) {
      cVar17 = *(char *)(lVar18 + (ulong)uVar13);
      if (cVar17 == '/') {
        uVar13 = uVar20 + 2;
        *(uint *)(param_2 + 2) = uVar13;
        if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
          *(uint *)(param_2 + 2) = uVar20 + 3;
          uVar8 = 0x112;
        }
        else {
          uVar8 = 0x109;
        }
      }
      else {
        if (cVar17 != '=') goto code_r0x0043e324;
        *(uint *)(param_2 + 2) = uVar20 + 2;
        uVar8 = 0x111;
      }
      goto code_r0x0043dd58;
    }
code_r0x0043e324:
    bVar22 = 0x2f;
    break;
  case 0x3a:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == ':')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x108;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x3a;
    break;
  case 0x3c:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x102;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x3c;
    break;
  case 0x3d:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x101;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x3d;
    break;
  case 0x3e:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x103;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x3e;
    break;
  case 0x40:
    uVar13 = uVar20 + 1;
    uVar23 = (ulong)uVar13;
    if (uVar23 < uVar19) {
      if (*(char *)(lVar18 + uVar23) == '[') {
        *(uint *)(param_2 + 2) = uVar20 + 2;
        uVar8 = 0x11d;
        goto code_r0x0043dd58;
      }
      *(uint *)(param_2 + 2) = uVar13;
      if ((0x19 < (*(byte *)(lVar18 + uVar23) | 0x20) - 0x61) &&
         (*(byte *)(lVar18 + uVar23) != 0x5f)) goto code_r0x0043e368;
      puVar7 = (undefined1 *)FUN_0043f280();
    }
    else {
      *(uint *)(param_2 + 2) = uVar13;
code_r0x0043e368:
      puVar7 = &DAT_0014dbe6;
    }
    FUN_0043c348(param_1,auStack_60 + 0x10,0x11c,puVar7);
    goto LAB_0043dd5c;
  case 0x5b:
    uVar23 = (ulong)(uVar20 + 1);
    *(uint *)(param_2 + 2) = uVar20 + 1;
    if (uVar23 < uVar19) {
      uVar13 = 0;
      do {
        cVar17 = *(char *)(lVar18 + uVar23);
        if (cVar17 != '=') goto code_r0x0043de50;
        iVar5 = uVar20 + uVar13;
        uVar13 = uVar13 + 1;
        uVar11 = iVar5 + 2;
        uVar23 = (ulong)uVar11;
        *(uint *)(param_2 + 2) = uVar11;
      } while (uVar23 < uVar19);
      cVar17 = '\0';
code_r0x0043de50:
      if (cVar17 != '[') {
        uVar13 = ~uVar13;
      }
      if (-1 < (int)uVar13) {
        FUN_0043e900(param_2,auStack_60 + 0x20,uVar13,0x116,0x11e);
        goto LAB_0043dd5c;
      }
      if (uVar13 != 0xffffffff) {
        uVar8 = 0x11e;
        goto code_r0x0043dd58;
      }
    }
    bVar22 = 0x5b;
    break;
  case 0x5e:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x114;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x5e;
    break;
  case 0x60:
    *(uint *)(param_2 + 2) = uVar20 + 1;
    if (*(long *)(lVar3 + 0x28) == lVar14) {
      uVar9 = 0x10a;
      uVar10 = 0x10d;
LAB_0043ed34:
      lVar3 = tpidr_el0;
      lStack_68 = *(long *)(lVar3 + 0x28);
      uVar20 = *(uint *)(param_2 + 2);
      uVar23 = (ulong)uVar20;
      uVar19 = param_2[1];
      uVar13 = uVar20;
      if (uVar23 < uVar19) {
        uVar24 = uVar23;
        do {
          lVar14 = *param_2;
          bVar22 = *(byte *)(lVar14 + uVar24);
          uVar11 = (uint)bVar22;
          uVar13 = (uint)uVar24;
          if (bVar22 < 0x5c) {
            if (uVar11 < 0xe && (1 << (ulong)(uVar11 & 0x1f) & 0x2401U) != 0) break;
LAB_0043ee30:
            uVar24 = (ulong)(uVar13 + 1);
            *(uint *)(param_2 + 2) = uVar13 + 1;
          }
          else {
            if (bVar22 != 0x5c) {
              if (uVar11 == 0x60) {
                iVar5 = uVar13 - uVar20;
                *(uint *)(param_2 + 2) = uVar13 + 1;
                uStack_70 = CONCAT44((uVar13 + 1) - (int)param_2[3],
                                     *(undefined4 *)((long)param_2 + 0x14));
              }
              else {
                if (uVar11 != 0x7b) goto LAB_0043ee30;
                puVar4 = (undefined4 *)param_2[0xd];
                if (puVar4 < (undefined4 *)param_2[0xe]) {
                  puVar21 = puVar4 + 1;
                  *puVar4 = 0;
                }
                else {
                  __src = (void *)param_2[0xc];
                  lVar18 = (long)puVar4 - (long)__src >> 2;
                  uVar24 = lVar18 + 1;
                  if (uVar24 >> 0x3e != 0) {
                    if (*(long *)(lVar3 + 0x28) == lStack_68) {
                      FUN_00440108(param_2 + 0xc);
LAB_0043f010:
                      if (*(long *)(lVar3 + 0x28) == lStack_68) {
                        FUN_00266a44();
                      }
                    }
                    goto LAB_0043f024;
                  }
                  uVar12 = param_2[0xe] - (long)__src;
                  uVar16 = (long)uVar12 >> 1;
                  if (uVar16 <= uVar24) {
                    uVar16 = uVar24;
                  }
                  if (0x7ffffffffffffffb < uVar12) {
                    uVar16 = 0x3fffffffffffffff;
                  }
                  if (uVar16 == 0) {
                    __dest = (void *)0x0;
                  }
                  else {
                    if (uVar16 >> 0x3e != 0) goto LAB_0043f010;
                    __dest = (void *)FUN_00860984(uVar16 << 2);
                  }
                  puVar2 = (undefined4 *)((long)__dest + lVar18 * 4);
                  puVar21 = puVar2 + 1;
                  *puVar2 = 0;
                  memcpy(__dest,__src,(long)puVar4 - (long)__src);
                  param_2[0xc] = (long)__dest;
                  param_2[0xd] = (long)puVar21;
                  param_2[0xe] = (long)((long)__dest + uVar16 * 4);
                  if (__src != (void *)0x0) {
                    free(__src);
                    lVar14 = *param_2;
                    uVar19 = param_2[1];
                    uVar13 = *(uint *)(param_2 + 2);
                  }
                }
                uVar11 = uVar13 + 1;
                param_2[0xd] = (long)puVar21;
                if ((uVar11 < uVar19) && (*(char *)(lVar14 + (ulong)uVar11) == '{')) {
                  uStack_70 = CONCAT44(uVar13 - (int)param_2[3],
                                       *(undefined4 *)((long)param_2 + 0x14));
                  uStack_78 = uVar8;
                  FUN_0043c330(param_1,&uStack_78,0x121,lVar14 + uVar23,uVar13 - uVar20);
                  *(int *)(param_2 + 2) = (int)param_2[2] + 2;
                  goto LAB_0043ee60;
                }
                *(uint *)(param_2 + 2) = uVar11;
                iVar5 = uVar13 - uVar20;
                uStack_70 = CONCAT44(uVar11 - (int)param_2[3],*(undefined4 *)((long)param_2 + 0x14))
                ;
                uVar10 = uVar9;
              }
              uStack_78 = uVar8;
              FUN_0043c330(param_1,&uStack_78,uVar10,lVar14 + uVar23,iVar5);
              goto LAB_0043ee60;
            }
            if ((((uVar13 + 1 < uVar19) && (*(char *)(lVar14 + (ulong)(uVar13 + 1)) == 'u')) &&
                (uVar13 + 2 < uVar19)) && (*(char *)(lVar14 + (ulong)(uVar13 + 2)) == '{')) {
              uVar24 = (ulong)(uVar13 + 3);
              *(uint *)(param_2 + 2) = uVar13 + 3;
            }
            else {
              FUN_0043ea8c(param_2);
              uVar24 = (ulong)*(uint *)(param_2 + 2);
              uVar19 = param_2[1];
            }
          }
          uVar13 = (uint)uVar24;
        } while (uVar24 < uVar19);
      }
      uStack_70 = CONCAT44(uVar13 - (int)param_2[3],*(undefined4 *)((long)param_2 + 0x14));
      uStack_78 = uVar8;
      FUN_0043c2fc(param_1,&uStack_78,0x11e);
LAB_0043ee60:
      if (*(long *)(lVar3 + 0x28) == lStack_68) {
        return;
      }
LAB_0043f024:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_0043e5e4;
  case 0x7b:
    *(uint *)(param_2 + 2) = uVar20 + 1;
    if (param_2[0xc] != param_2[0xd]) {
      func_0x0043f028(param_2 + 0xc,auStack_60 + 0x10);
    }
    bVar22 = 0x7b;
    break;
  case 0x7d:
    *(uint *)(param_2 + 2) = uVar20 + 1;
    if ((param_2[0xc] != param_2[0xd]) &&
       (piVar15 = (int *)(param_2[0xd] + -4), iVar5 = *piVar15, param_2[0xd] = (long)piVar15,
       iVar5 == 0)) {
      if (*(long *)(lVar3 + 0x28) == lVar14) {
        uVar9 = 0x10b;
        uVar10 = 0x10c;
        goto LAB_0043ed34;
      }
      goto LAB_0043e5e4;
    }
    bVar22 = 0x7d;
    break;
  case 0x7e:
    uVar13 = uVar20 + 1;
    *(uint *)(param_2 + 2) = uVar13;
    if ((uVar13 < uVar19) && (*(char *)(lVar18 + (ulong)uVar13) == '=')) {
      *(uint *)(param_2 + 2) = uVar20 + 2;
      uVar8 = 0x104;
      goto code_r0x0043dd58;
    }
    bVar22 = 0x7e;
  }
  FUN_0043c314(param_1,auStack_60 + 0x10,bVar22);
LAB_0043dd5c:
  if (*(long *)(lVar3 + 0x28) == lVar14) {
    return;
  }
LAB_0043e5e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

