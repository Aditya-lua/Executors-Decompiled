// function: FUN_0068d774
// address: 0x68d774
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0068d774(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined1 uStack_78;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (param_5 != 0) {
    while ((param_7 < param_5 && (param_7 < param_4))) {
      if (param_4 == 0) goto LAB_0068dc7c;
      lVar5 = 0;
      lVar19 = -param_4;
      while (*(ulong *)((long)param_1 + lVar5) <= *param_2) {
        bVar3 = lVar19 == -1;
        lVar19 = lVar19 + 1;
        lVar5 = lVar5 + 0x10;
        if (bVar3) goto LAB_0068dc7c;
      }
      puVar6 = (ulong *)((long)param_1 + lVar5);
      if (param_5 <= -lVar19) {
        if (lVar19 != -1) {
          lVar18 = -lVar19 / 2;
          puVar9 = (ulong *)((long)param_1 + lVar5 + lVar18 * 0x10);
          if ((long)param_3 - (long)param_2 == 0) {
            puVar16 = param_3;
          }
          else {
            uVar7 = (long)param_3 - (long)param_2 >> 4;
            puVar11 = param_2;
            do {
              uVar8 = uVar7 >> 1;
              puVar16 = puVar11 + uVar8 * 2 + 2;
              uVar7 = uVar7 + ~uVar8;
              if (*puVar9 <= puVar11[uVar8 * 2]) {
                puVar16 = puVar11;
                uVar7 = uVar8;
              }
              puVar11 = puVar16;
            } while (uVar7 != 0);
          }
          lVar17 = (long)puVar16 - (long)param_2 >> 4;
          goto joined_r0x0068d8d0;
        }
        param_1 = (ulong *)((long)param_1 + lVar5);
        uVar10 = param_1[1];
        uVar8 = *param_1;
        uVar7 = *param_2;
        *(char *)(param_1 + 1) = (char)param_2[1];
        *param_1 = uVar7;
        uStack_78 = (undefined1)uVar10;
        *(undefined1 *)(param_2 + 1) = uStack_78;
        *param_2 = uVar8;
        goto LAB_0068dc7c;
      }
      lVar17 = param_5 / 2;
      puVar16 = param_2 + lVar17 * 2;
      if (puVar6 == param_2) {
        puVar9 = param_2;
      }
      else {
        puVar9 = (ulong *)((long)param_1 + lVar5);
        uVar7 = (long)param_2 + (-lVar5 - (long)param_1) >> 4;
        do {
          uVar10 = uVar7 >> 1;
          uVar8 = uVar7 + ~uVar10;
          uVar7 = uVar10;
          if (puVar9[uVar10 * 2] <= *puVar16) {
            puVar9 = puVar9 + uVar10 * 2 + 2;
            uVar7 = uVar8;
          }
        } while (uVar7 != 0);
      }
      lVar18 = (long)puVar9 + (-lVar5 - (long)param_1) >> 4;
joined_r0x0068d8d0:
      puVar11 = puVar16;
      if ((puVar9 != param_2) && (puVar11 = puVar9, param_2 != puVar16)) {
        puVar11 = puVar9 + 2;
        if (puVar11 == param_2) {
          uVar8 = puVar9[1];
          uVar7 = *puVar9;
          memmove(puVar9,puVar9 + 2,((long)puVar16 - (long)param_2) - 7);
          uStack_78 = (undefined1)uVar8;
          puVar11 = (ulong *)((long)puVar9 + ((long)puVar16 - (long)param_2));
          *(undefined1 *)(puVar11 + 1) = uStack_78;
          *puVar11 = uVar7;
        }
        else {
          puVar12 = param_2 + 2;
          if (puVar12 == puVar16) {
            uVar8 = puVar16[-1];
            uVar7 = puVar16[-2];
            lVar5 = (long)puVar16 + (-0x10 - (long)puVar9);
            if (lVar5 != 0) {
              memmove((ulong *)-(-0x10 - (long)puVar9),puVar9,lVar5 - 7);
            }
            uStack_78 = (undefined1)uVar8;
            *(undefined1 *)(puVar9 + 1) = uStack_78;
            *puVar9 = uVar7;
            puVar11 = (ulong *)-(-0x10 - (long)puVar9);
          }
          else {
            lVar5 = (long)param_2 - (long)puVar9;
            uVar8 = lVar5 >> 4;
            uVar7 = (long)puVar16 - (long)param_2 >> 4;
            if (uVar8 == uVar7) {
              do {
                uVar10 = puVar11[-1];
                uVar8 = puVar11[-2];
                uVar7 = puVar12[-2];
                *(char *)(puVar11 + -1) = (char)puVar12[-1];
                puVar11[-2] = uVar7;
                uStack_78 = (undefined1)uVar10;
                *(undefined1 *)(puVar12 + -1) = uStack_78;
                puVar12[-2] = uVar8;
                if (puVar11 == param_2) break;
                bVar3 = puVar12 != puVar16;
                puVar12 = puVar12 + 2;
                puVar11 = puVar11 + 2;
              } while (bVar3);
              puVar11 = param_2;
            }
            else {
              uVar10 = uVar8;
              do {
                uVar15 = uVar7;
                lVar1 = 0;
                if (uVar15 != 0) {
                  lVar1 = (long)uVar10 / (long)uVar15;
                }
                uVar7 = uVar10 - lVar1 * uVar15;
                uVar10 = uVar15;
              } while (uVar7 != 0);
              if ((uVar15 & 0xfffffffffffffff) != 0) {
                puVar11 = puVar9 + uVar15 * 2;
                do {
                  uVar10 = puVar11[-1];
                  uVar7 = puVar11[-2];
                  puVar11 = puVar11 + -2;
                  puVar13 = puVar11;
                  puVar12 = (ulong *)(lVar5 + (long)puVar11);
                  do {
                    puVar14 = puVar12;
                    lVar1 = (long)puVar16 - (long)puVar14 >> 4;
                    uVar15 = *puVar14;
                    *(char *)(puVar13 + 1) = (char)puVar14[1];
                    *puVar13 = uVar15;
                    puVar12 = (ulong *)((long)puVar14 + lVar5);
                    if (lVar1 <= (long)uVar8) {
                      puVar12 = puVar9 + (uVar8 - lVar1) * 2;
                    }
                    puVar13 = puVar14;
                  } while (puVar12 != puVar11);
                  uStack_78 = (undefined1)uVar10;
                  *(undefined1 *)(puVar14 + 1) = uStack_78;
                  *puVar14 = uVar7;
                } while (puVar11 != puVar9);
              }
              puVar11 = (ulong *)(((long)puVar16 - (long)param_2) + (long)puVar9);
            }
          }
        }
      }
      lVar5 = param_5 - (lVar18 + lVar17);
      param_4 = -(lVar18 + lVar19);
      param_5 = param_5 - lVar17;
      if (lVar18 + lVar17 < lVar5 - lVar19) {
        FUN_0068d774(puVar6,puVar9,puVar11,lVar18,lVar17,param_6,param_7);
        param_1 = puVar11;
        param_2 = puVar16;
      }
      else {
        FUN_0068d774(puVar11,puVar16,param_3,param_4,param_5,param_6,param_7);
        param_1 = puVar6;
        param_2 = puVar9;
        param_5 = lVar17;
        param_4 = lVar18;
        param_3 = puVar11;
      }
      if (param_5 == 0) goto LAB_0068dc7c;
    }
    if (param_5 < param_4) {
      if (param_2 != param_3) {
        lVar19 = 0;
        do {
          uVar20 = *(undefined8 *)((long)param_2 + lVar19);
          ((undefined8 *)((long)param_6 + lVar19))[1] = ((undefined8 *)((long)param_2 + lVar19))[1];
          *(undefined8 *)((long)param_6 + lVar19) = uVar20;
          lVar19 = lVar19 + 0x10;
        } while ((ulong *)((long)param_2 + lVar19) != param_3);
        puVar6 = (ulong *)((long)param_6 + lVar19);
        while (param_2 != param_1) {
          puVar9 = param_2 + -2;
          puVar11 = puVar6 + -2;
          puVar16 = puVar9;
          if (*puVar9 <= *puVar11) {
            puVar9 = param_2;
            puVar6 = puVar11;
            puVar16 = puVar11;
          }
          uVar7 = *puVar16;
          *(char *)(param_3 + -1) = (char)puVar16[1];
          param_3[-2] = uVar7;
          param_2 = puVar9;
          param_3 = param_3 + -2;
          if (puVar6 == param_6) goto LAB_0068dc7c;
        }
        lVar19 = -0x10;
        do {
          puVar16 = puVar6 + -2;
          uVar7 = *puVar16;
          puVar9 = (ulong *)((long)param_3 + lVar19);
          lVar19 = lVar19 + -0x10;
          *(char *)(puVar9 + 1) = (char)puVar6[-1];
          *puVar9 = uVar7;
          puVar6 = puVar16;
        } while (puVar16 != param_6);
      }
      goto LAB_0068dc7c;
    }
    if (param_1 == param_2) goto LAB_0068dc7c;
    lVar19 = 7 - (long)param_6;
    puVar6 = param_6;
    puVar9 = param_1;
    do {
      puVar11 = puVar9 + 2;
      uVar7 = *puVar9;
      lVar19 = lVar19 + -0x10;
      puVar16 = puVar6 + 2;
      puVar6[1] = puVar9[1];
      *puVar6 = uVar7;
      puVar6 = puVar16;
      puVar9 = puVar11;
    } while (puVar11 != param_2);
    do {
      while( true ) {
        if (param_2 == param_3) {
          if (*(long *)(lVar2 + 0x28) == lVar4) {
            memmove(param_1,param_6,-((long)param_6 + lVar19));
            return;
          }
          goto LAB_0068dce8;
        }
        if (*param_6 <= *param_2) break;
        uVar7 = *param_2;
        *(char *)(param_1 + 1) = (char)param_2[1];
        *param_1 = uVar7;
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
        if (puVar16 == param_6) goto LAB_0068dc7c;
      }
      puVar6 = param_6 + 2;
      uVar7 = *param_6;
      *(char *)(param_1 + 1) = (char)param_6[1];
      *param_1 = uVar7;
      param_1 = param_1 + 2;
      param_6 = puVar6;
    } while (puVar16 != puVar6);
  }
LAB_0068dc7c:
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
LAB_0068dce8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

