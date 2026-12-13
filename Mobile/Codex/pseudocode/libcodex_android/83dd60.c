// function: FUN_0083dd60
// address: 0x83dd60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083dd60(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  puStack_50 = auStack_90;
  ppuStack_58 = &local_60;
  uStack_48 = 0xffffff80ffffffd8;
  local_88 = in_x3;
  uStack_80 = in_x4;
  local_78 = in_x5;
  uStack_70 = in_x6;
  local_68 = in_x7;
  local_60 = (undefined1 *)register0x00000008;
                    /* try { // try from 0083ddc0 to 0083ddc7 has its CatchHandler @ 0083dddc */
  FUN_0083df30();
  return;
}

