/* 142b45270 | Ghidra decompilation */

undefined8 * FUN_142b45270(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463336d0_142b44c50();
  *param_2 = &UNK_1463336f0;
  *(undefined1 *)(param_2 + 0x1c) = 0;
  FUN_140e067c0(param_2 + 0x1d);
  FUN_140e067c0(param_2 + 0x21);
  return param_2;
}

