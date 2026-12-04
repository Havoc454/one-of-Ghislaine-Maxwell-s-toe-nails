/* 142fcc120 | Ghidra decompilation */

undefined8 * FUN_142fcc120(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419ab180();
  *param_2 = &UNK_1463b4e50;
  param_2[2] = 0;
  *(undefined8 *)((longlong)param_2 + 0x16) = 0;
  return param_2;
}

