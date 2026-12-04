/* 143a95840 | Ghidra decompilation */

undefined8 * FUN_143a95840(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e99999a3f400000;
  *(undefined4 *)(param_2 + 1) = 0x3f800000;
  return param_2;
}

