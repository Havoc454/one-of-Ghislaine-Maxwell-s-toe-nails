/* 142b44a30 | Ghidra decompilation */

undefined8 * FUN_142b44a30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463336f0_142b44a90();
  *param_2 = &UNK_146333790;
  FUN_140e067c0(param_2 + 0x25);
  param_2[0x29] = 0x100000000;
  *(undefined4 *)(param_2 + 0x2a) = 6;
  return param_2;
}

