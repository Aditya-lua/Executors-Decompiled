// function: FUN_00423a18
// address: 0x423a18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00423a18(undefined8 param_1,long param_2,uint param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  undefined1 auVar10 [16];
  
  if ((int)param_3 < 0x4000001) {
    if (*(long *)(param_2 + 0x18) == DAT_00881248) {
      iVar8 = 0;
    }
    else {
      iVar8 = 1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f);
    }
    uVar1 = FUN_00423aac(param_2,param_3,0xffffffff);
    uVar2 = FUN_00423c0c(param_1,param_2,uVar1,iVar8);
    return uVar2;
  }
  auVar10 = FUN_0041b234(param_1,"table overflow");
  uVar2 = auVar10._8_8_;
  lVar3 = auVar10._0_8_;
  uVar4 = auVar10._8_4_;
  if (*(long *)(lVar3 + 0x18) == DAT_00881248) {
    if (*(int *)(lVar3 + 8) <= (int)uVar4) {
      if (uVar4 + 1 != param_3) {
        param_3 = uVar4;
      }
      return (ulong)param_3;
    }
    uVar5 = -((uVar2 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 | (uVar2 & 0xffffffff) << 4;
    do {
      uVar4 = (uint)uVar2;
      if (param_3 - 1 != uVar4) {
        lVar6 = DAT_008822d0;
        if (uVar4 < *(uint *)(lVar3 + 8)) {
          lVar6 = *(long *)(lVar3 + 0x20) + uVar5;
        }
        if (*(int *)(lVar6 + 0xc) == 0) goto LAB_00423bf0;
      }
      uVar5 = uVar5 + 0x10;
      uVar2 = (ulong)(uVar4 + 1);
    } while( true );
  }
  uVar5 = (long)(int)uVar4;
  do {
    do {
      uVar2 = uVar5;
      uVar5 = uVar2 + 1;
    } while ((uint)uVar5 == param_3);
    if ((uint)uVar2 < *(uint *)(lVar3 + 8)) {
      lVar6 = *(long *)(lVar3 + 0x20) + uVar2 * 0x10;
    }
    else {
      dVar9 = (double)(int)(uint)uVar5;
      uVar7 = (uint)((ulong)dVar9 >> 0x20) & 0x7fffffff;
      uVar4 = (SUB84(dVar9,0) ^ uVar7 >> 0x12) * 0x5bd1e995;
      uVar7 = (uVar7 ^ uVar4 >> 0x16) * 0x5bd1e995;
      lVar6 = *(long *)(lVar3 + 0x18) +
              (ulong)((uVar7 ^ (uVar4 ^ uVar7 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                     (-1 << (ulong)(*(byte *)(lVar3 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar4 = *(uint *)(lVar6 + 0x1c);
      while( true ) {
        if (((uVar4 & 0xf) == 3) && (*(double *)(lVar6 + 0x10) == dVar9)) goto LAB_00423af0;
        if (uVar4 < 0x10) break;
        lVar6 = lVar6 + ((long)((ulong)uVar4 << 0x20) >> 0x24) * 0x20;
        uVar4 = *(uint *)(lVar6 + 0x1c);
      }
      lVar6 = DAT_008822d0;
    }
LAB_00423af0:
  } while (*(int *)(lVar6 + 0xc) != 0);
LAB_00423bf0:
  return uVar2 & 0xffffffff;
}

