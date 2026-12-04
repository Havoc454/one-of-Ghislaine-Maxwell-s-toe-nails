/* 145d10000 | Ghidra decompilation */

undefined8 * FUN_145d10000(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1413f9fa0();
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = &UNK_14637ffe0;
  param_2[10] = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  return param_2;
}

