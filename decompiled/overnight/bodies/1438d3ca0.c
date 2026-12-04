/* 1438d3ca0 | Ghidra decompilation */

void FUN_1438d3ca0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = SUB6416(ZEXT464(0x3f800000),0);
    *(undefined8 *)param_2[1] = 0x3f80000000000000;
    *(undefined8 *)(param_2[1] + 8) = 0;
    *(undefined8 *)param_2[2] = 0;
    *(undefined8 *)(param_2[2] + 8) = 0x3f800000;
    *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
    *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
    *(undefined8 *)param_2[6] = 0xffffffffffffffff;
    *(undefined2 *)(param_2[6] + 8) = 0;
    param_2[6][10] = 0;
    *(undefined8 *)(param_2[6] + 0xc) = 0;
    *(undefined4 *)(param_2[7] + 4) = 0;
  }
  return;
}

