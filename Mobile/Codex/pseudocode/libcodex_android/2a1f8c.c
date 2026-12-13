// function: FUN_002a1f8c
// address: 0x2a1f8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a1f8c(long param_1,long param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  
  lVar2 = FUN_0041d9a4(param_1,*(undefined1 *)(param_2 + 6),param_3,param_2);
  bVar1 = *(byte *)(lVar2 + 6);
  uVar3 = (ulong)bVar1;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar3 & 0xfe;
      uVar8 = uVar3 & 0xfe;
      puVar7 = (undefined4 *)(lVar2 + 0x3c);
      do {
        uVar8 = uVar8 - 2;
        puVar7[-4] = 0;
        *puVar7 = 0;
        puVar7 = puVar7 + 8;
      } while (uVar8 != 0);
      if (uVar6 == uVar3) goto LAB_002a2000;
    }
    lVar4 = uVar3 - uVar6;
    puVar7 = (undefined4 *)(lVar2 + uVar6 * 0x10 + 0x2c);
    do {
      lVar4 = lVar4 + -1;
      *puVar7 = 0;
      puVar7 = puVar7 + 4;
    } while (lVar4 != 0);
  }
LAB_002a2000:
  plVar5 = *(long **)(param_1 + 0x60);
  *plVar5 = lVar2;
  lVar2 = *(long *)(param_1 + 0x60);
  *(undefined4 *)((long)plVar5 + 0xc) = 7;
  *(long *)(param_1 + 0x60) = lVar2 + 0x10;
  FUN_00415ea0(param_1,8,0);
  plVar5 = (long *)FUN_00413788(param_1,0xffffffff);
  *plVar5 = param_2;
  FUN_0029cbb0(param_1,&DAT_00881252);
  FUN_00415594(param_1,0xfffffffe);
  FUN_0029cbb0(param_1,&DAT_00881251);
  FUN_00412c70(param_1,0xfffffffe);
  FUN_00412c70(param_1,0xfffffffc);
  FUN_004153c0(param_1,0xfffffffd);
  FUN_004127dc(param_1,0xfffffffe);
  FUN_00412988(param_1,0xfffffffe);
  return;
}

