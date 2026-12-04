/* 142e09ff0 | Ghidra decompilation */

undefined8 * FUN_142e09ff0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146385260_142e0a030();
  *param_2 = &UNK_1463852e0;
  *(undefined4 *)(param_2 + 8) = 0xbf800000;
  return param_2;
}

