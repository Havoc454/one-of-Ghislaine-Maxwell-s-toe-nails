/* 142928a60 | Ghidra decompilation */

undefined8 * FUN_142928a60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463015b0_145cd7a70();
  *param_2 = &UNK_146301610;
  param_2[0xb] = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xc),(char *)0x0,0);
  return param_2;
}

