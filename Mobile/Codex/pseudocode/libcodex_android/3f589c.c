// function: FUN_003f589c
// address: 0x3f589c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_003f589c(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 uStack_59;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 003f58e4 to 003f58eb has its CatchHandler @ 003f5acc */
  uVar8 = FUN_0033bb18(&uStack_59,pbVar3,uVar8);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar15 = uVar14 - 1;
    if ((uVar14 & uVar15) == 0) {
      uVar13 = uVar15 & uVar8;
      plVar10 = *(long **)(*param_1 + uVar13 * 8);
    }
    else {
      uVar13 = uVar8;
      if (uVar14 <= uVar8) {
        uVar13 = 0;
        if (uVar14 != 0) {
          uVar13 = uVar8 / uVar14;
        }
        uVar13 = uVar8 - uVar13 * uVar14;
      }
      plVar10 = *(long **)(*param_1 + uVar13 * 8);
    }
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if ((uVar14 & uVar15) == 0) {
        do {
          if (uVar8 == plVar10[1]) {
            bVar4 = *(byte *)(plVar10 + 2);
            uVar14 = (ulong)(bVar4 >> 1);
            sVar2 = uVar14;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              plVar9 = plVar10;
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) break;
                pbVar11 = (byte *)((long)plVar10 + 0x11);
                pbVar12 = pbVar3;
                while( true ) {
                  if (*pbVar11 != *pbVar12) break;
                  uVar14 = uVar14 - 1;
                  pbVar11 = pbVar11 + 1;
                  pbVar12 = pbVar12 + 1;
                  if (uVar14 == 0) goto LAB_003f5a98;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else if ((plVar10[1] & uVar15) != uVar13) goto LAB_003f5a94;
          plVar10 = (long *)*plVar10;
          plVar9 = (long *)0x0;
        } while (plVar10 != (long *)0x0);
        goto LAB_003f5a98;
      }
      do {
        uVar15 = plVar10[1];
        if (uVar8 == uVar15) {
          bVar4 = *(byte *)(plVar10 + 2);
          uVar15 = (ulong)(bVar4 >> 1);
          sVar2 = uVar15;
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar10[3];
          }
          if (sVar2 == sVar1) {
            plVar9 = plVar10;
            if ((bVar4 & 1) == 0) {
              if (bVar4 >> 1 == 0) goto LAB_003f5a98;
              pbVar11 = (byte *)((long)plVar10 + 0x11);
              pbVar12 = pbVar3;
              while( true ) {
                if (*pbVar11 != *pbVar12) break;
                uVar15 = uVar15 - 1;
                pbVar11 = pbVar11 + 1;
                pbVar12 = pbVar12 + 1;
                if (uVar15 == 0) goto LAB_003f5a98;
              }
            }
            else {
              iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
              if (iVar7 == 0) goto LAB_003f5a98;
            }
          }
        }
        else {
          if (uVar14 <= uVar15) {
            uVar5 = 0;
            if (uVar14 != 0) {
              uVar5 = uVar15 / uVar14;
            }
            uVar15 = uVar15 - uVar5 * uVar14;
          }
          if (uVar15 != uVar13) break;
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
    }
  }
LAB_003f5a94:
  plVar9 = (long *)0x0;
LAB_003f5a98:
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar9;
}

