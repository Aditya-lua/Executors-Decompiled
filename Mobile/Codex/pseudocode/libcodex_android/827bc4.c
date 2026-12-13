// function: FUN_00827bc4
// address: 0x827bc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00827bc4(undefined8 param_1,undefined8 param_2,byte *param_3,byte *param_4,byte *param_5,
            long *param_6,wchar_t param_7,wchar_t param_8,byte *param_9)

{
  undefined8 **ppuVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined8 ***pppuVar6;
  undefined8 **ppuVar7;
  byte bVar8;
  undefined4 uVar9;
  wchar_t __c;
  long *plVar10;
  undefined8 uVar11;
  undefined8 **ppuVar12;
  byte *extraout_x1;
  char *extraout_x1_00;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 extraout_x8;
  undefined1 *puVar16;
  int *piVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  long lStack_c0;
  undefined8 *puStack_b8;
  undefined8 ***pppuStack_b0;
  undefined8 **ppuStack_a8;
  long lStack_a0;
  code *pcStack_98;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 **local_28;
  
  pbVar13 = param_4;
  FUN_0081e5e0(&local_58);
  lVar18 = local_58;
  local_50 = &DAT_008848d8;
  if (DAT_008848d8 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
                    /* try { // try from 00827c20 to 00827c73 has its CatchHandler @ 00827d2c */
    pbVar13 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848d8,&local_48);
  }
  lVar2 = *(long *)(lVar18 + 0x10);
  if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar18 + 0x18) - lVar2 >> 3)) &&
     (plVar10 = *(long **)(lVar2 + ((long)DAT_008848e0 - 1U) * 8), plVar10 != (long *)0x0)) {
    pbVar13 = (byte *)0x1945e8;
    (**(code **)(*plVar10 + 0x40))();
    local_50 = &DAT_00884948;
    if (DAT_00884948 != -1) {
      local_28 = &local_50;
      local_48 = &local_28;
                    /* try { // try from 00827ca0 to 00827cff has its CatchHandler @ 00827d30 */
      pbVar13 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884948,&local_48);
    }
    param_5 = param_3;
    if (((long)DAT_00884950 - 1U <
         (ulong)(*(long *)(local_58 + 0x18) - *(long *)(local_58 + 0x10) >> 3)) &&
       (plVar10 = *(long **)(*(long *)(local_58 + 0x10) + ((long)DAT_00884950 - 1U) * 8),
       plVar10 != (long *)0x0)) {
      bVar8 = (**(code **)(*plVar10 + 0x20))(plVar10);
      *param_4 = bVar8;
      (**(code **)(*plVar10 + 0x28))(param_1,plVar10);
      uVar11 = FUN_00837554(&local_58);
      return uVar11;
    }
  }
  else {
                    /* try { // try from 00827d24 to 00827d27 has its CatchHandler @ 00827d2c */
    FUN_0082012c();
  }
                    /* try { // try from 00827d28 to 00827d2b has its CatchHandler @ 00827d30 */
  uVar11 = FUN_0082012c();
                    /* catch() { ... } // from try @ 00827c20 with catch @ 00827d2c
                       catch() { ... } // from try @ 00827d24 with catch @ 00827d2c */
                    /* catch() { ... } // from try @ 00827ca0 with catch @ 00827d30
                       catch() { ... } // from try @ 00827d28 with catch @ 00827d30 */
  FUN_00837554(&local_58);
  FUN_0085cbfc(uVar11);
  pcStack_98 = FUN_00827d44;
  pbVar14 = pbVar13;
  pbVar15 = param_5;
  lStack_a0 = (long)register0x00000008 + -0x40;
  FUN_0081e5e0(&lStack_c0);
  lVar18 = lStack_c0;
  puStack_b8 = &DAT_008848c8;
  if (DAT_008848c8 != -1) {
    ppuStack_a8 = &puStack_b8;
    pppuStack_b0 = &ppuStack_a8;
    pbVar14 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848c8,&pppuStack_b0);
  }
  lVar2 = *(long *)(lVar18 + 0x10);
  if (((long)DAT_008848d0 - 1U < (ulong)(*(long *)(lVar18 + 0x18) - lVar2 >> 3)) &&
     (plVar10 = *(long **)(lVar2 + ((long)DAT_008848d0 - 1U) * 8), plVar10 != (long *)0x0)) {
    pbVar14 = (byte *)0x1945ee;
    pbVar15 = extraout_x1;
    (**(code **)(*plVar10 + 0x60))();
    lVar18 = lStack_c0;
    puStack_b8 = &DAT_00884958;
    if (DAT_00884958 != -1) {
      ppuStack_a8 = &puStack_b8;
      pppuStack_b0 = &ppuStack_a8;
      pbVar14 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884958,&pppuStack_b0);
    }
    lVar2 = *(long *)(lVar18 + 0x10);
    if (((long)DAT_00884960 - 1U < (ulong)(*(long *)(lVar18 + 0x18) - lVar2 >> 3)) &&
       (plVar10 = *(long **)(lVar2 + ((long)DAT_00884960 - 1U) * 8), plVar10 != (long *)0x0)) {
      uVar9 = (**(code **)(*plVar10 + 0x18))(plVar10);
      *(undefined4 *)pbVar13 = uVar9;
      uVar9 = (**(code **)(*plVar10 + 0x20))(plVar10);
      *(undefined4 *)param_5 = uVar9;
      (**(code **)(*plVar10 + 0x28))(extraout_x8,plVar10);
      uVar11 = FUN_00837554(&lStack_c0);
      return uVar11;
    }
  }
  else {
    FUN_0082012c();
  }
  uVar11 = FUN_0082012c();
  FUN_00837554(&lStack_c0);
  __c = FUN_0085cbfc(uVar11);
  ppuVar7 = ppuStack_a8;
  pppuVar6 = pppuStack_b0;
  puVar5 = puStack_b8;
  if (__c == param_7) {
    if (*extraout_x1_00 != '\0') {
      puVar16 = (undefined1 *)*param_6;
      *extraout_x1_00 = '\0';
      *param_6 = (long)(puVar16 + 1);
      *puVar16 = 0x2e;
      uVar20 = (ulong)(*param_9 >> 1);
      if ((*param_9 & 1) != 0) {
        uVar20 = *(ulong *)(param_9 + 8);
      }
      if ((uVar20 == 0) || (piVar17 = (int *)*puStack_b8, 0x9f < (long)piVar17 - lStack_c0)) {
        return 0;
      }
      *piVar17 = *(int *)pppuStack_b0;
      *puStack_b8 = piVar17 + 1;
      return 0;
    }
  }
  else {
    if (__c == param_8) {
      uVar20 = (ulong)(*param_9 >> 1);
      if ((*param_9 & 1) != 0) {
        uVar20 = *(ulong *)(param_9 + 8);
      }
      if (uVar20 != 0) {
        if (*extraout_x1_00 == '\0') {
          return 0xffffffff;
        }
        piVar17 = (int *)*puStack_b8;
        if ((long)piVar17 - lStack_c0 < 0xa0) {
          *piVar17 = *(int *)pppuStack_b0;
          *puStack_b8 = piVar17 + 1;
          *(int *)pppuStack_b0 = 0;
          return 0;
        }
        return 0;
      }
    }
    ppuVar1 = ppuStack_a8 + 0x10;
    ppuVar12 = (undefined8 **)wmemchr((wchar_t *)ppuStack_a8,__c,0x20);
    if (ppuVar12 != (undefined8 **)0x0) {
      ppuVar1 = ppuVar12;
    }
    lVar18 = (long)ppuVar1 - (long)ppuVar7 >> 2;
    if (lVar18 < 0x20) {
      uVar20 = (long)ppuVar1 - (long)ppuVar7 & 0xfffffffffffffffb;
      bVar8 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar18];
      uVar19 = (uint)bVar8;
      if (uVar20 == 0x58) {
        *pbVar14 = 0x50;
      }
      else {
        if (uVar20 == 0x60) {
          pbVar13 = (byte *)*param_6;
          if (pbVar13 != pbVar15) {
            bVar4 = pbVar13[-1];
            bVar3 = *pbVar14;
            uVar19 = bVar4 ^ 0x20;
            if (0x19 < bVar4 - 0x61) {
              uVar19 = (uint)bVar4;
            }
            uVar21 = bVar3 ^ 0x20;
            if (0x19 < bVar3 - 0x61) {
              uVar21 = (uint)bVar3;
            }
            if (uVar19 != uVar21) {
              return 0xffffffff;
            }
          }
          *param_6 = (long)(pbVar13 + 1);
          *pbVar13 = bVar8;
          return 0;
        }
        bVar3 = *pbVar14;
        uVar21 = uVar19 ^ 0x20;
        if (0x19 < uVar19 - 0x61) {
          uVar21 = uVar19;
        }
        if (uVar21 == bVar3) {
          bVar4 = bVar3 | 0x20;
          if (0x19 < uVar21 - 0x41) {
            bVar4 = bVar3;
          }
          *pbVar14 = bVar4;
          if (*extraout_x1_00 != '\0') {
            *extraout_x1_00 = '\0';
            uVar20 = (ulong)(*param_9 >> 1);
            if ((*param_9 & 1) != 0) {
              uVar20 = *(ulong *)(param_9 + 8);
            }
            if ((uVar20 != 0) && (piVar17 = (int *)*puVar5, (long)piVar17 - lStack_c0 < 0xa0)) {
              *piVar17 = *(int *)pppuVar6;
              *puVar5 = piVar17 + 1;
            }
          }
        }
      }
      pbVar13 = (byte *)*param_6;
      *param_6 = (long)(pbVar13 + 1);
      *pbVar13 = bVar8;
      if (lVar18 < 0x16) {
        *(int *)pppuVar6 = *(int *)pppuVar6 + 1;
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

