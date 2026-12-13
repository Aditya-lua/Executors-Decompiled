// function: FUN_00408ab8
// address: 0x408ab8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00408ab8(long param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  byte *__ptr;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_80 = (byte *)0x0;
  local_78 = (byte *)0x0;
  local_70 = (byte *)0x0;
                    /* try { // try from 00408af0 to 00408afb has its CatchHandler @ 00408f8c */
  FUN_0081de60(&DAT_008821b0);
  if ((DAT_00882170 == *(long *)(param_1 + 0x48)) && (DAT_00882278 != 0)) {
    pbVar11 = (byte *)0x0;
    pbVar10 = (byte *)0x0;
    pbVar9 = (byte *)0x0;
    do {
      puVar12 = (undefined8 *)(DAT_00882258[DAT_00882270 / 0x55] + (DAT_00882270 % 0x55) * 0x30);
      if (pbVar11 <= pbVar10) {
        uVar5 = ((long)pbVar10 - (long)pbVar9 >> 4) * -0x5555555555555555 + 1;
        if (uVar5 < 0x555555555555556) {
          lVar7 = (long)pbVar11 - (long)pbVar9 >> 4;
          uVar8 = lVar7 * 0x5555555555555556;
          if (uVar8 <= uVar5) {
            uVar8 = uVar5;
          }
          if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar7 * -0x5555555555555555)) {
            uVar8 = 0x555555555555555;
          }
          if (uVar8 < 0x555555555555556) {
                    /* try { // try from 00408c2c to 00408c2f has its CatchHandler @ 00408f94 */
            __ptr = (byte *)FUN_00860984(uVar8 * 0x30);
            uVar13 = puVar12[1];
            uVar4 = *puVar12;
            pbVar1 = __ptr + ((long)pbVar10 - (long)pbVar9);
            *(undefined8 *)(pbVar1 + 0x10) = puVar12[2];
            *(undefined8 *)(pbVar1 + 8) = uVar13;
            *(undefined8 *)pbVar1 = uVar4;
            uVar13 = puVar12[4];
            uVar4 = puVar12[3];
            puVar12[1] = 0;
            puVar12[2] = 0;
            *puVar12 = 0;
            *(undefined8 *)(pbVar1 + 0x28) = puVar12[5];
            *(undefined8 *)(pbVar1 + 0x20) = uVar13;
            *(undefined8 *)(pbVar1 + 0x18) = uVar4;
            puVar12[4] = 0;
            puVar12[5] = 0;
            puVar12[3] = 0;
            if (pbVar9 != pbVar10) {
              pbVar6 = pbVar9;
              pbVar11 = __ptr;
              do {
                uVar13 = *(undefined8 *)(pbVar6 + 8);
                uVar4 = *(undefined8 *)pbVar6;
                *(undefined8 *)(pbVar11 + 0x10) = *(undefined8 *)(pbVar6 + 0x10);
                *(undefined8 *)(pbVar11 + 8) = uVar13;
                *(undefined8 *)pbVar11 = uVar4;
                uVar13 = *(undefined8 *)(pbVar6 + 0x20);
                uVar4 = *(undefined8 *)(pbVar6 + 0x18);
                pbVar6[8] = 0;
                pbVar6[9] = 0;
                pbVar6[10] = 0;
                pbVar6[0xb] = 0;
                pbVar6[0xc] = 0;
                pbVar6[0xd] = 0;
                pbVar6[0xe] = 0;
                pbVar6[0xf] = 0;
                pbVar6[0x10] = 0;
                pbVar6[0x11] = 0;
                pbVar6[0x12] = 0;
                pbVar6[0x13] = 0;
                pbVar6[0x14] = 0;
                pbVar6[0x15] = 0;
                pbVar6[0x16] = 0;
                pbVar6[0x17] = 0;
                pbVar6[0] = 0;
                pbVar6[1] = 0;
                pbVar6[2] = 0;
                pbVar6[3] = 0;
                pbVar6[4] = 0;
                pbVar6[5] = 0;
                pbVar6[6] = 0;
                pbVar6[7] = 0;
                *(undefined8 *)(pbVar11 + 0x28) = *(undefined8 *)(pbVar6 + 0x28);
                *(undefined8 *)(pbVar11 + 0x20) = uVar13;
                *(undefined8 *)(pbVar11 + 0x18) = uVar4;
                pbVar11 = pbVar11 + 0x30;
                pbVar6[0x20] = 0;
                pbVar6[0x21] = 0;
                pbVar6[0x22] = 0;
                pbVar6[0x23] = 0;
                pbVar6[0x24] = 0;
                pbVar6[0x25] = 0;
                pbVar6[0x26] = 0;
                pbVar6[0x27] = 0;
                pbVar6[0x28] = 0;
                pbVar6[0x29] = 0;
                pbVar6[0x2a] = 0;
                pbVar6[0x2b] = 0;
                pbVar6[0x2c] = 0;
                pbVar6[0x2d] = 0;
                pbVar6[0x2e] = 0;
                pbVar6[0x2f] = 0;
                pbVar6[0x18] = 0;
                pbVar6[0x19] = 0;
                pbVar6[0x1a] = 0;
                pbVar6[0x1b] = 0;
                pbVar6[0x1c] = 0;
                pbVar6[0x1d] = 0;
                pbVar6[0x1e] = 0;
                pbVar6[0x1f] = 0;
                pbVar6 = pbVar6 + 0x30;
              } while (pbVar6 != pbVar10);
              pbVar11 = pbVar9;
              do {
                if ((pbVar11[0x18] & 1) == 0) {
                  bVar2 = *pbVar11;
                }
                else {
                  free(*(void **)(pbVar11 + 0x28));
                  bVar2 = *pbVar11;
                }
                if ((bVar2 & 1) != 0) {
                  free(*(void **)(pbVar11 + 0x10));
                }
                pbVar11 = pbVar11 + 0x30;
              } while (pbVar11 != pbVar10);
            }
            pbVar11 = __ptr + uVar8 * 0x30;
            local_70 = pbVar11;
            if (pbVar9 != (byte *)0x0) {
              free(pbVar9);
            }
            goto LAB_00408d44;
          }
        }
        else {
          local_80 = pbVar9;
          if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00408fdc;
                    /* try { // try from 00408f6c to 00408f8b has its CatchHandler @ 00408fa8 */
          FUN_0040f140();
        }
        local_80 = pbVar9;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          uVar4 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00408af0 with catch @ 00408f8c */
                    /* catch() { ... } // from try @ 00408e5c with catch @ 00408fa0 */
          FUN_0040f08c(&local_80);
          if (*(long *)(pbVar9 + 0x28) == local_68) {
            FUN_0085cbfc(uVar4);
          }
        }
        goto LAB_00408fdc;
      }
      uVar13 = puVar12[1];
      uVar4 = *puVar12;
      *(undefined8 *)(pbVar10 + 0x10) = puVar12[2];
      *(undefined8 *)(pbVar10 + 8) = uVar13;
      *(undefined8 *)pbVar10 = uVar4;
      uVar13 = puVar12[4];
      uVar4 = puVar12[3];
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      *(undefined8 *)(pbVar10 + 0x28) = puVar12[5];
      *(undefined8 *)(pbVar10 + 0x20) = uVar13;
      *(undefined8 *)(pbVar10 + 0x18) = uVar4;
      puVar12[4] = 0;
      puVar12[5] = 0;
      puVar12[3] = 0;
      __ptr = pbVar9;
      pbVar1 = pbVar10;
LAB_00408d44:
      pbVar10 = pbVar1 + 0x30;
      pbVar9 = (byte *)(DAT_00882258[DAT_00882270 / 0x55] + (DAT_00882270 % 0x55) * 0x30);
      local_78 = pbVar10;
      if ((pbVar9[0x18] & 1) == 0) {
        bVar2 = *pbVar9;
      }
      else {
        free(*(void **)(pbVar9 + 0x28));
        bVar2 = *pbVar9;
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)(pbVar9 + 0x10));
      }
      DAT_00882270 = DAT_00882270 + 1;
      DAT_00882278 = DAT_00882278 + -1;
      if (0xa9 < DAT_00882270) {
        free((void *)*DAT_00882258);
        DAT_00882258 = DAT_00882258 + 1;
        DAT_00882270 = DAT_00882270 - 0x55;
      }
      pbVar9 = __ptr;
    } while (DAT_00882278 != 0);
    local_80 = __ptr;
    FUN_0081de8c(&DAT_008821b0);
    if (__ptr != pbVar10) {
      do {
                    /* try { // try from 00408e5c to 00408e6b has its CatchHandler @ 00408fa0 */
        FUN_00409230(param_1,__ptr,__ptr + 0x18);
        __ptr = __ptr + 0x30;
      } while (__ptr != pbVar10);
      __ptr = local_80;
    }
    pbVar9 = local_78;
    if (__ptr == (byte *)0x0) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
    }
    else {
      for (; __ptr != pbVar9; pbVar9 = pbVar9 + -0x30) {
        if ((pbVar9[-0x18] & 1) == 0) {
          bVar2 = pbVar9[-0x30];
        }
        else {
          free(*(void **)(pbVar9 + -8));
          bVar2 = pbVar9[-0x30];
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)(pbVar9 + -0x20));
        }
      }
      if (*(long *)(lVar3 + 0x28) == local_68) {
        free(__ptr);
        return;
      }
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_68) {
    FUN_0081de8c(&DAT_008821b0);
    return;
  }
LAB_00408fdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

