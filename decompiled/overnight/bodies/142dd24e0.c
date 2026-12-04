/* 142dd24e0 | Ghidra decompilation */

undefined8 * FUN_142dd24e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1413f9fa0();
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *param_2 = &UNK_1463800a0;
  *(undefined2 *)(param_2 + 10) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0x52) = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return param_2;
}

