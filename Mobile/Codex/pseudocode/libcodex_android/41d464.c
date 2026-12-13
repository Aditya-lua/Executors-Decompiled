// function: FUN_0041d464
// address: 0x41d464
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041d464(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  code *pcVar6;
  
  while( true ) {
    do {
      while( true ) {
        while( true ) {
          if (((*(char *)(param_1 + 3) != '\x7f') && (*(char *)(param_1 + 3) != '\0')) ||
             (uVar4 = *(ulong *)(param_1 + 0x38),
             uVar4 <= (ulong)(*(long *)(param_1 + 0x70) + param_2))) {
            return;
          }
          plVar5 = *(long **)(uVar4 + 8);
          *(undefined1 *)(param_1 + 3) = 0;
          uVar1 = *(uint *)(uVar4 + 0x2c);
          if (*(char *)(*plVar5 + 3) != '\0') break;
          if ((uVar1 >> 3 & 1) != 0) {
            FUN_004333b4(param_1);
          }
          FUN_00426af4(param_1);
        }
        if ((uVar1 >> 4 & 1) == 0) break;
        FUN_004337f4(param_1);
      }
      pcVar6 = *(code **)(*plVar5 + 0x20);
      *(uint *)(uVar4 + 0x2c) = uVar1 & 0xffffffed;
      iVar3 = (*pcVar6)(param_1,0);
      cVar2 = *(char *)(param_1 + 3);
    } while (cVar2 == '\x7f');
    if (cVar2 == '\x01') {
      return;
    }
    if (cVar2 == '\x06') break;
    FUN_00433724(param_1,*(long *)(param_1 + 0x60) + (long)iVar3 * -0x10);
  }
  return;
}

