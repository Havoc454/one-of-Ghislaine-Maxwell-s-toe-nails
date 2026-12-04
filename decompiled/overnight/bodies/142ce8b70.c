/* 142ce8b70 | Ghidra decompilation */

undefined8 * FUN_142ce8b70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0;
  RegisterObjectInNamedGroup(param_2,0,4);
  *param_2 = &UNK_14634d970;
  return param_2;
}

