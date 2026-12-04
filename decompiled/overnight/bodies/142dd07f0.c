/* 142dd07f0 | Ghidra decompilation */

undefined8 * FUN_142dd07f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419351c0();
  *param_2 = &UNK_146380250;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined4 *)((longlong)param_2 + 0x7f) = 0;
  return param_2;
}

