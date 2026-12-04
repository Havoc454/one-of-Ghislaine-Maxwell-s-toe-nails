/* 144397500 | Ghidra decompilation */

undefined8 * FUN_144397500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141223310();
  *param_2 = &UNK_1465ecaf0;
  param_2[0x1a] = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0;
  return param_2;
}

