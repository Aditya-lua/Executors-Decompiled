// function: FUN_002483d0
// address: 0x2483d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002483d0(byte *param_1,undefined8 param_2,undefined8 *param_3,byte *param_4,byte *param_5,
                 uint param_6)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  bVar4 = *param_5;
  uStack_78 = param_3[1];
  local_80 = *param_3;
  uVar13 = (ulong)(*param_4 >> 1);
  if ((*param_4 & 1) != 0) {
    uVar13 = *(ulong *)(param_4 + 8);
  }
  uVar8 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar8 = *(ulong *)(param_5 + 8);
  }
  if (uVar13 < uVar8 || uVar13 - uVar8 == 0) {
    if ((bVar4 & 1) == 0) {
      pbVar9 = param_5 + 1;
      *param_5 = (byte)((int)uVar13 << 1);
    }
    else {
      pbVar9 = *(byte **)(param_5 + 0x10);
      *(ulong *)(param_5 + 8) = uVar13;
    }
    pbVar9[uVar13] = 0;
    uVar13 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar13 = *(ulong *)(param_4 + 8);
    }
  }
  else {
    FUN_0081c478(param_5,uVar13 - uVar8,0);
    uVar13 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar13 = *(ulong *)(param_4 + 8);
    }
  }
  if (uVar13 != 0) {
    lVar12 = 0;
    uVar13 = 0;
    pbVar9 = param_4;
    if ((param_6 & 1) == 0) {
      pbVar9 = param_5;
    }
    do {
      uStack_88 = uStack_78;
      local_90 = local_80;
      FUN_002486c4(param_2,&local_90);
      uVar8 = (ulong)(*param_4 >> 1);
      if ((*param_4 & 1) != 0) {
        uVar8 = *(ulong *)(param_4 + 8);
      }
      uVar5 = uVar8 - uVar13;
      if (0xf < uVar5) {
        uVar5 = 0x10;
      }
      if (uVar8 != uVar13) {
        uVar8 = uVar8 + lVar12;
        if (uVar8 < 2) {
          uVar8 = 1;
        }
        if (0xf < uVar8) {
          uVar8 = 0x10;
        }
        pbVar10 = (byte *)&local_90;
        uVar11 = uVar13;
        do {
          pbVar2 = param_4 + 1;
          if ((*param_4 & 1) != 0) {
            pbVar2 = *(byte **)(param_4 + 0x10);
          }
          pbVar3 = param_5 + 1;
          if ((*param_5 & 1) != 0) {
            pbVar3 = *(byte **)(param_5 + 0x10);
          }
          uVar8 = uVar8 - 1;
          pbVar3[uVar11] = *pbVar10 ^ pbVar2[uVar11];
          uVar11 = uVar11 + 1;
          pbVar10 = pbVar10 + 1;
        } while (uVar8 != 0);
      }
      bVar4 = *param_1;
      uVar8 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar8 = *(ulong *)(param_1 + 8);
      }
      if (uVar8 == 3) {
        pbVar10 = param_1 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar10 = *(byte **)(param_1 + 0x10);
        }
        if (*(short *)pbVar10 == 0x5443 && pbVar10[2] == 0x52) {
          uVar8 = 0xf;
          do {
            uVar1 = *(byte *)((long)&local_80 + uVar8) + 1;
            *(char *)((long)&local_80 + uVar8) = (char)uVar1;
            iVar7 = (int)uVar8;
            uVar8 = (ulong)(iVar7 - 1);
            if (uVar1 >> 8 == 0) break;
          } while (iVar7 != 0);
        }
        else {
          if (*(short *)pbVar10 != 17999 || pbVar10[2] != 0x42) goto LAB_002484d0;
          uStack_78 = uStack_88;
          local_80 = local_90;
        }
      }
      else {
LAB_002484d0:
        pbVar10 = pbVar9 + 1;
        if ((*pbVar9 & 1) != 0) {
          pbVar10 = *(byte **)(pbVar9 + 0x10);
        }
        __memcpy_chk(&local_80,pbVar10 + uVar13,uVar5,0x10);
      }
      uVar13 = uVar13 + 0x10;
      lVar12 = lVar12 + -0x10;
      uVar8 = (ulong)(*param_4 >> 1);
      if ((*param_4 & 1) != 0) {
        uVar8 = *(ulong *)(param_4 + 8);
      }
    } while (uVar13 < uVar8);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

