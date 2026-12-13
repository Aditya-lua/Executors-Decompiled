// function: FUN_00515ee8
// address: 0x515ee8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00515ee8(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined **local_50;
  undefined4 local_48;
  undefined8 local_44;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *param_1;
  puVar2 = (undefined8 *)FUN_00860984(0x30);
  lVar3 = FUN_00860984(0x60);
  free((void *)0x0);
  puVar2[2] = lVar3;
  puVar2[3] = lVar3 + 0x60;
  *puVar2 = 0;
  puVar2[1] = lVar3;
  *(undefined4 *)(puVar2 + 5) = 8;
  puVar2[4] = param_2;
  FUN_00515998(lVar4,puVar2);
  local_50 = &PTR_LAB_0086f000;
  local_48 = 0x11;
  local_44 = 0x4000000001;
  FUN_00514cf4(lVar4,&local_50,puVar2);
  FUN_00513fcc(*(undefined8 *)(lVar4 + 0x20),0xd61f0220);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

