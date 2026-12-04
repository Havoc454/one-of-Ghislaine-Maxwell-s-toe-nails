/* 145e69050 | Ghidra decompilation */

undefined8 * FUN_145e69050(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1410c4420();
  *param_2 = &UNK_1466418b0;
  param_2[2] = 0x42c8999a431d999a;
  *(undefined4 *)(param_2 + 3) = 0x3ee66666;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0x1e) = 1;
  return param_2;
}

