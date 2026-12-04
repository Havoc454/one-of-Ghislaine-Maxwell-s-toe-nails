/* 142a234e0 | Ghidra decompilation */

undefined8 * FUN_142a234e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14631caf0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x4080000040800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 1;
  *(undefined2 *)(param_2 + 4) = 0;
  return param_2 + 1;
}

