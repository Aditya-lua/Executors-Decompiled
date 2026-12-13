// function: FUN_00487ef8
// address: 0x487ef8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00487ef8(void)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_001f47d0("vector");
  puVar1 = auVar2._0_8_;
  if (puVar1[5] != 0) {
    if (auVar2._8_8_ < (ulong)puVar1[4]) {
      free((void *)*puVar1);
      *puVar1 = 0;
      free((void *)puVar1[3]);
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      free((void *)0x0);
      puVar1[4] = 0;
      *(undefined1 *)(puVar1 + 6) = 0x40;
    }
    else if (puVar1[2] != 0) {
      memset((void *)puVar1[3],0,puVar1[2] << 3);
    }
    puVar1[5] = 0;
  }
  return;
}

