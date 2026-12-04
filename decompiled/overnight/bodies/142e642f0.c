/* 142e642f0 | Ghidra decompilation */

void FUN_142e642f0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined8 *)param_2[1] = 0xffffffff00000000;
    *(undefined4 *)(param_2[1] + 8) = 0;
    *(undefined2 *)(param_2[1] + 0xc) = 0;
    *(undefined8 *)param_2[2] = 0;
  }
  return;
}

