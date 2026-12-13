// function: FUN_0040df5c
// address: 0x40df5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040df5c(long param_1,undefined8 param_2,long param_3,ulong *param_4)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (1 < param_3) {
    uVar12 = param_3 - 2U >> 1;
    lVar8 = (long)param_4 - param_1 >> 3;
    if (lVar8 * -0x5555555555555555 <= (long)uVar12) {
      uVar7 = lVar8 * 0x5555555555555556 | 1;
      puVar9 = (ulong *)(param_1 + uVar7 * 0x18);
      uVar6 = lVar8 * 0x5555555555555556 + 2;
      uVar13 = uVar7;
      if ((long)uVar6 < param_3) {
        bVar2 = (byte)puVar9[3];
        uVar13 = (ulong)(bVar2 >> 1);
        pbVar5 = (byte *)((long)puVar9 + 0x19);
        if ((bVar2 & 1) != 0) {
          uVar13 = puVar9[4];
          pbVar5 = (byte *)puVar9[5];
        }
                    /* try { // try from 0040dffc to 0040e003 has its CatchHandler @ 0040e180 */
        iVar4 = FUN_008191f0(puVar9,pbVar5,uVar13);
        uVar13 = uVar6;
        puVar10 = puVar9 + 3;
        if (-1 < iVar4) {
          uVar13 = uVar7;
          puVar10 = puVar9;
        }
        puVar9 = puVar10;
      }
      uVar6 = param_4[1];
      pbVar5 = (byte *)param_4[2];
      if (((byte)*param_4 & 1) == 0) {
        pbVar5 = (byte *)((long)param_4 + 1);
        uVar6 = (ulong)(byte)((byte)*param_4 >> 1);
      }
                    /* try { // try from 0040e028 to 0040e02f has its CatchHandler @ 0040e184 */
      iVar4 = FUN_008191f0(puVar9,pbVar5,uVar6);
      if (-1 < iVar4) {
        uStack_78 = param_4[1];
        local_80 = *param_4;
        local_70 = param_4[2];
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
        do {
          puVar10 = puVar9;
          if ((*param_4 & 1) != 0) {
            free((void *)param_4[2]);
          }
          uVar7 = puVar10[1];
          uVar6 = *puVar10;
          param_4[2] = puVar10[2];
          param_4[1] = uVar7;
          *param_4 = uVar6;
          *(undefined2 *)puVar10 = 0;
          if ((long)uVar12 < (long)uVar13) goto LAB_0040e13c;
          uVar6 = uVar13 << 1 | 1;
          uVar13 = uVar13 * 2 + 2;
          puVar11 = (ulong *)(param_1 + uVar6 * 0x18);
          if ((long)uVar13 < param_3) {
            puVar9 = puVar11 + 3;
            bVar2 = (byte)*puVar9;
            if ((bVar2 & 1) == 0) {
              pbVar5 = (byte *)((long)puVar11 + 0x19);
              if ((bVar2 & 1) == 0) goto LAB_0040e0cc;
LAB_0040e0bc:
              uVar7 = puVar11[4];
            }
            else {
              pbVar5 = (byte *)puVar11[5];
              if ((bVar2 & 1) != 0) goto LAB_0040e0bc;
LAB_0040e0cc:
              uVar7 = (ulong)(bVar2 >> 1);
            }
                    /* try { // try from 0040e0d0 to 0040e0d7 has its CatchHandler @ 0040e188 */
            iVar4 = FUN_008191f0(puVar11,pbVar5,uVar7);
            if (-1 < iVar4) goto LAB_0040e0dc;
            uVar7 = local_80 & 0xff;
            if ((local_80 & 1) != 0) goto LAB_0040e0e4;
LAB_0040e0fc:
            uVar6 = (ulong)&local_80 | 1;
          }
          else {
LAB_0040e0dc:
            uVar7 = local_80 & 0xff;
            puVar9 = puVar11;
            uVar13 = uVar6;
            if ((local_80 & 1) == 0) goto LAB_0040e0fc;
LAB_0040e0e4:
            uVar6 = local_70;
          }
          uVar1 = uVar7 >> 1;
          if ((uVar7 & 1) != 0) {
            uVar1 = uStack_78;
          }
                    /* try { // try from 0040e114 to 0040e11b has its CatchHandler @ 0040e18c */
          iVar4 = FUN_008191f0(puVar9,uVar6,uVar1);
          param_4 = puVar10;
        } while (-1 < iVar4);
        if ((*puVar10 & 1) != 0) {
          free((void *)puVar10[2]);
        }
LAB_0040e13c:
        puVar10[2] = local_70;
        puVar10[1] = uStack_78;
        *puVar10 = local_80;
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

