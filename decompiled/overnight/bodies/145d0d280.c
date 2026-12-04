/* 145d0d280 | Ghidra decompilation */

undefined8 * FUN_145d0d280(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1418b7700(param_2 + 2);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *param_2 = &UNK_14636fe50;
  *(undefined1 *)((longlong)param_2 + 0xb4) = 1;
  *(undefined4 *)(param_2 + 0x17) = 0x41a00000;
  *(undefined4 *)(param_2 + 0x16) = 0x170a35b6;
  return param_2;
}

