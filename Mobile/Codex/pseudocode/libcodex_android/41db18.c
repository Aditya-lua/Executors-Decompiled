// function: FUN_0041db18
// address: 0x41db18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041db18(long param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  plVar8 = (long *)(param_1 + 0x80);
  lVar4 = *plVar8;
  lVar7 = *(long *)(param_1 + 0x48);
  if ((lVar4 != 0) && (uVar5 = *(ulong *)(lVar4 + 8), param_2 <= uVar5)) {
    do {
      lVar6 = lVar4;
      if (uVar5 == param_2) {
        return;
      }
      lVar4 = *(long *)(lVar6 + 0x20);
    } while ((lVar4 != 0) && (uVar5 = *(ulong *)(lVar4 + 8), param_2 <= uVar5));
    plVar8 = (long *)(lVar6 + 0x20);
  }
  pbVar3 = (byte *)FUN_00420888(param_1,0x28,*(undefined1 *)(param_1 + 4),0xf,0);
  lVar4 = *(long *)(param_1 + 0x48);
  *(ulong *)(pbVar3 + 8) = param_2;
  bVar1 = *(byte *)(param_1 + 4);
  lVar6 = *plVar8;
  pbVar3[1] = 0xf;
  bVar2 = *(byte *)(lVar4 + 0x44);
  pbVar3[3] = 0;
  pbVar3[2] = bVar1;
  *(long *)(pbVar3 + 0x20) = lVar6;
  *pbVar3 = bVar2 & 3;
  *plVar8 = (long)pbVar3;
  *(long *)(pbVar3 + 0x10) = lVar7 + 0x1c0;
  lVar4 = *(long *)(lVar7 + 0x1d8);
  *(long *)(pbVar3 + 0x18) = lVar4;
  *(byte **)(lVar4 + 0x10) = pbVar3;
  *(byte **)(lVar7 + 0x1d8) = pbVar3;
  return;
}

