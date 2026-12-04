/* 1424de1f0 | Ghidra decompilation */

undefined1 (*) [32] FUN_1424de1f0(undefined8 param_1,undefined4 *param_2)

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  return (undefined1 (*) [32])(param_2 + 2);
}

