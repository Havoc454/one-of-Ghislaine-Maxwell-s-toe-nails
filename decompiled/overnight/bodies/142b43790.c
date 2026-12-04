/* 142b43790 | Ghidra decompilation */

undefined8 * FUN_142b43790(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146333860_142b43800();
  *param_2 = &UNK_146333880;
  param_2[0x23] = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  FUN_142b43870(param_2 + 0x25);
  FUN_142b43870(param_2 + 0x2b);
  *(undefined4 *)((longlong)param_2 + 0x124) = 0xc9d05af5;
  return param_2;
}

