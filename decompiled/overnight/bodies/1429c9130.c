/* 1429c9130 | Ghidra decompilation */

undefined1 (*) [32] FUN_1429c9130(undefined8 param_1,undefined8 *param_2)

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14630b780;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1c) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  return (undefined1 (*) [32])(param_2 + 1);
}

