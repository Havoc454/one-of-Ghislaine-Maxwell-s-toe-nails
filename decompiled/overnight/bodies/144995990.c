/* 144995990 | Ghidra decompilation */

undefined2 * FUN_144995990(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 2) = 0xc0e00000;
  return param_2;
}

