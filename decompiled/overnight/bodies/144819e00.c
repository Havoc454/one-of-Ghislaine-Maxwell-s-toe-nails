/* 144819e00 | Ghidra decompilation */

undefined8 * FUN_144819e00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1466801e8;
  InitObject_VTable_14667ffb0_144819e50(param_2 + 1);
  InitObject_VTable_14667ffb0_144819e50(param_2 + 5);
  *(undefined1 *)(param_2 + 9) = 0;
  return param_2;
}

