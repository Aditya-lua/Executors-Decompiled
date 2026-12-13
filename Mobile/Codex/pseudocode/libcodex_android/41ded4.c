// function: FUN_0041ded4
// address: 0x41ded4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0041ded4(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (DAT_00882518 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0041dee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*DAT_00882518)(param_1,param_2 & 1);
    return uVar6;
  }
  puVar14 = *(ulong **)(param_1 + 0x48);
  if (*(char *)((long)puVar14 + 0x46) == '\0') {
    uVar6 = *puVar14;
    uVar13 = puVar14[1];
    iVar1 = (*(int *)((long)puVar14 + 0x3c) * (int)puVar14[8]) / 100;
    if ((code *)puVar14[0xd1] == (code *)0x0) {
      cVar3 = *(char *)((long)puVar14 + 0x45);
    }
    else {
      (*(code *)puVar14[0xd1])(param_1,0);
      cVar3 = *(char *)((long)puVar14 + 0x45);
    }
    if (cVar3 == '\0') {
      uVar8 = FUN_00422b84(param_1);
      puVar14[0xaae] = uVar8;
    }
    uVar8 = (ulong)iVar1;
    uVar13 = uVar13 - uVar6;
    if ((param_2 & 1) != 0) {
      uVar8 = (uVar13 * (long)*(int *)((long)puVar14 + 0x3c)) / 100;
      if (uVar8 <= (ulong)(long)iVar1) {
        uVar8 = (long)iVar1;
      }
    }
    uVar4 = *(undefined1 *)((long)puVar14 + 0x45);
    lVar7 = FUN_0041e188(param_1,uVar8);
    uVar6 = 0;
    if ((long)*(int *)((long)puVar14 + 0x3c) != 0) {
      uVar6 = (ulong)(lVar7 * 100) / (ulong)(long)*(int *)((long)puVar14 + 0x3c);
    }
    uVar8 = puVar14[1];
    if (*(char *)((long)puVar14 + 0x45) == '\0') {
      dVar15 = (double)puVar14[0xaaf];
      dVar16 = dVar15 - (double)puVar14[0xab0];
      uVar10 = (uVar8 / 100) * (long)(int)puVar14[7];
      uVar13 = uVar10;
      if (0.001 <= dVar16) {
        uVar12 = puVar14[0xaab];
        dVar17 = (double)puVar14[0xaae];
        uVar5 = uVar12 - puVar14[0xaac];
        uVar13 = 0;
        if (puVar14[0xaac] <= uVar12) {
          uVar13 = uVar5;
        }
        if ((char)DAT_008824d8 != '\0') {
          uVar5 = uVar13;
        }
        iVar1 = *(int *)((long)puVar14 + 0x5554);
        uVar13 = (ulong)(uint)puVar14[0xaaa] & 0x1f;
        iVar11 = (int)(uVar12 - puVar14[0xaad] >> 10);
        *(uint *)(puVar14 + 0xaaa) = (uint)puVar14[0xaaa] + 1;
        iVar2 = *(int *)((long)puVar14 + uVar13 * 4 + 0x54d0);
        *(int *)((long)puVar14 + uVar13 * 4 + 0x54d0) = iVar11;
        iVar1 = iVar1 + (iVar11 - iVar2);
        *(int *)((long)puVar14 + 0x5554) = iVar1;
        uVar12 = (uVar10 - (long)(((double)iVar11 * 0.405 + (double)iVar1 * 0.24300000000000002) *
                                 1024.0)) - (long)((dVar15 - dVar17) * ((double)uVar5 / dVar16));
        uVar5 = uVar12;
        if ((long)uVar10 <= (long)uVar12) {
          uVar5 = uVar10;
        }
        uVar13 = uVar8;
        if ((long)uVar8 <= (long)uVar12) {
          uVar13 = uVar5;
        }
      }
      *puVar14 = uVar13;
      puVar14[0xaad] = uVar10;
      uVar13 = FUN_00422b84();
      puVar14[0xab0] = uVar13;
      puVar14[0xaac] = puVar14[1];
      pcVar9 = (code *)puVar14[0xd1];
    }
    else {
      uVar8 = uVar8 + uVar6;
      *puVar14 = uVar8;
      if (uVar8 < uVar13) {
        pcVar9 = (code *)puVar14[0xd1];
      }
      else {
        *puVar14 = uVar8 - uVar13;
        pcVar9 = (code *)puVar14[0xd1];
      }
    }
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(param_1,uVar4);
      return uVar6;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

