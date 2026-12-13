// function: FUN_00463654
// address: 0x463654
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00463654(long param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  void *pvVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  bool bVar9;
  undefined4 uVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  undefined1 uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  byte *pbVar18;
  ulong uVar19;
  undefined1 *puVar20;
  long lVar21;
  ulong uVar22;
  ulong *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  undefined1 local_7c [4];
  undefined1 local_78 [4];
  byte local_74 [4];
  char local_70 [4];
  byte local_6c [4];
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  pbVar25 = *(byte **)(param_1 + 0x210);
  for (pbVar24 = *(byte **)(param_1 + 0x208); pbVar24 != pbVar25; pbVar24 = pbVar24 + 0x20) {
    if (pbVar24[0x1c] != 0) {
      uVar15 = *(ulong *)(pbVar24 + 8);
      pbVar18 = *(byte **)(pbVar24 + 0x10);
      if ((*pbVar24 & 1) == 0) {
        pbVar18 = pbVar24 + 1;
        uVar15 = (ulong)(*pbVar24 >> 1);
      }
      uVar10 = FUN_0046148c(param_1,pbVar18,uVar15);
      *(undefined4 *)(pbVar24 + 0x18) = uVar10;
    }
  }
  uVar15 = *(ulong *)(param_1 + 0x230);
  if (uVar15 == 0) {
    lVar12 = 0x10;
  }
  else {
    puVar23 = *(ulong **)(param_1 + 0x238);
    uVar22 = *puVar23;
    if (uVar22 == 0) {
      uVar17 = 0;
      lVar12 = 0x10;
      do {
        if (uVar15 - 1 == uVar17) goto LAB_004636f0;
        uVar22 = puVar23[uVar17 + 1];
        uVar17 = uVar17 + 1;
      } while (uVar22 == 0);
    }
    else {
      uVar17 = 0;
    }
    uVar16 = (uVar22 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar22 & 0x5555555555555555) << 1;
    uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
    uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
    uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
    lVar12 = 0x10;
    uVar16 = LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) | uVar17 << 6;
    do {
      uVar22 = uVar22 - 1 & uVar22;
      if (uVar22 == 0) {
        uVar13 = uVar17;
        uVar19 = uVar15;
        if (uVar15 <= uVar17 + 1) {
          uVar19 = uVar17 + 1;
        }
        do {
          uVar17 = uVar13 + 1;
          if (uVar15 <= uVar17) {
            uVar22 = 0;
            uVar13 = uVar16;
            goto LAB_00463804;
          }
          uVar22 = puVar23[uVar13 + 1];
          uVar13 = uVar17;
        } while (uVar22 == 0);
      }
      uVar19 = (uVar22 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar22 & 0x5555555555555555) << 1;
      uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar13 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      uVar19 = uVar17;
      uVar13 = LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) | uVar17 << 6;
LAB_00463804:
      lVar12 = lVar12 + *(long *)(*(long *)(param_1 + 0x220) + uVar16 * 0x18 + 8) + 2;
      uVar17 = uVar19;
      uVar16 = uVar13;
    } while ((uVar19 != uVar15) || (uVar22 != 0));
  }
LAB_004636f0:
  pbVar24 = *(byte **)(param_1 + 8);
  pbVar25 = *(byte **)(param_1 + 0x10);
  if (pbVar24 != pbVar25) {
    if ((byte *)0x87 < pbVar25 + (-0x88 - (long)pbVar24)) {
      uVar22 = 0;
      uVar15 = (ulong)(pbVar25 + (-0x88 - (long)pbVar24)) / 0x88 + 1;
      uVar16 = uVar15 & 0x3fffffffffffffe;
      pbVar18 = pbVar24 + uVar16 * 0x88;
      puVar23 = (ulong *)(pbVar24 + 0x90);
      uVar17 = uVar16;
      do {
        puVar1 = puVar23 + -0x12;
        puVar2 = puVar23 + -1;
        puVar3 = puVar23 + -0x11;
        uVar13 = *puVar23;
        puVar23 = puVar23 + 0x22;
        uVar19 = (ulong)(byte)((byte)*puVar1 >> 1);
        if (((byte)*puVar1 & 1) != 0) {
          uVar19 = *puVar3;
        }
        uVar4 = (ulong)(byte)((byte)*puVar2 >> 1);
        if (((byte)*puVar2 & 1) != 0) {
          uVar4 = uVar13;
        }
        uVar17 = uVar17 - 2;
        lVar12 = uVar19 + lVar12;
        uVar22 = uVar4 + uVar22;
      } while (uVar17 != 0);
      bVar9 = uVar15 == uVar16;
      goto LAB_00463858;
    }
    pbVar18 = pbVar24;
    do {
      bVar6 = *pbVar18;
      puVar23 = (ulong *)(pbVar18 + 8);
      pbVar18 = pbVar18 + 0x88;
      uVar22 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        uVar22 = *puVar23;
      }
      bVar9 = pbVar18 == pbVar25;
LAB_00463858:
      lVar12 = uVar22 + lVar12;
    } while (!bVar9);
  }
  FUN_0081c07c(param_1 + 0x2a0,lVar12);
  uVar14 = 0xe;
  if (DAT_00882e40 != '\0') {
    uVar14 = 100;
  }
  if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
    puVar20 = (undefined1 *)(param_1 + 0x2a1);
    *(undefined1 *)(param_1 + 0x2a0) = 2;
  }
  else {
    puVar20 = *(undefined1 **)(param_1 + 0x2b0);
    *(undefined8 *)(param_1 + 0x2a8) = 1;
  }
  *puVar20 = uVar14;
  puVar20[1] = 0;
  local_7c[0] = 3;
  FUN_0081c200(param_1 + 0x2a0,local_7c,1);
  FUN_00463cdc(param_1,param_1 + 0x2a0);
  lVar12 = *(long *)(param_1 + 0x210);
  lVar21 = *(long *)(param_1 + 0x208);
  if ((lVar12 - lVar21 & 0x1fffffffe0U) != 0) {
    uVar15 = 0;
    do {
      if (*(char *)(lVar21 + uVar15 * 0x20 + 0x1c) != '\0') {
        local_70[0] = (char)uVar15 + '\x01';
        FUN_0081c200(param_1 + 0x2a0,local_70,1);
        uVar22 = (ulong)*(uint *)(*(long *)(param_1 + 0x208) + uVar15 * 0x20 + 0x18);
        do {
          uVar16 = *(ulong *)(param_1 + 0x2a0);
          bVar6 = *(byte *)(param_1 + 0x2a0);
          uVar17 = 0x16;
          if ((bVar6 & 1) != 0) {
            uVar17 = (uVar16 & 0xfffffffffffffffe) - 1;
          }
          uVar19 = uVar16 >> 1 & 0x7f;
          if ((uVar16 & 1) != 0) {
            uVar19 = *(ulong *)(param_1 + 0x2a8);
          }
          bVar7 = (byte)uVar22 & 0x7f | (0x7f < uVar22) << 7;
          if (uVar17 == uVar19) {
            uVar19 = uVar17 + 1;
            pvVar5 = (void *)(param_1 + 0x2a1);
            if ((uVar16 & 1) != 0) {
              pvVar5 = *(void **)(param_1 + 0x2b0);
            }
            if (uVar17 < 0x7ffffffffffffff3) {
              uVar13 = uVar19;
              if (uVar19 <= uVar17 * 2) {
                uVar13 = uVar17 * 2;
              }
              if (uVar13 < 0x17) {
                uVar16 = 0x17;
              }
              else {
                uVar16 = (uVar13 & 0xfffffffffffffff8) + 8;
                if ((uVar13 | 7) != 0x17) {
                  uVar16 = uVar13 | 7;
                }
                uVar16 = uVar16 + 1;
              }
            }
            else {
              uVar16 = 0xfffffffffffffff7;
            }
            pvVar11 = (void *)FUN_00860984(uVar16);
            memmove(pvVar11,pvVar5,uVar17);
            *(byte *)((long)pvVar11 + uVar17) = bVar7;
            if ((bVar6 & 1) != 0) {
              free(pvVar5);
            }
            *(void **)(param_1 + 0x2b0) = pvVar11;
            *(ulong *)(param_1 + 0x2a0) = uVar16 | 1;
            puVar20 = (undefined1 *)((long)pvVar11 + uVar19);
            *(ulong *)(param_1 + 0x2a8) = uVar19;
          }
          else {
            pvVar5 = (void *)(param_1 + 0x2a1);
            if ((uVar16 & 1) != 0) {
              pvVar5 = *(void **)(param_1 + 0x2b0);
            }
            *(byte *)((long)pvVar5 + uVar19) = bVar7;
            lVar12 = uVar19 + 1;
            if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
              puVar20 = (undefined1 *)((long)pvVar5 + lVar12);
              *(char *)(param_1 + 0x2a0) = (char)((int)lVar12 << 1);
            }
            else {
              *(long *)(param_1 + 0x2a8) = lVar12;
              puVar20 = (undefined1 *)((long)pvVar5 + lVar12);
            }
          }
          *puVar20 = 0;
          bVar9 = 0x7f < uVar22;
          uVar22 = uVar22 >> 7;
        } while (bVar9);
        lVar12 = *(long *)(param_1 + 0x210);
        lVar21 = *(long *)(param_1 + 0x208);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < ((ulong)(lVar12 - lVar21) >> 5 & 0xffffffff));
  }
  local_78[0] = 0;
  FUN_0081c200(param_1 + 0x2a0,local_78,1);
  uVar15 = (ulong)(uint)((int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3) *
                        -0xf0f0f0f);
  do {
    local_74[0] = (byte)uVar15 & 0x7f | (0x7f < uVar15) << 7;
    FUN_0081c200(param_1 + 0x2a0,local_74,1);
    bVar9 = 0x7f < uVar15;
    uVar15 = uVar15 >> 7;
  } while (bVar9);
  pbVar24 = *(byte **)(param_1 + 8);
  pbVar25 = *(byte **)(param_1 + 0x10);
  if (pbVar24 != pbVar25) {
    do {
      uVar15 = (ulong)(*pbVar24 >> 1);
      if ((*pbVar24 & 1) != 0) {
        uVar15 = *(ulong *)(pbVar24 + 8);
      }
      do {
        uVar17 = *(ulong *)(param_1 + 0x2a0);
        bVar6 = *(byte *)(param_1 + 0x2a0);
        uVar22 = 0x16;
        if ((bVar6 & 1) != 0) {
          uVar22 = (uVar17 & 0xfffffffffffffffe) - 1;
        }
        uVar16 = uVar17 >> 1 & 0x7f;
        if ((uVar17 & 1) != 0) {
          uVar16 = *(ulong *)(param_1 + 0x2a8);
        }
        bVar7 = (byte)uVar15 & 0x7f | (0x7f < uVar15) << 7;
        if (uVar22 == uVar16) {
          uVar16 = uVar22 + 1;
          pvVar5 = (void *)(param_1 + 0x2a1);
          if ((uVar17 & 1) != 0) {
            pvVar5 = *(void **)(param_1 + 0x2b0);
          }
          if (uVar22 < 0x7ffffffffffffff3) {
            uVar19 = uVar16;
            if (uVar16 <= uVar22 * 2) {
              uVar19 = uVar22 * 2;
            }
            if (uVar19 < 0x17) {
              uVar17 = 0x17;
            }
            else {
              uVar17 = (uVar19 & 0xfffffffffffffff8) + 8;
              if ((uVar19 | 7) != 0x17) {
                uVar17 = uVar19 | 7;
              }
              uVar17 = uVar17 + 1;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff7;
          }
          pvVar11 = (void *)FUN_00860984(uVar17);
          memmove(pvVar11,pvVar5,uVar22);
          *(byte *)((long)pvVar11 + uVar22) = bVar7;
          if ((bVar6 & 1) != 0) {
            free(pvVar5);
          }
          *(void **)(param_1 + 0x2b0) = pvVar11;
          *(ulong *)(param_1 + 0x2a0) = uVar17 | 1;
          puVar20 = (undefined1 *)((long)pvVar11 + uVar16);
          *(ulong *)(param_1 + 0x2a8) = uVar16;
        }
        else {
          pvVar5 = (void *)(param_1 + 0x2a1);
          if ((uVar17 & 1) != 0) {
            pvVar5 = *(void **)(param_1 + 0x2b0);
          }
          *(byte *)((long)pvVar5 + uVar16) = bVar7;
          lVar12 = uVar16 + 1;
          if ((*(byte *)(param_1 + 0x2a0) & 1) == 0) {
            puVar20 = (undefined1 *)((long)pvVar5 + lVar12);
            *(char *)(param_1 + 0x2a0) = (char)((int)lVar12 << 1);
          }
          else {
            *(long *)(param_1 + 0x2a8) = lVar12;
            puVar20 = (undefined1 *)((long)pvVar5 + lVar12);
          }
        }
        *puVar20 = 0;
        bVar9 = 0x7f < uVar15;
        uVar15 = uVar15 >> 7;
      } while (bVar9);
      uVar15 = *(ulong *)(pbVar24 + 8);
      pbVar18 = *(byte **)(pbVar24 + 0x10);
      if ((*pbVar24 & 1) == 0) {
        pbVar18 = pbVar24 + 1;
        uVar15 = (ulong)(*pbVar24 >> 1);
      }
      FUN_0081c200(param_1 + 0x2a0,pbVar18,uVar15);
      pbVar24 = pbVar24 + 0x88;
    } while (pbVar24 != pbVar25);
  }
  uVar15 = (ulong)*(uint *)(param_1 + 0x24);
  do {
    local_6c[0] = (byte)uVar15 & 0x7f | (0x7f < uVar15) << 7;
    FUN_0081c200(param_1 + 0x2a0,local_6c,1);
    bVar9 = 0x7f < uVar15;
    uVar15 = uVar15 >> 7;
  } while (bVar9);
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

