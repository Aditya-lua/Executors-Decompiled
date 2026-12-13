// function: FUN_0051700c
// address: 0x51700c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051700c(void *param_1,size_t param_2)

{
  size_t sVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 local_78 [16];
  void *local_68;
  size_t local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_68 = param_1;
  local_60 = param_2;
  if (param_2 == 0) {
LAB_005171e0:
    uVar5 = 1;
    if (*(long *)(lVar2 + 0x28) != local_58) {
LAB_005171f4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar5);
    }
  }
  else {
    pvVar4 = memchr(param_1,0xd,param_2);
    if ((pvVar4 == (void *)0x0) || ((long)pvVar4 - (long)param_1 == -1)) {
      pvVar4 = memchr(param_1,0,param_2);
      if ((pvVar4 == (void *)0x0) || ((long)pvVar4 - (long)param_1 == -1)) {
        uVar10 = 0;
        do {
          pvVar4 = local_68;
          pvVar6 = memchr((void *)((long)local_68 + uVar10),10,param_2 - uVar10);
          lVar7 = (long)pvVar6 - (long)pvVar4;
          if (pvVar6 == (void *)0x0) {
            lVar7 = -1;
          }
          lVar8 = lVar7 - uVar10;
          if (lVar7 == -1) {
            lVar8 = -1;
          }
          auVar11 = FUN_002f9ccc(&local_68,uVar10,lVar8);
          local_78 = auVar11;
          if (auVar11._8_8_ != 0) {
            if (auVar11._8_8_ == 1) goto LAB_00517080;
                    /* try { // try from 0051712c to 0051713b has its CatchHandler @ 005171fc */
            auVar11 = FUN_002f9ccc(local_78,0,2);
            uVar10 = auVar11._8_8_;
            sVar1 = uVar10;
            if (1 < uVar10) {
              sVar1 = 2;
            }
            iVar3 = memcmp(auVar11._0_8_,&DAT_0015544b,sVar1);
            if ((uVar10 != 2) || (iVar3 != 0)) goto LAB_00517080;
            if (2 < (ulong)local_78._8_8_) {
                    /* try { // try from 00517168 to 00517177 has its CatchHandler @ 005171f8 */
              auVar11 = FUN_002f9ccc(local_78,0,3);
              uVar10 = auVar11._8_8_;
              sVar1 = uVar10;
              if (2 < uVar10) {
                sVar1 = 3;
              }
              iVar3 = memcmp(auVar11._0_8_,&DAT_00150c53,sVar1);
              if ((uVar10 == 3) && (iVar3 == 0)) goto LAB_00517080;
              if ((3 < (ulong)local_78._8_8_) && (*(char *)(local_78._0_8_ + 2) == '[')) {
                lVar8 = local_78._8_8_ - 3;
                pcVar9 = (char *)(local_78._0_8_ + 3);
                do {
                  if (*pcVar9 != '=') {
                    if (*pcVar9 == '[') goto LAB_00517080;
                    break;
                  }
                  lVar8 = lVar8 + -1;
                  pcVar9 = pcVar9 + 1;
                } while (lVar8 != 0);
              }
            }
          }
          uVar10 = local_60;
          if (lVar7 != -1) {
            uVar10 = lVar7 + 1;
          }
          param_2 = local_60;
        } while (uVar10 < local_60);
        goto LAB_005171e0;
      }
    }
LAB_00517080:
    uVar5 = 0;
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_005171f4;
  }
  return;
}

