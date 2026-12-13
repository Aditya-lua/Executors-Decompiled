// function: FUN_004cc024
// address: 0x4cc024
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cc024(void)

{
  undefined8 *puVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cc018 with catch @ 004cc024
                        */
  puVar2 = (uint *)FUN_002446c0();
  if (0 < (int)puVar2[2]) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      lVar3 = *(long *)(puVar2 + 4);
      if (uVar5 == *puVar2) {
        puVar1 = (undefined8 *)(lVar3 + lVar4);
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        lVar3 = *(long *)(puVar2 + 4);
      }
      puVar1 = (undefined8 *)(lVar3 + lVar4);
      if (puVar1[1] != 0) {
        *puVar1 = 0;
        FUN_0049b670();
        lVar3 = *(long *)(puVar2 + 4);
        puVar1[1] = 0;
      }
      lVar3 = lVar3 + lVar4;
      if (*(long *)(lVar3 + 0x18) != 0) {
        *(undefined8 *)(lVar3 + 0x10) = 0;
        FUN_0049b670();
        *(undefined8 *)(lVar3 + 0x18) = 0;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x20;
    } while ((long)uVar5 < (long)(int)puVar2[2]);
  }
  puVar2[0] = 0;
  puVar2[1] = 1;
  if (*(long *)(puVar2 + 4) != 0) {
    puVar2[2] = 0;
    puVar2[3] = 0;
    FUN_0049b670();
    puVar2[4] = 0;
    puVar2[5] = 0;
  }
  return;
}

