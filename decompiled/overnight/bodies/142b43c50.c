/* 142b43c50 | Ghidra decompilation */

undefined8 * FUN_142b43c50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[1] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_142b42790((longlong)param_2 + 0x1c);
  *(undefined4 *)((longlong)param_2 + 0x14) = 0xadd23fff;
  return param_2;
}

