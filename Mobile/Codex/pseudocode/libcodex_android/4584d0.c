// function: FUN_004584d0
// address: 0x4584d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004584d0(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  char *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  puVar8 = (undefined8 *)(param_1 + 0x94);
  uVar9 = *puVar8;
  local_50 = uVar9;
  FUN_00443ca4();
  if (*(int *)(param_1 + 0x90) == 0x119) {
    uStack_58 = *(undefined8 *)(param_1 + 0x9c);
    local_60 = *puVar8;
    pcVar10 = *(char **)(param_1 + 0xa8);
    FUN_00443ca4(param_1);
    local_68 = pcVar10;
  }
  else {
    FUN_0045ad0c(param_1,"method name");
    if ((*(int *)(param_1 + 0x90) - 0x123U < 0x15) && (*(int *)(param_1 + 0x94) == (int)uVar9)) {
      pcVar10 = *(char **)(param_1 + 0xa8);
      uStack_58 = *(undefined8 *)(param_1 + 0x9c);
      local_60 = *puVar8;
      local_68 = pcVar10;
      FUN_00443ca4(param_1);
    }
    else {
      pcVar10 = *(char **)(param_1 + 0x138);
      local_60 = *(undefined8 *)(param_1 + 0x94);
      local_68 = pcVar10;
      uStack_58 = local_60;
    }
  }
  bVar4 = false;
  uStack_80 = uStack_58;
  if ((*(char *)(param_1 + 0x178) != '\0') && (pcVar10 != (char *)0x0)) {
    if (*pcVar10 == '_') {
      bVar4 = pcVar10[1] != '_';
    }
    else {
      bVar4 = false;
    }
  }
  local_88 = param_2;
  uVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x50);
  FUN_00438a9c(uVar9,&local_88,param_3,&local_68,&local_60,&local_50,0x3a,bVar4);
  if (*(char *)(param_1 + 0x68) == '\0') {
    puVar8 = (undefined8 *)0x0;
    iVar1 = *(int *)(param_1 + 0x90);
  }
  else {
    puVar8 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x30);
    puVar8[2] = 0;
    puVar8[3] = 0;
    *puVar8 = 0xffffffffffffffff;
    puVar8[1] = 0xffffffffffffffff;
    puVar8[4] = 0xffffffffffffffff;
    puVar8[5] = 0xffffffffffffffff;
    iVar1 = *(int *)(param_1 + 0x90);
  }
  if (iVar1 == 0x3c) {
    FUN_0043e5e8(&local_88,param_1 + 0x70);
    if ((int)local_88 == 0x3c) {
      auVar11 = FUN_00458eac(param_1,puVar8,0);
      uVar5 = FUN_004587e4(param_1,uVar9,1);
      cVar2 = *(char *)(param_1 + 0x68);
      goto joined_r0x004586b0;
    }
  }
  auVar11 = ZEXT816(0);
  uVar5 = FUN_004587e4(param_1,uVar9,1);
  cVar2 = *(char *)(param_1 + 0x68);
joined_r0x004586b0:
  if ((cVar2 != '\0') && (*(long *)(param_1 + 0x4d8) != 0)) {
    uVar6 = ((ulong)(uint)((int)uVar5 << 3) + 8 ^ uVar5 >> 0x20) * -0x622015f714c7d297;
    uVar6 = (uVar5 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
    uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >>
            ((ulong)*(byte *)(param_1 + 0x4e0) & 0x3f);
    if ((*(ulong *)(*(long *)(param_1 + 0x4c8) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar6 & 0x3f) & 1) != 0) {
      do {
        if (*(ulong *)(*(long *)(param_1 + 0x4b0) + uVar6 * 0x10) == uVar5) {
          piVar7 = *(int **)(*(long *)(param_1 + 0x4b0) + uVar6 * 0x10 + 8);
          if (*piVar7 != DAT_00882b30) {
            piVar7 = (int *)0x0;
          }
          *(undefined8 **)(piVar7 + 10) = puVar8;
          break;
        }
        uVar6 = uVar6 + 1 & *(long *)(param_1 + 0x4d0) - 1U;
      } while ((*(ulong *)(*(long *)(param_1 + 0x4c8) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar6 & 0x3f) & 1) != 0);
    }
  }
  if (*(int *)(uVar5 + 8) != DAT_00880d88) {
    uVar5 = 0;
  }
  if ((uVar5 != 0) && (auVar11._8_8_ != 0)) {
    *(undefined1 (*) [16])(uVar5 + 0x28) = auVar11;
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

