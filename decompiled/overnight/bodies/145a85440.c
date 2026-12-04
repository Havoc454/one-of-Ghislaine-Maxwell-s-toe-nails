/* 145a85440 | Ghidra decompilation */

undefined8 * FUN_145a85440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419bb5e0(param_2 + 1);
  FUN_1419bb5e0(param_2 + 6);
  FUN_1419bb5e0(param_2 + 0xb);
  *param_2 = &UNK_14638b200;
  *(undefined1 *)(param_2 + 0x10) = 0;
  return param_2;
}

