// function: FUN_0041c468
// address: 0x41c468
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0041c468(byte *param_1,long param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  ushort uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  
  bVar2 = param_1[3];
  if (((bVar2 == 6) || (bVar2 == 1)) ||
     ((bVar2 == 0 && (*(long *)(param_1 + 0x38) == *(long *)(param_1 + 0x70))))) {
    if (param_2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(ushort *)(param_2 + 0x18);
      *(ushort *)(param_1 + 0x18) = uVar6;
      if (199 < uVar6) {
        pcVar4 = "C stack overflow";
        puVar9 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)param_3 * -0x10);
        uVar5 = 0x10;
        goto LAB_0041c4e8;
      }
    }
    *(ushort *)(param_1 + 0x18) = uVar6 + 1;
    *(ushort *)(param_1 + 0x1a) = uVar6 + 1;
    param_1[5] = 1;
    if ((*param_1 >> 2 & 1) != 0) {
      FUN_0041f0b8(param_1,param_1,param_1 + 8);
    }
    return 0;
  }
  pcVar4 = "cannot resume non-suspended coroutine";
  puVar9 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)param_3 * -0x10);
  uVar5 = 0x25;
LAB_0041c4e8:
  *(undefined8 **)(param_1 + 0x60) = puVar9;
  uVar5 = FUN_00423320(param_1,pcVar4,uVar5);
  *puVar9 = uVar5;
  lVar8 = *(long *)(param_1 + 0x40);
  lVar7 = *(long *)(param_1 + 0x60);
  *(undefined4 *)((long)puVar9 + 0xc) = 5;
  if (lVar8 - lVar7 < 0x11) {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar3 = iVar1 << 1;
    if (iVar1 < 1) {
      iVar3 = iVar1 + 1;
    }
    FUN_0041b9f8(param_1,iVar3,0);
    lVar7 = *(long *)(param_1 + 0x60);
  }
  *(long *)(param_1 + 0x60) = lVar7 + 0x10;
  return 2;
}

