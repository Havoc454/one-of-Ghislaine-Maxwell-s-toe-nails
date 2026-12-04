/* 1428c62d0 | Ghidra decompilation */

undefined2 * FUN_1428c62d0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffff;
  FUN_1428c52f0(param_2 + 4);
  FUN_1428c52f0(param_2 + 0x10);
  FUN_140cf22c0(param_2 + 0x1c);
  return param_2;
}

