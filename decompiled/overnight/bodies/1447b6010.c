/* 1447b6010 | Ghidra decompilation */

void FUN_1447b6010(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0xffffffff0000ffff;
    *(undefined4 *)(param_2 + 1) = 0x4040000;
    *(undefined2 *)((longlong)param_2 + 0x14) = 0xffff;
  }
  return;
}

