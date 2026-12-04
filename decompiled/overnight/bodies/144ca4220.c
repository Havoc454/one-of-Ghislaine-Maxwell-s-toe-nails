/* 144ca4220 | Ghidra decompilation */

undefined8 * FUN_144ca4220(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1459158d0();
  *param_2 = &UNK_14671d520;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined4 *)((longlong)param_2 + 0x2f) = 0;
  *(undefined1 *)((longlong)param_2 + 0x33) = 1;
  return param_2;
}

