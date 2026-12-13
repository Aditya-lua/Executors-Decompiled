// function: FUN_005887a0
// address: 0x5887a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005887a0(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  char *pcVar14;
  long lVar15;
  void *pvVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  size_t sVar20;
  byte bVar21;
  char *local_c8;
  size_t sStack_c0;
  undefined1 uStack_b1;
  char **local_b0;
  long local_a8;
  long lStack_a0;
  short local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_2 != 0) {
    lVar15 = *(long *)(param_2 + 0x28);
    if (lVar15 != 0) {
      lVar17 = 0;
      do {
        lVar9 = *(long *)(*(long *)(param_2 + 0x20) + lVar17 * 8);
        if (lVar9 != 0) {
          if (*(int *)(lVar9 + 8) == DAT_00880eb8) {
            lVar7 = *(long *)(lVar9 + 0x28);
            if (lVar7 == 1) {
              if ((*(ulong *)(lVar9 + 0x38) < 2) && ((*(byte *)(lVar9 + 0x40) & 1) == 0)) {
                bVar21 = *(byte *)(lVar9 + 0x41) ^ 1;
              }
              else {
                bVar21 = 0;
              }
              plVar10 = *(long **)(lVar9 + 0x20);
              plVar19 = plVar10 + 1;
            }
            else {
              if (lVar7 == 0) goto LAB_005887fc;
              plVar10 = *(long **)(lVar9 + 0x20);
              bVar21 = 0;
              plVar19 = plVar10 + lVar7;
            }
            do {
              puVar13 = (undefined8 *)*plVar10;
              if (puVar13 != (undefined8 *)0x0) {
                local_70 = 0x3f800000;
                uStack_78 = 0;
                local_80 = (undefined8 *)0x0;
                uStack_88 = 0;
                local_90 = (void *)0x0;
                if (((bVar21 & 1) == 0) || ((*(byte *)(puVar13 + 6) & 1) != 0)) {
                  bVar5 = false;
                }
                else {
                  bVar5 = puVar13[7] == 0;
                }
                local_98 = (ushort)bVar5 << 8;
                    /* try { // try from 00588980 to 0058898b has its CatchHandler @ 00588ce4 */
                local_a8 = lVar17;
                lStack_a0 = lVar17;
                FUN_00588ee8(*param_1,puVar13,&local_a8);
                pcVar14 = (char *)*puVar13;
                puVar13 = local_80;
                if (pcVar14 != (char *)0x0) {
                  sStack_c0 = strlen(pcVar14);
                  local_c8 = pcVar14;
                  puVar13 = local_80;
                  if (sStack_c0 != 0) {
                    local_b0 = &local_c8;
                    /* try { // try from 005889b4 to 00588a37 has its CatchHandler @ 00588ce0 */
                    lVar9 = FUN_0058a1b8(*param_1 + 0x28,&local_c8,&DAT_0015a82d,&local_b0,
                                         &uStack_b1);
                    plVar2 = *(long **)(lVar9 + 0x28);
                    if (*(long **)(lVar9 + 0x30) <= plVar2) {
                      pvVar16 = *(void **)(lVar9 + 0x20);
                      sVar20 = (long)plVar2 - (long)pvVar16;
                      uVar1 = ((long)sVar20 >> 3) + 1;
                      if (uVar1 >> 0x3d == 0) {
                        uVar18 = (long)*(long **)(lVar9 + 0x30) - (long)pvVar16;
                        uVar8 = (long)uVar18 >> 2;
                        if (uVar8 <= uVar1) {
                          uVar8 = uVar1;
                        }
                        if (0x7ffffffffffffff7 < uVar18) {
                          uVar8 = 0x1fffffffffffffff;
                        }
                        if (uVar8 >> 0x3d == 0) {
                          lVar7 = FUN_00860984(uVar8 << 3);
                          plVar2 = (long *)(lVar7 + sVar20);
                          plVar11 = plVar2 + 1;
                          *plVar2 = lVar17;
                          memcpy(plVar2 + -((long)sVar20 >> 3),pvVar16,sVar20);
                          *(long **)(lVar9 + 0x20) = plVar2 + -((long)sVar20 >> 3);
                          *(long **)(lVar9 + 0x28) = plVar11;
                          *(ulong *)(lVar9 + 0x30) = lVar7 + uVar8 * 8;
                          if (pvVar16 != (void *)0x0) {
                            free(pvVar16);
                          }
                          goto LAB_00588a7c;
                        }
                      }
                      else {
                        if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00588d0c;
                    /* try { // try from 00588c7c to 00588c9b has its CatchHandler @ 00588cdc */
                        FUN_002f8cb8(lVar9 + 0x20);
                      }
                      if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00588d0c;
                      FUN_00266a44();
                      goto LAB_00588c9c;
                    }
                    plVar11 = plVar2 + 1;
                    *plVar2 = lVar17;
LAB_00588a7c:
                    *(long **)(lVar9 + 0x28) = plVar11;
                    puVar13 = local_80;
                  }
                }
                while (puVar13 != (undefined8 *)0x0) {
                  puVar12 = (undefined8 *)*puVar13;
                  free(puVar13);
                  puVar13 = puVar12;
                }
                if (local_90 != (void *)0x0) {
                  free(local_90);
                }
              }
              plVar10 = plVar10 + 1;
            } while (plVar10 != plVar19);
          }
          else if ((*(int *)(lVar9 + 8) == DAT_00880f18) && (*(long *)(lVar9 + 0x20) != 0)) {
            local_98 = 0;
            local_70 = 0x3f800000;
            uStack_78 = 0;
            local_80 = (undefined8 *)0x0;
            uStack_88 = 0;
            local_90 = (void *)0x0;
                    /* try { // try from 00588894 to 0058889b has its CatchHandler @ 00588cd8 */
            local_a8 = lVar17;
            lStack_a0 = lVar17;
            FUN_00588ee8(*param_1,*(long *)(lVar9 + 0x20),&local_a8);
            puVar13 = local_80;
            if (*(undefined8 **)(lVar9 + 0x20) != (undefined8 *)0x0) {
              pcVar14 = (char *)**(undefined8 **)(lVar9 + 0x20);
              if (pcVar14 != (char *)0x0) {
                sStack_c0 = strlen(pcVar14);
                local_c8 = pcVar14;
                puVar13 = local_80;
                if (sStack_c0 != 0) {
                  local_b0 = &local_c8;
                    /* try { // try from 005888c8 to 005888e3 has its CatchHandler @ 00588cd4 */
                  lVar9 = FUN_0058a1b8(*param_1 + 0x28,&local_c8,&DAT_0015a82d,&local_b0,&uStack_b1)
                  ;
                  plVar19 = *(long **)(lVar9 + 0x28);
                  if (*(long **)(lVar9 + 0x30) <= plVar19) {
                    pvVar16 = *(void **)(lVar9 + 0x20);
                    sVar20 = (long)plVar19 - (long)pvVar16;
                    uVar1 = ((long)sVar20 >> 3) + 1;
                    if (uVar1 >> 0x3d == 0) {
                      uVar18 = (long)*(long **)(lVar9 + 0x30) - (long)pvVar16;
                      uVar8 = (long)uVar18 >> 2;
                      if (uVar8 <= uVar1) {
                        uVar8 = uVar1;
                      }
                      if (0x7ffffffffffffff7 < uVar18) {
                        uVar8 = 0x1fffffffffffffff;
                      }
                      if (uVar8 >> 0x3d == 0) {
                    /* try { // try from 00588b04 to 00588b07 has its CatchHandler @ 00588cd4 */
                        lVar7 = FUN_00860984(uVar8 << 3);
                        plVar19 = (long *)(lVar7 + sVar20);
                        plVar10 = plVar19 + 1;
                        *plVar19 = lVar17;
                        memcpy(plVar19 + -((long)sVar20 >> 3),pvVar16,sVar20);
                        *(long **)(lVar9 + 0x20) = plVar19 + -((long)sVar20 >> 3);
                        *(long **)(lVar9 + 0x28) = plVar10;
                        *(ulong *)(lVar9 + 0x30) = lVar7 + uVar8 * 8;
                        if (pvVar16 != (void *)0x0) {
                          free(pvVar16);
                        }
                        goto LAB_00588b58;
                      }
                    }
                    else {
LAB_00588c9c:
                      if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00588d0c;
                    /* try { // try from 00588cb0 to 00588ccf has its CatchHandler @ 00588cd0 */
                      FUN_002f8cb8(lVar9 + 0x20);
                    }
                    if (*(long *)(lVar4 + 0x28) == local_68) {
                      uVar6 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00588cb0 with catch @ 00588cd0 */
                    /* catch() { ... } // from try @ 00588980 with catch @ 00588ce4 */
                      FUN_00589548(&local_a8);
                      if (*(long *)(lVar4 + 0x28) == local_68) {
                        FUN_0085cbfc(uVar6);
                      }
                    }
                    goto LAB_00588d0c;
                  }
                  plVar10 = plVar19 + 1;
                  *plVar19 = lVar17;
LAB_00588b58:
                  *(long **)(lVar9 + 0x28) = plVar10;
                  puVar13 = local_80;
                }
              }
            }
            while (puVar13 != (void *)0x0) {
              pvVar16 = (void *)*puVar13;
              free(puVar13);
              puVar13 = pvVar16;
            }
            if (local_90 != (void *)0x0) {
              free(local_90);
            }
          }
        }
LAB_005887fc:
        lVar17 = lVar17 + 1;
      } while (lVar17 != lVar15);
      lVar17 = 0;
      do {
        puVar13 = (undefined8 *)param_1[1];
        if ((((char *)*puVar13 != (char *)0x0) &&
            (iVar3 = *(int *)(puVar13 + 1), *(int *)(puVar13 + 1) = iVar3 + -1, iVar3 + -1 == 0)) &&
           (*(undefined4 *)(puVar13 + 1) = 0x100, *(char *)*puVar13 == '\x01')) {
          uVar6 = FUN_0085b1e0(1);
          if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00588d0c;
          FUN_0085b3c8(uVar6,&PTR_PTR_0086f068,0);
          break;
        }
        param_1[2] = lVar17;
        FUN_005895a0(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + lVar17 * 8),0,0);
        lVar17 = lVar17 + 1;
      } while (lVar15 != lVar17);
    }
    if (param_3 != 0) {
      param_1[2] = lVar15;
      FUN_00589cf8(param_1,param_3,0);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_00588d0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

