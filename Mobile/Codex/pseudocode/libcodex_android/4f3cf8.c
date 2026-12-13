// function: FUN_004f3cf8
// address: 0x4f3cf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f3cf8(long param_1)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_64;
  float local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(param_1 + 0x58);
  uVar4 = (ulong)*(ushort *)(lVar5 + 0x32);
  if (uVar4 != 0) {
    if (uVar4 < (ulong)(long)*(int *)(param_1 + 0x20)) {
      uVar1 = *(ushort *)(*(long *)(param_1 + 0x28) + uVar4 * 2);
      if (uVar1 == 0xfffe) goto LAB_004f3d94;
      if (uVar1 == 0xffff) goto LAB_004f3d54;
      lVar3 = *(long *)(param_1 + 0x38) + (ulong)uVar1 * 0x2c;
    }
    else {
LAB_004f3d54:
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x8000000;
      lVar3 = FUN_004e0358(param_1,uVar4,0);
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xf7ffffff;
    }
    if (lVar3 != 0) goto LAB_004f3e74;
  }
LAB_004f3d94:
  if (*(uint *)(param_1 + 0x20) < 0x21) {
LAB_004f3ddc:
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x8000000;
    lVar3 = FUN_004e0358(param_1,0x20,0);
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xf7ffffff;
LAB_004f3e18:
    if (lVar3 == 0) goto LAB_004f3e3c;
    local_60 = *(float *)(lVar3 + 4);
  }
  else {
    uVar1 = *(ushort *)(*(long *)(param_1 + 0x28) + 0x40);
    if (uVar1 == 0xffff) goto LAB_004f3ddc;
    if (uVar1 != 0xfffe) {
      lVar3 = *(long *)(param_1 + 0x38) + (ulong)uVar1 * 0x2c;
      goto LAB_004f3e18;
    }
LAB_004f3e3c:
    local_60 = (float)(int)(*(float *)(param_1 + 0x14) * 0.4 + 0.5);
  }
  local_3c = 0xffffffff;
  uStack_44 = 0;
  local_4c = 0;
  uStack_54 = 0;
  local_5c = 0;
  local_64 = 0;
  lVar3 = FUN_004d4b8c(*(undefined8 *)(lVar5 + 8),param_1,0,&local_64);
LAB_004f3e74:
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar3 + 4);
  *(int *)(param_1 + 0x40) = (int)((ulong)(lVar3 - *(long *)(param_1 + 0x38)) >> 2) * -0x45d1745d;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

