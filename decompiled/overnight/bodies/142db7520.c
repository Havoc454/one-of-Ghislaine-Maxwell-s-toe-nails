/* 142db7520 | Ghidra decompilation */

void FUN_142db7520(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(undefined8 *)(param_1 + 3) = *(undefined8 *)(param_2 + 3);
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  }
  return;
}

