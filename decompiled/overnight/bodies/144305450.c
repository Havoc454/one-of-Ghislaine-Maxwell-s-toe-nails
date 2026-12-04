/* 144305450 | Ghidra decompilation */

undefined8 * FUN_144305450(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xdac;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 2) = 0x36cd9e35;
  return param_2;
}

