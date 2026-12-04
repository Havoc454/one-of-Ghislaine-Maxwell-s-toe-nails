/* 142b43ca0 | Ghidra decompilation */

undefined8 * FUN_142b43ca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463337e0_142b43b40();
  *param_2 = &UNK_146333860;
  param_2[0x16] = 0;
  *(undefined1 *)(param_2 + 0x17) = 0;
  FUN_142b43bc0(param_2 + 0x18);
  param_2[0x1f] = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  param_2[0x21] = 0;
  *(undefined4 *)(param_2 + 0x22) = 0;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0xa59a96a5;
  return param_2;
}

