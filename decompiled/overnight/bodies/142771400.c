/* 142771400 | Ghidra decompilation */

undefined8 * FUN_142771400(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  FUN_1451a3220();
  return param_2;
}

