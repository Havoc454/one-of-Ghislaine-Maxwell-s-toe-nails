/* 1448d0de0 | Ghidra decompilation */

undefined8 * FUN_1448d0de0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668df80;
  FUN_1448d0e60(param_2 + 8);
  FUN_1448d0e60(param_2 + 0xc);
  FUN_1448d0e60(param_2 + 0x10);
  FUN_1448d0e60(param_2 + 0x14);
  *(undefined2 *)(param_2 + 0x18) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0xc2) = 4;
  param_2[0x19] = 0;
  return param_2;
}

