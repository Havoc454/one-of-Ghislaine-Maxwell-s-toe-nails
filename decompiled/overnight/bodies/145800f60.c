/* 145800f60 | Ghidra decompilation */

undefined8 * FUN_145800f60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x461c400000000000;
  param_2[1] = 0;
  FUN_145800fc0(param_2 + 2);
  FUN_145800fc0((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  return param_2;
}

