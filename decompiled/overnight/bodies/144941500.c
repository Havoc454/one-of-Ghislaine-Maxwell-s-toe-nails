/* 144941500 | Ghidra decompilation */

undefined4 * FUN_144941500(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffff00ff;
  *(undefined2 *)(param_2 + 1) = 0x101;
  *(undefined1 *)((longlong)param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 2) = 0x3f8000003d4ccccd;
  return param_2;
}

