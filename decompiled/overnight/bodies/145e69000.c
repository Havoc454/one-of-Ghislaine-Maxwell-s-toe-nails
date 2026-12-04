/* 145e69000 | Ghidra decompilation */

undefined8 * FUN_145e69000(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1410c4420();
  *param_2 = &UNK_146641910;
  FUN_141885ad0(param_2 + 2);
  FUN_145741480(param_2 + 4);
  FUN_141885ad0(param_2 + 6);
  *(undefined2 *)(param_2 + 8) = 0;
  *(undefined1 *)((longlong)param_2 + 0x42) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0xbf80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  return param_2;
}

