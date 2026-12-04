/* 142cef0c0 | Ghidra decompilation */

void FUN_142cef0c0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  *(undefined2 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = auVar1;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0xffffffff;
  *(undefined1 (*) [16])(param_2 + 5) = auVar1;
  param_2[7] = 0xffffffff00000000;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0xb) = SUB6416(ZEXT464(0xffffffff),0);
  return;
}

