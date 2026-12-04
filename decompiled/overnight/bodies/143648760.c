/* 143648760 | Ghidra decompilation */

undefined4 * FUN_143648760(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0xadd23fff;
  return param_2;
}

