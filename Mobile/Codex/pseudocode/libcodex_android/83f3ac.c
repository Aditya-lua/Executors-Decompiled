// function: FUN_0083f3ac
// address: 0x83f3ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0083f3ac(undefined8 param_1,undefined8 param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 local_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  long local_218;
  long local_210;
  char local_190 [8];
  long local_188;
  long local_180;
  long local_130;
  long local_128;
  undefined1 auStack_108 [8];
  int local_100;
  long local_f8;
  long local_f0;
  undefined4 local_e8;
  long local_a0;
  long local_98;
  char local_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_60 = "copy_file";
  puStack_58 = param_4;
  local_50 = param_2;
  uStack_48 = param_1;
  if (param_4 == (undefined4 *)0x0) {
    local_68 = FUN_0081d804();
  }
  else {
    *param_4 = 0;
    local_68 = FUN_0081d804();
    *(undefined8 *)(param_4 + 2) = local_68;
  }
  local_70 = (ulong)local_70._4_4_ << 0x20;
  FUN_0083f6b0(auStack_108,param_1,&local_70,0x800);
  if ((int)local_70 != 0) {
                    /* try { // try from 0083f42c to 0083f437 has its CatchHandler @ 0083f69c */
    uVar1 = FUN_0083f774(&local_60,&local_70);
    goto LAB_0083f4a0;
  }
  if (local_78 != '\x01') {
    local_68 = FUN_0081d71c();
    local_70 = 0x5f;
                    /* try { // try from 0083f490 to 0083f49b has its CatchHandler @ 0083f690 */
    uVar1 = FUN_0083f774(&local_60,&local_70);
    goto LAB_0083f4a0;
  }
                    /* try { // try from 0083f448 to 0083f45b has its CatchHandler @ 0083f694 */
  FUN_0083f274(local_190,param_2,&local_188,&local_70);
  if (local_190[0] == -1) {
    uVar3 = 0x41;
    uVar1 = 1;
    goto LAB_0083f510;
  }
  if (local_190[0] != '\x01') {
    if (local_190[0] == '\0') {
                    /* try { // try from 0083f474 to 0083f47f has its CatchHandler @ 0083f678 */
      uVar1 = FUN_0083f774(&local_60,&local_70);
    }
    else {
      uStack_220 = FUN_0081d71c();
      local_228 = 0x5f;
                    /* try { // try from 0083f554 to 0083f55f has its CatchHandler @ 0083f674 */
      uVar1 = FUN_0083f774(&local_60,&local_228);
    }
    goto LAB_0083f4a0;
  }
  if ((local_f8 == local_188) && (local_f0 == local_180)) {
    local_228 = CONCAT44(local_228._4_4_,0x11);
                    /* try { // try from 0083f4f8 to 0083f503 has its CatchHandler @ 0083f670 */
    uVar1 = FUN_0083f874(&local_60,&local_228);
    goto LAB_0083f4a0;
  }
  if ((param_3 & 1) != 0) {
LAB_0083f618:
    uVar1 = 0;
    goto LAB_0083f4a0;
  }
  if (((param_3 & 0xffff) >> 2 & 1) == 0) {
    if (((param_3 & 0xffff) >> 1 & 1) == 0) {
      uStack_220 = FUN_0081d71c();
      local_228 = 0x11;
                    /* try { // try from 0083f580 to 0083f58b has its CatchHandler @ 0083f668 */
      uVar2 = FUN_0083f774(&local_60,&local_228);
      uVar1 = 0;
      if ((uVar2 & 1) == 0) goto LAB_0083f4a0;
      uVar3 = 1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      uVar3 = 1;
    }
  }
  else {
    if (local_a0 < local_130) goto LAB_0083f618;
    uVar1 = 0;
    uVar3 = 1;
    if ((local_a0 == local_130) && (local_98 <= local_128)) goto LAB_0083f4a0;
  }
LAB_0083f510:
                    /* try { // try from 0083f514 to 0083f523 has its CatchHandler @ 0083f67c */
  FUN_0083f8bc(&local_228,param_2,&local_70,uVar3,local_e8);
  if ((int)local_70 == 0) {
    if (uVar1 == 0) {
      if ((local_188 == local_218) && (local_180 == local_210)) {
        uVar2 = FUN_0083f988(&local_228,&local_f8,&local_70);
        if (((uVar2 & 1) != 0) || (uVar2 = FUN_0083f9fc(&local_228,0,&local_70), (uVar2 & 1) != 0))
        goto LAB_0083f52c;
        goto LAB_0083f5a0;
      }
      local_22c = 9;
                    /* try { // try from 0083f628 to 0083f633 has its CatchHandler @ 0083f66c */
      uVar1 = FUN_0083f874(&local_60,&local_22c);
    }
    else {
LAB_0083f5a0:
                    /* try { // try from 0083f5a0 to 0083f5ff has its CatchHandler @ 0083f680 */
      uVar2 = FUN_0083fa6c(auStack_108,&local_228,&local_70);
      if ((uVar2 & 1) == 0) goto LAB_0083f52c;
      uVar1 = 1;
    }
  }
  else {
LAB_0083f52c:
                    /* try { // try from 0083f52c to 0083f537 has its CatchHandler @ 0083f680 */
    uVar1 = FUN_0083f774(&local_60,&local_70);
  }
  FUN_0083faf8(&local_228);
LAB_0083f4a0:
  if (local_100 != -1) {
                    /* try { // try from 0083f4ac to 0083f4af has its CatchHandler @ 0083f698 */
    close(local_100);
  }
  return uVar1 & 1;
}

