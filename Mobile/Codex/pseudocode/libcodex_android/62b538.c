// function: FUN_0062b538
// address: 0x62b538
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0062b538(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  void *__ptr;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong extraout_x1;
  ulong *puVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  ulong *__src;
  ulong *puVar11;
  void *pvVar12;
  size_t sVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  int *piVar21;
  ulong *puVar22;
  long *plVar23;
  long local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  void *local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_a8 = (long *)FUN_00860984(0x10);
  lVar20 = 0;
  local_a0 = local_a8 + 2;
  *local_a8 = param_1;
  *(undefined1 *)(local_a8 + 1) = 0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  local_70 = 0x3f800000;
  local_98 = local_a0;
  do {
    plVar23 = local_a8;
    plVar10 = local_a0;
    if ((lVar20 == 0x800) ||
       (puVar22 = (ulong *)param_2[1], 0x1ff8 < (ulong)((long)puVar22 - *param_2))) {
LAB_0062bbec:
      local_a0 = plVar10;
      uVar6 = 0;
      __ptr = local_90;
      puVar1 = local_80;
      goto joined_r0x0062bc7c;
    }
    plVar10 = local_a0 + -2;
    piVar21 = (int *)*plVar10;
    if (piVar21 == (int *)0x0) goto LAB_0062b5bc;
    if ((*(byte *)(local_a0 + -1) & 1) == 0) {
      iVar2 = *piVar21;
      if (iVar2 < 8) {
        if (iVar2 == 0) goto LAB_0062b850;
        if (iVar2 == 4) {
          if (((char)piVar21[0xf] != '\x01') || ((*(byte *)((long)piVar21 + 0x3d) & 1) == 0))
          goto LAB_0062b850;
        }
        else if (iVar2 == 7) {
          lVar4 = *(long *)(piVar21 + 0x26);
joined_r0x0062b84c:
          if (lVar4 == 0) goto LAB_0062b850;
        }
      }
      else {
        if (1 < iVar2 - 10U) {
          if (iVar2 == 8) {
            if (*(long *)(piVar21 + 0x26) != 0) {
              lVar4 = *(long *)(piVar21 + 0x2a);
              goto joined_r0x0062b84c;
            }
          }
          else if (iVar2 != 0xf) goto LAB_0062b85c;
        }
LAB_0062b850:
        if (*(char *)((long)piVar21 + 0xcd) != '\x01') goto LAB_0062bbec;
      }
LAB_0062b85c:
      if (local_98 <= plVar10) {
        sVar13 = (long)plVar10 - (long)local_a8;
        uVar19 = ((long)sVar13 >> 4) + 1;
        local_a0 = plVar10;
        if (uVar19 >> 0x3c == 0) {
          uVar15 = (long)local_98 - (long)local_a8 >> 3;
          if (uVar15 <= uVar19) {
            uVar15 = uVar19;
          }
          if (0x7fffffffffffffef < (ulong)((long)local_98 - (long)local_a8)) {
            uVar15 = 0xfffffffffffffff;
          }
          if (uVar15 >> 0x3c == 0) {
                    /* try { // try from 0062b8b4 to 0062b8b7 has its CatchHandler @ 0062bde4 */
            lVar4 = FUN_00860984(uVar15 << 4);
            puVar1 = (undefined8 *)(lVar4 + sVar13);
            plVar18 = (long *)(lVar4 + uVar15 * 0x10);
            plVar16 = puVar1 + ((long)sVar13 >> 4) * -2;
            *puVar1 = piVar21;
            plVar10 = puVar1 + 2;
            *(undefined1 *)(puVar1 + 1) = 1;
            memcpy(plVar16,plVar23,sVar13);
            local_a8 = plVar16;
            local_98 = plVar18;
            if (plVar23 != (long *)0x0) {
              local_a0 = plVar10;
              free(plVar23);
            }
            goto LAB_0062b8fc;
          }
LAB_0062bd04:
          if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0062be4c;
                    /* try { // try from 0062bd18 to 0062bd37 has its CatchHandler @ 0062bdf4 */
          FUN_00266a44();
        }
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_00652b50(&local_a8);
LAB_0062bd38:
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 0062bd4c to 0062bd6b has its CatchHandler @ 0062bdf0 */
            FUN_00266a44();
LAB_0062bd50:
            if (*(long *)(lVar3 + 0x28) == local_68) {
              FUN_00652b50(&local_a8);
LAB_0062bd6c:
              if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 0062bd80 to 0062bd9f has its CatchHandler @ 0062bdec */
                FUN_00266a44();
LAB_0062bd84:
                if (*(long *)(lVar3 + 0x28) == local_68) {
                  FUN_00652b50(&local_a8);
LAB_0062bda0:
                  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 0062bdb4 to 0062bdd3 has its CatchHandler @ 0062bde0 */
                    FUN_00266a44();
LAB_0062bdb8:
                    if (*(long *)(lVar3 + 0x28) == local_68) {
                      uVar6 = FUN_002f8cb8(param_2);
                    /* catch() { ... } // from try @ 0062b7fc with catch @ 0062bdd4 */
                    /* catch() { ... } // from try @ 0062b6a8 with catch @ 0062be0c */
                      FUN_005ca5d4(&local_90);
                      if (local_a8 != (long *)0x0) {
                        local_a0 = local_a8;
                        free(local_a8);
                      }
                      if (*(long *)(lVar3 + 0x28) == local_68) {
                        FUN_0085cbfc(uVar6);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0062be4c;
      }
      *(undefined1 *)(local_a0 + -1) = 1;
      plVar10 = local_a0;
LAB_0062b8fc:
      local_a0 = plVar10;
                    /* try { // try from 0062b90c to 0062b91b has its CatchHandler @ 0062bde8 */
      if ((*(long *)(piVar21 + 0x1e) != 0) &&
         (local_b0 = *(long *)(piVar21 + 0x1e), FUN_005f0018(&local_90,&local_b0,&local_b0),
         (extraout_x1 & 1) != 0)) {
        plVar10 = *(long **)(piVar21 + 0x1e);
        plVar23 = (long *)plVar10[1];
        while (plVar18 = local_a8, plVar23 != (long *)*plVar10) {
          lVar4 = plVar23[-3];
          if (lVar4 != 0) {
            if (local_a0 < local_98) {
              *local_a0 = lVar4;
              plVar10 = local_a0 + 2;
              *(undefined1 *)(local_a0 + 1) = 0;
            }
            else {
              sVar13 = (long)local_a0 - (long)local_a8;
              uVar19 = ((long)sVar13 >> 4) + 1;
              if (uVar19 >> 0x3c != 0) goto LAB_0062bcb4;
              uVar15 = (long)local_98 - (long)local_a8 >> 3;
              if (uVar15 <= uVar19) {
                uVar15 = uVar19;
              }
              if (0x7fffffffffffffef < (ulong)((long)local_98 - (long)local_a8)) {
                uVar15 = 0xfffffffffffffff;
              }
              if (uVar15 >> 0x3c != 0) goto LAB_0062bc9c;
                    /* try { // try from 0062b9b4 to 0062b9b7 has its CatchHandler @ 0062bdfc */
              lVar5 = FUN_00860984(uVar15 << 4);
              plVar10 = (long *)(lVar5 + sVar13);
              plVar16 = (long *)(lVar5 + uVar15 * 0x10);
              *plVar10 = lVar4;
              plVar17 = plVar10 + ((long)sVar13 >> 4) * -2;
              *(undefined1 *)(plVar10 + 1) = 0;
              plVar10 = plVar10 + 2;
              memcpy(plVar17,plVar18,sVar13);
              local_a8 = plVar17;
              local_98 = plVar16;
              if (plVar18 != (long *)0x0) {
                local_a0 = plVar10;
                free(plVar18);
              }
            }
            local_a0 = plVar10;
          }
          plVar10 = local_a8;
          plVar23 = plVar23 + -5;
          lVar4 = *plVar23;
          if (lVar4 != 0) {
            if (local_a0 < local_98) {
              *local_a0 = lVar4;
              plVar18 = local_a0 + 2;
              *(undefined1 *)(local_a0 + 1) = 0;
            }
            else {
              sVar13 = (long)local_a0 - (long)local_a8;
              uVar19 = ((long)sVar13 >> 4) + 1;
              if (uVar19 >> 0x3c != 0) goto LAB_0062bce8;
              uVar15 = (long)local_98 - (long)local_a8 >> 3;
              if (uVar15 <= uVar19) {
                uVar15 = uVar19;
              }
              if (0x7fffffffffffffef < (ulong)((long)local_98 - (long)local_a8)) {
                uVar15 = 0xfffffffffffffff;
              }
              if (uVar15 >> 0x3c != 0) goto LAB_0062bcd0;
                    /* try { // try from 0062ba54 to 0062ba57 has its CatchHandler @ 0062bdf8 */
              lVar5 = FUN_00860984(uVar15 << 4);
              plVar18 = (long *)(lVar5 + sVar13);
              plVar16 = (long *)(lVar5 + uVar15 * 0x10);
              *plVar18 = lVar4;
              plVar17 = plVar18 + ((long)sVar13 >> 4) * -2;
              *(undefined1 *)(plVar18 + 1) = 0;
              plVar18 = plVar18 + 2;
              memcpy(plVar17,plVar10,sVar13);
              local_a8 = plVar17;
              local_98 = plVar16;
              if (plVar10 != (long *)0x0) {
                local_a0 = plVar18;
                free(plVar10);
              }
            }
            local_a0 = plVar18;
          }
          plVar10 = *(long **)(piVar21 + 0x1e);
        }
      }
      plVar10 = local_a8;
      lVar4 = *(long *)(piVar21 + 0x2a);
      if (lVar4 != 0) {
        if (local_a0 < local_98) {
          *local_a0 = lVar4;
          plVar23 = local_a0 + 2;
          *(undefined1 *)(local_a0 + 1) = 0;
        }
        else {
          sVar13 = (long)local_a0 - (long)local_a8;
          uVar19 = ((long)sVar13 >> 4) + 1;
          if (uVar19 >> 0x3c != 0) goto LAB_0062bd50;
          uVar15 = (long)local_98 - (long)local_a8 >> 3;
          if (uVar15 <= uVar19) {
            uVar15 = uVar19;
          }
          if (0x7fffffffffffffef < (ulong)((long)local_98 - (long)local_a8)) {
            uVar15 = 0xfffffffffffffff;
          }
          if (uVar15 >> 0x3c != 0) goto LAB_0062bd38;
                    /* try { // try from 0062bb04 to 0062bb07 has its CatchHandler @ 0062bddc */
          lVar5 = FUN_00860984(uVar15 << 4);
          plVar23 = (long *)(lVar5 + sVar13);
          plVar18 = (long *)(lVar5 + uVar15 * 0x10);
          *plVar23 = lVar4;
          plVar16 = plVar23 + ((long)sVar13 >> 4) * -2;
          *(undefined1 *)(plVar23 + 1) = 0;
          plVar23 = plVar23 + 2;
          memcpy(plVar16,plVar10,sVar13);
          local_a8 = plVar16;
          local_98 = plVar18;
          if (plVar10 != (long *)0x0) {
            local_a0 = plVar23;
            free(plVar10);
          }
        }
        local_a0 = plVar23;
      }
      plVar23 = local_a8;
      lVar4 = *(long *)(piVar21 + 0x26);
      plVar10 = local_a0;
      if (lVar4 != 0) {
        if (local_a0 < local_98) {
          plVar10 = local_a0 + 2;
          *local_a0 = lVar4;
          *(undefined1 *)(local_a0 + 1) = 0;
        }
        else {
          sVar13 = (long)local_a0 - (long)local_a8;
          uVar19 = ((long)sVar13 >> 4) + 1;
          if (uVar19 >> 0x3c != 0) goto LAB_0062bd84;
          uVar15 = (long)local_98 - (long)local_a8 >> 3;
          if (uVar15 <= uVar19) {
            uVar15 = uVar19;
          }
          if (0x7fffffffffffffef < (ulong)((long)local_98 - (long)local_a8)) {
            uVar15 = 0xfffffffffffffff;
          }
          if (uVar15 >> 0x3c != 0) goto LAB_0062bd6c;
                    /* try { // try from 0062bba4 to 0062bba7 has its CatchHandler @ 0062bdd8 */
          lVar5 = FUN_00860984(uVar15 << 4);
          plVar10 = (long *)(lVar5 + sVar13);
          plVar18 = (long *)(lVar5 + uVar15 * 0x10);
          *plVar10 = lVar4;
          plVar16 = plVar10 + ((long)sVar13 >> 4) * -2;
          *(undefined1 *)(plVar10 + 1) = 0;
          plVar10 = plVar10 + 2;
          memcpy(plVar16,plVar23,sVar13);
          local_a8 = plVar16;
          local_98 = plVar18;
          if (plVar23 != (long *)0x0) {
            local_a0 = plVar10;
            free(plVar23);
          }
        }
      }
    }
    else {
      puVar9 = *(ulong **)(piVar21 + 0x36);
      local_a0 = plVar10;
      for (puVar11 = *(ulong **)(piVar21 + 0x34); plVar10 = local_a0, puVar11 != puVar9;
          puVar11 = puVar11 + 1) {
        __src = (ulong *)*param_2;
        uVar19 = *puVar11;
        if (__src != puVar22) {
          puVar7 = __src;
          do {
            if (*puVar7 == uVar19) {
              if (puVar7 != puVar22) goto LAB_0062b614;
              break;
            }
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar22);
        }
        sVar13 = (long)puVar22 - (long)__src;
        uVar15 = (long)sVar13 >> 3;
        if (0x3ff < uVar15) goto LAB_0062bbec;
        if ((ulong *)param_2[2] <= puVar22) {
          uVar14 = param_2[2] - (long)__src;
          uVar8 = (long)uVar14 >> 2;
          if (uVar8 <= uVar15 + 1) {
            uVar8 = uVar15 + 1;
          }
          if (0x7ffffffffffffff7 < uVar14) {
            uVar8 = 0x1fffffffffffffff;
          }
          if (uVar8 >> 0x3d == 0) {
                    /* try { // try from 0062b6a8 to 0062b6ab has its CatchHandler @ 0062be0c */
            lVar4 = FUN_00860984(uVar8 << 3);
            puVar22 = (ulong *)(lVar4 + sVar13);
            puVar7 = puVar22 + 1;
            *puVar22 = uVar19;
            memcpy(puVar22 + -uVar15,__src,sVar13);
            *param_2 = (long)(puVar22 + -uVar15);
            param_2[1] = (long)puVar7;
            param_2[2] = lVar4 + uVar8 * 8;
            if (__src != (ulong *)0x0) {
              free(__src);
            }
            goto LAB_0062b610;
          }
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 0062bc98 to 0062bc9b has its CatchHandler @ 0062be08 */
            FUN_00266a44();
LAB_0062bc9c:
            if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0062be4c;
                    /* try { // try from 0062bcb0 to 0062bccf has its CatchHandler @ 0062be04 */
            FUN_00266a44();
LAB_0062bcb4:
            if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0062be4c;
            FUN_00652b50(&local_a8);
LAB_0062bcd0:
            if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0062be4c;
                    /* try { // try from 0062bce4 to 0062bd03 has its CatchHandler @ 0062be00 */
            FUN_00266a44();
LAB_0062bce8:
            if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0062be4c;
            FUN_00652b50(&local_a8);
            goto LAB_0062bd04;
          }
          goto LAB_0062be4c;
        }
        puVar7 = puVar22 + 1;
        *puVar22 = uVar19;
LAB_0062b610:
        param_2[1] = (long)puVar7;
        puVar22 = puVar7;
LAB_0062b614:
      }
      if (piVar21[0x32] != -1) {
        puVar11 = (ulong *)*param_2;
        uVar19 = (ulong)CONCAT41(piVar21[0x32],(char)piVar21[0x33]);
        if (puVar11 != puVar22) {
          puVar9 = puVar11;
          do {
            if (*puVar9 == uVar19) {
              if (puVar9 != puVar22) goto LAB_0062b5bc;
              break;
            }
            puVar9 = puVar9 + 1;
          } while (puVar9 != puVar22);
        }
        if ((ulong *)param_2[2] <= puVar22) {
          sVar13 = (long)puVar22 - (long)puVar11;
          uVar15 = ((long)sVar13 >> 3) + 1;
          if (uVar15 >> 0x3d == 0) {
            uVar14 = param_2[2] - (long)puVar11;
            uVar8 = (long)uVar14 >> 2;
            if (uVar8 <= uVar15) {
              uVar8 = uVar15;
            }
            if (0x7ffffffffffffff7 < uVar14) {
              uVar8 = 0x1fffffffffffffff;
            }
            if (uVar8 >> 0x3d == 0) {
                    /* try { // try from 0062b7fc to 0062b7ff has its CatchHandler @ 0062bdd4 */
              lVar4 = FUN_00860984(uVar8 << 3);
              puVar22 = (ulong *)(lVar4 + sVar13);
              *puVar22 = uVar19;
              memcpy(puVar22 + -((long)sVar13 >> 3),puVar11,sVar13);
              *param_2 = (long)(puVar22 + -((long)sVar13 >> 3));
              param_2[1] = (long)(puVar22 + 1);
              param_2[2] = lVar4 + uVar8 * 8;
              if (puVar11 != (ulong *)0x0) {
                free(puVar11);
              }
              param_2[1] = (long)(puVar22 + 1);
              plVar10 = local_a0;
              goto LAB_0062b5bc;
            }
            goto LAB_0062bda0;
          }
          goto LAB_0062bdb8;
        }
        *puVar22 = uVar19;
        param_2[1] = (long)(puVar22 + 1);
      }
    }
LAB_0062b5bc:
    local_a0 = plVar10;
    lVar20 = lVar20 + 1;
    if (local_a8 == local_a0) {
      uVar6 = 1;
      __ptr = local_90;
      puVar1 = local_80;
joined_r0x0062bc7c:
      while (puVar1 != (void *)0x0) {
        pvVar12 = (void *)*puVar1;
        local_90 = __ptr;
        free(puVar1);
        __ptr = local_90;
        puVar1 = pvVar12;
      }
      local_90 = (void *)0x0;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      if (local_a8 != (long *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
      }
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return uVar6;
      }
LAB_0062be4c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}

