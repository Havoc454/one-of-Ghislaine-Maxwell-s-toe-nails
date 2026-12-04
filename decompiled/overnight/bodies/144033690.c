/* 144033690 | Ghidra decompilation */

undefined8 * FUN_144033690(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  *param_2 = &UNK_14658de48;
  param_2[2] = &UNK_14658de60;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_1419cd510((longlong)param_2 + 0x1c);
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  InitObject_VTable_14658de90_14134a530(param_2 + 0xb);
  param_2[0x1b] = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  FUN_1419cd4e0(param_2 + 0x1d,param_2 + 2);
  param_2[0x24] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  *(undefined4 *)((longlong)param_2 + 0x117) = 0;
  FUN_140cc5af0(param_2 + 0x25,param_2);
  return param_2;
}

