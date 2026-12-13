// function: FUN_00816484
// address: 0x816484
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00816484(uint *param_1,uint *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
  do {
    puVar8 = param_1;
LAB_008164b8:
    param_1 = puVar8;
    uVar4 = (long)param_2 - (long)param_1 >> 2;
    if ((long)uVar4 < 3) {
      if (uVar4 < 2) {
        return;
      }
      if (uVar4 == 2) {
        uVar10 = *param_1;
        if (param_2[-1] < uVar10) {
          *param_1 = param_2[-1];
          param_2[-1] = uVar10;
          return;
        }
        return;
      }
    }
    else {
      if (uVar4 == 3) {
        uVar10 = *param_1;
        uVar11 = param_1[1];
        uVar14 = param_2[-1];
        if (uVar11 < uVar10) {
          if (uVar14 < uVar11) {
            *param_1 = uVar14;
          }
          else {
            *param_1 = uVar11;
            param_1[1] = uVar10;
            if (uVar10 <= param_2[-1]) {
              return;
            }
            param_1[1] = param_2[-1];
          }
          param_2[-1] = uVar10;
          return;
        }
        if (uVar11 <= uVar14) {
          return;
        }
        param_1[1] = uVar14;
        param_2[-1] = uVar11;
        uVar10 = *param_1;
        if (param_1[1] < uVar10) {
          *param_1 = param_1[1];
          param_1[1] = uVar10;
          return;
        }
        return;
      }
      if (uVar4 == 4) {
        uVar10 = *param_1;
        puVar7 = param_1 + 1;
        uVar11 = *puVar7;
        puVar6 = param_1 + 2;
        uVar14 = *puVar6;
        puVar8 = param_1;
        if (uVar11 < uVar10) {
          puVar12 = puVar6;
          uVar2 = uVar10;
          if (uVar11 <= uVar14) {
            *param_1 = uVar11;
            param_1[1] = uVar10;
            puVar8 = puVar7;
            if (uVar10 <= uVar14) goto LAB_00816b08;
          }
        }
        else {
          if (uVar11 <= uVar14) {
LAB_00816b08:
            uVar11 = uVar14;
            goto LAB_00816b0c;
          }
          *puVar7 = uVar14;
          *puVar6 = uVar11;
          puVar12 = puVar7;
          uVar2 = uVar11;
          if (uVar10 <= uVar14) goto LAB_00816b0c;
        }
        uVar11 = uVar2;
        *puVar8 = uVar14;
        *puVar12 = uVar10;
LAB_00816b0c:
        if (uVar11 <= param_2[-1]) {
          return;
        }
        *puVar6 = param_2[-1];
        param_2[-1] = uVar11;
        uVar10 = *puVar6;
        uVar11 = *puVar7;
        if (uVar11 <= uVar10) {
          return;
        }
        uVar14 = *param_1;
        param_1[1] = uVar10;
        param_1[2] = uVar11;
        if (uVar10 < uVar14) {
          *param_1 = uVar10;
          param_1[1] = uVar14;
          return;
        }
        return;
      }
      if (uVar4 == 5) {
        FUN_008174f8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar4 < 0x18) {
      puVar8 = param_1 + 1;
      if ((param_5 & 1) == 0) {
        if (!(param_1 == param_2 || puVar8 == param_2)) {
          do {
            puVar7 = puVar8;
            uVar10 = *param_1;
            uVar11 = param_1[1];
            if (uVar11 < uVar10) {
              puVar8 = puVar7;
              do {
                *puVar8 = uVar10;
                uVar10 = puVar8[-2];
                puVar8 = puVar8 + -1;
              } while (uVar11 < uVar10);
              *puVar8 = uVar11;
            }
            puVar8 = puVar7 + 1;
            param_1 = puVar7;
          } while (puVar7 + 1 != param_2);
          return;
        }
        return;
      }
      if (param_1 == param_2 || puVar8 == param_2) {
        return;
      }
      lVar5 = 0;
      puVar7 = param_1;
      break;
    }
    if (param_4 == 0) {
      if (param_1 == param_2) {
        return;
      }
      FUN_00817620(param_1,param_2,param_2,local_34);
      return;
    }
    uVar10 = param_2[-1];
    puVar8 = param_1 + (uVar4 >> 1);
    if (uVar4 < 0x81) {
      uVar11 = *param_1;
      uVar14 = *puVar8;
      if (uVar11 < uVar14) {
        if (uVar10 < uVar11) {
          *puVar8 = uVar10;
        }
        else {
          *puVar8 = uVar11;
          *param_1 = uVar14;
          if (uVar14 <= param_2[-1]) goto LAB_00816738;
          *param_1 = param_2[-1];
        }
        param_2[-1] = uVar14;
      }
      else if (uVar10 < uVar11) {
        *param_1 = uVar10;
        param_2[-1] = uVar11;
        uVar10 = *puVar8;
        if (*param_1 < uVar10) {
          *puVar8 = *param_1;
          *param_1 = uVar10;
        }
      }
    }
    else {
      uVar11 = *puVar8;
      uVar14 = *param_1;
      if (uVar11 < uVar14) {
        if (uVar10 < uVar11) {
          *param_1 = uVar10;
        }
        else {
          *param_1 = uVar11;
          *puVar8 = uVar14;
          if (uVar14 <= param_2[-1]) goto LAB_008165cc;
          *puVar8 = param_2[-1];
        }
        param_2[-1] = uVar14;
      }
      else if (uVar10 < uVar11) {
        *puVar8 = uVar10;
        param_2[-1] = uVar11;
        uVar10 = *param_1;
        if (*puVar8 < uVar10) {
          *param_1 = *puVar8;
          *puVar8 = uVar10;
        }
      }
LAB_008165cc:
      uVar10 = param_1[1];
      uVar11 = param_2[-2];
      puVar7 = puVar8 + -1;
      uVar14 = *puVar7;
      if (uVar14 < uVar10) {
        if (uVar11 < uVar14) {
          param_1[1] = uVar11;
        }
        else {
          param_1[1] = uVar14;
          *puVar7 = uVar10;
          if (uVar10 <= param_2[-2]) goto LAB_0081665c;
          *puVar7 = param_2[-2];
        }
        param_2[-2] = uVar10;
      }
      else if (uVar11 < uVar14) {
        *puVar7 = uVar11;
        param_2[-2] = uVar14;
        uVar10 = param_1[1];
        if (*puVar7 < uVar10) {
          param_1[1] = *puVar7;
          *puVar7 = uVar10;
        }
      }
LAB_0081665c:
      puVar6 = puVar8 + 1;
      uVar14 = *puVar6;
      uVar10 = param_1[2];
      uVar11 = param_2[-3];
      if (uVar14 < uVar10) {
        if (uVar11 < uVar14) {
          param_1[2] = uVar11;
        }
        else {
          param_1[2] = uVar14;
          *puVar6 = uVar10;
          if (uVar10 <= param_2[-3]) goto LAB_008166c8;
          *puVar6 = param_2[-3];
        }
        param_2[-3] = uVar10;
      }
      else if (uVar11 < uVar14) {
        *puVar6 = uVar11;
        param_2[-3] = uVar14;
        uVar10 = param_1[2];
        if (*puVar6 < uVar10) {
          param_1[2] = *puVar6;
          *puVar6 = uVar10;
        }
      }
LAB_008166c8:
      uVar10 = *puVar8;
      uVar11 = *puVar7;
      uVar14 = *puVar6;
      if (uVar10 < uVar11) {
        if (uVar10 <= uVar14) {
          *puVar7 = uVar10;
          *puVar8 = uVar11;
          puVar7 = puVar8;
          uVar10 = uVar14;
          if (uVar11 <= uVar14) {
            uVar10 = uVar11;
            goto LAB_0081672c;
          }
        }
LAB_00816724:
        *puVar7 = uVar14;
        *puVar6 = uVar11;
      }
      else if (uVar14 < uVar10) {
        *puVar6 = uVar10;
        *puVar8 = uVar14;
        puVar6 = puVar8;
        uVar10 = uVar11;
        if (uVar14 < uVar11) goto LAB_00816724;
        uVar10 = uVar14;
      }
LAB_0081672c:
      uVar11 = *param_1;
      *param_1 = uVar10;
      *puVar8 = uVar11;
    }
LAB_00816738:
    uVar10 = *param_1;
    param_4 = param_4 + -1;
    if (((param_5 & 1) == 0) && (uVar10 <= param_1[-1])) {
      puVar8 = param_1;
      if (uVar10 < param_2[-1]) {
        do {
          puVar8 = puVar8 + 1;
        } while (*puVar8 <= uVar10);
      }
      else {
        do {
          puVar8 = puVar8 + 1;
          if (param_2 <= puVar8) break;
        } while (*puVar8 <= uVar10);
      }
      puVar7 = param_2;
      if (puVar8 < param_2) {
        do {
          puVar7 = puVar7 + -1;
        } while (uVar10 < *puVar7);
      }
      if (puVar8 < puVar7) {
        uVar11 = *puVar8;
        uVar14 = *puVar7;
        do {
          *puVar8 = uVar14;
          *puVar7 = uVar11;
          do {
            puVar8 = puVar8 + 1;
            uVar11 = *puVar8;
          } while (uVar11 <= uVar10);
          do {
            puVar7 = puVar7 + -1;
            uVar14 = *puVar7;
          } while (uVar10 < uVar14);
        } while (puVar8 < puVar7);
      }
      puVar7 = puVar8 + -1;
      if (puVar7 != param_1) {
        *param_1 = *puVar7;
      }
      param_5 = 0;
      *puVar7 = uVar10;
      goto LAB_008164b8;
    }
    lVar5 = 0;
    do {
      lVar1 = lVar5 + 4;
      uVar11 = *(uint *)((long)param_1 + lVar5 + 4);
      lVar5 = lVar1;
    } while (uVar11 < uVar10);
    puVar8 = (uint *)((long)param_1 + lVar1);
    puVar7 = param_2;
    if (lVar1 == 4) {
      do {
        if (puVar7 <= puVar8) break;
        puVar7 = puVar7 + -1;
      } while (uVar10 <= *puVar7);
    }
    else {
      do {
        puVar7 = puVar7 + -1;
      } while (uVar10 <= *puVar7);
    }
    if (puVar8 < puVar7) {
      uVar14 = *puVar7;
      puVar12 = puVar8;
      puVar13 = puVar7;
      do {
        *puVar12 = uVar14;
        *puVar13 = uVar11;
        do {
          puVar6 = puVar12;
          puVar12 = puVar6 + 1;
          uVar11 = *puVar12;
        } while (uVar11 < uVar10);
        do {
          puVar13 = puVar13 + -1;
          uVar14 = *puVar13;
        } while (uVar10 <= uVar14);
      } while (puVar12 < puVar13);
    }
    else {
      puVar6 = puVar8 + -1;
    }
    if (puVar6 != param_1) {
      *param_1 = *puVar6;
    }
    *puVar6 = uVar10;
    if (puVar8 < puVar7) goto LAB_00816834;
    uVar4 = FUN_00817258(param_1,puVar6);
    uVar3 = FUN_00817258(puVar6 + 1,param_2);
    if ((uVar3 & 1) == 0) goto code_r0x00816830;
    param_2 = puVar6;
    if ((uVar4 & 1) != 0) {
      return;
    }
  } while( true );
LAB_00816a10:
  puVar6 = puVar8;
  uVar10 = *puVar7;
  uVar11 = puVar7[1];
  if (uVar11 < uVar10) {
    lVar1 = lVar5;
    do {
      lVar9 = lVar1;
      *(uint *)((long)param_1 + lVar9 + 4) = uVar10;
      if (lVar9 == 0) {
        puVar8 = param_1;
        goto LAB_008169fc;
      }
      uVar10 = *(uint *)((long)param_1 + lVar9 + -4);
      lVar1 = lVar9 + -4;
    } while (uVar11 < uVar10);
    puVar8 = (uint *)((long)param_1 + lVar9);
LAB_008169fc:
    *puVar8 = uVar11;
  }
  puVar8 = puVar6 + 1;
  lVar5 = lVar5 + 4;
  puVar7 = puVar6;
  if (puVar8 == param_2) {
    return;
  }
  goto LAB_00816a10;
code_r0x00816830:
  puVar8 = puVar6 + 1;
  if ((uVar4 & 1) == 0) {
LAB_00816834:
    FUN_00816484(param_1,puVar6);
    param_5 = 0;
    puVar8 = puVar6 + 1;
  }
  goto LAB_008164b8;
}

