// function: FUN_004c12d0
// address: 0x4c12d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c12d0(undefined4 param_1,int param_2,char *param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  void *__src;
  size_t sVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  int iVar16;
  undefined8 local_78;
  void *pvStack_70;
  long local_68;
  
  lVar8 = DAT_008833b0;
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (*(char *)(DAT_008833b0 + 0x2924) != '\0') {
    cVar6 = *(char *)(DAT_008833b0 + 0x2926);
    lVar15 = *(long *)(DAT_008833b0 + 0x14c0);
    if (cVar6 == -1) {
      iVar10 = *(int *)(lVar15 + 0x108);
      iVar12 = *(int *)(DAT_008833b0 + 0x292c);
      *(undefined1 *)(DAT_008833b0 + 0x2926) = 0;
      iVar16 = iVar10 + 1;
      if (iVar12 <= iVar10) {
        if (iVar12 == 0) {
          iVar12 = 8;
        }
        else {
          iVar12 = iVar12 + iVar12 / 2;
        }
        if (iVar12 <= iVar16) {
          iVar12 = iVar16;
        }
        FUN_004ca650(lVar8 + 0x2928,iVar12);
      }
      iVar12 = *(int *)(lVar8 + 0x2928);
      if (iVar12 <= iVar10) {
        lVar11 = (long)iVar12 * 0xc;
        iVar12 = (iVar10 - iVar12) + 1;
        do {
          iVar12 = iVar12 + -1;
          puVar1 = (undefined8 *)(*(long *)(lVar8 + 0x2930) + lVar11);
          lVar11 = lVar11 + 0xc;
          *puVar1 = 0xff000000000000;
          *(undefined4 *)(puVar1 + 1) = 0xffffffff;
        } while (iVar12 != 0);
      }
      uVar3 = *(uint *)(lVar15 + 0x108);
      *(int *)(lVar8 + 0x2928) = iVar16;
      if (-1 < (int)uVar3) {
        uVar13 = 0;
        puVar14 = *(undefined4 **)(lVar8 + 0x2930);
        do {
          uVar5 = param_1;
          if (uVar13 < uVar3) {
            uVar5 = *(undefined4 *)(*(long *)(lVar15 + 0x110) + uVar13 * 4);
          }
          uVar13 = uVar13 + 1;
          *puVar14 = uVar5;
          puVar14 = puVar14 + 3;
        } while (uVar3 + 1 != uVar13);
      }
    }
    else if (*(int *)(lVar15 + 0x108) == (int)cVar6) {
      lVar15 = *(long *)(DAT_008833b0 + 0x2930) + (long)(int)cVar6 * 0xc;
      if (*(int *)(lVar15 + 8) == -1) {
        local_78 = 0;
        pvStack_70 = (void *)0x0;
        if (param_2 < 0xc) {
          if (param_2 == 4) {
            FUN_0049b7c8(&pvStack_70,&local_78,&DAT_00154cb2,(ulong)param_3 & 0xffffffff);
          }
          else if (param_2 == 0xb) {
            if (param_4 == 0) {
              sVar9 = strlen(param_3);
            }
            else {
              sVar9 = param_4 - (long)param_3;
            }
            FUN_0049b7c8(&pvStack_70,&local_78,&DAT_00151c93,sVar9,param_3);
          }
        }
        else if (param_2 == 0xc) {
          FUN_0049b7c8(&pvStack_70,&local_78,"(void*)0x%p",param_3);
        }
        else if (param_2 == 0xd) {
          FUN_0049b7c8(&pvStack_70,&local_78,"0x%08X [override]",param_1);
        }
        __src = pvStack_70;
        uVar4 = *(uint *)(lVar8 + 0x2938);
        iVar16 = ((int)local_78 - (int)pvStack_70) + 1;
        uVar3 = uVar4;
        if (uVar4 < 2) {
          uVar3 = 1;
        }
        iVar10 = *(int *)(lVar8 + 0x293c);
        iVar12 = uVar3 + iVar16;
        *(uint *)(lVar15 + 8) = uVar4 - (uVar4 != 0);
        if (iVar10 <= iVar12) {
          iVar2 = iVar12;
          if (iVar12 <= iVar10 * 2) {
            iVar2 = iVar10 * 2;
          }
          FUN_0049c9f4(lVar8 + 0x2938,iVar2);
          iVar10 = *(int *)(lVar8 + 0x293c);
        }
        if (iVar10 < iVar12) {
          if (iVar10 == 0) {
            iVar10 = 8;
          }
          else {
            iVar10 = iVar10 + iVar10 / 2;
          }
          if (iVar10 <= iVar12) {
            iVar10 = iVar12;
          }
          FUN_0049c9f4(lVar8 + 0x2938,iVar10);
        }
        *(int *)(lVar8 + 0x2938) = iVar12;
        memcpy((void *)(*(long *)(lVar8 + 0x2940) + (long)(int)((long)(int)uVar3 + -1)),__src,
               (long)iVar16);
        *(undefined1 *)(*(long *)(lVar8 + 0x2940) + (long)(int)uVar3 + -1 + (long)iVar16) = 0;
        cVar6 = *(char *)(lVar15 + 6);
        *(undefined1 *)(lVar15 + 5) = 1;
      }
      else {
        cVar6 = *(char *)(lVar15 + 6);
        *(undefined1 *)(lVar15 + 5) = 1;
      }
      if (cVar6 == -1) {
        *(char *)(lVar15 + 6) = (char)param_2;
      }
    }
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

