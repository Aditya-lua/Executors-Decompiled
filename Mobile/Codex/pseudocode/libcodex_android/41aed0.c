// function: FUN_0041aed0
// address: 0x41aed0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0041aed0(undefined8 param_1,byte *param_2,long *param_3,long param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  plVar1 = (long *)(param_4 + 0x18);
  lVar8 = 0;
  plVar2 = plVar1;
  if (param_5 != (long *)0x0) {
    plVar2 = param_5;
  }
LAB_0041af38:
  bVar4 = *param_2;
  if (bVar4 < 0x6e) {
    if (bVar4 < 0x66) {
      if (bVar4 != 0x61) {
        if (bVar4 == 0) {
          return lVar8;
        }
        goto LAB_0041b010;
      }
      if (*(char *)(param_4 + 3) == '\0') {
        param_2 = param_2 + 1;
        *(undefined1 *)((long)param_3 + 0x32) = *(undefined1 *)(*plVar2 + 4);
        *(undefined1 *)((long)param_3 + 0x31) = *(undefined1 *)(*plVar2 + 5);
      }
      else {
        param_2 = param_2 + 1;
        *(undefined2 *)((long)param_3 + 0x31) = 0x100;
      }
      goto LAB_0041af38;
    }
    if (bVar4 == 0x66) {
      lVar8 = param_4;
    }
    else if (bVar4 == 0x6c) {
      if (param_5 == (long *)0x0) {
        if (*(char *)(param_4 + 3) == '\0') {
          param_2 = param_2 + 1;
          *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)(*plVar1 + 0xb4);
        }
        else {
          param_2 = param_2 + 1;
          *(undefined4 *)((long)param_3 + 0x24) = 0xffffffff;
        }
      }
      else if (*(int *)(param_5[1] + 0xc) == 7) {
        if (*(char *)(*(long *)param_5[1] + 3) == '\0') {
          lVar6 = param_5[4];
          lVar5 = *param_5;
          iVar7 = 0;
          if (lVar6 == 0) {
LAB_0041b190:
            lVar6 = *(long *)(lVar5 + 0x60);
          }
          else {
            if (*(long *)(lVar5 + 0x78) != lVar6) {
              iVar7 = (int)((ulong)(lVar6 - *(long *)(lVar5 + 0x78)) >> 2) + -1;
              goto LAB_0041b190;
            }
            iVar7 = 0;
            lVar6 = *(long *)(lVar5 + 0x60);
          }
          if (lVar6 == 0) {
            *(undefined4 *)((long)param_3 + 0x24) = 0;
            param_2 = param_2 + 1;
          }
          else {
            param_2 = param_2 + 1;
            *(uint *)((long)param_3 + 0x24) =
                 *(int *)(*(long *)(lVar5 + 0x38) +
                         (long)(iVar7 >> (*(uint *)(lVar5 + 0xa0) & 0x1f)) * 4) +
                 (uint)*(byte *)(lVar6 + iVar7);
          }
        }
        else {
          param_2 = param_2 + 1;
          *(undefined4 *)((long)param_3 + 0x24) = 0xffffffff;
        }
      }
      else {
        param_2 = param_2 + 1;
        *(undefined4 *)((long)param_3 + 0x24) = 0xffffffff;
      }
      goto LAB_0041af38;
    }
  }
  else {
    if (bVar4 < 0x73) {
      if (bVar4 != 0x6e) {
        if (bVar4 != 0x70) goto LAB_0041b010;
        if (*(char *)(param_4 + 3) == '\0') {
          param_2 = param_2 + 1;
          uVar3 = *(undefined4 *)(*plVar2 + 0x9c);
          *(undefined4 *)(param_3 + 5) = *(undefined4 *)(*plVar2 + 0xcc);
          *(undefined4 *)((long)param_3 + 0x2c) = uVar3;
        }
        else {
          param_3[5] = -0x100000000;
          param_2 = param_2 + 1;
        }
        goto LAB_0041af38;
      }
      if (param_5 == (long *)0x0) {
        if (*(char *)(param_4 + 3) == '\0') {
          if (*(long *)(*plVar1 + 0x40) != 0) {
            param_2 = param_2 + 1;
            *param_3 = *(long *)(*plVar1 + 0x40) + 0x18;
            goto LAB_0041af38;
          }
        }
        else if (*(long *)(param_4 + 0x28) != 0) {
          param_2 = param_2 + 1;
          *param_3 = *(long *)(param_4 + 0x28) + 0x18;
          goto LAB_0041af38;
        }
      }
      else {
        lVar5 = *(long *)param_5[1];
        if (*(char *)(lVar5 + 3) == '\0') {
          lVar5 = *(long *)(*(long *)(lVar5 + 0x18) + 0x40);
          if (lVar5 != 0) {
            param_2 = param_2 + 1;
            *param_3 = lVar5 + 0x18;
            goto LAB_0041af38;
          }
        }
        else if (*(long *)(lVar5 + 0x28) != 0) {
          param_2 = param_2 + 1;
          *param_3 = *(long *)(lVar5 + 0x28) + 0x18;
          goto LAB_0041af38;
        }
      }
      *param_3 = 0;
      param_2 = param_2 + 1;
      goto LAB_0041af38;
    }
    if (bVar4 == 0x75) {
      param_2 = param_2 + 1;
      *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_4 + 6);
      goto LAB_0041af38;
    }
    if (bVar4 == 0x73) {
      if (*(char *)(param_4 + 3) == '\0') {
        lVar6 = *plVar2;
        param_3[1] = (long)&DAT_001571da;
        lVar5 = *(long *)(lVar6 + 8) + 0x18;
        uVar3 = *(undefined4 *)(*(long *)(lVar6 + 8) + 0x14);
        param_3[2] = lVar5;
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(*plVar2 + 0xb4);
        lVar5 = FUN_00422a24(param_3 + 8,0x100,lVar5,uVar3);
        param_3[3] = lVar5;
        param_2 = param_2 + 1;
      }
      else {
        *(undefined4 *)(param_3 + 4) = 0xffffffff;
        param_3[1] = (long)&DAT_00154b76;
        param_3[2] = (long)&DAT_00158f5b;
        param_2 = param_2 + 1;
        param_3[3] = (long)&DAT_00152a6a;
      }
      goto LAB_0041af38;
    }
  }
LAB_0041b010:
  param_2 = param_2 + 1;
  goto LAB_0041af38;
}

