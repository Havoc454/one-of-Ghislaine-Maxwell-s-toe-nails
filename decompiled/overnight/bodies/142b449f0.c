/* 142b449f0 | Ghidra decompilation */

void FUN_142b449f0(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 0xc) = 0x1f65f53100000000;
  return;
}

