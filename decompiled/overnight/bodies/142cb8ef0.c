/* 142cb8ef0 | Ghidra decompilation */

undefined8 * FUN_142cb8ef0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146353160_14143f030();
  *param_2 = &UNK_146353550;
  param_2[0x20] = 0x1ffff00000000;
  FUN_1406f8830(param_2 + 0x21);
  FUN_14143eff0(param_2 + 0x22);
  return param_2;
}

