// function: FUN_008277b0
// address: 0x8277b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_008277b0(undefined8 param_1,undefined8 param_2,byte *param_3,byte *param_4,byte *param_5,
            long *param_6,uint param_7,uint param_8,byte *param_9)

{
  undefined8 **ppuVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 ***pppuVar8;
  undefined8 **ppuVar9;
  byte bVar10;
  uint uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 **ppuVar14;
  char *extraout_x1;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  int *piVar18;
  ulong uVar19;
  byte *pbVar20;
  uint uVar21;
  long local_60;
  undefined8 *local_58;
  undefined8 ***local_50;
  undefined8 **local_48;
  
  pbVar15 = param_4;
  pbVar16 = param_5;
  FUN_0081e5e0(&local_60);
  lVar6 = local_60;
  local_58 = &DAT_008848d8;
  if (DAT_008848d8 != -1) {
    local_48 = &local_58;
    local_50 = &local_48;
                    /* try { // try from 00827810 to 00827863 has its CatchHandler @ 00827930 */
    pbVar15 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848d8,&local_50);
  }
  lVar3 = *(long *)(lVar6 + 0x10);
  if (((long)DAT_008848e0 - 1U < (ulong)(*(long *)(lVar6 + 0x18) - lVar3 >> 3)) &&
     (plVar12 = *(long **)(lVar3 + ((long)DAT_008848e0 - 1U) * 8), plVar12 != (long *)0x0)) {
    pbVar15 = (byte *)0x1945ee;
    (**(code **)(*plVar12 + 0x40))();
    lVar6 = local_60;
    local_58 = &DAT_00884948;
    if (DAT_00884948 != -1) {
      local_48 = &local_58;
      local_50 = &local_48;
                    /* try { // try from 00827890 to 00827903 has its CatchHandler @ 00827934 */
      pbVar15 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884948,&local_50);
    }
    lVar3 = *(long *)(lVar6 + 0x10);
    pbVar16 = param_3;
    if (((long)DAT_00884950 - 1U < (ulong)(*(long *)(lVar6 + 0x18) - lVar3 >> 3)) &&
       (plVar12 = *(long **)(lVar3 + ((long)DAT_00884950 - 1U) * 8), plVar12 != (long *)0x0)) {
      bVar10 = (**(code **)(*plVar12 + 0x18))(plVar12);
      *param_4 = bVar10;
      bVar10 = (**(code **)(*plVar12 + 0x20))(plVar12);
      *param_5 = bVar10;
      (**(code **)(*plVar12 + 0x28))(param_1,plVar12);
      uVar13 = FUN_00837554(&local_60);
      return uVar13;
    }
  }
  else {
                    /* try { // try from 00827928 to 0082792b has its CatchHandler @ 00827930 */
    FUN_0082012c();
  }
                    /* try { // try from 0082792c to 0082792f has its CatchHandler @ 00827934 */
  uVar13 = FUN_0082012c();
                    /* catch() { ... } // from try @ 00827810 with catch @ 00827930
                       catch() { ... } // from try @ 00827928 with catch @ 00827930 */
                    /* catch() { ... } // from try @ 00827890 with catch @ 00827934
                       catch() { ... } // from try @ 0082792c with catch @ 00827934 */
  FUN_00837554(&local_60);
  uVar11 = FUN_0085cbfc(uVar13);
  ppuVar9 = local_48;
  pppuVar8 = local_50;
  puVar7 = local_58;
  if ((uVar11 & 0xff) == (param_7 & 0xff)) {
    if (*extraout_x1 != '\0') {
      puVar17 = (undefined1 *)*param_6;
      *extraout_x1 = '\0';
      *param_6 = (long)(puVar17 + 1);
      *puVar17 = 0x2e;
      uVar19 = (ulong)(*param_9 >> 1);
      if ((*param_9 & 1) != 0) {
        uVar19 = *(ulong *)(param_9 + 8);
      }
      if ((uVar19 == 0) || (piVar18 = (int *)*local_58, 0x9f < (long)piVar18 - local_60)) {
        return 0;
      }
      *piVar18 = *(int *)local_50;
      *local_58 = piVar18 + 1;
      return 0;
    }
  }
  else {
    if ((uVar11 & 0xff) == (param_8 & 0xff)) {
      uVar19 = (ulong)(*param_9 >> 1);
      if ((*param_9 & 1) != 0) {
        uVar19 = *(ulong *)(param_9 + 8);
      }
      if (uVar19 != 0) {
        if (*extraout_x1 == '\0') {
          return 0xffffffff;
        }
        piVar18 = (int *)*local_58;
        if ((long)piVar18 - local_60 < 0xa0) {
          *piVar18 = *(int *)local_50;
          *local_58 = piVar18 + 1;
          *(int *)local_50 = 0;
          return 0;
        }
        return 0;
      }
    }
    ppuVar1 = local_48 + 4;
    ppuVar14 = memchr(local_48,uVar11 & 0xff,0x20);
    if (ppuVar14 != (undefined8 **)0x0) {
      ppuVar1 = ppuVar14;
    }
    uVar19 = (long)ppuVar1 - (long)ppuVar9;
    if ((long)uVar19 < 0x20) {
      bVar10 = "0123456789abcdefABCDEFxX+-pPiInN"[uVar19];
      uVar11 = (uint)bVar10;
      if ((uVar19 & 0xfffffffffffffffe) == 0x16) {
        *pbVar15 = 0x50;
        pbVar15 = (byte *)*param_6;
        *param_6 = (long)(pbVar15 + 1);
        *pbVar15 = bVar10;
        return 0;
      }
      if ((uVar19 & 0xfffffffffffffffe) == 0x18) {
        pbVar20 = (byte *)*param_6;
        if (pbVar20 != pbVar16) {
          bVar5 = pbVar20[-1];
          bVar4 = *pbVar15;
          uVar11 = bVar5 ^ 0x20;
          if (0x19 < bVar5 - 0x61) {
            uVar11 = (uint)bVar5;
          }
          uVar21 = bVar4 ^ 0x20;
          if (0x19 < bVar4 - 0x61) {
            uVar21 = (uint)bVar4;
          }
          if (uVar11 != uVar21) {
            return 0xffffffff;
          }
        }
        *param_6 = (long)(pbVar20 + 1);
        *pbVar20 = bVar10;
        return 0;
      }
      bVar4 = *pbVar15;
      uVar21 = uVar11 ^ 0x20;
      if (0x19 < uVar11 - 0x61) {
        uVar21 = uVar11;
      }
      if (uVar21 == bVar4) {
        bVar5 = bVar4 | 0x20;
        if (0x19 < uVar21 - 0x41) {
          bVar5 = bVar4;
        }
        *pbVar15 = bVar5;
        if (*extraout_x1 != '\0') {
          *extraout_x1 = '\0';
          uVar2 = (ulong)(*param_9 >> 1);
          if ((*param_9 & 1) != 0) {
            uVar2 = *(ulong *)(param_9 + 8);
          }
          if ((uVar2 != 0) && (piVar18 = (int *)*puVar7, (long)piVar18 - local_60 < 0xa0)) {
            *piVar18 = *(int *)pppuVar8;
            *puVar7 = piVar18 + 1;
          }
        }
      }
      pbVar15 = (byte *)*param_6;
      *param_6 = (long)(pbVar15 + 1);
      *pbVar15 = bVar10;
      if ((long)uVar19 < 0x16) {
        *(int *)pppuVar8 = *(int *)pppuVar8 + 1;
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

