/* 142f1ebe0 | Ghidra decompilation */

undefined8 * FUN_142f1ebe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146397c90_1415a4ed0();
  *param_2 = &UNK_146397cd0;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

