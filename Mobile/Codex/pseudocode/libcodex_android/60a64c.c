// function: FUN_0060a64c
// address: 0x60a64c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0060a64c(ulong *param_1,undefined8 param_2,int *param_3)

{
  size_t __n;
  ulong uVar1;
  undefined1 *__src;
  byte bVar2;
  char cVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_b0;
  ulong uStack_a8;
  undefined1 *local_a0;
  undefined8 local_90;
  ulong uStack_88;
  undefined1 *local_80;
  byte local_78;
  undefined1 *local_68;
  char local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = (undefined1 *)0x0;
  if (*param_3 == 0xd) {
    if (*(long *)(param_3 + 0x22) == 0) goto LAB_0060a748;
    local_78 = 0;
    local_60 = '\0';
                    /* try { // try from 0060a6f0 to 0060a6fb has its CatchHandler @ 0060a9a4 */
    FUN_0060bbd4(&local_b0);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    local_90 = local_b0;
    local_b0 = local_b0 & 0xffffffffffff0000;
    uStack_88 = uStack_a8;
    local_80 = local_a0;
    if ((local_60 == '\x01') && ((local_78 & 1) != 0)) goto LAB_0060a8c4;
LAB_0060a794:
    cVar3 = (char)param_3[0x31];
joined_r0x0060a79c:
    if (cVar3 != '\x01') goto LAB_0060a8d8;
LAB_0060a7a0:
    uVar8 = local_90;
    __n = local_90 >> 1 & 0x7f;
    if ((local_90 & 1) != 0) {
      __n = uStack_88;
    }
    uVar9 = __n + 1;
    if (0xfffffffffffffff7 < uVar9) {
      if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* try { // try from 0060a998 to 0060a99f has its CatchHandler @ 0060a9f4 */
        uVar6 = FUN_001f3b50(&local_b0);
                    /* catch() { ... } // from try @ 0060a948 with catch @ 0060a9a0 */
                    /* catch() { ... } // from try @ 0060a800 with catch @ 0060a9f4
                       catch() { ... } // from try @ 0060a998 with catch @ 0060a9f4 */
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        if (*(long *)(lVar4 + 0x28) == local_58) {
          FUN_0085cbfc(uVar6);
        }
      }
      goto LAB_0060aa28;
    }
    if (uVar9 < 0x17) {
      uStack_a8 = 0;
      puVar7 = (undefined1 *)((ulong)&local_b0 | 2);
      local_a0 = (undefined1 *)0x0;
      local_b0 = (ulong)CONCAT11(0x28,(char)((int)uVar9 << 1));
      if (__n != 0) goto LAB_0060a820;
    }
    else {
      uVar1 = 0x19;
      if ((uVar9 | 7) != 0x17) {
        uVar1 = (uVar9 | 7) + 1;
      }
                    /* try { // try from 0060a800 to 0060a807 has its CatchHandler @ 0060a9f4 */
      local_a0 = (undefined1 *)FUN_00860984(uVar1);
      local_b0 = uVar1 | 1;
      puVar7 = local_a0 + 1;
      *local_a0 = 0x28;
      uStack_a8 = uVar9;
LAB_0060a820:
      __src = local_80;
      if ((uVar8 & 1) == 0) {
        __src = (undefined1 *)((long)&local_90 + 1);
      }
      memmove(puVar7,__src,__n);
    }
    puVar7[__n] = 0;
                    /* try { // try from 0060a840 to 0060a853 has its CatchHandler @ 0060a9d4 */
    puVar5 = (ulong *)FUN_0081c200(&local_b0,&DAT_0014fd04,1);
    uVar9 = puVar5[1];
    uVar8 = *puVar5;
    param_1[2] = puVar5[2];
    param_1[1] = uVar9;
    *param_1 = uVar8;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
  }
  else {
    if ((*param_3 == 0xc) && (*(long *)(param_3 + 0x1e) != 0)) {
                    /* try { // try from 0060a6a0 to 0060a6a7 has its CatchHandler @ 0060a9c8 */
      FUN_006085d0(&local_b0);
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      cVar3 = (char)param_3[0x31];
      local_90 = local_b0;
      uStack_88 = uStack_a8;
      local_80 = local_a0;
      goto joined_r0x0060a79c;
    }
LAB_0060a748:
    bVar2 = (byte)*(ulong *)(param_3 + 2);
    uVar8 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar8 = *(ulong *)(param_3 + 4);
    }
    if (uVar8 == 0) {
      local_b0 = CONCAT35(local_b0._5_3_,0x6c696e06);
LAB_0060a8a4:
      uStack_88 = uStack_a8;
      local_90 = local_b0;
      local_80 = local_a0;
      local_68 = local_a0;
    }
    else if ((bVar2 & 1) == 0) {
      uStack_a8 = *(ulong *)(param_3 + 4);
      local_b0 = *(ulong *)(param_3 + 2);
      local_a0 = *(undefined1 **)(param_3 + 6);
joined_r0x0060a95c:
      if ((local_b0 & 1) == 0) goto LAB_0060a8a4;
                    /* try { // try from 0060a784 to 0060a78b has its CatchHandler @ 0060a9d0 */
      FUN_0026a954(&local_90,local_a0,uStack_a8);
      local_68 = local_a0;
    }
    else {
                    /* try { // try from 0060a948 to 0060a94f has its CatchHandler @ 0060a9a0 */
      FUN_0024a7cc(&local_b0,*(undefined8 *)(param_3 + 6));
      if ((local_90 & 1) == 0) goto joined_r0x0060a95c;
      if ((local_b0 & 1) == 0) {
        uVar8 = local_b0 >> 1 & 0x7f;
        puVar7 = (undefined1 *)((long)&local_b0 + 1);
      }
      else {
        uVar8 = uStack_a8;
        puVar7 = local_a0;
      }
                    /* try { // try from 0060a97c to 0060a983 has its CatchHandler @ 0060a9d0 */
      FUN_0026a9fc(&local_90,puVar7,uVar8);
      local_68 = local_a0;
    }
    local_a0 = local_68;
    if ((local_b0 & 1) == 0) goto LAB_0060a794;
LAB_0060a8c4:
    free(local_68);
    if ((char)param_3[0x31] == '\x01') goto LAB_0060a7a0;
LAB_0060a8d8:
    if ((local_90 & 1) == 0) {
      param_1[1] = uStack_88;
      *param_1 = local_90;
      param_1[2] = (ulong)local_80;
    }
    else {
                    /* try { // try from 0060a8f8 to 0060a8ff has its CatchHandler @ 0060a9cc */
      FUN_0024a7cc(param_1,local_80,uStack_88);
    }
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_0060aa28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

