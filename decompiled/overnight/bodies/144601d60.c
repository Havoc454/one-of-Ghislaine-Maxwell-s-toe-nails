/* 144601d60 | Ghidra decompilation */

undefined8 * FUN_144601d60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646d90;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 1;
  FUN_141885ad0((longlong)param_2 + 0x1c);
  return param_2;
}

