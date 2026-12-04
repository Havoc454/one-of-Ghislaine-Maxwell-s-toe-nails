/* 14594eeb0 | Ghidra decompilation */

undefined8 * FUN_14594eeb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14594eef0();
  *param_2 = &UNK_1465cebc0;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}

