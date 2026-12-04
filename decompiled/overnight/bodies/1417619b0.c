/* 1417619b0 | Ghidra decompilation */

undefined4 * FUN_1417619b0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_141761a10(param_2 + 1);
  FUN_141213130(param_2 + 0x44);
  FUN_140cf1d70(param_2 + 0x45);
  *(undefined1 *)((longlong)param_2 + 0x117) = 1;
  param_2[0x46] = 0;
  return param_2;
}

