/* 1459e63e0 | Ghidra decompilation */

undefined8 * FUN_1459e63e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646b40;
  FUN_1459e6440(param_2 + 2);
  *(undefined4 *)(param_2 + 0xc) = 1;
  *(undefined8 *)((longlong)param_2 + 100) = 0x4080000040400000;
  *(undefined2 *)((longlong)param_2 + 0x6c) = 0x101;
  return param_2;
}

