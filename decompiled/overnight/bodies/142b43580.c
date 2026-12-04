/* 142b43580 | Ghidra decompilation */

undefined8 * FUN_142b43580(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)((longlong)param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  FUN_142b43640((longlong)param_2 + 0x14);
  FUN_142b43640((longlong)param_2 + 0x24);
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  *param_2 = 0xe4df46d5e2e6a20d;
  return param_2;
}

