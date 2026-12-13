// function: FUN_004c91a4
// address: 0x4c91a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c91a4(int param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  lVar6 = DAT_008833b0;
  puVar1 = (undefined8 *)(DAT_008833b0 + 0x1ec4);
  if (*(long *)(DAT_008833b0 + 0x2020) != param_2) {
    FUN_004bf430(param_2);
  }
  uVar3 = *(uint *)(param_2 + 0x170);
  *(int *)(lVar6 + 0x201c) = param_1;
  *(uint *)(lVar6 + 0x202c) = uVar3;
  FUN_004bf260(*(undefined4 *)(lVar6 + 0x1e64));
  *(int *)(param_2 + (ulong)uVar3 * 4 + 0x3f0) = param_1;
  if (*(int *)(lVar6 + 0x1ea8) == param_1) {
    uVar9 = *puVar1;
    lVar2 = param_2 + (ulong)uVar3 * 0x10;
    uVar4 = *(undefined4 *)(lVar6 + 0x1eac);
    fVar7 = (float)*(undefined8 *)(param_2 + 0x128);
    fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 0x128) >> 0x20);
    *(ulong *)(lVar2 + 0x400) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x1ecc) >> 0x20) - fVar8,
                  (float)*(undefined8 *)(lVar6 + 0x1ecc) - fVar7);
    *(ulong *)(lVar2 + 0x3f8) = CONCAT44((float)((ulong)uVar9 >> 0x20) - fVar8,(float)uVar9 - fVar7)
    ;
    iVar5 = *(int *)(lVar6 + 0x1538);
    *(undefined4 *)(lVar6 + 0x2030) = uVar4;
  }
  else {
    iVar5 = *(int *)(lVar6 + 0x1538);
    *(undefined4 *)(lVar6 + 0x2030) = 0;
  }
  if (param_1 == iVar5) {
    *(undefined1 *)(lVar6 + 0x201b) = 1;
  }
  if ((*(uint *)(lVar6 + 0x1558) & 0xfffffffe) == 2) {
    *(undefined1 *)(lVar6 + 0x2019) = 1;
  }
  else if (*(char *)(lVar6 + 0x76) == '\x01') {
    *(undefined1 *)(lVar6 + 0x2018) = 0;
  }
  *(undefined8 *)
   (*(long *)(*(long *)(DAT_008833b0 + 0x2020) + 0x3d8) +
    (ulong)*(uint *)(DAT_008833b0 + 0x202c) * 8 + 0x418) = 0x7f7fffff7f7fffff;
  return;
}

