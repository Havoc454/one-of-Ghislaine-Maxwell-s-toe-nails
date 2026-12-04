/* 1448b7150 | Ghidra decompilation */

undefined8 * FUN_1448b7150(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_1466930e0;
  *(undefined1 *)(param_2 + 7) = 1;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x4ba50c4a3f800000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x4bf57b8e6;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x61) = 0;
  FUN_1448b7200(param_2 + 0xe);
  FUN_1448b7230(param_2 + 0x16);
  FUN_1448b7260(param_2 + 0x1c);
  FUN_1448b7290(param_2 + 0x22);
  FUN_1448b72b0(param_2 + 0x25);
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  FUN_145077c60(param_2 + 0x2a);
  return param_2;
}

