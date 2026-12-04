/* 145e68a20 | Ghidra decompilation */

undefined8 * FUN_145e68a20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1410c4420();
  *param_2 = &UNK_146646d50;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  return param_2;
}

