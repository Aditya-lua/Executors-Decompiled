// function: FUN_0058e8b0
// address: 0x58e8b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_0058e8b0(long param_1,undefined8 param_2)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  void *__dest;
  byte bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 uVar11;
  long local_78;
  long lStack_70;
  undefined2 local_68;
  undefined4 local_60;
  undefined1 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((((param_1 != 0) && (lVar8 = *(long *)(param_1 + 0x20), lVar8 != 0)) &&
       (*(int *)(lVar8 + 8) == DAT_00880d98)) &&
      (((*(char *)(lVar8 + 0x48) == '.' && (*(long *)(lVar8 + 0x20) != 0)) &&
       ((*(int *)(*(long *)(lVar8 + 0x20) + 8) == DAT_00880d58 &&
        ((lVar9 = *(long *)(param_1 + 0x28), lVar9 != 0 && (*(long *)(lVar9 + 0x50) == 0)))))))) &&
     (*(long *)(lVar9 + 0x60) != 0)) {
    puVar6 = *(undefined8 **)(lVar9 + 0x58);
    puVar7 = (undefined8 *)*puVar6;
    if ((puVar7 != (undefined8 *)0x0) && (puVar7[7] == 0)) {
      lVar10 = *(long *)(lVar9 + 0x60) + -1;
      local_78 = 0;
      lStack_70 = 0;
      local_68 = 0x100;
      if (lVar10 != 0) {
        uVar11 = 0;
        do {
          puVar6 = puVar6 + 1;
          if ((((undefined8 *)*puVar6 != (undefined8 *)0x0) && ((undefined8 *)*puVar6 != puVar7)) &&
             (uVar4 = FUN_0058ed9c(), (uVar4 & 1) != 0)) {
            uVar11 = 1;
          }
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        local_68 = CONCAT11(local_68._1_1_,uVar11);
      }
      FUN_0058ed28(*(undefined8 *)(lVar9 + 0x90),puVar7,&local_78,0);
      bVar2 = local_78 == 0;
      bVar5 = local_68._1_1_ ^ 1 | (byte)local_68;
      bVar3 = lStack_70 != 0;
      if (((bVar5 & 1) == 0 && !bVar2) && !bVar3) {
        lVar10 = *(long *)(lVar9 + 0x60) + -1;
        if (lVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          __dest = (void *)FUN_0043849c(param_2,lVar10 * 8);
          if (*(long *)(lVar9 + 0x60) != 1) {
            memmove(__dest,(void *)(*(long *)(lVar9 + 0x58) + 8),*(long *)(lVar9 + 0x60) * 8 - 8);
          }
        }
        local_5c = 0;
        *(undefined8 **)(lVar9 + 0x50) = puVar7;
        *(void **)(lVar9 + 0x58) = __dest;
        local_60 = 0x5be6b7ad;
        *puVar7 = &local_60;
        *(long *)(lVar9 + 0x60) = lVar10;
        *(undefined1 *)(lVar8 + 0x48) = 0x3a;
      }
      bVar5 = (bVar5 | bVar2 | bVar3) ^ 1;
      if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_0058ed24;
      goto LAB_0058ebd0;
    }
  }
  bVar5 = 0;
  if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_0058ed24:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0058ebd0:
  return bVar5 & 1;
}

