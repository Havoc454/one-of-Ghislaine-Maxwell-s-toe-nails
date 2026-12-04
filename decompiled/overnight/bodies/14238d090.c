/* 14238d090 | Ghidra decompilation */

undefined8 * FUN_14238d090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14238d0d0();
  *param_2 = &UNK_1461c1dc0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

