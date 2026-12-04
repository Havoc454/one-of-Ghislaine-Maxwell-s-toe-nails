/* 145cec280 | Ghidra decompilation */

undefined1 (*) [16] FUN_145cec280(undefined8 param_1,undefined8 *param_2)

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14632c870;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT416(0);
  return (undefined1 (*) [16])(param_2 + 3);
}

