/* 145a9eca0 | Ghidra decompilation */

undefined8 * FUN_145a9eca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140805b00(param_2 + 1);
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  *param_2 = &UNK_1465c4b30;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  *(undefined1 *)((longlong)param_2 + 0x6a) = 0;
  return param_2;
}

