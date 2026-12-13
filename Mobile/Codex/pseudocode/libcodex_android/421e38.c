// function: FUN_00421e38
// address: 0x421e38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00421e38(long param_1,long param_2,undefined8 *param_3,ulong param_4,uint param_5)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  
  iVar1 = *(int *)(&DAT_00882588 + (param_4 & 0xff) * 4);
  uVar7 = 0x7fe8;
  if (iVar1 < 0x201) {
    uVar7 = 0x3fe8;
  }
  lVar3 = 0;
  uVar4 = (ulong)uVar7;
  puVar2 = (undefined8 *)
           (**(code **)(*(long *)(param_1 + 0x48) + 0x10))
                     (*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x18),0);
  if (puVar2 == (undefined8 *)0x0) {
    auVar8 = FUN_0041b998(param_1,4);
    iVar1 = *(int *)(&DAT_00882588 + (uVar4 & 0xff) * 4);
    uVar7 = 0x7fe8;
    if (iVar1 < 0x201) {
      uVar7 = 0x3fe8;
    }
    puVar2 = (undefined8 *)(*auVar8._0_8_)(auVar8._8_8_,0,0,(ulong)uVar7);
    if (puVar2 != (undefined8 *)0x0) {
      iVar1 = iVar1 + 8;
      *(uint *)(puVar2 + 4) = uVar7;
      *(int *)((long)puVar2 + 0x24) = iVar1;
      puVar2[5] = 0;
      iVar5 = 0;
      if ((long)iVar1 != 0) {
        iVar5 = (int)(((ulong)uVar7 - 0x40) / (ulong)(long)iVar1);
      }
      puVar2[7] = 0;
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
      *(int *)(puVar2 + 6) = (iVar5 + -1) * iVar1;
      *(undefined4 *)((long)puVar2 + 0x34) = 0;
    }
    *(undefined8 **)(lVar3 + (uVar4 & 0xff) * 8) = puVar2;
    return;
  }
  iVar5 = 8;
  if ((param_5 & 1) == 0) {
    iVar5 = 0;
  }
  puVar2[5] = 0;
  iVar1 = iVar1 + iVar5;
  puVar2[7] = 0;
  *(uint *)(puVar2 + 4) = uVar7;
  *(int *)((long)puVar2 + 0x24) = iVar1;
  iVar5 = 0;
  if ((long)iVar1 != 0) {
    iVar5 = (int)(((ulong)uVar7 - 0x40) / (ulong)(long)iVar1);
  }
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  *(int *)(puVar2 + 6) = (iVar5 + -1) * iVar1;
  *(undefined4 *)((long)puVar2 + 0x34) = 0;
  if (param_3 != (undefined8 *)0x0) {
    puVar6 = (undefined8 *)*param_3;
    puVar2[1] = puVar6;
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = puVar2;
    }
    *param_3 = puVar2;
  }
  *(undefined8 **)(param_2 + (param_4 & 0xff) * 8) = puVar2;
  return;
}

