// function: FUN_0040cbe8
// address: 0x40cbe8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040cbe8(byte *param_1,byte *param_2,undefined8 param_3,long param_4,uint param_5)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar2 = tpidr_el0;
  uStack_68 = *(long *)(lVar2 + 0x28);
LAB_0040cc34:
  pbVar6 = param_2 + -0x18;
  do {
    param_4 = -param_4;
    pbVar13 = param_1;
    do {
      param_1 = pbVar13;
      param_4 = param_4 + 1;
      uVar15 = (long)param_2 - (long)param_1;
      uVar12 = ((long)uVar15 >> 3) * -0x5555555555555555;
      if (uVar12 - 2 == 0 || (long)uVar12 < 2) {
        if (uVar12 < 2) goto LAB_0040cfec;
        if (uVar12 == 2) {
          uVar12 = *(ulong *)(param_1 + 8);
          pbVar13 = *(byte **)(param_1 + 0x10);
          if ((*param_1 & 1) == 0) {
            pbVar13 = param_1 + 1;
            uVar12 = (ulong)(*param_1 >> 1);
          }
                    /* try { // try from 0040cef8 to 0040ceff has its CatchHandler @ 0040d064 */
          iVar4 = FUN_008191f0(pbVar6,pbVar13,uVar12);
          if (iVar4 < 0) {
            local_70 = *(undefined8 *)(param_1 + 0x10);
            uVar9 = *(undefined8 *)(param_1 + 8);
            uVar8 = *(undefined8 *)param_1;
            uVar17 = *(undefined8 *)(param_2 + -0x10);
            uVar16 = *(undefined8 *)pbVar6;
            *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
            *(undefined8 *)(param_1 + 8) = uVar17;
            *(undefined8 *)param_1 = uVar16;
            *(undefined8 *)(param_2 + -0x10) = uVar9;
            *(undefined8 *)pbVar6 = uVar8;
            *(undefined8 *)(param_2 + -8) = local_70;
          }
LAB_0040cfec:
          if (*(long *)(lVar2 + 0x28) == uStack_68) {
            return;
          }
LAB_0040d060:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      else {
        if (uVar12 == 3) {
          if (*(long *)(lVar2 + 0x28) == uStack_68) {
            FUN_0040d33c(param_1,param_1 + 0x18,pbVar6,param_3);
            return;
          }
          goto LAB_0040d060;
        }
        if (uVar12 == 4) {
          if (*(long *)(lVar2 + 0x28) == uStack_68) {
            FUN_0040dc90(param_1,param_1 + 0x18,param_1 + 0x30,pbVar6,param_3);
            return;
          }
          goto LAB_0040d060;
        }
        if (uVar12 == 5) {
          if (*(long *)(lVar2 + 0x28) == uStack_68) {
            FUN_0040ddd0(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,pbVar6,param_3);
            return;
          }
          goto LAB_0040d060;
        }
      }
      if ((long)uVar15 < 0x240) {
        if ((param_5 & 1) == 0) {
          if (*(long *)(lVar2 + 0x28) == uStack_68) {
            lVar2 = tpidr_el0;
            lVar10 = *(long *)(lVar2 + 0x28);
            if (param_1 != param_2) {
              while( true ) {
                pbVar6 = param_1;
                param_1 = pbVar6 + 0x18;
                if (param_1 == param_2) break;
                uVar12 = *(ulong *)(pbVar6 + 8);
                pbVar13 = *(byte **)(pbVar6 + 0x10);
                if ((*pbVar6 & 1) == 0) {
                  pbVar13 = pbVar6 + 1;
                  uVar12 = (ulong)(*pbVar6 >> 1);
                }
                    /* try { // try from 0040d26c to 0040d273 has its CatchHandler @ 0040d334 */
                iVar4 = FUN_008191f0(param_1,pbVar13,uVar12);
                if (iVar4 < 0) {
                  uVar16 = *(undefined8 *)(pbVar6 + 0x20);
                  uVar9 = *(undefined8 *)param_1;
                  uVar8 = *(undefined8 *)(pbVar6 + 0x28);
                  param_1[0] = 0;
                  param_1[1] = 0;
                  param_1[2] = 0;
                  param_1[3] = 0;
                  param_1[4] = 0;
                  param_1[5] = 0;
                  param_1[6] = 0;
                  param_1[7] = 0;
                  pbVar6[0x20] = 0;
                  pbVar6[0x21] = 0;
                  pbVar6[0x22] = 0;
                  pbVar6[0x23] = 0;
                  pbVar6[0x24] = 0;
                  pbVar6[0x25] = 0;
                  pbVar6[0x26] = 0;
                  pbVar6[0x27] = 0;
                  pbVar6[0x28] = 0;
                  pbVar6[0x29] = 0;
                  pbVar6[0x2a] = 0;
                  pbVar6[0x2b] = 0;
                  pbVar6[0x2c] = 0;
                  pbVar6[0x2d] = 0;
                  pbVar6[0x2e] = 0;
                  pbVar6[0x2f] = 0;
                  pbVar6 = param_1;
                  do {
                    pbVar13 = pbVar6;
                    if ((*pbVar13 & 1) != 0) {
                      free(*(void **)(pbVar13 + 0x10));
                    }
                    uVar17 = *(undefined8 *)(pbVar13 + -0x18);
                    pbVar13[-0x18] = 0;
                    pbVar13[-0x17] = 0;
                    *(undefined8 *)(pbVar13 + 0x10) = *(undefined8 *)(pbVar13 + -8);
                    pbVar6 = pbVar13 + -0x18;
                    *(undefined8 *)(pbVar13 + 8) = *(undefined8 *)(pbVar13 + -0x10);
                    *(undefined8 *)pbVar13 = uVar17;
                    uVar12 = (ulong)(pbVar13[-0x30] >> 1);
                    pbVar5 = pbVar13 + -0x2f;
                    if ((pbVar13[-0x30] & 1) != 0) {
                      uVar12 = *(ulong *)(pbVar13 + -0x28);
                      pbVar5 = *(byte **)(pbVar13 + -0x20);
                    }
                    /* try { // try from 0040d2e0 to 0040d2e7 has its CatchHandler @ 0040d338 */
                    iVar4 = FUN_008191f0((long)register0x00000008 + -0x60,pbVar5,uVar12);
                  } while (iVar4 < 0);
                  if ((*pbVar6 & 1) != 0) {
                    free(*(void **)(pbVar13 + -8));
                  }
                  *(undefined8 *)(pbVar13 + -0x10) = uVar16;
                  *(undefined8 *)pbVar6 = uVar9;
                  *(undefined8 *)(pbVar13 + -8) = uVar8;
                }
              }
            }
            if (*(long *)(lVar2 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_0040d060;
        }
        if (*(long *)(lVar2 + 0x28) != uStack_68) goto LAB_0040d060;
        lVar2 = tpidr_el0;
        lVar10 = *(long *)(lVar2 + 0x28);
        if ((param_1 == param_2) || (param_1 + 0x18 == param_2)) goto LAB_0040d1c0;
        lVar11 = 0;
        pbVar6 = param_1 + 0x18;
        pbVar13 = param_1;
        goto LAB_0040d0dc;
      }
      if (param_4 == 1) {
        if (param_1 != param_2) {
          uVar7 = uVar12 - 2 >> 1;
          pbVar6 = param_1 + uVar7 * 0x18;
          lVar10 = uVar7 + 1;
          do {
            FUN_0040df5c(param_1,param_3,uVar12,pbVar6);
            lVar10 = lVar10 + -1;
            pbVar6 = pbVar6 + -0x18;
          } while (lVar10 != 0);
          uVar12 = (uVar15 >> 3) * -0x5555555555555555;
          do {
            FUN_0040e190(param_1,param_2,param_3,uVar12);
            param_2 = param_2 + -0x18;
            bVar1 = 2 < uVar12;
            uVar12 = uVar12 - 1;
          } while (bVar1);
        }
        goto LAB_0040cfec;
      }
      pbVar13 = param_1 + (uVar12 >> 1) * 0x18;
      if (uVar15 < 0xc01) {
        FUN_0040d33c(pbVar13,param_1,param_2 + -0x18,param_3);
      }
      else {
        FUN_0040d33c(param_1,pbVar13,param_2 + -0x18,param_3);
        FUN_0040d33c(param_1 + 0x18,pbVar13 + -0x18,param_2 + -0x30,param_3);
        FUN_0040d33c(param_1 + 0x30,pbVar13 + 0x18,param_2 + -0x48,param_3);
        FUN_0040d33c(pbVar13 + -0x18,pbVar13,pbVar13 + 0x18,param_3);
        local_70 = *(undefined8 *)(param_1 + 0x10);
        uVar16 = *(undefined8 *)(param_1 + 8);
        uVar8 = *(undefined8 *)param_1;
        uVar17 = *(undefined8 *)(pbVar13 + 8);
        uVar9 = *(undefined8 *)pbVar13;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pbVar13 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar17;
        *(undefined8 *)param_1 = uVar9;
        *(undefined8 *)(pbVar13 + 0x10) = local_70;
        *(undefined8 *)(pbVar13 + 8) = uVar16;
        *(undefined8 *)pbVar13 = uVar8;
      }
      if ((param_5 & 1) == 0) {
        uVar12 = *(ulong *)(param_1 + 8);
        pbVar13 = *(byte **)(param_1 + 0x10);
        if ((*param_1 & 1) == 0) {
          pbVar13 = param_1 + 1;
          uVar12 = (ulong)(*param_1 >> 1);
        }
                    /* try { // try from 0040cd60 to 0040cd67 has its CatchHandler @ 0040d068 */
        iVar4 = FUN_008191f0(param_1 + -0x18,pbVar13,uVar12);
        if (-1 < iVar4) {
          param_1 = (byte *)FUN_0040d548(param_1,param_2,param_3);
          goto LAB_0040cdec;
        }
      }
      auVar18 = FUN_0040d768(param_1,param_2,param_3);
      pbVar5 = auVar18._0_8_;
      if ((auVar18._8_8_ & 1) == 0) break;
      uVar12 = FUN_0040d998(param_1,pbVar5,param_3);
      uVar15 = FUN_0040d998(pbVar5 + 0x18,param_2,param_3);
      if ((uVar15 & 1) != 0) {
        param_4 = -param_4;
        param_2 = pbVar5;
        if ((uVar12 & 1) != 0) goto LAB_0040cfec;
        goto LAB_0040cc34;
      }
      pbVar13 = pbVar5 + 0x18;
    } while ((uVar12 & 1) != 0);
    FUN_0040cbe8(param_1,pbVar5,param_3,-param_4,param_5 & 1);
    param_1 = pbVar5 + 0x18;
LAB_0040cdec:
    param_5 = 0;
    param_4 = -param_4;
  } while( true );
LAB_0040d0dc:
  pbVar5 = pbVar6;
  uVar12 = *(ulong *)(pbVar13 + 8);
  pbVar6 = *(byte **)(pbVar13 + 0x10);
  if ((*pbVar13 & 1) == 0) {
    pbVar6 = pbVar13 + 1;
    uVar12 = (ulong)(*pbVar13 >> 1);
  }
                    /* try { // try from 0040d0fc to 0040d103 has its CatchHandler @ 0040d1f0 */
  iVar4 = FUN_008191f0(pbVar5,pbVar6,uVar12);
  if (iVar4 < 0) {
    uStack_68 = *(long *)(pbVar5 + 8);
    local_70 = *(undefined8 *)pbVar5;
    uVar8 = *(undefined8 *)(pbVar5 + 0x10);
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5[4] = 0;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    pbVar5[0xc] = 0;
    pbVar5[0xd] = 0;
    pbVar5[0xe] = 0;
    pbVar5[0xf] = 0;
    pbVar5[0x10] = 0;
    pbVar5[0x11] = 0;
    pbVar5[0x12] = 0;
    pbVar5[0x13] = 0;
    pbVar5[0x14] = 0;
    pbVar5[0x15] = 0;
    pbVar5[0x16] = 0;
    pbVar5[0x17] = 0;
    lVar3 = lVar11;
    do {
      lVar14 = lVar3;
      pbVar6 = param_1 + lVar14;
      if ((param_1[lVar14 + 0x18] & 1) != 0) {
        free(*(void **)(pbVar6 + 0x28));
      }
      uVar16 = *(undefined8 *)pbVar6;
      uVar9 = *(undefined8 *)(pbVar6 + 0x10);
      (param_1 + lVar14)[0] = 0;
      (param_1 + lVar14)[1] = 0;
      *(undefined8 *)(param_1 + lVar14 + 0x20) = *(undefined8 *)(pbVar6 + 8);
      *(undefined8 *)(param_1 + lVar14 + 0x18) = uVar16;
      *(undefined8 *)(param_1 + lVar14 + 0x28) = uVar9;
      if (lVar14 == 0) {
        pbVar6 = param_1;
        if ((*param_1 & 1) != 0) goto LAB_0040d1ac;
        goto LAB_0040d0bc;
      }
      uVar12 = (ulong)(param_1[lVar14 + -0x18] >> 1);
      pbVar6 = param_1 + lVar14 + -0x17;
      if ((param_1[lVar14 + -0x18] & 1) != 0) {
        uVar12 = *(ulong *)(param_1 + lVar14 + -0x10);
        pbVar6 = *(byte **)(param_1 + lVar14 + -8);
      }
                    /* try { // try from 0040d17c to 0040d183 has its CatchHandler @ 0040d1f4 */
      iVar4 = FUN_008191f0(&local_70,pbVar6,uVar12);
      lVar3 = lVar14 + -0x18;
    } while (iVar4 < 0);
    pbVar6 = param_1 + lVar14;
    if ((*pbVar6 & 1) != 0) {
LAB_0040d1ac:
      free(*(void **)(pbVar6 + 0x10));
    }
LAB_0040d0bc:
    *(long *)(pbVar6 + 8) = uStack_68;
    *(undefined8 *)pbVar6 = local_70;
    *(undefined8 *)(pbVar6 + 0x10) = uVar8;
  }
  lVar11 = lVar11 + 0x18;
  pbVar6 = pbVar5 + 0x18;
  pbVar13 = pbVar5;
  if (pbVar5 + 0x18 == param_2) {
LAB_0040d1c0:
    if (*(long *)(lVar2 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  goto LAB_0040d0dc;
}

