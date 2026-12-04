/* 144ca2c60 | Ghidra decompilation */

undefined2 * FUN_144ca2c60(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0x40f0000040a00000;
  *(undefined8 *)(param_2 + 6) = 0x4234000042340000;
  *(undefined8 *)(param_2 + 10) = 0x40c000003f800000;
  *(undefined8 *)(param_2 + 0xe) = 0x3f80000040c00000;
  return param_2;
}

