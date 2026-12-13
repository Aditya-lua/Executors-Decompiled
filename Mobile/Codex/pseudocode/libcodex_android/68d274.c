// function: FUN_0068d274
// address: 0x68d274
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0068d274(ulong *param_1,ulong *param_2,ulong param_3,ulong *param_4,long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 uStack_78;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  if (1 < param_3) {
    if (param_3 == 2) {
      puVar8 = param_2 + -2;
      if (*puVar8 < *param_1) {
        uVar14 = param_1[1];
        uVar13 = *param_1;
        uVar7 = param_2[-1];
        *param_1 = *puVar8;
        *(char *)(param_1 + 1) = (char)uVar7;
        uStack_78 = (undefined1)uVar14;
        *puVar8 = uVar13;
        *(undefined1 *)(param_2 + -1) = uStack_78;
      }
    }
    else if ((long)param_3 < 0x81) {
      if ((param_1 != param_2) && (param_1 + 2 != param_2)) {
        lVar5 = 0;
        puVar8 = param_1 + 2;
        puVar9 = param_1;
        do {
          puVar6 = puVar8;
          uVar7 = puVar9[2];
          if (uVar7 < *puVar9) {
            uVar13 = puVar9[3];
            lVar3 = lVar5;
            do {
              lVar10 = lVar3;
              puVar1 = (undefined8 *)((long)param_1 + lVar10);
              puVar1[2] = *puVar1;
              *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(puVar1 + 1);
              if (lVar10 == 0) {
                puVar8 = param_1;
                goto LAB_0068d344;
              }
              lVar3 = lVar10 + -0x10;
            } while (uVar7 < (ulong)puVar1[-2]);
            puVar8 = (ulong *)((long)param_1 + lVar10);
LAB_0068d344:
            *puVar8 = uVar7;
            *(char *)(puVar8 + 1) = (char)uVar13;
          }
          puVar8 = puVar6 + 2;
          lVar5 = lVar5 + 0x10;
          puVar9 = puVar6;
        } while (puVar8 != param_2);
      }
    }
    else {
      uVar7 = param_3 >> 1;
      lVar5 = param_3 - uVar7;
      if (param_5 < (long)param_3) {
        FUN_0068d274(param_1,param_1 + uVar7 * 2,uVar7);
        FUN_0068d274(param_1 + uVar7 * 2,param_2,lVar5,param_4,param_5);
        if (*(long *)(lVar2 + 0x28) == lVar4) {
          FUN_0068d774(param_1,param_1 + uVar7 * 2,param_2,uVar7,lVar5,param_4,param_5);
          return;
        }
        goto LAB_0068d514;
      }
      FUN_0068d518(param_1,param_1 + uVar7 * 2,uVar7);
      puVar8 = param_4 + uVar7 * 2;
      FUN_0068d518(param_1 + uVar7 * 2,param_2,lVar5,puVar8);
      puVar6 = puVar8;
      puVar9 = param_4;
      do {
        while( true ) {
          puVar11 = param_1;
          if (puVar6 == param_4 + param_3 * 2) goto joined_r0x0068d4f4;
          if (*puVar9 <= *puVar6) break;
          puVar12 = puVar6 + 2;
          uVar7 = *puVar6;
          *(char *)(puVar11 + 1) = (char)puVar6[1];
          *puVar11 = uVar7;
          puVar6 = puVar12;
          param_1 = puVar11 + 2;
          if (puVar9 == puVar8) goto joined_r0x0068d4d0;
        }
        puVar12 = puVar9 + 2;
        uVar7 = *puVar9;
        *(char *)(puVar11 + 1) = (char)puVar9[1];
        *puVar11 = uVar7;
        param_1 = puVar11 + 2;
        puVar9 = puVar12;
      } while (puVar12 != puVar8);
joined_r0x0068d4d0:
      for (; puVar6 != param_4 + param_3 * 2; puVar6 = puVar6 + 2) {
        uVar7 = *puVar6;
        *(char *)(puVar11 + 3) = (char)puVar6[1];
        puVar11[2] = uVar7;
        puVar11 = puVar11 + 2;
      }
    }
  }
  goto LAB_0068d2a8;
joined_r0x0068d4f4:
  for (; puVar9 != puVar8; puVar9 = puVar9 + 2) {
    uVar7 = *puVar9;
    *(char *)(puVar11 + 1) = (char)puVar9[1];
    *puVar11 = uVar7;
    puVar11 = puVar11 + 2;
  }
LAB_0068d2a8:
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
LAB_0068d514:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

