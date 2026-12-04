/* 141147770 | Ghidra decompilation */

undefined8 * FUN_141147770(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0x8000;
  return param_2;
}

