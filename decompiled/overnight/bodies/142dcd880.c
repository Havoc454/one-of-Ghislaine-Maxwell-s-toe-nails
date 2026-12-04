/* 142dcd880 | Ghidra decompilation */

undefined8 * FUN_142dcd880(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_142dcd7b0();
  *param_2 = &UNK_146622f88;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  return param_2;
}

