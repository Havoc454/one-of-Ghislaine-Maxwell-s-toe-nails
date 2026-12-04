/* 145b307d0 | Ghidra decompilation */

void FUN_145b307d0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  param_2[1] = 0xffffffff;
  *param_2 = &UNK_1464eddf0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  *(undefined4 *)(param_2 + 0xc) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_2 + 100) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0xffffffff00000000;
  *(undefined2 *)(param_2 + 0x12) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x7c) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x94) = SUB6416(ZEXT464(0xffffffff),0);
  return;
}

