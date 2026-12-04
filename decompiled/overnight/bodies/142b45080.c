/* 142b45080 | Ghidra decompilation */

undefined8 * FUN_142b45080(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463336b0_142b44ce0();
  *param_2 = &UNK_146333730;
  param_2[0xd] = 0xbf8000003e4ccccd;
  *(undefined4 *)(param_2 + 0xe) = 0;
  return param_2;
}

