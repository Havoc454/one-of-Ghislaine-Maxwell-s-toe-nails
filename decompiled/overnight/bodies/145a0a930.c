/* 145a0a930 | Ghidra decompilation */

void FUN_145a0a930(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cf4f0;
  param_2[2] = 0xb78d371a29c3362c;
  return;
}

