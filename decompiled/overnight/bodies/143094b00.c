/* 143094b00 | Ghidra decompilation */

undefined8 * FUN_143094b00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1416beb90();
  *param_2 = &UNK_1463c8f20;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined8 *)((longlong)param_2 + 0x1a) = 0;
  *(undefined8 *)((longlong)param_2 + 0x22) = 0;
  return param_2;
}

