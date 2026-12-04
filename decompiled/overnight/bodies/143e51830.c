/* 143e51830 | Ghidra decompilation */

undefined8 * FUN_143e51830(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1413db210();
  *param_2 = &UNK_14655c618;
  *(undefined1 *)(param_2 + 0x17) = 0;
  *(undefined1 *)(param_2 + 0x1f) = 0;
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  return param_2;
}

