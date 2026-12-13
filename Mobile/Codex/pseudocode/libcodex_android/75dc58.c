// function: FUN_0075dc58
// address: 0x75dc58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075dc58(long *param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [12];
  byte abStack_e8 [16];
  void *pvStack_d8;
  char cStack_d0;
  undefined4 auStack_c8 [2];
  byte *pbStack_c0;
  byte *pbStack_b8;
  undefined8 uStack_b0;
  byte bStack_a8;
  void *pvStack_98;
  char cStack_90;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  pbVar5 = (byte *)*param_1;
  if ((ulong)(param_1[2] - (long)pbVar5 >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
      auVar10 = FUN_0067c950(param_1);
      auStack_c8[0] = auVar10._8_4_;
      pcStack_78 = FUN_0075dd68;
      lVar1 = tpidr_el0;
      lStack_88 = *(long *)(lVar1 + 0x28);
      cStack_90 = '\0';
      pbStack_b8 = (byte *)0x0;
      uStack_b0 = 0;
      pbStack_c0 = (byte *)0x0;
      bStack_a8 = 0;
      abStack_e8[0] = 0;
      cStack_d0 = '\0';
      puStack_80 = (undefined1 *)(auStack_c8 + 0x1e);
      FUN_0060bbd4(auVar10._0_8_,param_3,auStack_c8,0,abStack_e8);
      if ((cStack_d0 == '\x01') && ((abStack_e8[0] & 1) != 0)) {
        free(pvStack_d8);
      }
      if ((cStack_90 == '\x01') && ((bStack_a8 & 1) != 0)) {
        free(pvStack_98);
      }
      pbVar5 = pbStack_c0;
      if (pbStack_c0 != (byte *)0x0) {
        if (pbStack_c0 != pbStack_b8) {
          pbVar7 = pbStack_b8;
          do {
            pbVar6 = pbVar7 + -0x20;
            if ((*pbVar6 & 1) != 0) {
              free(*(void **)(pbVar7 + -0x10));
            }
            pbVar7 = pbVar6;
          } while (pbVar6 != pbVar5);
        }
        pbStack_b8 = pbVar5;
        free(pbStack_c0);
      }
      if (*(long *)(lVar1 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    pbVar7 = (byte *)param_1[1];
    puVar2 = (undefined8 *)FUN_00860984(param_2 * 0x20);
    lVar1 = (long)pbVar7 - (long)pbVar5;
    if (lVar1 != 0) {
      pbVar6 = pbVar5;
      puVar4 = puVar2;
      do {
        uVar9 = *(undefined8 *)(pbVar6 + 8);
        uVar8 = *(undefined8 *)pbVar6;
        puVar4[2] = *(undefined8 *)(pbVar6 + 0x10);
        puVar4[1] = uVar9;
        *puVar4 = uVar8;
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
        pbVar3 = pbVar6 + 0x20;
        pbVar6[0] = 0;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6[4] = 0;
        pbVar6[5] = 0;
        pbVar6[6] = 0;
        pbVar6[7] = 0;
        *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(pbVar6 + 0x18);
        puVar4 = puVar4 + 4;
        pbVar6 = pbVar3;
      } while (pbVar3 != pbVar7);
      do {
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar5 + 0x10));
        }
        pbVar5 = pbVar5 + 0x20;
      } while (pbVar5 != pbVar7);
      pbVar5 = (byte *)*param_1;
    }
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2 + lVar1;
    param_1[2] = (long)(puVar2 + param_2 * 4);
    if (pbVar5 != (byte *)0x0) {
      free(pbVar5);
      return;
    }
  }
  return;
}

