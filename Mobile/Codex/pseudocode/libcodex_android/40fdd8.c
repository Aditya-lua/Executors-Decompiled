// function: FUN_0040fdd8
// address: 0x40fdd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0040fdd8(long param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_1 != param_2) {
    lVar8 = 0;
    do {
      if (param_1 != param_3) {
        pbVar5 = (byte *)(param_3 + lVar8);
        pbVar6 = (byte *)(param_1 + lVar8);
        bVar4 = *pbVar6;
        if ((*pbVar5 & 1) == 0) {
          if ((bVar4 & 1) == 0) {
            uVar10 = *(undefined8 *)(pbVar6 + 8);
            uVar9 = *(undefined8 *)pbVar6;
            *(undefined8 *)(pbVar5 + 0x10) = *(undefined8 *)(pbVar6 + 0x10);
            *(undefined8 *)(pbVar5 + 8) = uVar10;
            *(undefined8 *)pbVar5 = uVar9;
            pbVar5 = (byte *)(param_3 + lVar8 + 0x18);
            bVar4 = *pbVar5;
            pbVar6 = (byte *)(param_1 + lVar8 + 0x18);
            bVar3 = *pbVar6;
          }
          else {
            FUN_0026a954(param_3 + lVar8,*(undefined8 *)(param_1 + lVar8 + 0x10),
                         *(undefined8 *)(param_1 + lVar8 + 8));
            pbVar5 = (byte *)(param_3 + lVar8 + 0x18);
            bVar4 = *pbVar5;
            pbVar6 = (byte *)(param_1 + lVar8 + 0x18);
            bVar3 = *pbVar6;
          }
        }
        else {
          lVar1 = param_1 + lVar8;
          uVar2 = *(ulong *)(lVar1 + 8);
          lVar7 = *(long *)(lVar1 + 0x10);
          if ((bVar4 & 1) == 0) {
            lVar7 = lVar1 + 1;
            uVar2 = (ulong)(bVar4 >> 1);
          }
          FUN_0026a9fc(param_3 + lVar8,lVar7,uVar2);
          pbVar5 = (byte *)(param_3 + lVar8 + 0x18);
          bVar4 = *pbVar5;
          pbVar6 = (byte *)(param_1 + lVar8 + 0x18);
          bVar3 = *pbVar6;
        }
        if ((bVar4 & 1) == 0) {
          if ((bVar3 & 1) == 0) {
            uVar10 = *(undefined8 *)(pbVar6 + 8);
            uVar9 = *(undefined8 *)pbVar6;
            *(undefined8 *)(pbVar5 + 0x10) = *(undefined8 *)(pbVar6 + 0x10);
            *(undefined8 *)(pbVar5 + 8) = uVar10;
            *(undefined8 *)pbVar5 = uVar9;
          }
          else {
            FUN_0026a954(pbVar5,*(undefined8 *)(param_1 + lVar8 + 0x28),
                         *(undefined8 *)(param_1 + lVar8 + 0x20));
          }
        }
        else {
          lVar7 = param_1 + lVar8;
          uVar2 = (ulong)(bVar3 >> 1);
          lVar1 = lVar7 + 0x19;
          if ((bVar3 & 1) != 0) {
            uVar2 = *(ulong *)(lVar7 + 0x20);
            lVar1 = *(long *)(lVar7 + 0x28);
          }
          FUN_0026a9fc(pbVar5,lVar1,uVar2);
        }
      }
      lVar8 = lVar8 + 0x30;
    } while (param_1 + lVar8 != param_2);
    param_3 = param_3 + lVar8;
  }
  return param_3;
}

