// function: FUN_0067c00c
// address: 0x67c00c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0067c00c(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  bool bVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  uint *puVar17;
  
  uVar9 = (long)param_2 - (long)param_1 >> 3;
  if ((long)uVar9 < 3) {
    if (uVar9 < 2) {
      return true;
    }
    if (uVar9 == 2) {
      uVar13 = param_2[-2];
      uVar15 = *param_1;
      bVar8 = (byte)param_2[-1] < (byte)param_1[1];
      if (uVar13 != uVar15) {
        bVar8 = uVar13 < uVar15;
      }
      if (bVar8) {
        *param_1 = uVar13;
        param_2[-2] = uVar15;
        uVar15 = param_1[1];
        *(char *)(param_1 + 1) = (char)param_2[-1];
        *(char *)(param_2 + -1) = (char)uVar15;
        return true;
      }
      return true;
    }
  }
  else {
    if (uVar9 == 3) {
      FUN_0067bc2c(param_1,param_1 + 2,param_2 + -2,param_3);
      return true;
    }
    if (uVar9 == 4) {
      FUN_0067bc2c(param_1,param_1 + 2,param_1 + 4,param_3);
      uVar13 = param_2[-2];
      uVar15 = param_1[4];
      bVar8 = (byte)param_2[-1] < (byte)param_1[5];
      if (uVar13 != uVar15) {
        bVar8 = uVar13 < uVar15;
      }
      if (!bVar8) {
        return true;
      }
      param_1[4] = uVar13;
      param_2[-2] = uVar15;
      uVar15 = param_1[5];
      *(char *)(param_1 + 5) = (char)param_2[-1];
      *(char *)(param_2 + -1) = (char)uVar15;
      bVar2 = (byte)param_1[5];
      uVar4 = param_1[3];
      uVar15 = param_1[4];
      uVar13 = param_1[2];
      bVar8 = bVar2 < (byte)uVar4;
      if (uVar15 != uVar13) {
        bVar8 = uVar15 < uVar13;
      }
      if (!bVar8) {
        return true;
      }
      uVar5 = param_1[1];
      uVar1 = *param_1;
      param_1[4] = uVar13;
      param_1[2] = uVar15;
      *(byte *)(param_1 + 3) = bVar2;
      *(byte *)(param_1 + 5) = (byte)uVar4;
      bVar8 = bVar2 < (byte)uVar5;
      if (uVar15 != uVar1) {
        bVar8 = uVar15 < uVar1;
      }
      if (bVar8) {
        *param_1 = uVar15;
        param_1[2] = uVar1;
        *(byte *)(param_1 + 1) = bVar2;
        *(byte *)(param_1 + 3) = (byte)uVar5;
        return true;
      }
      return true;
    }
    if (uVar9 == 5) {
      FUN_0067c300(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
      return true;
    }
  }
  FUN_0067bc2c(param_1,param_1 + 2,param_1 + 4,param_3);
  if (param_1 + 6 != param_2) {
    lVar11 = 0;
    iVar12 = 0;
    puVar6 = param_1 + 6;
    puVar17 = param_1 + 4;
    do {
      puVar10 = puVar6;
      uVar15 = *puVar17;
      bVar8 = (byte)puVar10[1] < (byte)puVar17[1];
      if (*puVar10 != uVar15) {
        bVar8 = *puVar10 < uVar15;
      }
      if (bVar8) {
        uVar14 = *(undefined8 *)puVar10;
        lVar7 = lVar11;
        do {
          lVar16 = lVar7;
          *(uint *)((long)param_1 + lVar16 + 0x18) = uVar15;
          *(undefined1 *)((long)param_1 + lVar16 + 0x1c) =
               *(undefined1 *)((long)param_1 + lVar16 + 0x14);
          uVar13 = (uint)uVar14;
          uVar3 = (undefined1)((ulong)uVar14 >> 0x20);
          if (lVar16 == -0x10) {
            *param_1 = uVar13;
            *(undefined1 *)(param_1 + 1) = uVar3;
            goto joined_r0x0067c140;
          }
          uVar15 = *(uint *)((long)param_1 + lVar16 + 8);
          bVar8 = ((uint)((ulong)uVar14 >> 0x20) & 0xff) <
                  (uint)*(byte *)((long)param_1 + lVar16 + 0xc);
          if (uVar15 != uVar13) {
            bVar8 = uVar13 < uVar15;
          }
          lVar7 = lVar16 + -8;
        } while (bVar8);
        *(uint *)((long)param_1 + lVar16 + 0x10) = uVar13;
        *(undefined1 *)((long)param_1 + lVar16 + 0x14) = uVar3;
joined_r0x0067c140:
        iVar12 = iVar12 + 1;
        if (iVar12 == 8) {
          return puVar10 + 2 == param_2;
        }
      }
      lVar11 = lVar11 + 8;
      puVar6 = puVar10 + 2;
      puVar17 = puVar10;
    } while (puVar10 + 2 != param_2);
  }
  return true;
}

