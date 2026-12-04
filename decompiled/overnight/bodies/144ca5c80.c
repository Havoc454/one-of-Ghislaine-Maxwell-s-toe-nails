/* 144ca5c80 | Ghidra decompilation */

undefined8 * FUN_144ca5c80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x400000003f800000;
  *(undefined2 *)(param_2 + 1) = 0;
  return param_2;
}

