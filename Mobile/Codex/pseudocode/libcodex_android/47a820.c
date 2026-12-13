// function: FUN_0047a820
// address: 0x47a820
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047a820(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  long *plVar7;
  undefined1 auStack_88 [48];
  long local_58;
  int local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar4 = *(int *)(param_2 + 0x40);
  if (iVar4 == 0) {
    iVar4 = FUN_0047c4fc(param_1,*(undefined8 *)(param_2 + 0x20));
    if ((iVar4 < 0) ||
       ((*(long *)(param_2 + 0x28) != 0 && (iVar5 = FUN_0047c4fc(param_1), iVar4 == iVar5)))) {
      iVar4 = *(int *)(param_2 + 0x40);
      goto joined_r0x0047a940;
    }
LAB_0047a97c:
    if (*(long *)(lVar3 + 0x28) == local_48) {
LAB_0047aa2c:
      FUN_0048967c(param_1,param_2,iVar4);
      return;
    }
    goto LAB_0047aae4;
  }
joined_r0x0047a940:
  if (iVar4 - 1U < 2) {
    iVar4 = *(int *)(param_1 + 0x64c);
    uVar1 = iVar4 + 1;
    if (uVar1 < 0x100) {
      *(uint *)(param_1 + 0x64c) = uVar1;
      uVar2 = *(uint *)(param_1 + 0x650);
      if (*(uint *)(param_1 + 0x650) <= uVar1) {
        uVar2 = uVar1;
      }
      *(uint *)(param_1 + 0x650) = uVar2;
      FUN_004720f0(param_1,*(undefined8 *)(param_2 + 0x20),iVar4,0xffffffff);
      goto LAB_0047a97c;
    }
LAB_0047aa50:
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0047aae4;
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
LAB_0047aa78:
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0047aae4;
    FUN_0046d2c8(param_2 + 0xc,"\'export\' may only be applied to top-level statements");
  }
  else {
    if (iVar4 == 3) {
      iVar4 = *(int *)(param_1 + 0x64c);
      uVar1 = iVar4 + 1;
      if (0xff < uVar1) goto LAB_0047aa50;
      *(uint *)(param_1 + 0x64c) = uVar1;
      uVar2 = *(uint *)(param_1 + 0x650);
      if (*(uint *)(param_1 + 0x650) <= uVar1) {
        uVar2 = uVar1;
      }
      *(uint *)(param_1 + 0x650) = uVar2;
      plVar7 = (long *)(param_2 + 0x20);
      FUN_004720f0(param_1,*plVar7,iVar4,0xffffffff);
      if ((*(char *)(*plVar7 + 0x31) == '\0') ||
         (((*(long *)(param_1 + 0x668) != 0 &&
           (*(long *)(*(long *)(param_1 + 0x668) + 0x98) == 0 && *(long *)(param_1 + 0x670) == 0))
          && (*(long *)(param_1 + 2000) == *(long *)(param_1 + 0x7d8))))) {
        FUN_004792e8(param_1,param_2);
        puVar6 = (undefined1 *)FUN_00489b84(param_1 + 0xc70,plVar7);
        *puVar6 = (char)iVar4;
        if (*(long *)(lVar3 + 0x28) == local_48) goto LAB_0047aa2c;
        goto LAB_0047aae4;
      }
      goto LAB_0047aa78;
    }
    if (iVar4 != 0) {
LAB_0047a8e0:
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return;
      }
      goto LAB_0047aae4;
    }
    iVar4 = *(int *)(param_1 + 0x64c);
    uVar1 = iVar4 + 1;
    local_58 = param_1;
    local_50 = iVar4;
    if (uVar1 < 0x100) {
      *(uint *)(param_1 + 0x64c) = uVar1;
      uVar2 = *(uint *)(param_1 + 0x650);
      if (*(uint *)(param_1 + 0x650) <= uVar1) {
        uVar2 = uVar1;
      }
      *(uint *)(param_1 + 0x650) = uVar2;
                    /* try { // try from 0047a898 to 0047a8a7 has its CatchHandler @ 0047aacc */
      FUN_0048967c(param_1,param_2,iVar4);
                    /* try { // try from 0047a8ac to 0047a8d3 has its CatchHandler @ 0047aac0 */
      FUN_00488ba8(auStack_88,param_1,*(undefined8 *)(param_2 + 0x20),&local_58);
      FUN_00481348(param_1,auStack_88,iVar4,1,*(undefined8 *)(param_2 + 0x20));
      *(int *)(local_58 + 0x64c) = local_50;
      goto LAB_0047a8e0;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* try { // try from 0047aaa8 to 0047aabf has its CatchHandler @ 0047aacc */
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
                    /* catch() { ... } // from try @ 0047a8ac with catch @ 0047aac0 */
                    /* catch() { ... } // from try @ 0047a898 with catch @ 0047aacc
                       catch() { ... } // from try @ 0047aaa8 with catch @ 0047aacc */
    *(int *)(local_58 + 0x64c) = local_50;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      FUN_0085cbfc();
    }
  }
LAB_0047aae4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

