/* 1440971c0 | Ghidra decompilation */

undefined8 * FUN_1440971c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465a3800;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *param_2 = &UNK_1465a3090;
  *(undefined1 *)(param_2 + 3) = 0;
  return param_2;
}

