/* 143618090 | Ghidra decompilation */

undefined8 * FUN_143618090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14647b088_1436180e0();
  *param_2 = &UNK_14647b098;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 *)((longlong)param_2 + 0x184) = 0;
  param_2[0x31] = 0;
  return param_2;
}

