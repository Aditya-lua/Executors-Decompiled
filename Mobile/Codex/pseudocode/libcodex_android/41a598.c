// function: FUN_0041a598
// address: 0x41a598
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0041a598(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  byte *unaff_x20;
  long lVar9;
  ulong uVar10;
  long local_68;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar9 = *(long *)(**(long **)(*(long *)(param_1 + 0x38) + 8) + 0x30);
  if (*(char *)(lVar9 + 0x6a) == '\0') {
    if (*(int *)(lVar9 + 0x60) != 0) goto LAB_0041a734;
    iVar3 = FUN_004127cc(param_1);
    if (iVar3 != 2) {
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0041a7f0;
      FUN_00416384(param_1,"The constructor of %s must be called with 2 arguments.  Got %d",
                   *(long *)(lVar9 + 0x10) + 0x18,iVar3);
LAB_0041a794:
      lVar7 = *(long *)(lVar9 + 0x10);
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0041a7f0;
      pcVar5 = "%s.__init must be called with an instance of the class as its first argument";
      goto LAB_0041a7b0;
    }
    if (*(int *)((long)*(undefined8 **)(param_1 + 0x58) + 0xc) != 0xc) goto LAB_0041a794;
    unaff_x20 = (byte *)**(undefined8 **)(param_1 + 0x58);
    if (*(long *)(unaff_x20 + 0x10) == lVar9) {
      lVar7 = *(long *)(param_1 + 0x60);
      uVar1 = *(uint *)(lVar9 + 0x58);
      uVar6 = (ulong)uVar1;
      *(undefined4 *)(lVar7 + 0xc) = 0;
      lVar7 = lVar7 + 0x10;
      *(long *)(param_1 + 0x60) = lVar7;
      if (uVar1 != 0) {
        lVar7 = 0;
        uVar10 = 0;
        do {
          lVar8 = *(long *)(*(long *)(lVar9 + 0x40) + uVar10 * 8);
          if (lVar8 != 0) {
            local_5c = 5;
            local_68 = lVar8;
            FUN_004356bc(param_1,*(long *)(param_1 + 0x58) + 0x10,&local_68,
                         *(long *)(param_1 + 0x60) + -0x10);
            lVar8 = *(long *)(unaff_x20 + 0x20);
            uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x60) + -0x10);
            ((undefined8 *)(lVar8 + lVar7))[1] = *(undefined8 *)(*(long *)(param_1 + 0x60) + -8);
            *(undefined8 *)(lVar8 + lVar7) = uVar4;
            iVar3 = *(int *)(*(long *)(unaff_x20 + 0x20) + lVar7 + 0xc);
            if ((((4 < iVar3) && (iVar3 != 0x7f)) && ((*unaff_x20 >> 2 & 1) != 0)) &&
               ((**(byte **)(*(long *)(unaff_x20 + 0x20) + lVar7) & 3) != 0)) {
              FUN_0041ee64(param_1,unaff_x20);
            }
            uVar6 = (ulong)*(uint *)(lVar9 + 0x58);
          }
          uVar10 = uVar10 + 1;
          lVar7 = lVar7 + 0x10;
        } while (uVar10 < uVar6);
        lVar7 = *(long *)(param_1 + 0x60);
      }
      *(long *)(param_1 + 0x60) = lVar7 + -0x10;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return 0;
      }
      goto LAB_0041a7f0;
    }
  }
  else {
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0041a7f0;
    FUN_00416384(param_1,
                 "Class %s must define a constructor because it is derived from a class that defines one"
                 ,*(long *)(lVar9 + 0x10) + 0x18);
LAB_0041a734:
    lVar7 = *(long *)(lVar9 + 0x10);
    pcVar5 = "Class %s must define a constructor because it has private fields";
    if (*(long *)(lVar9 + 0x20) != 0) {
      pcVar5 = 
      "Class %s must define a constructor because it or a class it inherits from has private fields"
      ;
    }
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0041a7f0;
LAB_0041a7b0:
    FUN_00416384(param_1,pcVar5,lVar7 + 0x18);
  }
  uVar4 = FUN_0041a7f4();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    FUN_00416384(param_1,uVar4,*(long *)(lVar9 + 0x10) + 0x18,
                 *(long *)(*(long *)(unaff_x20 + 0x10) + 0x10) + 0x18);
  }
LAB_0041a7f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

