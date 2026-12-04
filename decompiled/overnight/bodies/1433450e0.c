/* 1433450e0 | Ghidra decompilation */

undefined8 * FUN_1433450e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0x42c80000;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  return param_2;
}

