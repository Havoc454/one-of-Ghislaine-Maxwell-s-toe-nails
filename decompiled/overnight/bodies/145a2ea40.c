/* 145a2ea40 | Ghidra decompilation */

void FUN_145a2ea40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cf790;
  *(undefined4 *)(param_2 + 4) = 1;
  param_2[2] = 0xc210d54800000000;
  param_2[3] = 1;
  return;
}

