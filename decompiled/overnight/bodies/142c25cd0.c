/* 142c25cd0 | Ghidra decompilation */

undefined8 * FUN_142c25cd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146347150_1416b6980();
  *param_2 = &UNK_1463471e0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined1 *)(param_2 + 0x14) = 0;
  return param_2;
}

