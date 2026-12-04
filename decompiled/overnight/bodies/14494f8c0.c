/* 14494f8c0 | Ghidra decompilation */

undefined8 * FUN_14494f8c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  *param_2 = &UNK_1466a1888;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x3dcccccd;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3f8000003f800000;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_141623d50(param_2 + 0x16,0);
  FUN_1411b3760(param_2);
  return param_2;
}

