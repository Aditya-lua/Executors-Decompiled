// function: FUN_0040d998
// address: 0x40d998
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040d998(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_68;
  
  lVar3 = tpidr_el0;
  uVar8 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((long)uVar8 < 3) {
    if (1 < uVar8) {
      if (uVar8 != 2) goto LAB_0040dacc;
      uVar8 = *(ulong *)(param_1 + 8);
      pbVar1 = *(byte **)(param_1 + 0x10);
      pbVar11 = param_2 + -0x18;
      if ((*param_1 & 1) == 0) {
        pbVar1 = param_1 + 1;
        uVar8 = (ulong)(*param_1 >> 1);
      }
                    /* try { // try from 0040da14 to 0040da1b has its CatchHandler @ 0040dc84 */
      iVar6 = FUN_008191f0(pbVar11,pbVar1,uVar8);
      if (iVar6 < 0) {
        uVar15 = *(undefined8 *)pbVar11;
        uVar9 = *(undefined8 *)(param_2 + -8);
        bVar5 = true;
        uVar17 = *(undefined8 *)(param_1 + 8);
        uVar16 = *(undefined8 *)param_1;
        uVar10 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + -0x10);
        *(undefined8 *)param_1 = uVar15;
        *(undefined8 *)(param_1 + 0x10) = uVar9;
        *(undefined8 *)(param_2 + -0x10) = uVar17;
        *(undefined8 *)pbVar11 = uVar16;
        *(undefined8 *)(param_2 + -8) = uVar10;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_0040dc80;
      }
    }
  }
  else {
    if (uVar8 == 3) {
      FUN_0040d33c(param_1,param_1 + 0x18,param_2 + -0x18,param_3);
      bVar5 = true;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_0040dc80;
    }
    if (uVar8 == 4) {
      FUN_0040dc90(param_1,param_1 + 0x18,param_1 + 0x30,param_2 + -0x18,param_3);
    }
    else {
      if (uVar8 == 5) {
        FUN_0040ddd0(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,param_2 + -0x18);
        bVar5 = true;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_0040dc80;
      }
LAB_0040dacc:
      FUN_0040d33c(param_1,param_1 + 0x18,param_1 + 0x30,param_3);
      if (param_1 + 0x48 != param_2) {
        lVar13 = 0;
        iVar6 = 0;
        pbVar1 = param_1 + 0x48;
        pbVar11 = param_1 + 0x30;
        do {
          pbVar12 = pbVar1;
          uVar8 = *(ulong *)(pbVar11 + 8);
          pbVar1 = *(byte **)(pbVar11 + 0x10);
          if ((*pbVar11 & 1) == 0) {
            pbVar1 = pbVar11 + 1;
            uVar8 = (ulong)(*pbVar11 >> 1);
          }
                    /* try { // try from 0040db48 to 0040db4f has its CatchHandler @ 0040dc88 */
          iVar7 = FUN_008191f0(pbVar12,pbVar1,uVar8);
          if (iVar7 < 0) {
            uStack_98 = *(undefined8 *)(pbVar12 + 8);
            local_a0 = *(undefined8 *)pbVar12;
            local_90 = *(undefined8 *)(pbVar12 + 0x10);
            pbVar12[0] = 0;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            pbVar12[4] = 0;
            pbVar12[5] = 0;
            pbVar12[6] = 0;
            pbVar12[7] = 0;
            pbVar12[8] = 0;
            pbVar12[9] = 0;
            pbVar12[10] = 0;
            pbVar12[0xb] = 0;
            pbVar12[0xc] = 0;
            pbVar12[0xd] = 0;
            pbVar12[0xe] = 0;
            pbVar12[0xf] = 0;
            pbVar12[0x10] = 0;
            pbVar12[0x11] = 0;
            pbVar12[0x12] = 0;
            pbVar12[0x13] = 0;
            pbVar12[0x14] = 0;
            pbVar12[0x15] = 0;
            pbVar12[0x16] = 0;
            pbVar12[0x17] = 0;
            lVar4 = lVar13;
            do {
              lVar14 = lVar4;
              if ((param_1[lVar14 + 0x48] & 1) != 0) {
                free(*(void **)(param_1 + lVar14 + 0x58));
              }
              uVar9 = *(undefined8 *)(param_1 + lVar14 + 0x30);
              param_1[lVar14 + 0x30] = 0;
              param_1[lVar14 + 0x31] = 0;
              *(undefined8 *)(param_1 + lVar14 + 0x50) = *(undefined8 *)(param_1 + lVar14 + 0x38);
              *(undefined8 *)(param_1 + lVar14 + 0x48) = uVar9;
              *(undefined8 *)(param_1 + lVar14 + 0x58) = *(undefined8 *)(param_1 + lVar14 + 0x40);
              if (lVar14 == -0x30) {
                bVar2 = *param_1;
                pbVar1 = param_1;
                goto joined_r0x0040dc00;
              }
              uVar8 = (ulong)(param_1[lVar14 + 0x18] >> 1);
              pbVar1 = param_1 + lVar14 + 0x19;
              if ((param_1[lVar14 + 0x18] & 1) != 0) {
                uVar8 = *(ulong *)(param_1 + lVar14 + 0x20);
                pbVar1 = *(byte **)(param_1 + lVar14 + 0x28);
              }
                    /* try { // try from 0040dbd4 to 0040dbdb has its CatchHandler @ 0040dc8c */
              iVar7 = FUN_008191f0(&local_a0,pbVar1,uVar8);
              lVar4 = lVar14 + -0x18;
            } while (iVar7 < 0);
            pbVar1 = param_1 + lVar14 + 0x30;
            bVar2 = *pbVar1;
joined_r0x0040dc00:
            if ((bVar2 & 1) != 0) {
              free(*(void **)(pbVar1 + 0x10));
            }
            iVar6 = iVar6 + 1;
            *(undefined8 *)(pbVar1 + 8) = uStack_98;
            *(undefined8 *)pbVar1 = local_a0;
            *(undefined8 *)(pbVar1 + 0x10) = local_90;
            if (iVar6 == 8) {
              bVar5 = pbVar12 + 0x18 == param_2;
              if (*(long *)(lVar3 + 0x28) == local_68) {
                return;
              }
              goto LAB_0040dc80;
            }
          }
          lVar13 = lVar13 + 0x18;
          pbVar1 = pbVar12 + 0x18;
          pbVar11 = pbVar12;
        } while (pbVar12 + 0x18 != param_2);
      }
    }
  }
  bVar5 = true;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0040dc80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}

