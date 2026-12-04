/* 145e68a40 | Ghidra decompilation */

undefined8 * FUN_145e68a40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466469a0;
  InitObject_VTable_146641800_1458dc220(param_2 + 2);
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  return param_2;
}

