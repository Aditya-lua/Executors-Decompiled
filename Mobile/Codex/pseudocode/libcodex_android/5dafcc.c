// function: FUN_005dafcc
// address: 0x5dafcc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005dafcc(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  char cVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  void *pvVar8;
  void *__dest;
  undefined8 uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar18;
  byte *pbVar17;
  ulong uVar19;
  size_t sVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  long local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  puVar10 = (ulong *)param_1[5];
  if ((puVar10[2] & 1) == 0) {
    uVar22 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar22 = *(ulong *)(param_2 + 8);
    }
    if (uVar22 == 0) {
      pbVar15 = (byte *)*param_1;
      pbVar18 = (byte *)param_1[1];
      if (pbVar15 != pbVar18) {
        uVar22 = (ulong)(pbVar18[-0x18] >> 1);
        if ((pbVar18[-0x18] & 1) != 0) {
          uVar22 = *(ulong *)(pbVar18 + -0x10);
        }
        if (uVar22 != 0) {
          if (puVar10[1] < *puVar10) {
            pbVar17 = (byte *)param_1[2];
            puVar10[1] = puVar10[1] + 1;
            if (pbVar17 <= pbVar18) {
              sVar20 = (long)pbVar18 - (long)pbVar15;
              uVar22 = ((long)sVar20 >> 3) * -0x5555555555555555 + 1;
              if (uVar22 < 0xaaaaaaaaaaaaaab) {
                lVar11 = (long)pbVar17 - (long)pbVar15 >> 3;
                uVar19 = lVar11 * 0x5555555555555556;
                if (uVar19 <= uVar22) {
                  uVar19 = uVar22;
                }
                if (0x555555555555554 < (ulong)(lVar11 * -0x5555555555555555)) {
                  uVar19 = 0xaaaaaaaaaaaaaaa;
                }
                if (uVar19 < 0xaaaaaaaaaaaaaab) {
                  pvVar8 = (void *)FUN_00860984(uVar19 * 0x18);
                  puVar2 = (undefined8 *)((long)pvVar8 + sVar20);
                  *puVar2 = 0;
                  puVar2[1] = 0;
                  puVar2[2] = 0;
                  memcpy(pvVar8,pbVar15,sVar20);
                  *param_1 = pvVar8;
                  param_1[1] = puVar2 + 3;
                  param_1[2] = (void *)((long)pvVar8 + uVar19 * 0x18);
                  if (pbVar15 != (byte *)0x0) {
                    free(pbVar15);
                  }
                  param_1[1] = puVar2 + 3;
                  goto LAB_005db004;
                }
              }
              else {
LAB_005db4e8:
                if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_005db550;
                FUN_002ede20(param_1);
              }
              if (*(long *)(lVar6 + 0x28) == local_68) {
                uVar9 = FUN_00266a44();
                    /* catch() { ... } // from try @ 005db4b4 with catch @ 005db514 */
                    /* catch() { ... } // from try @ 005db194 with catch @ 005db518 */
                if ((local_80 & 1) != 0) {
                  free(local_70);
                }
                if (*(long *)(local_90 + 0x28) == local_68) {
                  FUN_0085cbfc(uVar9);
                }
              }
              goto LAB_005db550;
            }
            pbVar18[0] = 0;
            pbVar18[1] = 0;
            pbVar18[2] = 0;
            pbVar18[3] = 0;
            pbVar18[4] = 0;
            pbVar18[5] = 0;
            pbVar18[6] = 0;
            pbVar18[7] = 0;
            pbVar18[8] = 0;
            pbVar18[9] = 0;
            pbVar18[10] = 0;
            pbVar18[0xb] = 0;
            pbVar18[0xc] = 0;
            pbVar18[0xd] = 0;
            pbVar18[0xe] = 0;
            pbVar18[0xf] = 0;
            pbVar18[0x10] = 0;
            pbVar18[0x11] = 0;
            pbVar18[0x12] = 0;
            pbVar18[0x13] = 0;
            pbVar18[0x14] = 0;
            pbVar18[0x15] = 0;
            pbVar18[0x16] = 0;
            pbVar18[0x17] = 0;
            param_1[1] = pbVar18 + 0x18;
          }
          else {
            *(undefined1 *)(puVar10 + 2) = 1;
            do {
              pbVar17 = pbVar18 + -0x18;
              if ((*pbVar17 & 1) != 0) {
                free(*(void **)(pbVar18 + -8));
              }
              pbVar18 = pbVar17;
            } while (pbVar17 != pbVar15);
LAB_005db3ec:
            param_1[1] = pbVar15;
LAB_005db3f0:
            *(undefined1 *)(param_1 + 4) = 0;
          }
        }
      }
    }
    else {
      cVar4 = *(char *)(param_1 + 4);
      uVar22 = 0;
      while( true ) {
        bVar5 = *param_2;
        uVar19 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar19 = *(ulong *)(param_2 + 8);
        }
        if (uVar19 < uVar22) break;
        if (uVar19 < uVar22 || uVar19 - uVar22 == 0) {
LAB_005db0f4:
          uVar21 = 0xffffffffffffffff;
LAB_005db0f8:
          bVar7 = true;
        }
        else {
          pbVar15 = param_2 + 1;
          if ((bVar5 & 1) != 0) {
            pbVar15 = *(byte **)(param_2 + 0x10);
          }
          pvVar8 = memchr(pbVar15 + uVar22,10,uVar19 - uVar22);
          if (pvVar8 == (void *)0x0) goto LAB_005db0f4;
          uVar21 = (long)pvVar8 - (long)pbVar15;
          if (uVar21 == 0xffffffffffffffff) goto LAB_005db0f8;
          bVar7 = false;
          uVar19 = uVar21;
        }
        uVar13 = 0;
        if (((uVar22 == 0) && (uVar13 = 0, uVar19 != 0)) && (cVar4 != '\0')) {
          pbVar15 = param_2 + 1;
          if ((bVar5 & 1) != 0) {
            pbVar15 = *(byte **)(param_2 + 0x10);
          }
          uVar13 = (ulong)(*pbVar15 == 0x28);
        }
        puVar10 = (ulong *)param_1[5];
        uVar16 = (ulong)*(uint *)(param_1 + 3) * (ulong)*(uint *)((long)param_1 + 0x1c);
        uVar12 = *puVar10;
        if ((uVar12 <= uVar16) || (uVar12 - uVar16 <= uVar13)) break;
        uVar19 = uVar19 - uVar22;
        if (uVar12 - (uVar16 + uVar13) <= uVar19) break;
        uVar14 = puVar10[1];
        uVar1 = uVar16 + uVar13 + uVar19 + 1;
        uVar3 = 0;
        if (uVar14 <= uVar12) {
          uVar3 = uVar12 - uVar14;
        }
        if (uVar3 < uVar1) {
          pbVar15 = (byte *)*param_1;
          pbVar18 = (byte *)param_1[1];
          *(undefined1 *)(puVar10 + 2) = 1;
          if (pbVar15 != pbVar18) {
            do {
              pbVar17 = pbVar18 + -0x18;
              if ((*pbVar17 & 1) != 0) {
                free(*(void **)(pbVar18 + -8));
              }
              pbVar18 = pbVar17;
            } while (pbVar17 != pbVar15);
            goto LAB_005db3ec;
          }
          goto LAB_005db3f0;
        }
        puVar10[1] = uVar14 + uVar1;
        local_80 = 0;
        uStack_78 = 0;
        local_70 = (void *)0x0;
                    /* try { // try from 005db194 to 005db28f has its CatchHandler @ 005db518 */
        FUN_0081c07c(&local_80);
        FUN_0081c478(&local_80,uVar16,0x20);
        if (uVar13 != 0) {
          FUN_0081c344(&local_80,0x3b);
        }
        bVar5 = *param_2;
        uVar13 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar13 = *(ulong *)(param_2 + 8);
        }
        if (uVar13 < uVar22) {
          if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_005db550;
                    /* try { // try from 005db4b4 to 005db4e7 has its CatchHandler @ 005db514 */
          FUN_00267f60(&local_80);
LAB_005db4bc:
          if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_005db550;
          FUN_00266a44();
LAB_005db4d0:
          if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_005db550;
          FUN_002ede20(param_1);
          local_90 = lVar6;
          goto LAB_005db4e8;
        }
        pbVar15 = param_2 + 1;
        if ((bVar5 & 1) != 0) {
          pbVar15 = *(byte **)(param_2 + 0x10);
        }
        uVar12 = uVar13 - uVar22;
        if (uVar19 <= uVar13 - uVar22) {
          uVar12 = uVar19;
        }
        FUN_0081c200(&local_80,pbVar15 + uVar22,uVar12);
        uVar19 = local_80 >> 1 & 0x7f;
        if ((local_80 & 1) != 0) {
          uVar19 = uStack_78;
        }
        if (uVar19 != 0) {
          *(undefined1 *)(param_1 + 4) = 1;
        }
        puVar10 = (ulong *)param_1[1];
        if (puVar10 < (ulong *)param_1[2]) {
          puVar23 = puVar10 + 3;
          puVar10[2] = (ulong)local_70;
          puVar10[1] = uStack_78;
          *puVar10 = local_80;
LAB_005db07c:
          param_1[1] = puVar23;
          if (!bVar7) {
            uVar22 = uVar21 + 1;
          }
        }
        else {
          pvVar8 = (void *)*param_1;
          sVar20 = (long)puVar10 - (long)pvVar8;
          uVar19 = ((long)sVar20 >> 3) * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar19) goto LAB_005db4d0;
          lVar11 = (long)param_1[2] - (long)pvVar8 >> 3;
          uVar13 = lVar11 * 0x5555555555555556;
          if (uVar13 <= uVar19) {
            uVar13 = uVar19;
          }
          if (0x555555555555554 < (ulong)(lVar11 * -0x5555555555555555)) {
            uVar13 = 0xaaaaaaaaaaaaaaa;
          }
          if (0xaaaaaaaaaaaaaaa < uVar13) goto LAB_005db4bc;
          __dest = (void *)FUN_00860984(uVar13 * 0x18);
          puVar23 = (ulong *)((long)__dest + sVar20);
          puVar23[1] = uStack_78;
          *puVar23 = local_80;
          puVar23[2] = (ulong)local_70;
          puVar23 = puVar23 + 3;
          local_80 = 0;
          uStack_78 = 0;
          local_70 = (void *)0x0;
          memcpy(__dest,pvVar8,sVar20);
          *param_1 = __dest;
          param_1[1] = puVar23;
          param_1[2] = (void *)((long)__dest + uVar13 * 0x18);
          if (pvVar8 == (void *)0x0) goto LAB_005db07c;
          free(pvVar8);
          param_1[1] = puVar23;
          if (!bVar7) {
            uVar22 = uVar21 + 1;
          }
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        if (bVar7) break;
      }
    }
  }
LAB_005db004:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_005db550:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

