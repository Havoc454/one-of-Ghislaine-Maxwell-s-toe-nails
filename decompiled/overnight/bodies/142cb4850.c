/* 142cb4850 | Ghidra decompilation */

undefined8 * FUN_142cb4850(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146353ac0_1417386c0();
  *param_2 = &UNK_146353b30;
  *(undefined1 *)(param_2 + 0x10) = 0;
  return param_2;
}

