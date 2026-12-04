/* 145e68680 | Ghidra decompilation */

undefined8 * FUN_145e68680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647ba0_1457d2be0();
  *param_2 = &UNK_146647f40;
  *(undefined1 *)(param_2 + 8) = 1;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3d851eb83f6b851f;
  FUN_1419c9c30(param_2 + 10);
  return param_2;
}

