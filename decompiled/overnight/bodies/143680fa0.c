/* 143680fa0 | Ghidra decompilation */

undefined1 (*) [16] FUN_143680fa0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146488730;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  return (undefined1 (*) [16])(param_2 + 1);
}

