// function: FUN_00848e90
// address: 0x848e90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00848e90(long param_1,char *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  size_t sVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)(param_1 + 0x1330);
  lVar4 = *(long *)((long)pvVar6 + 8);
  puVar2 = pvVar6;
  if (lVar4 - 0xfd0U < 0xfffffffffffff00f || lVar4 == -0x21) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
      lVar4 = FUN_00841250();
      if ((*(byte *)(lVar4 + 0x20) & 1) == 0) {
        puVar2 = *(undefined8 **)(lVar4 + 0x18);
        *(undefined1 *)(lVar4 + 0x20) = 1;
        if ((*(byte *)((long)puVar2 + 9) & 0xc0) == 0x80) {
                    /* try { // try from 00848f84 to 00848f8b has its CatchHandler @ 00848fb8 */
          uVar1 = (**(code **)*puVar2)(puVar2);
        }
        else {
          uVar1 = (uint)(*(byte *)((long)puVar2 + 9) < 0x40);
        }
        *(undefined1 *)(lVar4 + 0x20) = 0;
      }
      else {
        uVar1 = 0;
      }
      return (undefined8 *)(ulong)(uVar1 & 1);
    }
    lVar4 = 0;
    *puVar2 = pvVar6;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar4 + 0x20;
  sVar3 = strlen(param_2);
  puVar5 = (undefined8 *)((long)puVar2 + lVar4 + 0x10);
  *puVar5 = &PTR_LAB_00873630;
  *(undefined1 *)((long)puVar2 + lVar4 + 0x18) = 8;
  *(char **)((long)puVar2 + lVar4 + 0x20) = param_2;
  *(size_t *)((long)puVar2 + lVar4 + 0x28) = sVar3;
  *(ushort *)((long)puVar2 + lVar4 + 0x19) =
       *(ushort *)((long)puVar2 + lVar4 + 0x19) & 0xf000 | 0x540;
  return puVar5;
}

