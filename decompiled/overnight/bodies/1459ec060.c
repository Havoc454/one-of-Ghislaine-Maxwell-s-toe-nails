/* 1459ec060 | Ghidra decompilation */

undefined8 * FUN_1459ec060(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14585dfb0();
  *param_2 = &UNK_146645a90;
  *(undefined1 *)(param_2 + 5) = 1;
  return param_2;
}

