/* 143a26ca0 | Ghidra decompilation */

undefined8 * FUN_143a26ca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_145bc5e80(param_2 + 4);
  FUN_145bc5e80((longlong)param_2 + 0x44);
  FUN_145741480(param_2 + 0xd);
  FUN_145741480(param_2 + 0xf);
  FUN_145bc5f00(param_2 + 0x11);
  FUN_145bc5f80(param_2 + 0x20);
  FUN_145bc5e70(param_2 + 0x32);
  return param_2;
}

