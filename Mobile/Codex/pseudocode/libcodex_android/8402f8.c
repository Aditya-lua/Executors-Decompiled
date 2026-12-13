// function: FUN_008402f8
// address: 0x8402f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_008402f8(int param_1,byte *param_2,ulong *param_3)

{
  char *__s;
  uint uVar1;
  int iVar2;
  DIR *__dirp;
  uint *puVar3;
  ulong uVar4;
  dirent *pdVar5;
  size_t sVar6;
  long lVar7;
  long *plVar8;
  byte *pbVar9;
  long lVar10;
  ulong local_98;
  long *local_90;
  ulong local_88;
  long *local_80;
  ulong local_78;
  long *local_70;
  void *local_68;
  
  pbVar9 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar9 = param_2 + 1;
  }
  iVar2 = openat(param_1,(char *)pbVar9,0x8c000);
  if (iVar2 == -1) {
    puVar3 = (uint *)__errno();
    uVar1 = *puVar3;
    plVar8 = (long *)FUN_0081d71c();
    *param_3 = (ulong)uVar1;
    param_3[1] = (ulong)plVar8;
    local_78 = 2;
    local_70 = plVar8;
    uVar4 = (**(code **)(*plVar8 + 0x20))(plVar8,(ulong)uVar1,&local_78);
    if (((uVar4 & 1) != 0) ||
       (uVar4 = (**(code **)(*local_70 + 0x28))(local_70,param_3,local_78 & 0xffffffff),
       (uVar4 & 1) != 0)) {
      *(int *)param_3 = 0;
      uVar4 = FUN_0081d804();
      param_3[1] = uVar4;
      return 0;
    }
    local_78 = 0x14;
    local_70 = plVar8;
    uVar4 = (**(code **)(*(long *)param_3[1] + 0x20))((long *)param_3[1],(int)*param_3,&local_78);
    if (((uVar4 & 1) == 0) &&
       (uVar4 = (**(code **)(*local_70 + 0x28))(local_70,param_3,local_78 & 0xffffffff),
       (uVar4 & 1) == 0)) {
      local_88 = 0x28;
      local_80 = plVar8;
      uVar4 = (**(code **)(*(long *)param_3[1] + 0x20))((long *)param_3[1],(int)*param_3,&local_88);
      if (((uVar4 & 1) == 0) &&
         (uVar4 = (**(code **)(*local_80 + 0x28))(local_80,param_3,local_88 & 0xffffffff),
         (uVar4 & 1) == 0)) {
        local_98 = 0x1f;
        local_90 = plVar8;
        uVar4 = (**(code **)(*(long *)param_3[1] + 0x20))
                          ((long *)param_3[1],(int)*param_3,&local_98);
        if (((uVar4 & 1) == 0) &&
           (uVar4 = (**(code **)(*local_90 + 0x28))(local_90,param_3,local_98 & 0xffffffff),
           (uVar4 & 1) == 0)) {
          return 0;
        }
      }
    }
    *(int *)param_3 = 0;
    uVar4 = FUN_0081d804();
    param_3[1] = uVar4;
    pbVar9 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar9 = *(byte **)(param_2 + 0x10);
    }
    iVar2 = unlinkat(param_1,(char *)pbVar9,0);
    if (iVar2 == -1) {
      *param_3 = (ulong)*puVar3;
      param_3[1] = (ulong)plVar8;
      return 0;
    }
    return 1;
  }
  __dirp = fdopendir(iVar2);
  if (__dirp == (DIR *)0x0) {
    iVar2 = close(iVar2);
    puVar3 = (uint *)__errno(iVar2);
    uVar1 = *puVar3;
    uVar4 = FUN_0081d71c();
    *param_3 = (ulong)uVar1;
    param_3[1] = uVar4;
    return 0;
  }
  puVar3 = (uint *)__errno();
  lVar10 = 0;
  uVar4 = FUN_0081d804();
LAB_0084038c:
  do {
    *puVar3 = 0;
    *(int *)param_3 = 0;
    param_3[1] = uVar4;
                    /* try { // try from 00840398 to 0084039f has its CatchHandler @ 00840660 */
    pdVar5 = readdir(__dirp);
    if (pdVar5 == (dirent *)0x0) {
      uVar1 = *puVar3;
      if (uVar1 != 0) {
        uVar4 = FUN_0081d71c();
        *param_3 = (ulong)uVar1;
        param_3[1] = uVar4;
      }
LAB_008404a4:
      pbVar9 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        pbVar9 = *(byte **)(param_2 + 0x10);
      }
                    /* try { // try from 008404b8 to 008404c3 has its CatchHandler @ 00840640 */
      iVar2 = unlinkat(param_1,(char *)pbVar9,0x200);
      if (iVar2 == -1) {
        uVar1 = *puVar3;
        uVar4 = FUN_0081d71c();
        *param_3 = (ulong)uVar1;
        param_3[1] = uVar4;
      }
      else {
        lVar10 = lVar10 + 1;
      }
      closedir(__dirp);
      return lVar10;
    }
    __s = pdVar5->d_name;
    sVar6 = strlen(__s);
    if (sVar6 == 2) goto LAB_00840380;
    if (sVar6 != 1) goto LAB_008403d8;
  } while (*__s == '.');
  sVar6 = 1;
  goto LAB_008403d8;
LAB_00840380:
  if (*(short *)__s == 0x2e2e) goto LAB_0084038c;
  sVar6 = 2;
LAB_008403d8:
  if ((sVar6 == 0) || ((int)*param_3 != 0)) goto LAB_008404a4;
  local_78 = 0;
  local_70 = (long *)0x0;
  local_68 = (void *)0x0;
                    /* try { // try from 008403ec to 008403ff has its CatchHandler @ 00840648 */
  FUN_001f3814(&local_78,__s,__s + sVar6);
                    /* try { // try from 00840400 to 0084040f has its CatchHandler @ 00840644 */
  lVar7 = FUN_008402f8(iVar2,&local_78,param_3);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  lVar10 = lVar7 + lVar10;
  goto LAB_0084038c;
}

