/* 145ed8110 | Ghidra decompilation */

void FUN_145ed8110(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = ZEXT816(0);
    *param_2 = &UNK_1463e5760;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined1 (*) [16])(param_2 + 2) = auVar1;
    *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = auVar1;
    *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  }
  return;
}

