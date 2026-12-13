// function: FUN_005b8680
// address: 0x5b8680
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b8680(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  size_t sVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_2 == 0) {
    FUN_005b61c0(param_1,&DAT_0014ff38,2);
    if (((*(byte *)(param_1 + 0x41) & 1) != 0) || ((*(byte *)(param_1 + 0x43) & 1) != 0))
    goto LAB_005b8ac8;
    if (*(char *)(param_1 + 0x44) == '\x01') {
      *(undefined1 *)(param_1 + 0x43) = 1;
      goto LAB_005b8ac8;
    }
    if (*(char *)(param_1 + 0x45) == '\x01') {
      if (*(uint *)(param_1 + 4) != 0) {
        uVar8 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
        if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
          uVar8 = *(ulong *)(param_1 + 0x28);
        }
        if ((*(ulong *)(param_1 + 0x48) <= uVar8) &&
           ((ulong)*(uint *)(param_1 + 4) < uVar8 - *(ulong *)(param_1 + 0x48))) {
          *(undefined1 *)(param_1 + 0x43) = 1;
          goto LAB_005b8ac8;
        }
      }
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
    if (*(long *)(param_1 + 8) == 0) {
LAB_005b8b24:
      *(undefined1 *)(param_1 + 0x41) = 1;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x20);
      uVar8 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar8 = *(ulong *)(param_1 + 0x28);
      }
      if (*(long *)(param_1 + 8) - 1U < uVar8) goto LAB_005b8b24;
      FUN_0081c344((byte *)(param_1 + 0x20),10);
    }
    *(undefined1 *)(param_1 + 0x40) = 1;
    goto LAB_005b8ac8;
  }
  FUN_005bb12c(param_1,param_2 + 0x30,param_2 + 0x40);
  FUN_005b61c0(param_1,&DAT_00151d81,1);
  if (*(long *)(param_2 + 0x60) == 0) {
    if ((*(byte *)(param_2 + 0x70) & 1) != 0) goto LAB_005b88f8;
  }
  else {
    uVar8 = 1;
    if (((*(byte *)(param_1 + 0x41) & 1) == 0) && ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
      puVar7 = (undefined8 *)**(undefined8 **)(param_2 + 0x58);
      if (puVar7 == (undefined8 *)0x0) {
        FUN_005b61c0(param_1,&DAT_00152959,1);
        uVar8 = *(ulong *)(param_2 + 0x60);
      }
      else {
        pcVar6 = (char *)*puVar7;
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          pcVar6 = "_";
        }
        sVar3 = strlen(pcVar6);
        FUN_005b61c0(param_1,pcVar6,sVar3);
        if (puVar7[7] != 0) {
          FUN_005b61c0(param_1,&DAT_001581b9,2);
          FUN_005b8b44(param_1,puVar7[7],0);
        }
        uVar8 = *(ulong *)(param_2 + 0x60);
      }
      if (1 < uVar8) {
        uVar9 = 1;
        do {
          uVar8 = 1;
          if (((*(byte *)(param_1 + 0x41) & 1) != 0) || ((*(byte *)(param_1 + 0x43) & 1) != 0))
          break;
          FUN_005b61c0(param_1,&DAT_0014cf5b,2);
          puVar7 = *(undefined8 **)(*(long *)(param_2 + 0x58) + uVar9 * 8);
          if (puVar7 == (undefined8 *)0x0) {
            FUN_005b61c0(param_1,&DAT_00152959,1);
          }
          else {
            pcVar6 = (char *)*puVar7;
            if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
              pcVar6 = "_";
            }
            sVar3 = strlen(pcVar6);
            FUN_005b61c0(param_1,pcVar6,sVar3);
            if (puVar7[7] != 0) {
              FUN_005b61c0(param_1,&DAT_001581b9,2);
              FUN_005b8b44(param_1,puVar7[7],0);
            }
          }
          uVar8 = *(ulong *)(param_2 + 0x60);
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
    }
    if ((*(byte *)(param_2 + 0x70) & 1) != 0) {
      if (uVar8 != 0) {
        FUN_005b61c0(param_1,&DAT_0014cf5b,2);
      }
LAB_005b88f8:
      FUN_005b61c0(param_1,&DAT_0014f575,3);
      if (*(long *)(param_2 + 0x88) != 0) {
        FUN_005b61c0(param_1,&DAT_001581b9,2);
        lVar4 = *(long *)(param_2 + 0x88);
        if ((lVar4 == 0) || (*(int *)(lVar4 + 8) != DAT_00881068)) {
          FUN_005bb01c(param_1,lVar4,0);
        }
        else {
          FUN_005b8b44(param_1,*(undefined8 *)(lVar4 + 0x20),0);
        }
      }
    }
  }
  FUN_005b61c0(param_1,&DAT_0014fd04,1);
  if (*(long *)(param_2 + 0x68) != 0) {
    FUN_005b61c0(param_1,&DAT_001581b9,2);
    lVar4 = *(long *)(param_2 + 0x68);
    if ((lVar4 == 0) || (*(int *)(lVar4 + 8) != DAT_00881058)) {
      FUN_005bb01c(param_1,lVar4,0);
    }
    else {
      lVar1 = *(long *)(lVar4 + 0x28);
      if (*(long *)(lVar4 + 0x30) != 0) {
        lVar1 = lVar1 + 1;
      }
      FUN_005bc458(param_1,lVar4 + 0x20,lVar1 != 1);
    }
  }
  if (((*(byte *)(param_1 + 0x41) & 1) == 0) && ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
    if (*(char *)(param_1 + 0x44) == '\x01') {
      *(undefined1 *)(param_1 + 0x43) = 1;
    }
    else {
      if (*(char *)(param_1 + 0x45) == '\x01') {
        if (*(uint *)(param_1 + 4) != 0) {
          uVar8 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
          if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
            uVar8 = *(ulong *)(param_1 + 0x28);
          }
          if ((*(ulong *)(param_1 + 0x48) <= uVar8) &&
             ((ulong)*(uint *)(param_1 + 4) < uVar8 - *(ulong *)(param_1 + 0x48))) {
            *(undefined1 *)(param_1 + 0x43) = 1;
            goto LAB_005b8aa0;
          }
        }
        *(undefined1 *)(param_1 + 0x45) = 0;
      }
      if (*(long *)(param_1 + 8) == 0) {
LAB_005b8a84:
        *(undefined1 *)(param_1 + 0x41) = 1;
      }
      else {
        bVar2 = *(byte *)(param_1 + 0x20);
        uVar8 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar8 = *(ulong *)(param_1 + 0x28);
        }
        if (*(long *)(param_1 + 8) - 1U < uVar8) goto LAB_005b8a84;
        FUN_0081c344((byte *)(param_1 + 0x20),10);
      }
      *(undefined1 *)(param_1 + 0x40) = 1;
    }
  }
LAB_005b8aa0:
  iVar5 = *(int *)(param_1 + 0x38);
  lVar4 = *(long *)(param_2 + 0x90);
  *(int *)(param_1 + 0x38) = iVar5 + 1;
  if (lVar4 != 0) {
    FUN_005b0934(param_1);
    iVar5 = *(int *)(param_1 + 0x38) + -1;
  }
  *(int *)(param_1 + 0x38) = iVar5;
LAB_005b8ac8:
  FUN_005b61c0(param_1,&DAT_001571f4,3);
  return;
}

