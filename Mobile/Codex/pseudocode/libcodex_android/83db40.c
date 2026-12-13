// function: FUN_0083db40
// address: 0x83db40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0083db40(undefined8 *param_1,ulong *param_2)

{
  char *__s;
  uint uVar1;
  uint *puVar2;
  ulong uVar3;
  DIR *pDVar4;
  dirent *pdVar5;
  size_t sVar6;
  ulong uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  ulong local_98 [2];
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar2 = (uint *)__errno();
  uVar3 = FUN_0081d804();
  pDVar4 = (DIR *)*param_1;
  *puVar2 = 0;
  *(int *)param_2 = 0;
  param_2[1] = uVar3;
  pdVar5 = readdir(pDVar4);
  do {
    if (pdVar5 == (dirent *)0x0) {
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        uVar3 = FUN_0081d71c();
        *param_2 = (ulong)uVar1;
        param_2[1] = uVar3;
      }
LAB_0083dc74:
      closedir((DIR *)*param_1);
      *param_1 = 0;
      return 0;
    }
    uVar1 = pdVar5->d_type - 1;
    if (uVar1 < 0xc) {
      uVar7 = (ulong)uVar1 & 0xff;
      uVar8 = (&DAT_001956e4)[uVar7];
      uVar9 = (&DAT_001956f0)[uVar7];
    }
    else {
      uVar8 = 0;
      uVar9 = 0;
    }
    __s = pdVar5->d_name;
    sVar6 = strlen(__s);
    if (sVar6 == 2) {
      if (*(short *)__s != 0x2e2e) goto LAB_0083dc20;
    }
    else if ((sVar6 != 1) || (*__s != '.')) {
LAB_0083dc20:
      if ((sVar6 != 0) && ((int)*param_2 == 0)) {
        local_98[0] = 0;
        local_98[1] = 0;
        local_88 = (void *)0x0;
                    /* try { // try from 0083dc34 to 0083dc47 has its CatchHandler @ 0083dd50 */
        FUN_001f3814(local_98,__s,__s + sVar6);
        if ((*(byte *)(param_1 + 1) & 1) == 0) {
          uStack_78 = param_1[2];
          local_80 = param_1[1];
          local_70 = param_1[3];
        }
        else {
                    /* try { // try from 0083dcac to 0083dcb3 has its CatchHandler @ 0083dd1c */
          FUN_0024a7cc(&local_80,param_1[3],param_1[2]);
        }
                    /* try { // try from 0083dcb4 to 0083dcbf has its CatchHandler @ 0083dd24 */
        FUN_0026a86c(&local_80,local_98);
        if ((*(byte *)(param_1 + 4) & 1) != 0) {
          free((void *)param_1[6]);
        }
        uVar3 = local_80;
        local_80 = local_80 & 0xffffffffffff0000;
        *(undefined1 *)(param_1 + 0xd) = uVar9;
        param_1[6] = local_70;
        param_1[5] = uStack_78;
        param_1[4] = uVar3;
        param_1[8] = 0xffffffffffffffff;
        param_1[9] = 0xffffffffffffffff;
        param_1[10] = 0;
        param_1[0xb] = 0x8000000000000000;
        *(undefined1 *)((long)param_1 + 0x69) = uVar8;
        param_1[0xc] = 0xffff0000ffff;
        if ((local_98[0] & 1) != 0) {
          free(local_88);
        }
        return 1;
      }
      goto LAB_0083dc74;
    }
    pDVar4 = (DIR *)*param_1;
    *puVar2 = 0;
    *(int *)param_2 = 0;
    param_2[1] = uVar3;
    pdVar5 = readdir(pDVar4);
  } while( true );
}

