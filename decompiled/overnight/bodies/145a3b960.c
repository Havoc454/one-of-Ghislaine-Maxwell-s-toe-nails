/* 145a3b960 | Ghidra decompilation */

undefined8 * FUN_145a3b960(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14647d4b0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  FUN_140805b00(param_2 + 2);
  *(undefined4 *)(param_2 + 1) = 0xe36964b6;
  return param_2;
}

