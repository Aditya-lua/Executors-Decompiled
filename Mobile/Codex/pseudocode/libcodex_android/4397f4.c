// function: FUN_004397f4
// address: 0x4397f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004397f4(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  uVar1 = (**(code **)(*param_2 + 0xf0))(param_2,param_1);
  if ((uVar1 & 1) == 0) {
    return;
  }
  if (((DAT_00882ec0 != '\0') && (*(long *)(param_1 + 0x48) != 0)) &&
     (puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x48) + 0x38), puVar2 != (undefined8 *)0x0)) {
    (**(code **)*puVar2)(puVar2,param_2);
  }
  (**(code **)**(undefined8 **)(param_1 + 0x20))(*(undefined8 **)(param_1 + 0x20),param_2);
                    /* WARNING: Could not recover jumptable at 0x0043987c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0x28))(*(undefined8 **)(param_1 + 0x28),param_2);
  return;
}

