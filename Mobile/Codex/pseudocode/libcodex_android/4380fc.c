// function: FUN_004380fc
// address: 0x4380fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004380fc(undefined8 param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)((long)param_4 + 0xc) == 3) {
LAB_00438168:
    if (*(int *)((long)param_2 + 0xc) != 3) {
      if ((*(int *)((long)param_2 + 0xc) != 5) ||
         (iVar2 = FUN_00422764(*param_2 + 0x18,&local_50), iVar2 == 0)) goto LAB_00438224;
      *(undefined4 *)((long)param_2 + 0xc) = 3;
      *param_2 = local_50;
    }
    if (*(int *)((long)param_3 + 0xc) != 3) {
      if ((*(int *)((long)param_3 + 0xc) != 5) ||
         (iVar2 = FUN_00422764(*param_3 + 0x18,&local_50), iVar2 == 0)) goto LAB_00438248;
      *(undefined4 *)((long)param_3 + 0xc) = 3;
      *param_3 = local_50;
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    if ((*(int *)((long)param_4 + 0xc) == 5) &&
       (iVar2 = FUN_00422764(*param_4 + 0x18,&local_50), iVar2 != 0)) {
      *(undefined4 *)((long)param_4 + 0xc) = 3;
      *param_4 = local_50;
      goto LAB_00438168;
    }
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0043826c;
    FUN_0041b39c(param_1,param_4,"initial value");
LAB_00438224:
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0043826c;
    FUN_0041b39c(param_1,param_2,"limit");
LAB_00438248:
    if (*(long *)(lVar1 + 0x28) == local_48) {
      FUN_0041b39c(param_1,param_3,&DAT_0014ce35);
    }
  }
LAB_0043826c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

