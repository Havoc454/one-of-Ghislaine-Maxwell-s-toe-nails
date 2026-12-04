/* 142ae5b90 | Ghidra decompilation */

undefined8 * FUN_142ae5b90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145886140();
  *param_2 = &UNK_146323d30;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

