// function: FUN_0083fb38
// address: 0x83fb38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0083fb38(undefined8 param_1,int *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong *puVar7;
  byte *pbVar8;
  void *__dest;
  undefined1 auVar9 [16];
  char local_128 [8];
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  int local_100 [2];
  undefined8 local_f8;
  char *local_f0;
  int *piStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  char local_38 [8];
  
  uStack_d8 = 0;
  local_f0 = "create_directories";
  piStack_e8 = param_2;
  local_e0 = param_1;
  if (param_2 == (int *)0x0) {
    local_f8 = FUN_0081d804();
  }
  else {
    *param_2 = 0;
    local_f8 = FUN_0081d804();
    *(undefined8 *)(param_2 + 2) = local_f8;
  }
  local_100[0] = 0;
  FUN_0083f274(local_38,param_1,&local_d0,local_100);
  if (local_38[0] != -1) {
    if (local_38[0] == '\x02') {
      bVar3 = 0;
    }
    else {
      if (local_38[0] == '\0') {
        puVar7 = (ulong *)local_100;
      }
      else {
        uStack_c8 = FUN_0081d71c();
        puVar7 = &local_d0;
        local_d0 = 0x11;
      }
      bVar3 = FUN_0083f774(&local_f0,puVar7);
    }
    goto LAB_0083fc20;
  }
  auVar9 = FUN_00818440(param_1);
  uVar5 = auVar9._8_8_;
  if (0xfffffffffffffff7 < uVar5) {
    uVar6 = FUN_001f3b50(&local_d0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0083fd04 with catch @ 0083fd94
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0083fd4c with catch @ 0083fda4
                        */
    if (((byte)local_120 & 1) != 0) {
      free(local_110);
    }
    auVar9 = FUN_0085cbfc(uVar6);
    pbVar8 = auVar9._8_8_;
    uVar5 = *(ulong *)(pbVar8 + 8);
    pbVar2 = *(byte **)(pbVar8 + 0x10);
    if ((*pbVar8 & 1) == 0) {
      pbVar2 = pbVar8 + 1;
      uVar5 = (ulong)(*pbVar8 >> 1);
    }
    iVar4 = FUN_008191f0(auVar9._0_8_,pbVar2,uVar5);
    return iVar4 == 0;
  }
  if (uVar5 < 0x17) {
    __dest = (void *)((ulong)&local_d0 | 1);
    local_d0 = CONCAT71(local_d0._1_7_,(char)(auVar9._8_4_ << 1));
    if (uVar5 != 0) goto LAB_0083fc74;
  }
  else {
    uVar1 = (uVar5 & 0xfffffffffffffff8) + 8;
    if ((uVar5 | 7) != 0x17) {
      uVar1 = uVar5 | 7;
    }
    __dest = (void *)FUN_00860984(uVar1 + 1);
    local_d0 = uVar1 + 1 | 1;
    uStack_c8 = uVar5;
    local_c0 = __dest;
LAB_0083fc74:
    memmove(__dest,auVar9._0_8_,uVar5);
  }
  *(undefined1 *)((long)__dest + uVar5) = 0;
  uStack_118 = uStack_c8;
  local_120 = local_d0;
  local_110 = local_c0;
  uVar5 = local_d0 >> 1 & 0x7f;
  if ((local_d0 & 1) != 0) {
    uVar5 = uStack_c8;
  }
  if (uVar5 == 0) {
LAB_0083fd4c:
                    /* try { // try from 0083fd4c to 0083fd6b has its CatchHandler @ 0083fda4 */
    bVar3 = FUN_0083fe00(param_1,local_100);
    if (local_100[0] != 0) {
      bVar3 = FUN_0083f774(&local_f0,local_100);
    }
  }
  else {
                    /* try { // try from 0083fcb0 to 0083fcc3 has its CatchHandler @ 0083fda0 */
    FUN_0083f274(local_128,&local_120,&local_d0,local_100);
    if (local_128[0] == -1) {
      uVar5 = FUN_0083fdc0(&local_120,param_1);
      if ((uVar5 & 1) == 0) {
                    /* try { // try from 0083fd2c to 0083fd37 has its CatchHandler @ 0083fd9c */
        FUN_0083fb38(&local_120,param_2);
        if ((param_2 == (int *)0x0) || (*param_2 == 0)) goto LAB_0083fd4c;
        bVar3 = 0;
      }
      else {
        local_d0 = CONCAT44(local_d0._4_4_,0x16);
                    /* try { // try from 0083fd04 to 0083fd0f has its CatchHandler @ 0083fd94 */
        bVar3 = FUN_0083f874(&local_f0,&local_d0);
      }
    }
    else {
      if (local_128[0] == '\x02') goto LAB_0083fd4c;
      if (local_128[0] == '\0') {
                    /* try { // try from 0083fcdc to 0083fce7 has its CatchHandler @ 0083fd9c */
        bVar3 = FUN_0083f774(&local_f0,local_100);
      }
      else {
        local_d0 = CONCAT44(local_d0._4_4_,0x14);
                    /* try { // try from 0083fd1c to 0083fd27 has its CatchHandler @ 0083fd98 */
        bVar3 = FUN_0083f874(&local_f0,&local_d0);
      }
    }
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
LAB_0083fc20:
  return (bool)(bVar3 & 1);
}

