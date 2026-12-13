// function: FUN_0040e190
// address: 0x40e190
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040e190(ulong *param_1,long param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong local_70;
  ulong uStack_68;
  
  if (1 < param_4) {
    uStack_68 = param_1[2];
    uVar8 = *param_1;
    local_70 = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar12 = param_1;
    uVar13 = 0;
    do {
      uVar14 = uVar13 * 2 + 2;
      uVar15 = uVar13 << 1 | 1;
      puVar10 = puVar12 + uVar13 * 3 + 3;
      uVar6 = uVar15;
      if ((long)uVar14 < param_4) {
        bVar1 = (byte)puVar12[uVar13 * 3 + 6];
        if ((bVar1 & 1) == 0) {
          pbVar5 = (byte *)((long)puVar12 + uVar13 * 0x18 + 0x31);
          if ((bVar1 & 1) == 0) goto LAB_0040e25c;
LAB_0040e24c:
          uVar6 = puVar12[uVar13 * 3 + 7];
        }
        else {
          pbVar5 = (byte *)puVar12[uVar13 * 3 + 8];
          if ((bVar1 & 1) != 0) goto LAB_0040e24c;
LAB_0040e25c:
          uVar6 = (ulong)(bVar1 >> 1);
        }
                    /* try { // try from 0040e260 to 0040e267 has its CatchHandler @ 0040e32c */
        uVar4 = FUN_008191f0(puVar10,pbVar5,uVar6);
        uVar6 = uVar14;
        puVar11 = puVar12 + uVar13 * 3 + 6;
        if ((uVar4 & 0x80000000) == 0) {
          uVar6 = uVar15;
          puVar11 = puVar10;
        }
        puVar10 = puVar11;
        if ((*puVar12 & 1) != 0) {
          free((void *)puVar12[2]);
        }
      }
      uVar14 = puVar10[1];
      uVar13 = *puVar10;
      puVar12[2] = puVar10[2];
      puVar12[1] = uVar14;
      *puVar12 = uVar13;
      *(undefined2 *)puVar10 = 0;
      puVar12 = puVar10;
      uVar13 = uVar6;
    } while ((long)uVar6 <= (long)(param_4 - 2U >> 1));
    if (puVar10 != (ulong *)(param_2 + -0x18)) {
      uVar14 = *(ulong *)(param_2 + -0x10);
      uVar13 = *(ulong *)(param_2 + -0x18);
      puVar10[2] = *(ulong *)(param_2 + -8);
      puVar10[1] = uVar14;
      *puVar10 = uVar13;
      lVar7 = ((long)((long)puVar10 + (0x18 - (long)param_1)) >> 3) * -0x5555555555555555;
      *(ulong *)(param_2 + -0x18) = uVar8;
      *(ulong *)(param_2 + -0x10) = local_70;
      *(ulong *)(param_2 + -8) = uStack_68;
      lVar2 = tpidr_el0;
      lVar9 = *(long *)(lVar2 + 0x28);
      if (1 < lVar7) {
        uVar13 = lVar7 - 2U >> 1;
        uVar8 = puVar10[1];
        pbVar5 = (byte *)puVar10[2];
        if (((byte)*puVar10 & 1) == 0) {
          pbVar5 = (byte *)((long)puVar10 + 1);
          uVar8 = (ulong)(byte)((byte)*puVar10 >> 1);
        }
                    /* try { // try from 0040e38c to 0040e393 has its CatchHandler @ 0040e480 */
        iVar3 = FUN_008191f0(param_1 + uVar13 * 3,pbVar5,uVar8);
        if (iVar3 < 0) {
          uVar8 = puVar10[2];
          uStack_68 = puVar10[1];
          local_70 = *puVar10;
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar12 = param_1 + uVar13 * 3;
          do {
            puVar11 = puVar12;
            if ((*puVar10 & 1) != 0) {
              free((void *)puVar10[2]);
            }
            uVar15 = puVar11[1];
            uVar14 = *puVar11;
            puVar10[2] = puVar11[2];
            puVar10[1] = uVar15;
            *puVar10 = uVar14;
            *(undefined2 *)puVar11 = 0;
            if (uVar13 == 0) goto LAB_0040e440;
            uVar13 = uVar13 - 1 >> 1;
            uVar14 = local_70 >> 1 & 0x7f;
            uVar15 = (ulong)&local_70 | 1;
            if ((local_70 & 1) != 0) {
              uVar14 = uStack_68;
              uVar15 = uVar8;
            }
                    /* try { // try from 0040e418 to 0040e41f has its CatchHandler @ 0040e484 */
            iVar3 = FUN_008191f0(param_1 + uVar13 * 3,uVar15,uVar14);
            puVar10 = puVar11;
            puVar12 = param_1 + uVar13 * 3;
          } while (iVar3 < 0);
          if ((*puVar11 & 1) != 0) {
            free((void *)puVar11[2]);
          }
LAB_0040e440:
          puVar11[1] = uStack_68;
          *puVar11 = local_70;
          puVar11[2] = uVar8;
        }
      }
      if (*(long *)(lVar2 + 0x28) != lVar9) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    *puVar10 = uVar8;
    puVar10[1] = local_70;
    puVar10[2] = uStack_68;
  }
  return;
}

