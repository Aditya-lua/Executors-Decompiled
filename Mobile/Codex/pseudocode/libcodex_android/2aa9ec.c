// function: FUN_002aa9ec
// address: 0x2aa9ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002aa9ec(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && (plVar1 = DAT_00881718, *(long *)(param_1 + 0x48) != 0))
  {
    for (; plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
      if (((*(char *)(plVar1 + 7) == '\x01') && (plVar1[6] == param_2)) &&
         (*(uint *)(plVar1 + 2) < 0x82)) {
        lVar2 = *(long *)(param_1 + 0x48) + (ulong)*(uint *)(plVar1 + 2) * 0x48;
        *(long *)(lVar2 + 0x970) = plVar1[3];
        uVar3 = plVar1[4];
        *(long *)(lVar2 + 0x958) = plVar1[5];
        *(undefined8 *)(lVar2 + 0x950) = uVar3;
      }
    }
  }
  return;
}

