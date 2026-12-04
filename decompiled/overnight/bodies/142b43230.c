/* 142b43230 | Ghidra decompilation */

undefined4 * FUN_142b43230(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  FUN_142b434b0(param_2 + 8);
  *param_2 = 0xe2e6a20d;
  return param_2;
}

