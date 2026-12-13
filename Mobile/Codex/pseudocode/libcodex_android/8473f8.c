// function: FUN_008473f8
// address: 0x8473f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_008473f8(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
    return (undefined8 *)0x0;
  }
  pbVar6 = pbVar1 + 1;
  pbVar1 = pbVar1 + 1;
  uVar10 = 0;
  do {
    uVar9 = uVar10;
    pbVar7 = pbVar1;
    pcVar11 = (char *)pbVar6;
    *param_1 = (long)pbVar7;
    lVar8 = (ulong)pbVar7[-1] + uVar9 * 10;
    uVar10 = lVar8 - 0x30;
    if (pbVar7 == pbVar2) break;
    pbVar6 = (byte *)(pcVar11 + 1);
    pbVar1 = pbVar7 + 1;
  } while (*pbVar7 - 0x30 < 10);
  if ((ulong)((long)pbVar2 - (long)pcVar11) <= lVar8 - 0x31U) {
    return (undefined8 *)0x0;
  }
  *param_1 = (long)(pbVar7 + (ulong)pbVar7[-1] + uVar9 * 10 + -0x30);
  if ((uVar10 < 10) || (*(long *)pbVar7 != 0x5f4c41424f4c475f || *(short *)(pbVar7 + 8) != 0x4e5f))
  {
    puVar12 = (undefined8 *)param_1[0x266];
    lVar8 = puVar12[1];
    if (0xfffffffffffff00e < lVar8 - 0xfd0U && lVar8 != -0x21) goto LAB_00847500;
    puVar3 = malloc(0x1000);
    if (puVar3 == (void *)0x0) goto LAB_008475a0;
    *puVar3 = puVar12;
    puVar3[1] = 0;
  }
  else {
    puVar12 = (undefined8 *)param_1[0x266];
    lVar8 = puVar12[1];
    if (0xfffffffffffff00e < lVar8 - 0xfd0U && lVar8 != -0x21) {
      pcVar11 = "(anonymous namespace)";
      uVar10 = 0x15;
      goto LAB_00847500;
    }
    puVar3 = malloc(0x1000);
    if (puVar3 == (undefined8 *)0x0) {
LAB_008475a0:
      auVar13 = FUN_00841250();
      plVar5 = auVar13._8_8_;
      plVar4 = auVar13._0_8_;
      pbVar1 = (byte *)*plVar4;
      pbVar2 = (byte *)plVar4[1];
      *plVar5 = 0;
      if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
        return (undefined8 *)0x1;
      }
      if (*pbVar1 - 0x30 < 10) {
        lVar8 = 0;
        do {
          pbVar6 = pbVar1 + 1;
          *plVar4 = (long)pbVar6;
          *plVar5 = lVar8 * 10;
          lVar8 = lVar8 * 10 + (ulong)*pbVar1 + -0x30;
          *plVar5 = lVar8;
          if (pbVar6 == pbVar2) {
            return (undefined8 *)0x0;
          }
          pbVar1 = pbVar6;
        } while (*pbVar6 - 0x30 < 10);
      }
      return (undefined8 *)0x0;
    }
    *puVar3 = puVar12;
    puVar3[1] = 0;
    pcVar11 = "(anonymous namespace)";
    uVar10 = 0x15;
  }
  lVar8 = 0;
  param_1[0x266] = (long)puVar3;
  puVar12 = puVar3;
LAB_00847500:
  puVar12[1] = lVar8 + 0x20;
  puVar3 = (undefined8 *)((long)puVar12 + lVar8 + 0x10);
  *puVar3 = &PTR_LAB_00873630;
  *(char **)((long)puVar12 + lVar8 + 0x20) = pcVar11;
  *(ulong *)((long)puVar12 + lVar8 + 0x28) = uVar10;
  *(undefined1 *)((long)puVar12 + lVar8 + 0x18) = 8;
  *(ushort *)((long)puVar12 + lVar8 + 0x19) =
       *(ushort *)((long)puVar12 + lVar8 + 0x19) & 0xf000 | 0x540;
  return puVar3;
}

