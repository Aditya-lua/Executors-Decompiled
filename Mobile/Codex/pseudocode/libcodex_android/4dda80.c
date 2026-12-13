// function: FUN_004dda80
// address: 0x4dda80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004dda80(undefined8 param_1,long param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004f1468(*(undefined8 *)(*(long *)(param_2 + 0x90) + 8),
                       *(undefined4 *)(*(long *)(param_2 + 0x90) + 0x38),param_3);
  return iVar1 != 0;
}

