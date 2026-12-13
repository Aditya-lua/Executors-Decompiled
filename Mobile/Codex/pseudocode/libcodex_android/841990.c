// function: FUN_00841990
// address: 0x841990
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00841990(long param_1,long param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  char *pcVar7;
  ulong uVar8;
  long *plStack_118;
  undefined1 auStack_110 [16];
  char *pcStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  undefined8 uStack_e8;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  code *pcStack_c0;
  long *local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 uStack_60;
  long local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined7 uStack_40;
  undefined1 local_39;
  undefined7 uStack_38;
  undefined8 uStack_31;
  undefined1 local_29;
  undefined8 local_28;
  
  if (*(long *)(param_1 + 8) == *(long *)(param_2 + 8)) {
    uVar4 = 1;
  }
  else {
    local_78 = (long *)FUN_00841a7c(param_2,&PTR_PTR_00873310,&PTR_PTR_00873328,0);
    uVar4 = 0;
    if (local_78 != (long *)0x0) {
      if (*param_3 == 0) {
        pcVar7 = "catching a class without an object?";
        plVar6 = (long *)0x1d9;
        auStack_110 = FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/private_typeinfo.cpp"
                                  );
        plVar5 = auStack_110._0_8_;
        pcStack_c0 = FUN_00841a7c;
        lVar1 = *(long *)(*plVar5 + -0x10);
        plVar2 = *(long **)(*plVar5 + -8);
        uVar4 = (long)plVar5 + lVar1;
        pcStack_100 = pcVar7;
        if (plVar2[1] == plVar6[1]) {
          if ((long)pcVar7 < 0) {
            if (pcVar7 == (char *)0xfffffffffffffffe) {
              return 0;
            }
            uStack_d0 = 1;
            iStack_d8 = 0;
            uStack_d4 = 0;
            uStack_c8 = 0;
            uStack_f0 = 0;
            uStack_f8 = 0;
            iStack_e0 = 0;
            iStack_dc = 0;
            uStack_e8 = 0;
            uStack_cc = 0x1000000;
            plStack_118 = plVar6;
            (**(code **)(*plVar6 + 0x28))(plVar6,&plStack_118,uVar4,uVar4,1,0);
            bVar3 = (int)uStack_e8 == 1;
          }
          else {
            bVar3 = pcVar7 + lVar1 == (char *)0x0;
          }
          if (!bVar3) {
            uVar4 = 0;
          }
        }
        else {
          if ((-1 < (long)pcVar7) &&
             (uVar8 = (long)plVar5 - (long)pcVar7, (long)uVar4 <= (long)uVar8)) {
            iStack_d8 = 0;
            uStack_d4 = 0;
            iStack_e0 = 0;
            iStack_dc = 0;
            uStack_e8 = 0;
            uStack_f0 = 0;
            uStack_f8 = 0;
            uStack_d0 = 1;
            uStack_cc = 0x1000000;
            uStack_c8 = 0;
            plStack_118 = plVar2;
            auStack_110._0_8_ = uVar8;
            auStack_110._8_8_ = plVar6;
            (**(code **)(*plVar2 + 0x28))(plVar2,&plStack_118,uVar4,uVar4,1,0);
            if ((int)uStack_e8 != 0) {
              return uVar8;
            }
          }
          uStack_c8 = 0;
          uStack_d0 = 0;
          uStack_cc = 0x1000000;
          iStack_d8 = 0;
          uStack_d4 = 0;
          uStack_f0 = 0;
          uStack_f8 = 0;
          iStack_e0 = 0;
          iStack_dc = 0;
          uStack_e8 = 0;
          plStack_118 = plVar6;
          pcStack_100 = pcVar7;
          (**(code **)(*plVar2 + 0x30))(plVar2,&plStack_118,uVar4,1,0);
          if (iStack_dc == 1) {
            if (((int)uStack_e8 == 1) ||
               (((uVar4 = 0, iStack_d8 == 0 && (uStack_e8._4_4_ == 1)) && (iStack_e0 == 1)))) {
              uVar4 = uStack_f8;
            }
          }
          else {
            uVar4 = 0;
            if (iStack_dc == 0) {
              if ((iStack_e0 != 1 || uStack_e8._4_4_ != 1) || iStack_d8 != 1) {
                uStack_f0 = 0;
              }
              uVar4 = uStack_f0;
            }
          }
        }
        return uVar4;
      }
      local_28 = 0;
      uStack_60 = 0xffffffffffffffff;
      local_29 = 1;
      uStack_70 = 0;
      uStack_38 = 0;
      uStack_50 = 0;
      local_58 = 0;
      uStack_40 = 0;
      local_39 = 0;
      local_48 = 0;
      uStack_31 = 0x100;
      local_68 = param_1;
      (**(code **)(*local_78 + 0x38))(local_78,&local_78,*param_3,1);
      uVar4 = (ulong)((int)local_48 == 1);
      if ((int)local_48 == 1) {
        *param_3 = local_58;
      }
    }
  }
  return uVar4;
}

