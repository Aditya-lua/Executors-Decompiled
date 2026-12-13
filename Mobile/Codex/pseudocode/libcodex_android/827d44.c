// function: FUN_00827d44
// address: 0x827d44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_00827d44(undefined8 param_1,undefined8 param_2,byte *param_3,byte *param_4,byte *param_5,
            long *param_6,wchar_t param_7,wchar_t param_8,byte *param_9)

{
  undefined8 **ppuVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  undefined8 ***pppuVar7;
  undefined8 **ppuVar8;
  undefined4 uVar9;
  wchar_t __c;
  long *plVar10;
  undefined8 uVar11;
  undefined8 **ppuVar12;
  char *extraout_x1;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  int *piVar16;
  long lVar17;
  byte *pbVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  long local_60;
  undefined8 *local_58;
  undefined8 ***local_50;
  undefined8 **local_48;
  
  pbVar13 = param_4;
  pbVar14 = param_5;
  FUN_0081e5e0(&local_60);
  lVar17 = local_60;
  local_58 = &DAT_008848c8;
  if (DAT_008848c8 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
                    /* try { // try from 00827da4 to 00827df7 has its CatchHandler @ 00827ec4 */
    pbVar13 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848c8,&local_50);
  }
  lVar2 = *(long *)(lVar17 + 0x10);
  if (((long)DAT_008848d0 - 1U < (ulong)(*(long *)(lVar17 + 0x18) - lVar2 >> 3)) &&
     (plVar10 = *(long **)(lVar2 + ((long)DAT_008848d0 - 1U) * 8), plVar10 != (long *)0x0)) {
    pbVar13 = (byte *)0x1945ee;
    (**(code **)(*plVar10 + 0x60))();
    lVar17 = local_60;
    local_58 = &DAT_00884958;
    if (DAT_00884958 != -1) {
      local_48 = &local_58;
      local_50 = &local_48;
                    /* try { // try from 00827e24 to 00827e97 has its CatchHandler @ 00827ec8 */
      pbVar13 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884958,&local_50);
    }
    lVar2 = *(long *)(lVar17 + 0x10);
    pbVar14 = param_3;
    if (((long)DAT_00884960 - 1U < (ulong)(*(long *)(lVar17 + 0x18) - lVar2 >> 3)) &&
       (plVar10 = *(long **)(lVar2 + ((long)DAT_00884960 - 1U) * 8), plVar10 != (long *)0x0)) {
      uVar9 = (**(code **)(*plVar10 + 0x18))(plVar10);
      *(undefined4 *)param_4 = uVar9;
      uVar9 = (**(code **)(*plVar10 + 0x20))(plVar10);
      *(undefined4 *)param_5 = uVar9;
      (**(code **)(*plVar10 + 0x28))(param_1,plVar10);
      uVar11 = FUN_00837554(&local_60);
      return uVar11;
    }
  }
  else {
                    /* try { // try from 00827ebc to 00827ebf has its CatchHandler @ 00827ec4 */
    FUN_0082012c();
  }
                    /* try { // try from 00827ec0 to 00827ec3 has its CatchHandler @ 00827ec8 */
  uVar11 = FUN_0082012c();
                    /* catch() { ... } // from try @ 00827da4 with catch @ 00827ec4
                       catch() { ... } // from try @ 00827ebc with catch @ 00827ec4 */
                    /* catch() { ... } // from try @ 00827e24 with catch @ 00827ec8
                       catch() { ... } // from try @ 00827ec0 with catch @ 00827ec8 */
  FUN_00837554(&local_60);
  __c = FUN_0085cbfc(uVar11);
  ppuVar8 = local_48;
  pppuVar7 = local_50;
  puVar6 = local_58;
  if (__c == param_7) {
    if (*extraout_x1 != '\0') {
      puVar15 = (undefined1 *)*param_6;
      *extraout_x1 = '\0';
      *param_6 = (long)(puVar15 + 1);
      *puVar15 = 0x2e;
      uVar20 = (ulong)(*param_9 >> 1);
      if ((*param_9 & 1) != 0) {
        uVar20 = *(ulong *)(param_9 + 8);
      }
      if ((uVar20 == 0) || (piVar16 = (int *)*local_58, 0x9f < (long)piVar16 - local_60)) {
        return 0;
      }
      *piVar16 = *(int *)local_50;
      *local_58 = piVar16 + 1;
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
        if (*extraout_x1 == '\0') {
          return 0xffffffff;
        }
        piVar16 = (int *)*local_58;
        if ((long)piVar16 - local_60 < 0xa0) {
          *piVar16 = *(int *)local_50;
          *local_58 = piVar16 + 1;
          *(int *)local_50 = 0;
          return 0;
        }
        return 0;
      }
    }
    ppuVar1 = local_48 + 0x10;
    ppuVar12 = (undefined8 **)wmemchr((wchar_t *)local_48,__c,0x20);
    if (ppuVar12 != (undefined8 **)0x0) {
      ppuVar1 = ppuVar12;
    }
    lVar17 = (long)ppuVar1 - (long)ppuVar8 >> 2;
    if (lVar17 < 0x20) {
      uVar20 = (long)ppuVar1 - (long)ppuVar8 & 0xfffffffffffffffb;
      bVar4 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar17];
      uVar19 = (uint)bVar4;
      if (uVar20 == 0x58) {
        *pbVar13 = 0x50;
      }
      else {
        if (uVar20 == 0x60) {
          pbVar18 = (byte *)*param_6;
          if (pbVar18 != pbVar14) {
            bVar5 = pbVar18[-1];
            bVar3 = *pbVar13;
            uVar19 = bVar5 ^ 0x20;
            if (0x19 < bVar5 - 0x61) {
              uVar19 = (uint)bVar5;
            }
            uVar21 = bVar3 ^ 0x20;
            if (0x19 < bVar3 - 0x61) {
              uVar21 = (uint)bVar3;
            }
            if (uVar19 != uVar21) {
              return 0xffffffff;
            }
          }
          *param_6 = (long)(pbVar18 + 1);
          *pbVar18 = bVar4;
          return 0;
        }
        bVar3 = *pbVar13;
        uVar21 = uVar19 ^ 0x20;
        if (0x19 < uVar19 - 0x61) {
          uVar21 = uVar19;
        }
        if (uVar21 == bVar3) {
          bVar5 = bVar3 | 0x20;
          if (0x19 < uVar21 - 0x41) {
            bVar5 = bVar3;
          }
          *pbVar13 = bVar5;
          if (*extraout_x1 != '\0') {
            *extraout_x1 = '\0';
            uVar20 = (ulong)(*param_9 >> 1);
            if ((*param_9 & 1) != 0) {
              uVar20 = *(ulong *)(param_9 + 8);
            }
            if ((uVar20 != 0) && (piVar16 = (int *)*puVar6, (long)piVar16 - local_60 < 0xa0)) {
              *piVar16 = *(int *)pppuVar7;
              *puVar6 = piVar16 + 1;
            }
          }
        }
      }
      pbVar13 = (byte *)*param_6;
      *param_6 = (long)(pbVar13 + 1);
      *pbVar13 = bVar4;
      if (lVar17 < 0x16) {
        *(int *)pppuVar7 = *(int *)pppuVar7 + 1;
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

