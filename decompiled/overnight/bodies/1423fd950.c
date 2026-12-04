/* 1423fd950 | Ghidra decompilation */

undefined8 * FUN_1423fd950(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1423fd8a0();
  *param_2 = &UNK_1461da020;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

