/* 143e51110 | Ghidra decompilation */

undefined4 * FUN_143e51110(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT832(0);
  return param_2;
}

