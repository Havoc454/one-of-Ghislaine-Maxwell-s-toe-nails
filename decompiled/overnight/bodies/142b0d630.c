/* 142b0d630 | Ghidra decompilation */

undefined8 FUN_142b0d630(undefined8 *param_1,longlong param_2)

{
  if (*(uint *)(param_2 + 0xc) != 0xffffffff) {
    if (*(uint *)(param_2 + 0xc) <= *(uint *)(param_1 + 1)) {
      return 1;
    }
    *(undefined1 *)*param_1 = 1;
  }
  if (*(uint *)(param_2 + 0x10) != 0xffffffff) {
    if (*(uint *)(param_2 + 0x10) <= *(uint *)((longlong)param_1 + 0xc)) {
      return 1;
    }
    *(undefined1 *)*param_1 = 1;
  }
  return 0;
}

